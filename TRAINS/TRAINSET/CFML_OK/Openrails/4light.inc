

	Lights ( 2
		Light (
			Type ( 1  #Front sphere of light )
			Conditions(
				Headlight ( 3 )
				Unit ( 2 )
			)
			Cycle	( 0 )
			FadeIn	( 2.8 )
			FadeOut	( 2.8 )
			States	( 4
				State	(
					Duration ( 0.2 )
					LightColour ( aaffff99 )
					Position ( 0 2.751 3.274 )
					Transition ( 0.05 )
					Radius ( 70.0 )
					Angle ( 25.0 )
				)
				State	(
					Duration ( 0.1 )
					LightColour ( aaffff99 )
					Position ( 0 2.751 3.274 )
					Transition ( 0.04 )
					Radius ( 70.0 )
					Angle ( 25.0 )
				)
				State	(
					Duration ( 0.4 )
					LightColour ( aaffff99 )
					Position ( 0 2.751 3.274 )
					Transition ( 0.05 )
					Radius ( 70.0 )
					Angle ( 25.0 )
				)
				State	(
					Duration ( 0.2 )
					LightColour ( aaffff99 )
					Position ( 0 2.751 3.274 )
					Transition ( 0.07 )
					Radius ( 70.0 )
					Angle ( 25.0 )
				)
			)
		)
		Light (
			comment( Head light main )
			Type ( 0 )
			Conditions (
				Headlight ( 3 )
				Unit ( 2 )
				)
			FadeIn	( 2.8 )
			FadeOut	( 2.8 )
			Cycle	( 0 )
			States	( 4
				State	(
					Duration ( 0.4 )
					LightColour ( aaffff99 )
					Position ( 0 2.751 3.308 )
					Transition ( 0.05 )
					Radius ( 0.6 )
				)
				State	(
					Duration ( 0.2 )
					LightColour ( aaffff99 )
					Position ( 0 2.751 3.308 )
					Transition ( 0.05 )
					Radius ( 0.5 )
				)
				State	(
					Duration ( 0.6 )
					LightColour ( aaffff99 )
					Position ( 0 2.751 3.308 )
					Transition ( 0.04 )
					Radius ( 0.6 )
				)
				State	(
					Duration ( 0.1 )
					LightColour ( aaffff99 )
					Position ( 0 2.751 3.308 )
					Transition ( 0.07 )
					Radius ( 0.7 )
				)
			)
		)
	)