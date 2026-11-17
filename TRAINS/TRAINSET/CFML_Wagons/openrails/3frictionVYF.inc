
	Size  ( 2.75m 3.75m 13.114m )
	InertiaTensor ( Box(2.75m 3.75m 12.714m))
	Mass ( 17t )

Comment ( ***************** Curve Resistance & SuperElevation *****************)
	CentreOfGravity			( 0.0m 1.0m 0.0m )
	ORTSTrackGauge			( 1000mm )
	ORTSRigidWheelbase		( 1500mm )
	ORTSUnbalancedSuperelevation	( 130mm )

Comment ( ********** Derailment Coefficient **********)
	ORTSLengthBogieCentre 		( 8.0m )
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
				ORTSInertia ( 825 ) comment ( 17*1016,0469088*0,25*0,4699^2 )
				ORTSRadius ( 0.355m )
			)
		)
	)
 	Comment ( ORTS Friction Calculator - 17;4;10.16;Friction )
	ORTSDavis_A ( 262 )
	ORTSDavis_B ( 2.17 )
	ORTSDavis_C ( 1.2 )

	ORTSStandstillFriction ( 1500.417655 )
	ORTSMergeSpeed ( 0.432169 )
	ORTSBearingType ( Friction )

	ORTSTrailLocomotiveResistanceFactor ( 0.147 )
	ORTSDavisDragConstant ( 0.432169 )
	ORTSWagonFrontalArea ( 10.16m^2 ) Comment ( * Estimate based on dimensions * )
	ORTSWheelFlangeLength ( 19.1516mm )
	ORTSMaximumWheelFlangeAngle ( 1.308996rad )

	ORTSAntislip ( 0 )

