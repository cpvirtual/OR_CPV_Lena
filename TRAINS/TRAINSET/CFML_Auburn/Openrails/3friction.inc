
	Mass ( 3t )
Comment ( ***************** Curve Resistance & SuperElevation *****************)
	CentreOfGravity			( 0.0m 1.1m 0.0m )
	ORTSTrackGauge			( 1000mm )
	ORTSRigidWheelbase		( 2950mm )
	ORTSUnbalancedSuperelevation	( 130mm )

Comment ( ********** Derailment Coefficient **********)

	ORTSLengthCarBody		( 5.66m )
	ORTSLengthCouplerFace		( 5.9m )
	ORTSNumberAxles			( 2 )
	ORTSNumberBogies		( 0 )

Comment ( *********************** Friction / Adhesion ************************* )
	ORTSAdhesion (
		ORTSCurtius_Kniffler ( 7.5 44 0.161 0.7 )
		ORTSSlipWarningThreshold ( 70 )
		Wheelset (
			Axle (
				ORTSInertia ( 168 ) comment ( 3*1016,0469088*0,25*0,4699^2 )
				ORTSRadius ( 0.425m )
			)
		)
	)
 	Comment ( ORTS Friction Calculator - 3;2;10.30;Friction )
	ORTSDavis_A ( 46 )
	ORTSDavis_B ( 0.3 )
	ORTSDavis_C ( 1.23 )

	ORTSStandstillFriction ( 264.779586 )
	ORTSMergeSpeed ( 0.379417 )
	ORTSBearingType ( Friction )

	ORTSTrailLocomotiveResistanceFactor ( 0.147 )
	ORTSDavisDragConstant ( 0.0024 )
	ORTSWagonFrontalArea ( 10.3m^2 ) Comment ( * Estimate based on dimensions * )
	ORTSWheelFlangeLength ( 19.1516mm )
	ORTSMaximumWheelFlangeAngle ( 1.308996rad )

	ORTSAntislip ( 0 )

