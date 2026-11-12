
	Size  ( 2.47m 3.5m 6.435m )
	InertiaTensor ( Box(2.47m 3.5m 6.035m))
	Mass ( 12t )

Comment ( ***************** Curve Resistance & SuperElevation *****************)
	CentreOfGravity			( 0.0m 1.0m 0.0m )
	ORTSTrackGauge			( 1000mm )
	ORTSRigidWheelbase		( 2600mm )
	ORTSUnbalancedSuperelevation	( 130mm )

Comment ( ********** Derailment Coefficient **********)
	ORTSLengthCarBody		( 5.18m )
	ORTSLengthCouplerFace		( 5.5m )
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
 	Comment ( ORTS Friction Calculator - 12;2;8.5;Friction )
	ORTSDavis_A ( 185 )
	ORTSDavis_B ( 1.29 )
	ORTSDavis_C ( 1.1 )

	ORTSStandstillFriction ( 1059.118345 )
	ORTSMergeSpeed ( 0.451205 )
	ORTSBearingType ( Friction )

	ORTSTrailLocomotiveResistanceFactor ( 0.147 )
	ORTSDavisDragConstant ( 0.0024 )
	ORTSWagonFrontalArea ( 8.5m^2 ) Comment ( * Estimate based on dimensions * )
	ORTSWheelFlangeLength ( 19.1516mm )
	ORTSMaximumWheelFlangeAngle ( 1.308996rad )

	ORTSAntislip ( 0 )

