CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
DECLARE m INT;
SET m = N - 1;
  RETURN (
      SELECT IFNULL((SELECT salary AS getNthHighestSalary FROM (SELECT salary FROM Employee GROUP BY salary) AS Employee ORDER BY salary DESC LIMIT 1 OFFSET m),null) AS getNthHighestSalary

  );
END