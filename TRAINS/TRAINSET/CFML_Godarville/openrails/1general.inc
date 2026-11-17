
Comment (****************** General Information *******************)
	WheelRadius ( 0.355m )

Comment( ****************** Coupler Information ******************* )
	Coupling (
		Type ( Chain )
 		Spring (
			Stiffness ( 1e4N/m 4.5e6N/m )
			Damping ( 1e7N/m 1e7N/m)
			Break ( 900kN 900kN )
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
