-- Problem Statement: https://leetcode.com/problems/combine-two-tables/description/
-- Database Type: Oracle

select p.firstName, p.lastName, a.city, a.state
from Person p, Address a
where p.personId = a.personId(+)
;