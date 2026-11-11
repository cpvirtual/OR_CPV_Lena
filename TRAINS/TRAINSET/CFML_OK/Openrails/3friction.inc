
	Mass ( 38t )
Comment ( ***************** Curve Resistance & SuperElevation *****************)
	CentreOfGravity			( 0.0m 1.3m 0.0m )
	ORTSTrackGauge			( 1000mm )
	ORTSRigidWheelbase		( 1700mm )
	ORTSUnbalancedSuperelevation	( 180mm )

Comment ( ********** Derailment Coefficient **********)

	ORTSLengthCarBody		( 6.42m )
	ORTSLengthCouplerFace		( 6.73m )
	ORTSNumberAxles			( 2 )
	ORTSNumberBogies		( 1 )

Comment ( *********************** Friction / Adhesion ************************* )
	ORTSAdhesion (
		ORTSCurtius_Kniffler ( 7.5 44 0.161 0.7 )
		ORTSSlipWarningThreshold ( 70 )
		Wheelset (
			Axle (
				ORTSInertia ( 2132 ) comment ( 38*1016,0469088*0,25*0,4699^2 )
				ORTSRadius ( 0.425m )
			)
		)
	)
 	Comment ( ORTS Friction Calculator - 38;2;6.7;Friction )
	ORTSDavis_A ( 584 )
	ORTSDavis_B ( 4.1 )
	ORTSDavis_C ( 0.81 )

	ORTSStandstillFriction ( 3353.874758 )
	ORTSMergeSpeed ( 0.521134 )
	ORTSBearingType ( Friction )

	ORTSTrailLocomotiveResistanceFactor ( 0.147 )
	ORTSDavisDragConstant ( 0.0024 )
	ORTSWagonFrontalArea ( 6.7m^2 ) Comment ( * Estimate based on dimensions * )
	ORTSWheelFlangeLength ( 19.1516mm )
	ORTSMaximumWheelFlangeAngle ( 1.308996rad )

	ORTSAntislip ( 0 )

