Test7: Test7.o Event.o Time.o Timing.o Schedulable.o Professor.o Group.o Classroom.o Exception.o TimeException.o TimingException.o XmlFileSerializerException.o
	g++ -o Test7 Test7.o Event.o Time.o Timing.o Schedulable.o Professor.o Group.o Classroom.o Exception.o TimeException.o TimingException.o XmlFileSerializerException.o

Test7.o: Test7.cpp Event.h Time.h Timing.h Schedulable.h Professor.h Group.h Classroom.h Exception.h TimeException.h TimingException.h XmlFileSerializer.hpp XmlFileSerializer.ipp XmlFileSerializerException.h
	g++ -c Test7.cpp -o Test7.o

Event.o: Event.cpp Event.h Timing.h TimingException.h
	g++ -c Event.cpp -o Event.o

Time.o: Time.cpp Time.h TimeException.h
	g++ -c Time.cpp -o Time.o

Timing.o: Timing.cpp Timing.h Time.h TimingException.h
	g++ -c Timing.cpp -o Timing.o

Schedulable.o: Schedulable.cpp Schedulable.h
	g++ -c Schedulable.cpp -o Schedulable.o

Professor.o: Professor.cpp Professor.h Schedulable.h
	g++ -c Professor.cpp -o Professor.o

Group.o: Group.cpp Group.h Schedulable.h
	g++ -c Group.cpp -o Group.o

Classroom.o: Classroom.cpp Classroom.h Schedulable.h
	g++ -c Classroom.cpp -o Classroom.o

Exception.o: Exception.cpp Exception.h
	g++ -c Exception.cpp -o Exception.o

TimeException.o: TimeException.cpp TimeException.h Exception.h
	g++ -c TimeException.cpp -o TimeException.o

TimingException.o: TimingException.cpp TimingException.h Exception.h
	g++ -c TimingException.cpp -o TimingException.o

XmlFileSerializerException.o: XmlFileSerializerException.cpp XmlFileSerializerException.h Exception.h
	g++ -c XmlFileSerializerException.cpp -o XmlFileSerializerException.o