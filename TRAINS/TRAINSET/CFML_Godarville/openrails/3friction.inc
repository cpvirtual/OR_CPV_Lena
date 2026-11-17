
	Size  ( 2.75m 3.85m 14.858m )
	InertiaTensor ( Box(2.75m 3.85m 14.458m))
	Mass ( 20t ) Comment (* tara 19t *)

Comment ( ***************** Curve Resistance & SuperElevation *****************)
	CentreOfGravity			( 0.0m 1.0m 0.0m )
	ORTSTrackGauge			( 1000mm )
	ORTSRigidWheelbase		( 1600mm )
	ORTSUnbalancedSuperelevation	( 130mm )

Comment ( ********** Derailment Coefficient **********)
	ORTSLengthBogieCentre 		( 9.4m )
	ORTSLengthCarBody		( 13.86m )
	ORTSLengthCouplerFace		( 14.05m )
	ORTSNumberAxles			( 4 )
	ORTSNumberBogies		( 2 )

Comment ( *********************** Friction / Adhesion ************************* )
	ORTSAdhesion (
		ORTSCurtius_Kniffler ( 7.5 44 0.161 0.7 )
		ORTSSlipWarningThreshold ( 70 )
		Wheelset (
			Axle (
				ORTSInertia ( 1066 ) comment ( 19*1016,0469088*0,25*0,4699^2 )
				ORTSRadius ( 0.355m )
			)
		)
	)
 	Comment ( ORTS Friction Calculator - 20;4;10.4;Friction )
	ORTSDavis_A ( 279 )
	ORTSDavis_B ( 2.32 )
	ORTSDavis_C ( 1.3 )

	ORTSStandstillFriction ( 1610.36 )
	ORTSMergeSpeed ( 0.435701 )
	ORTSBearingType ( Friction )

	ORTSTrailLocomotiveResistanceFactor ( 0.147 )
	ORTSDavisDragConstant ( 0.0024 )
	ORTSWagonFrontalArea ( 10.4m^2 ) Comment ( * Estimate based on dimensions * )
	ORTSWheelFlangeLength ( 19.1516mm )
	ORTSMaximumWheelFlangeAngle ( 1.308996rad )

	ORTSAntislip ( 0 )

