
	Mass ( 84t )
Comment ( ***************** Curve Resistance & SuperElevation *****************)
	CentreOfGravity			( 0.0m 1.3m 0.0m )
	ORTSTrackGauge			( 1000mm )
	ORTSRigidWheelbase		( 3000mm )
	ORTSUnbalancedSuperelevation	( 130mm )

Comment ( ********** Derailment Coefficient **********)

	ORTSLengthCarBody		( 12.2m )
	ORTSLengthCouplerFace		( 13m )
	ORTSNumberAxles			( 2 )
	ORTSNumberBogies		( 1 )

Comment ( *********************** Friction / Adhesion ************************* )
	ORTSAdhesion (
		ORTSCurtius_Kniffler ( 7.5 44 0.161 0.7 )
		ORTSSlipWarningThreshold ( 70 )
		Wheelset (
			Axle (
				ORTSInertia ( 4712 ) comment ( 84*1016,0469088*0,25*0,4699^2 )
				ORTSRadius ( 0.675m )
			)
		)
	)
 	Comment ( ORTS Friction Calculator - 84;2;10.64;Friction )
	ORTSDavis_A ( 1171)
	ORTSDavis_B ( 10.79 )
	ORTSDavis_C ( 1.28 )

	ORTSStandstillFriction ( 6725.712 )
	ORTSMergeSpeed ( 0.495545 )
	ORTSBearingType ( Friction )

	ORTSTrailLocomotiveResistanceFactor ( 0.147 )
	ORTSDavisDragConstant ( 0.0024 )
	ORTSWagonFrontalArea ( 10.64m^2 ) Comment ( * Estimate based on dimensions * )
	ORTSWheelFlangeLength ( 19.1516mm )
	ORTSMaximumWheelFlangeAngle ( 1.308996rad )

	ORTSAntislip ( 0 )

