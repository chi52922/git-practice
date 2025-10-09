# Command line interface2

#### Standard Output
- By default, standard output is a screen.
- Output using ">" after a command to create and save the output in a file
- Command "cat" displays the content of a text file
- Using ">>" appends output to an extising file(if it already exitsts), or create and write to a new file if it doesn't exist.

#### Standard Input
- By default, standard input is from keyboard.
- Redirect input from a file using "<"
- mix "<" , ">" together in a single line

#### Pipelines "|"
Pipeline feed output of previous command to input of next command.
#### Expansion
- Special characters expand its meaning when given to shell commands(ex.echo)

##### Tip: Backslash
Backslash can be used to ignore line change in commmand ("enter"). to enter a long command in multiple lines.
#### Permissions
- Linux is a multi-user system.
- Files and directories have a permission assigned differently to owner/ group/ others.

##### Changing Permissions 
- "chmod" chanhes premissions
- Chanhe the permission of file "word.txt" that only the owner (you) can read and write, but all the others(including others in the group) can only read  it. No execution is needed for all users

#### Superuser
- A superuser has all system administation authority.
- Some commands need superuser's privilleges
- Put "sudo" before the command if you are a superuser.

#### Text Editors
In Linux, you can choose CLI-based or GUI-based text editors.
- vi, vim
- Emacs
- nano
- gedit
- kwrite

#### Shell Script
Write and run a shell script
##### Tip: History
Type "history" to see previous command history or save it to a text file
#### Wget
Download files from the internet directly to your active directory
#### Curl
Fetching, uploading, and managing data over the internet cur[options][URL]
#### Grep
grep gor searching tect within files
- grep "search_term" file.text
   - searches for the exact "search_term" within "file.txt" and prints matching lines.















