/*write a query that returns the rows which meet the following conditions
- Either Origin is Mumbai or the Destination is Mumbai */

select * from Flights
where origin = 'Mumbai'
or Destination = 'Mumbai';