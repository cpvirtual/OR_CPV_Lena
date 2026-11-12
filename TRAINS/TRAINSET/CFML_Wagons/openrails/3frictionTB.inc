
	Size  ( 2.8m 2.2m 6.08m )
	InertiaTensor ( Box(2.8m 2.2m 5.68m))
	Mass ( 12t )

Comment ( ***************** Curve Resistance & SuperElevation *****************)
	CentreOfGravity			( 0.0m 1.0m 0.0m )
	ORTSTrackGauge			( 1000mm )
	ORTSRigidWheelbase		( 3100mm )
	ORTSUnbalancedSuperelevation	( 130mm )

Comment ( ********** Derailment Coefficient **********)
	ORTSLengthCarBody		( 5.3m )
	ORTSLengthCouplerFace		( 5.5m )
	ORTSNumberAxles			( 3 )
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
 	Comment ( ORTS Friction Calculator - 12;3;5.16;Friction )
	ORTSDavis_A ( 184 )
	ORTSDavis_B ( 1.43 )
	ORTSDavis_C ( 0.7 )

	ORTSStandstillFriction ( 1059.118345 )
	ORTSMergeSpeed ( 0.428907 )
	ORTSBearingType ( Friction )

	ORTSTrailLocomotiveResistanceFactor ( 0.147 )
	ORTSDavisDragConstant ( 0.0024 )
	ORTSWagonFrontalArea ( 5.16m^2 ) Comment ( * Estimate based on dimensions * )
	ORTSWheelFlangeLength ( 19.1516mm )
	ORTSMaximumWheelFlangeAngle ( 1.308996rad )

	ORTSAntislip ( 0 )

