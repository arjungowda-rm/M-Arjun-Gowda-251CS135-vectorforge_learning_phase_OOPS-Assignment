<h1>MINI VECTORFORGE</h1><br>
<h3>NOTE:</h3><br>
=>The project was designed keeping all the five pillars of oops in mind.<br>
=>all the declarations are done in .hpp files that are in the include folder and further divided into other folders based on their usage.<br>
=>respecting single responsibility principle of classes i have created saperate file for different classes<br>
=>the assignment was compiled using cmake<br>
=>so to compile it run "cmake --build ."<br>
=>the main program can be run by "./VectorForge.exe"<br>
=>the tests can be run using "./VectorForgeTests.exe"
<h3>CLI COMMANDS</h3><br>
=>to insert use "INSERT VID VAL1 VAL2 VAL3 ...."<br>
=>to delete use "DELETE VID"<br>
=>to search use "SEARCH k VAL1 VAL2 VAL3...."<br>
=>to set metric "SET_METRIC 'metricname'"<br>
# metricnames:<br>
'l2' l2 distance<br>
'cosine' cosine<br>
'dot' dotproductdistance<br>
=>to recover from log run "RECOVER"<br>
=>to exit use "QUIT"<br>
<br><br><br>
<h2>BONUS PART</h2>
=>the bonus part as been encorporated .though the searched vectors will be stored in an object it wont be logged.<br>
=>to test this there are commented code in the end of searchtest.cpp run the code after removing the comments to see the stored vector and their distance<br>
