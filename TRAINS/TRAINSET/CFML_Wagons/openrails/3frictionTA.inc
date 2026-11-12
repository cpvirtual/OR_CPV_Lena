
	Size  ( 2.65m 2.2m 6.435m )
	InertiaTensor ( Box(2.65m 2.2m 6.035m))
	Mass ( 5t )

Comment ( ***************** Curve Resistance & SuperElevation *****************)
	CentreOfGravity			( 0.0m 1.0m 0.0m )
	ORTSTrackGauge			( 1000mm )
	ORTSRigidWheelbase		( 2600mm )
	ORTSUnbalancedSuperelevation	( 130mm )

Comment ( ********** Derailment Coefficient **********)
	ORTSLengthCarBody		( 5.3m )
	ORTSLengthCouplerFace		( 5.5m )
	ORTSNumberAxles			( 2 )
	ORTSNumberBogies		( 0 )

Comment ( *********************** Friction / Adhesion ************************* )
	ORTSAdhesion (
		ORTSCurtius_Kniffler ( 7.5 44 0.161 0.7 )
		ORTSSlipWarningThreshold ( 70 )
		Wheelset (
			Axle (
				ORTSInertia ( 281 ) comment ( 5*1016,0469088*0,25*0,4699^2 )
				ORTSRadius ( 0.355m )
			)
		)
	)
 	Comment ( ORTS Friction Calculator - 5;2;5.68;Friction )
	ORTSDavis_A ( 77 )
	ORTSDavis_B ( 0.54 )
	ORTSDavis_C ( 0.7 )

	ORTSStandstillFriction ( 441.29931 )
	ORTSMergeSpeed ( 0.404434 )
	ORTSBearingType ( Friction )

	ORTSTrailLocomotiveResistanceFactor ( 0.147 )
	ORTSDavisDragConstant ( 0.0024 )
	ORTSWagonFrontalArea ( 5.68m^2 ) Comment ( * Estimate based on dimensions * )
	ORTSWheelFlangeLength ( 19.1516mm )
	ORTSMaximumWheelFlangeAngle ( 1.308996rad )

	ORTSAntislip ( 0 )

