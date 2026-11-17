
	Mass ( 84t ) Comment (* tara 64t; s/ agua e s carvao 69t*)
Comment ( ***************** Curve Resistance & SuperElevation *****************)
	CentreOfGravity			( 0.0m 1.3m 0.0m )
	ORTSTrackGauge			( 1000mm )
	ORTSRigidWheelbase		( 3000mm )
	ORTSUnbalancedSuperelevation	( 130mm )

Comment ( ********** Derailment Coefficient **********)

	ORTSLengthCarBody		( 12.2m )
	ORTSLengthCouplerFace		( 13m )
	ORTSNumberAxles			( 2 ) Comment ( eixos livres )
	ORTSNumberBogies		( 0 )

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
 	Comment ( ORTS Friction Calculator - 84;6;10.79;Friction )
	ORTSDavis_A ( 1291 )
	ORTSDavis_B ( 11.89 )
	ORTSDavis_C ( 1.29 )

	ORTSStandstillFriction ( 7413.828412 )
	ORTSMergeSpeed ( 0.501616 )
	ORTSBearingType ( Friction )

Comment ( ************* Wind Resistance ************* )
	ORTSWagonFrontalArea ( 10.79m^2 ) Comment ( * Estimate based on dimensions * )
	ORTSDavisDragConstant ( 0.0024 )
	ORTSTrailLocomotiveResistanceFactor ( 0.2083 ) Comment ( * 0.0005/0.0024 * )

	ORTSWheelFlangeLength ( 19.1516mm )
	ORTSMaximumWheelFlangeAngle ( 1.308996rad )

	ORTSAntislip ( 0 )
