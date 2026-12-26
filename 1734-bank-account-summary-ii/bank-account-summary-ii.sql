# Write your MySQL query statement below
SELECT name, SUM(amount) AS balance FROM USERS LEFT JOIN Transactions ON Users.account = Transactions.account GROUP BY name HAVING balance>10000;