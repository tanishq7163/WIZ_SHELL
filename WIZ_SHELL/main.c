#include "my_shell.h"

// OBJECTIVES :-
// Shell Loop
// Input Parsing
// Command execution 
// Handle Built-in commands exp, cd, pwd, echo, env, setenv, unsetenv, which, exit
// Execute external command
// Manage environment variables
// Manage Path
// Error Handling

// Built-ins: exp, cd, pwd, echo, env, setenv, unsetenv, which, exit
// Binary ls, cat...
int shell_builts(char** args, char** env, char* initial_directory)
{
    (void) env;
    (void) initial_directory;
    if (!my_strcmp(args[0], "cd")){
        return command_cd(args, initial_directory);
    }
    else if(!my_strcmp(args[0], "pwd")){
        return command_pwd();
    }
    else if(!my_strcmp(args[0], "echo")){
        return command_echo(args, env);
    }
    else if(!my_strcmp(args[0], "env")){
        return command_env(env);
    }
    else if(!my_strcmp(args[0], "which")){
        return command_which(args, env);
    }
    else if( !my_strcmp(args[0], "exit") || !my_strcmp(args[0],"quit")){
        printf("\033[0;32mLogout...\033[0m\n");
        exit(0);
    }
    else{
        // Not a builtin command, execute as external command
        return executor(args, env);
    }
    return 0;
}


void shell_loop(char** env)
{
    char* input = NULL;
    size_t input_size = 0;

    char** args;
    char* initial_directory = getcwd(NULL, 0);

    loopstartagain:
    char* cwd;
    while (1)
    {   
        cwd = getcwd(NULL,0);
        printf("\033[1;31m[wiz_sh]>\033[0m\033[1;94m%s\033[0m$ ",cwd);
        if (getline(&input, &input_size, stdin) == -1) // End of the file (EOF), ctrl+D
        {
            perror("getline");
            break;
        }   
        // printf("Input: %s", input);

        args = parse_input(input);


        if (!args[0]) {
            goto loopstartagain;
        } else if(my_strcmp(args[0], "setenv") == 0 || my_strcmp(args[0], "export") == 0) {
            env = command_setenv(args, env);

        } else if(my_strcmp(args[0], "unsetenv") == 0) {
            env = command_unsetenv(args, env);

        } else{ 
            shell_builts(args, env, initial_directory);
        }

    }
    free_tokens(args);
    free(env);
}

int main(int argc, char** argv, char** env)
{
    (void)argc;
    (void)argv;

    shell_loop(env);
    return 0;
}