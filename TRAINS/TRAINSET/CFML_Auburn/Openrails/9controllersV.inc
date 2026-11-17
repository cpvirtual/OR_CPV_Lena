
EngineControllers (
	Brake_Engine ( 0 1 0.2 0.3
		NumNotches ( 1
			Notch( 0.0 1 EngineBrakesControllerContinuousServiceStart )
		)
	)
	Brake_Brakeman ( 0 1 0.2 0.3
		NumNotches ( 1
			Notch( 0 1 BrakemanBrakesControllerManualBrakingStart )
		)
	)
	Brake_Hand ( 0 1 0.0125 0
		NumNotches( 0 )
	)
	Gear( 0 4 1 0
		NumNotches ( 3
			Notch ( 0         0 Dummy )
			Notch ( 1         0 Dummy )
			Notch ( 2         0 Dummy )
		)
	)


	DirControl ( -1 0 1 1 )
	AWS ( 0 1 0 )
	Sanding ( 0 1 0 )
	Horn ( 0 1 0 )
	Wipers ( 0 1 0 )
 	Headlights ( 0 0.25 1 0 )
  )