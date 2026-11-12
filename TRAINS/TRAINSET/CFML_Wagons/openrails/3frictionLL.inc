
	Size  ( 2.75m 2.0m 14.102m )
	InertiaTensor ( Box(2.75m 2.0m 13.702m))
	Mass ( 14.7t )

Comment ( ***************** Curve Resistance & SuperElevation *****************)
	CentreOfGravity			( 0.0m 1.0m 0.0m )
	ORTSTrackGauge			( 1000mm )
	ORTSRigidWheelbase		( 1500mm )
	ORTSUnbalancedSuperelevation	( 130mm )

Comment ( ********** Derailment Coefficient **********)
	ORTSLengthBogieCentre 		( 8.5m )
	ORTSLengthCarBody		( 12.83m )
	ORTSLengthCouplerFace		( 13.0m )
	ORTSNumberAxles			( 4 )
	ORTSNumberBogies		( 2 )

Comment ( *********************** Friction / Adhesion ************************* )
	ORTSAdhesion (
		ORTSCurtius_Kniffler ( 7.5 44 0.161 0.7 )
		ORTSSlipWarningThreshold ( 70 )
		Wheelset (
			Axle (
				ORTSInertia ( 825 ) comment ( 14.7*1016,0469088*0,25*0,4699^2 )
				ORTSRadius ( 0.355m )
			)
		)
	)
 	Comment ( ORTS Friction Calculator - 14.7;2;5.35;Friction )
	ORTSDavis_A ( 226 )
	ORTSDavis_B ( 1.58 )
	ORTSDavis_C ( 0.7 )

	ORTSStandstillFriction ( 1297.419972 )
	ORTSMergeSpeed ( 0.462798 )
	ORTSBearingType ( Friction )

	ORTSTrailLocomotiveResistanceFactor ( 0.147 )
	ORTSDavisDragConstant ( 0.0024 )
	ORTSWagonFrontalArea ( 5.35m^2 ) Comment ( * Estimate based on dimensions * )
	ORTSWheelFlangeLength ( 19.1516mm )
	ORTSMaximumWheelFlangeAngle ( 1.308996rad )

	ORTSAntislip ( 0 )

