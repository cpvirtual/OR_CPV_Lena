
Comment (****************** General Information *******************)
	Size  ( 2.527m 3.254m 7.252m )
	WheelRadius ( 0.425m )
	InertiaTensor ( Box(2.527m 3.254m 6.852m) )

Comment( ****************** Coupler Information ******************* )
	Coupling (
		Type ( Chain )
 		Spring (
			Stiffness ( 1e1N/m 1e6N/m )
			Damping ( 1e7N/m 1e7N/m)
			Break ( 1500kN 1500kN )
			r0 ( 0m 0.078m ) 
		)
		CouplingHasRigidConnection (0 )
		Velocity ( 0.1m/s )
	)
	Buffers (
		Spring (
			Stiffness ( 5e6N/m 5e6N/m )
			Damping ( 1e6N/m/s 1e6N/m/s )
			r0 ( 0m 1e9 )
		)
		Centre ( 0.5m )
		Radius ( 1m )
		Angle ( 0.5deg )
	)
