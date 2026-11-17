
	Size  ( 2.65m 1.85m 6.079m )
	InertiaTensor ( Box(2.65m 1.85m 5.679m))
	Mass ( 5.25t )

Comment ( ***************** Curve Resistance & SuperElevation *****************)
	CentreOfGravity			( 0.0m 1.0m 0.0m )
	ORTSTrackGauge			( 1000mm )
	ORTSRigidWheelbase		( 4500mm )
	ORTSUnbalancedSuperelevation	( 130mm )

Comment ( ********** Derailment Coefficient **********)
	ORTSLengthCarBody		( 7.49m )
	ORTSLengthCouplerFace		( 8.1m )
	ORTSNumberAxles			( 2 )
	ORTSNumberBogies		( 0 )

Comment ( *********************** Friction / Adhesion ************************* )
	ORTSAdhesion (
		ORTSCurtius_Kniffler ( 7.5 44 0.161 0.7 )
		ORTSSlipWarningThreshold ( 70 )
		Wheelset (
			Axle (
				ORTSInertia ( 295 ) comment ( 5.25*1016,0469088*0,25*0,4699^2 )
				ORTSRadius ( 0.355m )
			)
		)
	)
 	Comment ( ORTS Friction Calculator - 5.25;2;4.75;Friction )
	ORTSDavis_A ( 81 )
	ORTSDavis_B ( 0.57 )
	ORTSDavis_C ( 0.6 )

	ORTSStandstillFriction ( 463.364276 )
	ORTSMergeSpeed ( 0.406908 )
	ORTSBearingType ( Friction )

	ORTSTrailLocomotiveResistanceFactor ( 0.147 )
	ORTSDavisDragConstant ( 0.0024 )
	ORTSWagonFrontalArea ( 4.75m^2 ) Comment ( * Estimate based on dimensions * )
	ORTSWheelFlangeLength ( 19.1516mm )
	ORTSMaximumWheelFlangeAngle ( 1.308996rad )

	ORTSAntislip ( 0 )

