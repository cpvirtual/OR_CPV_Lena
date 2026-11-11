
EngineControllers (

    Regulator ( 0 1 0.025 0
      NumNotches( 0 )
    )

    Cutoff ( -0.77 0.77 0.1 0
    NumNotches( 13
      Notch ( -0.77    0 Dummy )
      Notch ( -0.65    0 Dummy )
      Notch ( -0.54    0 Dummy )
      Notch ( -0.43    0 Dummy )
      Notch ( -0.32    0 Dummy )
      Notch ( -0.21    0 Dummy )
      Notch ( 0.0      0 Dummy )
      Notch ( 0.21     0 Dummy )
      Notch ( 0.32     0 Dummy )
      Notch ( 0.43     0 Dummy )
      Notch ( 0.54     0 Dummy )
      Notch ( 0.65     0 Dummy )
      Notch ( 0.77     0 Dummy )))


    Brake_Train ( 0 1 0.2 0.2
     NumNotches ( 3
      Notch ( 0.0 0 TrainBrakesControllerStraightBrakingReleaseStart )  Comment ( RELEASE  allows air into train pipe and releases brakes )
      Notch ( 0.2 0 TrainBrakesControllerStraightBrakingLapStart )  Comment ( LAP )
      Notch ( 0.4 0 TrainBrakesControllerStraightBrakingApplyAllStart ) Comment ( APPLY ALL  operates ejector and applies brakes ) ) )

    Brake_Brakeman ( 0 1 0.2 0.0
    NumNotches ( 1
     Notch( 0 1 BrakemanBrakesControllerManualBrakingStart ) ) )


    FireDoor ( 0 1 0.1 0 NumNotches( 0 ) )

    Sanding( 0 1 0 )

    Blower ( 0 1 0.025 0.2 NumNotches( 0 ) )

    Shovel ( 0 1 0.1 0   NumNotches( 0 ) )

    DampersFront ( 0 1 0.1 1  NumNotches( 0 ) )
    DampersBack ( 0 1 0.1 0  NumNotches( 0 ) )

    Injector1Steam ( 0 1 0 )
    Injector2Steam ( 0 1 0 )
    Injector1Water ( 0 1 0.1 0 NumNotches( 0 ) )
    Injector2Water ( 0 1 0.1 0 NumNotches( 0 ) )

    CylinderCocks ( 0 1 1 )

    ORTS_BLOWDOWN_VALVE ( 0 1 0 )

    Whistle ( 0 1 0 )

  )