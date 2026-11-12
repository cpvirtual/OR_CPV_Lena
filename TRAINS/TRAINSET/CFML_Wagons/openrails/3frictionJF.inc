
	Size  ( 2.9m 3.75m 9.428m )
	InertiaTensor ( Box(2.9m 3.75m 9.028m))
	Mass ( 12t )

Comment ( ***************** Curve Resistance & SuperElevation *****************)
	CentreOfGravity			( 0.0m 1.0m 0.0m )
	ORTSTrackGauge			( 1000mm )
	ORTSRigidWheelbase		( 4500mm )
	ORTSUnbalancedSuperelevation	( 130mm )

Comment ( ********** Derailment Coefficient **********)
	ORTSLengthCarBody		( 8.5m )
	ORTSLengthCouplerFace		( 8.8m )
	ORTSNumberAxles			( 2 )
	ORTSNumberBogies		( 0 )

Comment ( *********************** Friction / Adhesion ************************* )
	ORTSAdhesion (
		ORTSCurtius_Kniffler ( 7.5 44 0.161 0.7 )
		ORTSSlipWarningThreshold ( 70 )
		Wheelset (
			Axle (
				ORTSInertia ( 673 ) comment ( 12*1016,0469088*0,25*0,4699^2 )
				ORTSRadius ( 0.355m )
			)
		)
	)
 	Comment ( ORTS Friction Calculator - 12;2;10.7;Friction )
	ORTSDavis_A ( 185 )
	ORTSDavis_B ( 1.29 )
	ORTSDavis_C ( 1.3 )

	ORTSStandstillFriction ( 1059.118345 )
	ORTSMergeSpeed ( 0.451205 )
	ORTSBearingType ( Friction )

	ORTSTrailLocomotiveResistanceFactor ( 0.147 )
	ORTSDavisDragConstant ( 0.0024 )
	ORTSWagonFrontalArea ( 10.7m^2 ) Comment ( * Estimate based on dimensions * )
	ORTSWheelFlangeLength ( 19.1516mm )
	ORTSMaximumWheelFlangeAngle ( 1.308996rad )

	ORTSAntislip ( 0 )

