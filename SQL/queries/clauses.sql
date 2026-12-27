SELECT * FROM Students;

SELECT Name FROM Students;

SELECT Name, Marks FROM Students;

SELECT * FROM Students WHERE Marks > 75;

SELECT * FROM Students WHERE Age = 19;

SELECT * FROM Students WHERE City = 'Pune';

SELECT * FROM Students WHERE Marks != 75;

SELECT * FROM Students WHERE City = 'Pune' AND Marks > 80;

SELECT * FROM Students WHERE Age = 19 AND Marks >= 80 AND City = 'Pune';

SELECT * FROM Students WHERE City = 'Pune' OR City = 'Mumbai';

SELECT * FROM Students WHERE Marks > 90 OR Age < 19;

SELECT * FROM Students WHERE NOT City = 'Pune';

SELECT * FROM Students WHERE NOT Marks > 75;

SELECT * FROM Students WHERE Marks BETWEEN 60 AND 90;

SELECT * FROM Students WHERE Age BETWEEN 18 AND 20;

SELECT * FROM Students WHERE Marks NOT BETWEEN 60 AND 90;

SELECT * FROM Students WHERE City IN ('Pune', 'Mumbai');

SELECT * FROM Students WHERE DeptID IN (1, 3);

SELECT * FROM Students WHERE City NOT IN ('Pune', 'Mumbai');

SELECT * FROM Students WHERE Name LIKE 'A%';

SELECT * FROM Students WHERE Name LIKE '%a';

SELECT * FROM Students WHERE Name LIKE '%an%';

SELECT * FROM Students WHERE Name LIKE '_a%';

SELECT * FROM Students WHERE Name NOT LIKE 'A%';

SELECT * FROM Students ORDER BY Marks ASC;

SELECT * FROM Students ORDER BY Marks DESC;

SELECT * FROM Students ORDER BY City ASC, Marks DESC;

SELECT * FROM Students LIMIT 5;

SELECT * FROM Students LIMIT 3 OFFSET 2;

SELECT DISTINCT City FROM Students;

SELECT City, COUNT(*) FROM Students GROUP BY City;

SELECT City, AVG(Marks) FROM Students GROUP BY City;

SELECT DeptID, MAX(Marks) FROM Students GROUP BY DeptID;

SELECT City, MIN(Marks) FROM Students GROUP BY City;

SELECT DeptID, SUM(Marks) FROM Students GROUP BY DeptID;

SELECT City, COUNT(*) FROM Student GROUP BY City HAVING COUNT(*) > 2;

SELECT DeptID, AVG(Marks) FROM Students GROUP BY DeptID HAVING AVG(Marks) > 75;
