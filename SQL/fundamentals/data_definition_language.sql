create table read(No int (100), Name varchar (100), Author varchar (100));

drop table read;

alter table watch add column Review varchar (100);

alter table watch drop column Review;

alter table watch rename column Rating to Review;

alter table watch modify column Review varchar (100);

rename table watch to Seen;

truncate table Seen;
