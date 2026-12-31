

|Required Input|process|Expected Output|
|-|-|-|
|Hours of hire(int):(1 to 12 hours)<br /><br />Trip outside the town zone(int): 1= yes, 0= no<br />|If hours of hire > 12, then print invalid: hours above 12 AND STOP<br />If hours of hire <1, then print invalid: hours < 1 AND STOP<br />If trip outside town zone> 1, then print invalid:outside-town answer must be 1 or 0 AND STOP<br />If trip outside town zone < 0, then print invalid: outside-town answer must be 1 or 0 AND STOP<br /><br />If hours of hire = 1 to 3 hours, then rate per hour = 8000<br />If hours of hire = 4 to 6 hours, then rate per hour = 7000<br />If hours of hire = 7 to 12 hours, then rate per hour = 6000<br /><br />If trip outside town zone =1 then fuel top-up = 5000<br />If trip outside town zone =0 then fuel top-up = 0<br /><br /><br /><br />Hire charge = rate per hour \* hours of hire<br /><br />Total cost = hire charge + fuel top-up<br />|The program name <br />The client's business name group number. <br /><br />Rate per hour<br />Hire charge<br />Fuel top-up<br />Total (in UGX)<br />Invalid: hours above 12. No slip is printed<br />Invalid: outside-town answer must be 1 or 0. No slip is printed|



