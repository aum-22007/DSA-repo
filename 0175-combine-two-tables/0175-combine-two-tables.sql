# Write your MySQL query statement below
select a1.firstName,a1.lastName,a2.city,a2.state from Person a1 left join Address a2 on a1.personId = a2.personId;