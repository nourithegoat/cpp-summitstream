Name: Muhamad Nouri Dawalibi
Student Number: 101323415
List of files:
1. List.h (templated list with <T>)
2. Conference.cc Conference.h (Contains conference meta data and a List of *Talks, Owns *Talks and Deletes them)
3. Search.h (Contains Virtual Base class Search, K_Search, S_Search which are children of Search, and SK_Search, children of K_S.. and S_S..)
4. SearchFactory.h (Create Search objects)
5. Talk.cc Talk.h (Talk metaData and content)
6. main.cc (launches Control)
7. View.h View.cc (the view)
8. Controller.h Controller.cc (The Controller)
9. defs.h (Contains defined values to use)
10. SummitStream.h SummitSteam.cc (Control Object)
11. test.cc (Launches TestControl)
12. TestControl.h TestControl.cc (Tester classes with control)
13. Player.cc Player.h (Behaviour object on Talk)
14. README.md (hey ure reading this lol)
---
File Structure:

**All files are in the root directory**

---
In order to run the program, please make sure to use ubuntu linux.
1. Open a terminal
2. Make sure to go to the appropriate folder directory where the files are stored
3. Simply write "make" which wil give you two executables
4. a3 and a3test, To run do ./(executable)
5. To clean the object files and executables ie remove them, write "make clean" in your terminal
---
eyyy no sore shoulders since i started this early lol