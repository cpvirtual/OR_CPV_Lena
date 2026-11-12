
Comment ( *** Steam Engine *** )
	Type					( Steam  )
	ORTSSteamLocomotiveType 		( Simple )
	MaxPower				( 441.3kW )	#(* estimated 600hp *)
	WheelRadius 				( 0.675m )
	NumWheels 				( 3 )
	ORTSDriveWheelWeight 			( 65.5t )
	Sanding 				( 20kmh )
	MaxVelocity 				( 70kmh )

Comment ( *** Boiler *** )
	ORTSSteamBoilerType 			( Superheated  )
	BoilerVolume				( 11m^3 ) Comment ( estimate )
	ORTSEvaporationArea			( 215m^2 ) Comment ( estimate )
	ORTSSuperheatArea			( 60m^2 ) Comment ( estimate )
	MaxBoilerPressure			( 12.75bar ) Comment ( 13.0kg/cm^2 )
	MaxSteamHeatingPressure			( 50psi ) Comment ( estimate )

Comment ( *** Cylinders *** )
	NumCylinders				( 2 )
	CylinderStroke				( 680mm )
	CylinderDiameter			( 550mm )
	ORTSCylinderEfficiencyRate		( 1.0 )   Comment ( Default Setting)

Comment ( *** Fire *** )
	ORTSFuelCalorific			( 12680btu/lb )
	ORTSGrateArea				( 2.70m^2 )
	ORTSSteamFiremanMaxPossibleFiringRate	( 1500kg/h )
	ShovelCoalMass				( 14lb )
    
Comment ( *** Fuel *** )
	MaxTenderWaterMass			( 10500kg ) Comment ( 10.50m^3 )
	MaxTenderCoalMass			( 4.5t )
	IsTenderRequired			( 0 )


Comment ( *** ADVANCED PARAMETERS *** )
	ORTSBoilerEvaporationRate ( 13.2 )
	ORTSMaxIndicatedHorsepower ( 600hp )
	ORTSMaxSuperheatTemperature ( 300.0 )
	ORTSSuperheatCutoffPressureFactor ( 30.0 )
	ORTSCylinderInitialPressureDrop ( 0.0 0.99 300 0.98 )
	ORTSBoilerEfficiency( 0.0 0.91  190.0 0.405 )
	ORTSBurnRate(
		0 10
		12000 1430
		14000 1725
		18000 2350
		22000 3110
		26000 4030
		30000 5270
		31000 5760
		33000 8640
	)
