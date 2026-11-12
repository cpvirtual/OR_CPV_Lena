
Comment (*** Brake Systems ***)
	BrakesTrainBrakeType( vacuum_single_pipe )
	ORTSBrakePipeTimeFactor ( 0.03s )
	TrainPipeLeakRate ( 0.03inHg/s )

Comment (*** Ejectors ***)
Comment (* Estimate for Davies & Metcalfe Type VB ejector *)
	VacuumBrakesHasVacuumPump ( 0 )
	ORTSBrakePipeChargingRate ( 0.32inHg/s )
	VacuumBrakesLargeEjectorUsageRate ( 500lb/h )
	VacuumBrakesSmallEjectorUsageRate ( 240lb/h )
	VacuumBrakesMinBoilerPressureMaxVacuum ( 90psi )

Comment (*** Brake Valve Combined ***)
	TrainBrakesControllerMaxSystemPressure ( 21inHg )
	ORTSBrakeEmergencyTimeFactor ( 5s )