#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Component.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/jo/JobHandle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__CollisionModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__ColorBySpeedModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__ColorOverLifetimeModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__CustomDataModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__EmissionModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__EmitParams.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__ExternalForcesModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__ForceOverLifetimeModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__InheritVelocityModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__LightsModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__LimitVelocityOverLifetimeMod.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__MainModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__NoiseModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__Particle.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__RotationBySpeedModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__RotationOverLifetimeModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__ShapeModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__SizeBySpeedModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__SizeOverLifetimeModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__SubEmittersModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__TextureSheetAnimationModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__TrailModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__Trails.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__TriggerModule.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__VelocityOverLifetimeModule.h"

#define UNITYENGINE_PARTICLESYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0x2161C150)
#define UNITYENGINE_PARTICLESYSTEM_EMIT_OFFSET UNITYSDK_OFFSET(0x2161A9D0)
#define UNITYENGINE_PARTICLESYSTEM_EMIT_OFFSET_2 UNITYSDK_OFFSET(0x2161AB40)
#define UNITYENGINE_PARTICLESYSTEM_GET_STARTDELAY_OFFSET UNITYSDK_OFFSET(0x2161AB50)
#define UNITYENGINE_PARTICLESYSTEM_SET_STARTDELAY_OFFSET UNITYSDK_OFFSET(0x2161AB90)
#define UNITYENGINE_PARTICLESYSTEM_GET_LOOP_OFFSET UNITYSDK_OFFSET(0x2161ABC0)
#define UNITYENGINE_PARTICLESYSTEM_SET_LOOP_OFFSET UNITYSDK_OFFSET(0x2161ABF0)
#define UNITYENGINE_PARTICLESYSTEM_GET_PLAYONAWAKE_OFFSET UNITYSDK_OFFSET(0x2161AC20)
#define UNITYENGINE_PARTICLESYSTEM_SET_PLAYONAWAKE_OFFSET UNITYSDK_OFFSET(0x2161AC50)
#define UNITYENGINE_PARTICLESYSTEM_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x2161AC80)
#define UNITYENGINE_PARTICLESYSTEM_GET_PLAYBACKSPEED_OFFSET UNITYSDK_OFFSET(0x2161ACB0)
#define UNITYENGINE_PARTICLESYSTEM_SET_PLAYBACKSPEED_OFFSET UNITYSDK_OFFSET(0x2161ACE0)
#define UNITYENGINE_PARTICLESYSTEM_GET_ENABLEEMISSION_OFFSET UNITYSDK_OFFSET(0x2161AD10)
#define UNITYENGINE_PARTICLESYSTEM_SET_ENABLEEMISSION_OFFSET UNITYSDK_OFFSET(0x2161AD50)
#define UNITYENGINE_PARTICLESYSTEM_GET_EMISSIONRATE_OFFSET UNITYSDK_OFFSET(0x2161AD80)
#define UNITYENGINE_PARTICLESYSTEM_SET_EMISSIONRATE_OFFSET UNITYSDK_OFFSET(0x2161ADB0)
#define UNITYENGINE_PARTICLESYSTEM_GET_STARTSPEED_OFFSET UNITYSDK_OFFSET(0x2161AE20)
#define UNITYENGINE_PARTICLESYSTEM_SET_STARTSPEED_OFFSET UNITYSDK_OFFSET(0x2161AE50)
#define UNITYENGINE_PARTICLESYSTEM_GET_STARTSIZE_OFFSET UNITYSDK_OFFSET(0x2161AE80)
#define UNITYENGINE_PARTICLESYSTEM_SET_STARTSIZE_OFFSET UNITYSDK_OFFSET(0x2161AEB0)
#define UNITYENGINE_PARTICLESYSTEM_GET_STARTCOLOR_OFFSET UNITYSDK_OFFSET(0x2161AEE0)
#define UNITYENGINE_PARTICLESYSTEM_SET_STARTCOLOR_OFFSET UNITYSDK_OFFSET(0x2161AFE0)
#define UNITYENGINE_PARTICLESYSTEM_GET_STARTROTATION_OFFSET UNITYSDK_OFFSET(0x2161B070)
#define UNITYENGINE_PARTICLESYSTEM_SET_STARTROTATION_OFFSET UNITYSDK_OFFSET(0x2161B0A0)
#define UNITYENGINE_PARTICLESYSTEM_GET_STARTROTATION3D_OFFSET UNITYSDK_OFFSET(0x2161B0D0)
#define UNITYENGINE_PARTICLESYSTEM_SET_STARTROTATION3D_OFFSET UNITYSDK_OFFSET(0x2161B170)
#define UNITYENGINE_PARTICLESYSTEM_GET_STARTLIFETIME_OFFSET UNITYSDK_OFFSET(0x2161B1F0)
#define UNITYENGINE_PARTICLESYSTEM_SET_STARTLIFETIME_OFFSET UNITYSDK_OFFSET(0x2161B220)
#define UNITYENGINE_PARTICLESYSTEM_GET_GRAVITYMODIFIER_OFFSET UNITYSDK_OFFSET(0x2161B250)
#define UNITYENGINE_PARTICLESYSTEM_SET_GRAVITYMODIFIER_OFFSET UNITYSDK_OFFSET(0x2161B280)
#define UNITYENGINE_PARTICLESYSTEM_GET_MAXPARTICLES_OFFSET UNITYSDK_OFFSET(0x2161B2B0)
#define UNITYENGINE_PARTICLESYSTEM_SET_MAXPARTICLES_OFFSET UNITYSDK_OFFSET(0x2161B2E0)
#define UNITYENGINE_PARTICLESYSTEM_GET_SIMULATIONSPACE_OFFSET UNITYSDK_OFFSET(0x2161B310)
#define UNITYENGINE_PARTICLESYSTEM_SET_SIMULATIONSPACE_OFFSET UNITYSDK_OFFSET(0x2161B340)
#define UNITYENGINE_PARTICLESYSTEM_GET_SCALINGMODE_OFFSET UNITYSDK_OFFSET(0x2161B370)
#define UNITYENGINE_PARTICLESYSTEM_SET_SCALINGMODE_OFFSET UNITYSDK_OFFSET(0x2161B3A0)
#define UNITYENGINE_PARTICLESYSTEM_GET_AUTOMATICCULLINGENABLED_OFFSET UNITYSDK_OFFSET(0x2161B3D0)
#define UNITYENGINE_PARTICLESYSTEM_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x2161B3F0)
#define UNITYENGINE_PARTICLESYSTEM_GET_ISEMITTING_OFFSET UNITYSDK_OFFSET(0x2161B400)
#define UNITYENGINE_PARTICLESYSTEM_GET_ISSTOPPED_OFFSET UNITYSDK_OFFSET(0x2161B410)
#define UNITYENGINE_PARTICLESYSTEM_GET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0x2161B420)
#define UNITYENGINE_PARTICLESYSTEM_GET_PARTICLECOUNT_OFFSET UNITYSDK_OFFSET(0x2161B430)
#define UNITYENGINE_PARTICLESYSTEM_GET_TIME_OFFSET UNITYSDK_OFFSET(0x2161B440)
#define UNITYENGINE_PARTICLESYSTEM_SET_TIME_OFFSET UNITYSDK_OFFSET(0x2161B450)
#define UNITYENGINE_PARTICLESYSTEM_GET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0x2161B460)
#define UNITYENGINE_PARTICLESYSTEM_SET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0x2161B470)
#define UNITYENGINE_PARTICLESYSTEM_GET_USEAUTORANDOMSEED_OFFSET UNITYSDK_OFFSET(0x2161B480)
#define UNITYENGINE_PARTICLESYSTEM_SET_USEAUTORANDOMSEED_OFFSET UNITYSDK_OFFSET(0x2161B490)
#define UNITYENGINE_PARTICLESYSTEM_GET_PROCEDURALSIMULATIONSUPPORTED_OFFSET UNITYSDK_OFFSET(0x2161B3E0)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTSIZE_OFFSET UNITYSDK_OFFSET(0x2161B4A0)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTSIZE3D_OFFSET UNITYSDK_OFFSET(0x2161B4B0)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTCOLOR_OFFSET UNITYSDK_OFFSET(0x2161B510)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLEMESHINDEX_OFFSET UNITYSDK_OFFSET(0x2161B540)
#define UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET UNITYSDK_OFFSET(0x2161B550)
#define UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_2 UNITYSDK_OFFSET(0x2161B560)
#define UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_3 UNITYSDK_OFFSET(0x2161B570)
#define UNITYENGINE_PARTICLESYSTEM_SETPARTICLESWITHNATIVEARRAY_OFFSET UNITYSDK_OFFSET(0x2161B590)
#define UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_4 UNITYSDK_OFFSET(0x2161B5A0)
#define UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_5 UNITYSDK_OFFSET(0x2161B5D0)
#define UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_6 UNITYSDK_OFFSET(0x2161B600)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET UNITYSDK_OFFSET(0x2161B630)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_2 UNITYSDK_OFFSET(0x2161B640)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_3 UNITYSDK_OFFSET(0x2161B650)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLESWITHNATIVEARRAY_OFFSET UNITYSDK_OFFSET(0x2161B670)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_4 UNITYSDK_OFFSET(0x2161B680)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_5 UNITYSDK_OFFSET(0x2161B6B0)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_6 UNITYSDK_OFFSET(0x2161B6E0)
#define UNITYENGINE_PARTICLESYSTEM_SETCUSTOMPARTICLEDATA_OFFSET UNITYSDK_OFFSET(0x2161B710)
#define UNITYENGINE_PARTICLESYSTEM_GETCUSTOMPARTICLEDATA_OFFSET UNITYSDK_OFFSET(0x2161B720)
#define UNITYENGINE_PARTICLESYSTEM_MOVEPARTICLESYSTEM_OFFSET UNITYSDK_OFFSET(0x2161B730)
#define UNITYENGINE_PARTICLESYSTEM_GETPLAYBACKSTATE_OFFSET UNITYSDK_OFFSET(0x2161B750)
#define UNITYENGINE_PARTICLESYSTEM_SETPLAYBACKSTATE_OFFSET UNITYSDK_OFFSET(0x2161B7B0)
#define UNITYENGINE_PARTICLESYSTEM_GETCOMPONENTMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x2161B7D0)
#define UNITYENGINE_PARTICLESYSTEM_GETSTRUCTMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x2161B7E0)
#define UNITYENGINE_PARTICLESYSTEM_GETCURVEDATAMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x2161B7F0)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLEUNITMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x2161B800)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLECAPACITY_OFFSET UNITYSDK_OFFSET(0x2161B810)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLEREALCOUNT_OFFSET UNITYSDK_OFFSET(0x2161B820)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLEINITCOUNT_OFFSET UNITYSDK_OFFSET(0x2161B830)
#define UNITYENGINE_PARTICLESYSTEM_GETTRAILDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0x2161B840)
#define UNITYENGINE_PARTICLESYSTEM_GETTRAILS_OFFSET UNITYSDK_OFFSET(0x2161B850)
#define UNITYENGINE_PARTICLESYSTEM_SETTRAILS_OFFSET UNITYSDK_OFFSET(0x2161BA00)
#define UNITYENGINE_PARTICLESYSTEM_MOVETRAILS_OFFSET UNITYSDK_OFFSET(0x2161BA20)
#define UNITYENGINE_PARTICLESYSTEM_SIMULATE_OFFSET UNITYSDK_OFFSET(0x2161BA40)
#define UNITYENGINE_PARTICLESYSTEM_SIMULATE_OFFSET_2 UNITYSDK_OFFSET(0x2161BA50)
#define UNITYENGINE_PARTICLESYSTEM_SIMULATE_OFFSET_3 UNITYSDK_OFFSET(0x2161BA70)
#define UNITYENGINE_PARTICLESYSTEM_SIMULATE_OFFSET_4 UNITYSDK_OFFSET(0x2161BA90)
#define UNITYENGINE_PARTICLESYSTEM_PLAY_OFFSET UNITYSDK_OFFSET(0x2161BAB0)
#define UNITYENGINE_PARTICLESYSTEM_PLAY_OFFSET_2 UNITYSDK_OFFSET(0x2161BAC0)
#define UNITYENGINE_PARTICLESYSTEM_PAUSE_OFFSET UNITYSDK_OFFSET(0x2161BAD0)
#define UNITYENGINE_PARTICLESYSTEM_PAUSE_OFFSET_2 UNITYSDK_OFFSET(0x2161BAE0)
#define UNITYENGINE_PARTICLESYSTEM_STOP_OFFSET UNITYSDK_OFFSET(0x2161BAF0)
#define UNITYENGINE_PARTICLESYSTEM_STOP_OFFSET_2 UNITYSDK_OFFSET(0x2161BB00)
#define UNITYENGINE_PARTICLESYSTEM_STOP_OFFSET_3 UNITYSDK_OFFSET(0x2161BB10)
#define UNITYENGINE_PARTICLESYSTEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x2161BB30)
#define UNITYENGINE_PARTICLESYSTEM_CLEAR_OFFSET_2 UNITYSDK_OFFSET(0x2161BB40)
#define UNITYENGINE_PARTICLESYSTEM_ISALIVE_OFFSET UNITYSDK_OFFSET(0x2161BB50)
#define UNITYENGINE_PARTICLESYSTEM_ISALIVE_OFFSET_2 UNITYSDK_OFFSET(0x2161BB60)
#define UNITYENGINE_PARTICLESYSTEM_EMIT_OFFSET_3 UNITYSDK_OFFSET(0x2161BB70)
#define UNITYENGINE_PARTICLESYSTEM_EMIT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2161BB80)
#define UNITYENGINE_PARTICLESYSTEM_EMIT_OFFSET_4 UNITYSDK_OFFSET(0x2161BB90)
#define UNITYENGINE_PARTICLESYSTEM_EMITOLD_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2161AB30)
#define UNITYENGINE_PARTICLESYSTEM_DOPARTICLEEMISSIONBEGINEVENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2161BBB0)
#define UNITYENGINE_PARTICLESYSTEM_DONEWPARTICLEEMISSIONEVENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2161BBF0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTER_OFFSET UNITYSDK_OFFSET(0x2161BC30)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTER_OFFSET_2 UNITYSDK_OFFSET(0x2161BC50)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTERFORPARTICLE_OFFSET UNITYSDK_OFFSET(0x2161BCA0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTER_OFFSET_3 UNITYSDK_OFFSET(0x2161BC40)
#define UNITYENGINE_PARTICLESYSTEM_RESETPREMAPPEDBUFFERMEMORY_OFFSET UNITYSDK_OFFSET(0x2161BCC0)
#define UNITYENGINE_PARTICLESYSTEM_SETMAXIMUMPREMAPPEDBUFFERCOUNTS_OFFSET UNITYSDK_OFFSET(0x2161BCD0)
#define UNITYENGINE_PARTICLESYSTEM_GETPREMAPPEDBUFFERDEFAULTCOUNT_OFFSET UNITYSDK_OFFSET(0x2161BCE0)
#define UNITYENGINE_PARTICLESYSTEM_SETPREMAPPEDBUFFERDEFAULTCOUNT_OFFSET UNITYSDK_OFFSET(0x2161BCF0)
#define UNITYENGINE_PARTICLESYSTEM_GETCURRENTPREMAPPEDBUFFERCOUNT_OFFSET UNITYSDK_OFFSET(0x2161BD00)
#define UNITYENGINE_PARTICLESYSTEM_GETCURRENTPREMAPPEDBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x2161BD10)
#define UNITYENGINE_PARTICLESYSTEM_GETCURRENTPREMAPPEDBUFFERREQUIREDSIZE_OFFSET UNITYSDK_OFFSET(0x2161BD20)
#define UNITYENGINE_PARTICLESYSTEM_GETCURRENTPREMAPPEDBUFFEROCCUPANCY_OFFSET UNITYSDK_OFFSET(0x2161BD30)
#define UNITYENGINE_PARTICLESYSTEM_INSTANCEIDTOPARTICLESYSTEM_OFFSET UNITYSDK_OFFSET(0x2161BD40)
#define UNITYENGINE_PARTICLESYSTEM_FORCEUPDATEPARTICLESYSTEMLIGHTSMODULE_OFFSET UNITYSDK_OFFSET(0x2161BD50)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLEVERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x2161BD60)
#define UNITYENGINE_PARTICLESYSTEM_GETINSTANCEDPARTICLEVERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x2161BD70)
#define UNITYENGINE_PARTICLESYSTEM_GETINSTIDTOVERTEXCOUNTMAPWITHNATIVEARRAY_OFFSET UNITYSDK_OFFSET(0x2161BD80)
#define UNITYENGINE_PARTICLESYSTEM_GETINSTIDTOVERTEXCOUNTMAPSIZE_OFFSET UNITYSDK_OFFSET(0x2161BE30)
#define UNITYENGINE_PARTICLESYSTEM_FILLINSTIDTOVERTEXCOUNTMAPTONATIVEARRAY_OFFSET UNITYSDK_OFFSET(0x2161BE40)
#define UNITYENGINE_PARTICLESYSTEM_GETMANAGEDJOBDATA_OFFSET UNITYSDK_OFFSET(0x2161BE50)
#define UNITYENGINE_PARTICLESYSTEM_GETMANAGEDJOBHANDLE_OFFSET UNITYSDK_OFFSET(0x2161BE60)
#define UNITYENGINE_PARTICLESYSTEM_SETMANAGEDJOBHANDLE_OFFSET UNITYSDK_OFFSET(0x2161BEB0)
#define UNITYENGINE_PARTICLESYSTEM_SCHEDULEMANAGEDJOB_OFFSET UNITYSDK_OFFSET(0x2161BED0)
#define UNITYENGINE_PARTICLESYSTEM_COPYMANAGEDJOBDATA_OFFSET UNITYSDK_OFFSET(0x2161BF20)
#define UNITYENGINE_PARTICLESYSTEM_INTERNAL_DRAW_OFFSET UNITYSDK_OFFSET(0x2161BF30)
#define UNITYENGINE_PARTICLESYSTEM_DRAW_OFFSET UNITYSDK_OFFSET(0x2161BF40)
#define UNITYENGINE_PARTICLESYSTEM_GET_MAIN_OFFSET UNITYSDK_OFFSET(0x2161AB70)
#define UNITYENGINE_PARTICLESYSTEM_GET_EMISSION_OFFSET UNITYSDK_OFFSET(0x2161AD30)
#define UNITYENGINE_PARTICLESYSTEM_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0x2161BF70)
#define UNITYENGINE_PARTICLESYSTEM_GET_VELOCITYOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x2161BF80)
#define UNITYENGINE_PARTICLESYSTEM_GET_LIMITVELOCITYOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x2161BF90)
#define UNITYENGINE_PARTICLESYSTEM_GET_INHERITVELOCITY_OFFSET UNITYSDK_OFFSET(0x2161BFB0)
#define UNITYENGINE_PARTICLESYSTEM_GET_FORCEOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x2161BFD0)
#define UNITYENGINE_PARTICLESYSTEM_GET_COLOROVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x2161BFF0)
#define UNITYENGINE_PARTICLESYSTEM_GET_COLORBYSPEED_OFFSET UNITYSDK_OFFSET(0x2161C010)
#define UNITYENGINE_PARTICLESYSTEM_GET_SIZEOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x2161C030)
#define UNITYENGINE_PARTICLESYSTEM_GET_SIZEBYSPEED_OFFSET UNITYSDK_OFFSET(0x2161C040)
#define UNITYENGINE_PARTICLESYSTEM_GET_ROTATIONOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x2161C050)
#define UNITYENGINE_PARTICLESYSTEM_GET_ROTATIONBYSPEED_OFFSET UNITYSDK_OFFSET(0x2161C060)
#define UNITYENGINE_PARTICLESYSTEM_GET_EXTERNALFORCES_OFFSET UNITYSDK_OFFSET(0x2161C070)
#define UNITYENGINE_PARTICLESYSTEM_GET_NOISE_OFFSET UNITYSDK_OFFSET(0x2161C090)
#define UNITYENGINE_PARTICLESYSTEM_GET_COLLISION_OFFSET UNITYSDK_OFFSET(0x2161C0B0)
#define UNITYENGINE_PARTICLESYSTEM_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0x2161C0D0)
#define UNITYENGINE_PARTICLESYSTEM_GET_SUBEMITTERS_OFFSET UNITYSDK_OFFSET(0x2161C0E0)
#define UNITYENGINE_PARTICLESYSTEM_GET_TEXTURESHEETANIMATION_OFFSET UNITYSDK_OFFSET(0x2161C0F0)
#define UNITYENGINE_PARTICLESYSTEM_GET_LIGHTS_OFFSET UNITYSDK_OFFSET(0x2161C100)
#define UNITYENGINE_PARTICLESYSTEM_GET_TRAILS_OFFSET UNITYSDK_OFFSET(0x2161C120)
#define UNITYENGINE_PARTICLESYSTEM_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x2161C130)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTSIZE3D_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161B500)
#define UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161B530)
#define UNITYENGINE_PARTICLESYSTEM_MOVEPARTICLESYSTEM_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161B740)
#define UNITYENGINE_PARTICLESYSTEM_GETPLAYBACKSTATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161B7A0)
#define UNITYENGINE_PARTICLESYSTEM_SETPLAYBACKSTATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161B7C0)
#define UNITYENGINE_PARTICLESYSTEM_SETTRAILS_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161BA10)
#define UNITYENGINE_PARTICLESYSTEM_MOVETRAILS_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161BA30)
#define UNITYENGINE_PARTICLESYSTEM_EMIT_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161BBA0)
#define UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTERFORPARTICLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161BCB0)
#define UNITYENGINE_PARTICLESYSTEM_GETMANAGEDJOBHANDLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161BEA0)
#define UNITYENGINE_PARTICLESYSTEM_SETMANAGEDJOBHANDLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161BEC0)
#define UNITYENGINE_PARTICLESYSTEM_SCHEDULEMANAGEDJOB_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161BF10)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5224u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_psNewEmissionCb = 0xF600u;
    static constexpr ::std::uint32_t kStatic_psEmissionBeginCb = 0xF608u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2161C150u;
    static constexpr ::std::uintptr_t kRva_Emit = 0x2161A9D0u;
    static constexpr ::std::uintptr_t kRva_Emit_2 = 0x2161AB40u;
    static constexpr ::std::uintptr_t kRva_get_startDelay = 0x2161AB50u;
    static constexpr ::std::uintptr_t kRva_set_startDelay = 0x2161AB90u;
    static constexpr ::std::uintptr_t kRva_get_loop = 0x2161ABC0u;
    static constexpr ::std::uintptr_t kRva_set_loop = 0x2161ABF0u;
    static constexpr ::std::uintptr_t kRva_get_playOnAwake = 0x2161AC20u;
    static constexpr ::std::uintptr_t kRva_set_playOnAwake = 0x2161AC50u;
    static constexpr ::std::uintptr_t kRva_get_duration = 0x2161AC80u;
    static constexpr ::std::uintptr_t kRva_get_playbackSpeed = 0x2161ACB0u;
    static constexpr ::std::uintptr_t kRva_set_playbackSpeed = 0x2161ACE0u;
    static constexpr ::std::uintptr_t kRva_get_enableEmission = 0x2161AD10u;
    static constexpr ::std::uintptr_t kRva_set_enableEmission = 0x2161AD50u;
    static constexpr ::std::uintptr_t kRva_get_emissionRate = 0x2161AD80u;
    static constexpr ::std::uintptr_t kRva_set_emissionRate = 0x2161ADB0u;
    static constexpr ::std::uintptr_t kRva_get_startSpeed = 0x2161AE20u;
    static constexpr ::std::uintptr_t kRva_set_startSpeed = 0x2161AE50u;
    static constexpr ::std::uintptr_t kRva_get_startSize = 0x2161AE80u;
    static constexpr ::std::uintptr_t kRva_set_startSize = 0x2161AEB0u;
    static constexpr ::std::uintptr_t kRva_get_startColor = 0x2161AEE0u;
    static constexpr ::std::uintptr_t kRva_set_startColor = 0x2161AFE0u;
    static constexpr ::std::uintptr_t kRva_get_startRotation = 0x2161B070u;
    static constexpr ::std::uintptr_t kRva_set_startRotation = 0x2161B0A0u;
    static constexpr ::std::uintptr_t kRva_get_startRotation3D = 0x2161B0D0u;
    static constexpr ::std::uintptr_t kRva_set_startRotation3D = 0x2161B170u;
    static constexpr ::std::uintptr_t kRva_get_startLifetime = 0x2161B1F0u;
    static constexpr ::std::uintptr_t kRva_set_startLifetime = 0x2161B220u;
    static constexpr ::std::uintptr_t kRva_get_gravityModifier = 0x2161B250u;
    static constexpr ::std::uintptr_t kRva_set_gravityModifier = 0x2161B280u;
    static constexpr ::std::uintptr_t kRva_get_maxParticles = 0x2161B2B0u;
    static constexpr ::std::uintptr_t kRva_set_maxParticles = 0x2161B2E0u;
    static constexpr ::std::uintptr_t kRva_get_simulationSpace = 0x2161B310u;
    static constexpr ::std::uintptr_t kRva_set_simulationSpace = 0x2161B340u;
    static constexpr ::std::uintptr_t kRva_get_scalingMode = 0x2161B370u;
    static constexpr ::std::uintptr_t kRva_set_scalingMode = 0x2161B3A0u;
    static constexpr ::std::uintptr_t kRva_get_automaticCullingEnabled = 0x2161B3D0u;
    static constexpr ::std::uintptr_t kRva_get_isPlaying = 0x2161B3F0u;
    static constexpr ::std::uintptr_t kRva_get_isEmitting = 0x2161B400u;
    static constexpr ::std::uintptr_t kRva_get_isStopped = 0x2161B410u;
    static constexpr ::std::uintptr_t kRva_get_isPaused = 0x2161B420u;
    static constexpr ::std::uintptr_t kRva_get_particleCount = 0x2161B430u;
    static constexpr ::std::uintptr_t kRva_get_time = 0x2161B440u;
    static constexpr ::std::uintptr_t kRva_set_time = 0x2161B450u;
    static constexpr ::std::uintptr_t kRva_get_randomSeed = 0x2161B460u;
    static constexpr ::std::uintptr_t kRva_set_randomSeed = 0x2161B470u;
    static constexpr ::std::uintptr_t kRva_get_useAutoRandomSeed = 0x2161B480u;
    static constexpr ::std::uintptr_t kRva_set_useAutoRandomSeed = 0x2161B490u;
    static constexpr ::std::uintptr_t kRva_get_proceduralSimulationSupported = 0x2161B3E0u;
    static constexpr ::std::uintptr_t kRva_GetParticleCurrentSize = 0x2161B4A0u;
    static constexpr ::std::uintptr_t kRva_GetParticleCurrentSize3D = 0x2161B4B0u;
    static constexpr ::std::uintptr_t kRva_GetParticleCurrentColor = 0x2161B510u;
    static constexpr ::std::uintptr_t kRva_GetParticleMeshIndex = 0x2161B540u;
    static constexpr ::std::uintptr_t kRva_SetParticles = 0x2161B550u;
    static constexpr ::std::uintptr_t kRva_SetParticles_2 = 0x2161B560u;
    static constexpr ::std::uintptr_t kRva_SetParticles_3 = 0x2161B570u;
    static constexpr ::std::uintptr_t kRva_SetParticlesWithNativeArray = 0x2161B590u;
    static constexpr ::std::uintptr_t kRva_SetParticles_4 = 0x2161B5A0u;
    static constexpr ::std::uintptr_t kRva_SetParticles_5 = 0x2161B5D0u;
    static constexpr ::std::uintptr_t kRva_SetParticles_6 = 0x2161B600u;
    static constexpr ::std::uintptr_t kRva_GetParticles = 0x2161B630u;
    static constexpr ::std::uintptr_t kRva_GetParticles_2 = 0x2161B640u;
    static constexpr ::std::uintptr_t kRva_GetParticles_3 = 0x2161B650u;
    static constexpr ::std::uintptr_t kRva_GetParticlesWithNativeArray = 0x2161B670u;
    static constexpr ::std::uintptr_t kRva_GetParticles_4 = 0x2161B680u;
    static constexpr ::std::uintptr_t kRva_GetParticles_5 = 0x2161B6B0u;
    static constexpr ::std::uintptr_t kRva_GetParticles_6 = 0x2161B6E0u;
    static constexpr ::std::uintptr_t kRva_SetCustomParticleData = 0x2161B710u;
    static constexpr ::std::uintptr_t kRva_GetCustomParticleData = 0x2161B720u;
    static constexpr ::std::uintptr_t kRva_MoveParticleSystem = 0x2161B730u;
    static constexpr ::std::uintptr_t kRva_GetPlaybackState = 0x2161B750u;
    static constexpr ::std::uintptr_t kRva_SetPlaybackState = 0x2161B7B0u;
    static constexpr ::std::uintptr_t kRva_GetComponentMemorySize = 0x2161B7D0u;
    static constexpr ::std::uintptr_t kRva_GetStructMemorySize = 0x2161B7E0u;
    static constexpr ::std::uintptr_t kRva_GetCurveDataMemorySize = 0x2161B7F0u;
    static constexpr ::std::uintptr_t kRva_GetParticleUnitMemorySize = 0x2161B800u;
    static constexpr ::std::uintptr_t kRva_GetParticleCapacity = 0x2161B810u;
    static constexpr ::std::uintptr_t kRva_GetParticleRealCount = 0x2161B820u;
    static constexpr ::std::uintptr_t kRva_GetParticleInitCount = 0x2161B830u;
    static constexpr ::std::uintptr_t kRva_GetTrailDataInternal = 0x2161B840u;
    static constexpr ::std::uintptr_t kRva_GetTrails = 0x2161B850u;
    static constexpr ::std::uintptr_t kRva_SetTrails = 0x2161BA00u;
    static constexpr ::std::uintptr_t kRva_MoveTrails = 0x2161BA20u;
    static constexpr ::std::uintptr_t kRva_Simulate = 0x2161BA40u;
    static constexpr ::std::uintptr_t kRva_Simulate_2 = 0x2161BA50u;
    static constexpr ::std::uintptr_t kRva_Simulate_3 = 0x2161BA70u;
    static constexpr ::std::uintptr_t kRva_Simulate_4 = 0x2161BA90u;
    static constexpr ::std::uintptr_t kRva_Play = 0x2161BAB0u;
    static constexpr ::std::uintptr_t kRva_Play_2 = 0x2161BAC0u;
    static constexpr ::std::uintptr_t kRva_Pause = 0x2161BAD0u;
    static constexpr ::std::uintptr_t kRva_Pause_2 = 0x2161BAE0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x2161BAF0u;
    static constexpr ::std::uintptr_t kRva_Stop_2 = 0x2161BB00u;
    static constexpr ::std::uintptr_t kRva_Stop_3 = 0x2161BB10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x2161BB30u;
    static constexpr ::std::uintptr_t kRva_Clear_2 = 0x2161BB40u;
    static constexpr ::std::uintptr_t kRva_IsAlive = 0x2161BB50u;
    static constexpr ::std::uintptr_t kRva_IsAlive_2 = 0x2161BB60u;
    static constexpr ::std::uintptr_t kRva_Emit_3 = 0x2161BB70u;
    static constexpr ::std::uintptr_t kRva_Emit_Internal = 0x2161BB80u;
    static constexpr ::std::uintptr_t kRva_Emit_4 = 0x2161BB90u;
    static constexpr ::std::uintptr_t kRva_EmitOld_Internal = 0x2161AB30u;
    static constexpr ::std::uintptr_t kRva_DoParticleEmissionBeginEvent_Internal = 0x2161BBB0u;
    static constexpr ::std::uintptr_t kRva_DoNewParticleEmissionEvent_Internal = 0x2161BBF0u;
    static constexpr ::std::uintptr_t kRva_TriggerSubEmitter = 0x2161BC30u;
    static constexpr ::std::uintptr_t kRva_TriggerSubEmitter_2 = 0x2161BC50u;
    static constexpr ::std::uintptr_t kRva_TriggerSubEmitterForParticle = 0x2161BCA0u;
    static constexpr ::std::uintptr_t kRva_TriggerSubEmitter_3 = 0x2161BC40u;
    static constexpr ::std::uintptr_t kRva_ResetPreMappedBufferMemory = 0x2161BCC0u;
    static constexpr ::std::uintptr_t kRva_SetMaximumPreMappedBufferCounts = 0x2161BCD0u;
    static constexpr ::std::uintptr_t kRva_GetPremappedBufferDefaultCount = 0x2161BCE0u;
    static constexpr ::std::uintptr_t kRva_SetPremappedBufferDefaultCount = 0x2161BCF0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPremappedBufferCount = 0x2161BD00u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPremappedBufferSize = 0x2161BD10u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPremappedBufferRequiredSize = 0x2161BD20u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPremappedBufferOccupancy = 0x2161BD30u;
    static constexpr ::std::uintptr_t kRva_InstanceIDToParticleSystem = 0x2161BD40u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateParticleSystemLightsModule = 0x2161BD50u;
    static constexpr ::std::uintptr_t kRva_GetParticleVertexCount = 0x2161BD60u;
    static constexpr ::std::uintptr_t kRva_GetInstancedParticleVertexCount = 0x2161BD70u;
    static constexpr ::std::uintptr_t kRva_GetInstIdToVertexCountMapWithNativeArray = 0x2161BD80u;
    static constexpr ::std::uintptr_t kRva_GetInstIdToVertexCountMapSize = 0x2161BE30u;
    static constexpr ::std::uintptr_t kRva_FillInstIdToVertexCountMapToNativeArray = 0x2161BE40u;
    static constexpr ::std::uintptr_t kRva_GetManagedJobData = 0x2161BE50u;
    static constexpr ::std::uintptr_t kRva_GetManagedJobHandle = 0x2161BE60u;
    static constexpr ::std::uintptr_t kRva_SetManagedJobHandle = 0x2161BEB0u;
    static constexpr ::std::uintptr_t kRva_ScheduleManagedJob = 0x2161BED0u;
    static constexpr ::std::uintptr_t kRva_CopyManagedJobData = 0x2161BF20u;
    static constexpr ::std::uintptr_t kRva_Internal_Draw = 0x2161BF30u;
    static constexpr ::std::uintptr_t kRva_Draw = 0x2161BF40u;
    static constexpr ::std::uintptr_t kRva_get_main = 0x2161AB70u;
    static constexpr ::std::uintptr_t kRva_get_emission = 0x2161AD30u;
    static constexpr ::std::uintptr_t kRva_get_shape = 0x2161BF70u;
    static constexpr ::std::uintptr_t kRva_get_velocityOverLifetime = 0x2161BF80u;
    static constexpr ::std::uintptr_t kRva_get_limitVelocityOverLifetime = 0x2161BF90u;
    static constexpr ::std::uintptr_t kRva_get_inheritVelocity = 0x2161BFB0u;
    static constexpr ::std::uintptr_t kRva_get_forceOverLifetime = 0x2161BFD0u;
    static constexpr ::std::uintptr_t kRva_get_colorOverLifetime = 0x2161BFF0u;
    static constexpr ::std::uintptr_t kRva_get_colorBySpeed = 0x2161C010u;
    static constexpr ::std::uintptr_t kRva_get_sizeOverLifetime = 0x2161C030u;
    static constexpr ::std::uintptr_t kRva_get_sizeBySpeed = 0x2161C040u;
    static constexpr ::std::uintptr_t kRva_get_rotationOverLifetime = 0x2161C050u;
    static constexpr ::std::uintptr_t kRva_get_rotationBySpeed = 0x2161C060u;
    static constexpr ::std::uintptr_t kRva_get_externalForces = 0x2161C070u;
    static constexpr ::std::uintptr_t kRva_get_noise = 0x2161C090u;
    static constexpr ::std::uintptr_t kRva_get_collision = 0x2161C0B0u;
    static constexpr ::std::uintptr_t kRva_get_trigger = 0x2161C0D0u;
    static constexpr ::std::uintptr_t kRva_get_subEmitters = 0x2161C0E0u;
    static constexpr ::std::uintptr_t kRva_get_textureSheetAnimation = 0x2161C0F0u;
    static constexpr ::std::uintptr_t kRva_get_lights = 0x2161C100u;
    static constexpr ::std::uintptr_t kRva_get_trails = 0x2161C120u;
    static constexpr ::std::uintptr_t kRva_get_customData = 0x2161C130u;
    static constexpr ::std::uintptr_t kRva_GetParticleCurrentSize3D_Injected = 0x2161B500u;
    static constexpr ::std::uintptr_t kRva_GetParticleCurrentColor_Injected = 0x2161B530u;
    static constexpr ::std::uintptr_t kRva_MoveParticleSystem_Injected = 0x2161B740u;
    static constexpr ::std::uintptr_t kRva_GetPlaybackState_Injected = 0x2161B7A0u;
    static constexpr ::std::uintptr_t kRva_SetPlaybackState_Injected = 0x2161B7C0u;
    static constexpr ::std::uintptr_t kRva_SetTrails_Injected = 0x2161BA10u;
    static constexpr ::std::uintptr_t kRva_MoveTrails_Injected = 0x2161BA30u;
    static constexpr ::std::uintptr_t kRva_Emit_Injected = 0x2161BBA0u;
    static constexpr ::std::uintptr_t kRva_TriggerSubEmitterForParticle_Injected = 0x2161BCB0u;
    static constexpr ::std::uintptr_t kRva_GetManagedJobHandle_Injected = 0x2161BEA0u;
    static constexpr ::std::uintptr_t kRva_SetManagedJobHandle_Injected = 0x2161BEC0u;
    static constexpr ::std::uintptr_t kRva_ScheduleManagedJob_Injected = 0x2161BF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem_TypeDefinitionIndex = 5224u;
#pragma pack(push, 1)
class ParticleSystem : public ::UnityEngine::Component {
public:
    using MainModule = ::UnityEngine::ParticleSystem__MainModule;
    using EmissionModule = ::UnityEngine::ParticleSystem__EmissionModule;
    using ShapeModule = ::UnityEngine::ParticleSystem__ShapeModule;
    using SubEmittersModule = ::UnityEngine::ParticleSystem__SubEmittersModule;
    using TextureSheetAnimationModule = ::UnityEngine::ParticleSystem__TextureSheetAnimationModule;
    using Particle = ::UnityEngine::ParticleSystem__Particle;
    using Burst = ::UnityEngine::ParticleSystem__Burst;
    using MinMaxCurve = ::UnityEngine::ParticleSystem__MinMaxCurve;
    using MinMaxGradient = ::UnityEngine::ParticleSystem__MinMaxGradient;
    using EmitParams = ::UnityEngine::ParticleSystem__EmitParams;
    using PlaybackState = ::UnityEngine::ParticleSystem__PlaybackState;
    using Trails = ::UnityEngine::ParticleSystem__Trails;
    using OnParticleEmissionBeginEvent = ::UnityEngine::ParticleSystem__OnParticleEmissionBeginEvent;
    using OnNewParticleEmissionEvent = ::UnityEngine::ParticleSystem__OnNewParticleEmissionEvent;
    using VelocityOverLifetimeModule = ::UnityEngine::ParticleSystem__VelocityOverLifetimeModule;
    using LimitVelocityOverLifetimeModule = ::UnityEngine::ParticleSystem__LimitVelocityOverLifetimeModule;
    using InheritVelocityModule = ::UnityEngine::ParticleSystem__InheritVelocityModule;
    using ForceOverLifetimeModule = ::UnityEngine::ParticleSystem__ForceOverLifetimeModule;
    using ColorOverLifetimeModule = ::UnityEngine::ParticleSystem__ColorOverLifetimeModule;
    using ColorBySpeedModule = ::UnityEngine::ParticleSystem__ColorBySpeedModule;
    using SizeOverLifetimeModule = ::UnityEngine::ParticleSystem__SizeOverLifetimeModule;
    using SizeBySpeedModule = ::UnityEngine::ParticleSystem__SizeBySpeedModule;
    using RotationOverLifetimeModule = ::UnityEngine::ParticleSystem__RotationOverLifetimeModule;
    using RotationBySpeedModule = ::UnityEngine::ParticleSystem__RotationBySpeedModule;
    using ExternalForcesModule = ::UnityEngine::ParticleSystem__ExternalForcesModule;
    using NoiseModule = ::UnityEngine::ParticleSystem__NoiseModule;
    using CollisionModule = ::UnityEngine::ParticleSystem__CollisionModule;
    using TriggerModule = ::UnityEngine::ParticleSystem__TriggerModule;
    using LightsModule = ::UnityEngine::ParticleSystem__LightsModule;
    using TrailModule = ::UnityEngine::ParticleSystem__TrailModule;
    using CustomDataModule = ::UnityEngine::ParticleSystem__CustomDataModule;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ParticleSystem__OnNewParticleEmissionEvent** StaticGet_psNewEmissionCb() noexcept {
        return reinterpret_cast<::UnityEngine::ParticleSystem__OnNewParticleEmissionEvent**>(::Il2CppClass::GetStaticFieldFromIndex(ParticleSystem_TypeDefinitionIndex, 0xF600u));
    }
    [[nodiscard]] static ::UnityEngine::ParticleSystem__OnParticleEmissionBeginEvent** StaticGet_psEmissionBeginCb() noexcept {
        return reinterpret_cast<::UnityEngine::ParticleSystem__OnParticleEmissionBeginEvent**>(::Il2CppClass::GetStaticFieldFromIndex(ParticleSystem_TypeDefinitionIndex, 0xF608u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2161C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Emit = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_Emit { static constexpr ::std::uintptr_t rva = 0x2161A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit; };
    ::System::Void Emit(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::Color32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Emit_2 = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Particle, const ::MethodInfo*);
    struct Hook_Emit_2 { static constexpr ::std::uintptr_t rva = 0x2161AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_2; };
    ::System::Void Emit_2(::UnityEngine::ParticleSystem__Particle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Particle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMIT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startDelay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startDelay { static constexpr ::std::uintptr_t rva = 0x2161AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startDelay"; using Fn = Fn_get_startDelay; };
    ::System::Single get_startDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_STARTDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_STARTDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startDelay = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_startDelay { static constexpr ::std::uintptr_t rva = 0x2161AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startDelay"; using Fn = Fn_set_startDelay; };
    ::System::Void set_startDelay(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_STARTDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_STARTDELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_loop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_loop { static constexpr ::std::uintptr_t rva = 0x2161ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_loop"; using Fn = Fn_get_loop; };
    ::System::Boolean get_loop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_LOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_LOOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_loop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_loop { static constexpr ::std::uintptr_t rva = 0x2161ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_loop"; using Fn = Fn_set_loop; };
    ::System::Void set_loop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_LOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_LOOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_playOnAwake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_playOnAwake { static constexpr ::std::uintptr_t rva = 0x2161AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playOnAwake"; using Fn = Fn_get_playOnAwake; };
    ::System::Boolean get_playOnAwake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_PLAYONAWAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_PLAYONAWAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_playOnAwake = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_playOnAwake { static constexpr ::std::uintptr_t rva = 0x2161AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_playOnAwake"; using Fn = Fn_set_playOnAwake; };
    ::System::Void set_playOnAwake(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_PLAYONAWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_PLAYONAWAKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0x2161AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Single get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_playbackSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_playbackSpeed { static constexpr ::std::uintptr_t rva = 0x2161ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playbackSpeed"; using Fn = Fn_get_playbackSpeed; };
    ::System::Single get_playbackSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_PLAYBACKSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_PLAYBACKSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_playbackSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_playbackSpeed { static constexpr ::std::uintptr_t rva = 0x2161ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_playbackSpeed"; using Fn = Fn_set_playbackSpeed; };
    ::System::Void set_playbackSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_PLAYBACKSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_PLAYBACKSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableEmission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableEmission { static constexpr ::std::uintptr_t rva = 0x2161AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableEmission"; using Fn = Fn_get_enableEmission; };
    ::System::Boolean get_enableEmission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_ENABLEEMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_ENABLEEMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableEmission = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableEmission { static constexpr ::std::uintptr_t rva = 0x2161AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableEmission"; using Fn = Fn_set_enableEmission; };
    ::System::Void set_enableEmission(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_ENABLEEMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_ENABLEEMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_emissionRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_emissionRate { static constexpr ::std::uintptr_t rva = 0x2161AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_emissionRate"; using Fn = Fn_get_emissionRate; };
    ::System::Single get_emissionRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_EMISSIONRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_EMISSIONRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_emissionRate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_emissionRate { static constexpr ::std::uintptr_t rva = 0x2161ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_emissionRate"; using Fn = Fn_set_emissionRate; };
    ::System::Void set_emissionRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_EMISSIONRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_EMISSIONRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startSpeed { static constexpr ::std::uintptr_t rva = 0x2161AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startSpeed"; using Fn = Fn_get_startSpeed; };
    ::System::Single get_startSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_STARTSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_STARTSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_startSpeed { static constexpr ::std::uintptr_t rva = 0x2161AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startSpeed"; using Fn = Fn_set_startSpeed; };
    ::System::Void set_startSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_STARTSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_STARTSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startSize { static constexpr ::std::uintptr_t rva = 0x2161AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startSize"; using Fn = Fn_get_startSize; };
    ::System::Single get_startSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_STARTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_STARTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_startSize { static constexpr ::std::uintptr_t rva = 0x2161AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startSize"; using Fn = Fn_set_startSize; };
    ::System::Void set_startSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_STARTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_STARTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_startColor { static constexpr ::std::uintptr_t rva = 0x2161AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startColor"; using Fn = Fn_get_startColor; };
    ::UnityEngine::Color get_startColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_STARTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_STARTCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_startColor { static constexpr ::std::uintptr_t rva = 0x2161AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startColor"; using Fn = Fn_set_startColor; };
    ::System::Void set_startColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_STARTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_STARTCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startRotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startRotation { static constexpr ::std::uintptr_t rva = 0x2161B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startRotation"; using Fn = Fn_get_startRotation; };
    ::System::Single get_startRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_STARTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_STARTROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startRotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_startRotation { static constexpr ::std::uintptr_t rva = 0x2161B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startRotation"; using Fn = Fn_set_startRotation; };
    ::System::Void set_startRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_STARTROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_STARTROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startRotation3D = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_startRotation3D { static constexpr ::std::uintptr_t rva = 0x2161B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startRotation3D"; using Fn = Fn_get_startRotation3D; };
    ::UnityEngine::Vector3 get_startRotation3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_STARTROTATION3D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_STARTROTATION3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startRotation3D = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_startRotation3D { static constexpr ::std::uintptr_t rva = 0x2161B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startRotation3D"; using Fn = Fn_set_startRotation3D; };
    ::System::Void set_startRotation3D(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_STARTROTATION3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_STARTROTATION3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startLifetime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startLifetime { static constexpr ::std::uintptr_t rva = 0x2161B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startLifetime"; using Fn = Fn_get_startLifetime; };
    ::System::Single get_startLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_STARTLIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_STARTLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startLifetime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_startLifetime { static constexpr ::std::uintptr_t rva = 0x2161B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startLifetime"; using Fn = Fn_set_startLifetime; };
    ::System::Void set_startLifetime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_STARTLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_STARTLIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gravityModifier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_gravityModifier { static constexpr ::std::uintptr_t rva = 0x2161B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gravityModifier"; using Fn = Fn_get_gravityModifier; };
    ::System::Single get_gravityModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_GRAVITYMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_GRAVITYMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gravityModifier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_gravityModifier { static constexpr ::std::uintptr_t rva = 0x2161B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gravityModifier"; using Fn = Fn_set_gravityModifier; };
    ::System::Void set_gravityModifier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_GRAVITYMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_GRAVITYMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxParticles = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxParticles { static constexpr ::std::uintptr_t rva = 0x2161B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxParticles"; using Fn = Fn_get_maxParticles; };
    ::System::Int32 get_maxParticles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_MAXPARTICLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_MAXPARTICLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxParticles = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_maxParticles { static constexpr ::std::uintptr_t rva = 0x2161B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxParticles"; using Fn = Fn_set_maxParticles; };
    ::System::Void set_maxParticles(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_MAXPARTICLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_MAXPARTICLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_simulationSpace = ::UnityEngine::ParticleSystemSimulationSpace (*)(void*, const ::MethodInfo*);
    struct Hook_get_simulationSpace { static constexpr ::std::uintptr_t rva = 0x2161B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_simulationSpace"; using Fn = Fn_get_simulationSpace; };
    ::UnityEngine::ParticleSystemSimulationSpace get_simulationSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_SIMULATIONSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemSimulationSpace (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_SIMULATIONSPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_simulationSpace = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemSimulationSpace, const ::MethodInfo*);
    struct Hook_set_simulationSpace { static constexpr ::std::uintptr_t rva = 0x2161B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_simulationSpace"; using Fn = Fn_set_simulationSpace; };
    ::System::Void set_simulationSpace(::UnityEngine::ParticleSystemSimulationSpace a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_SIMULATIONSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemSimulationSpace, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_SIMULATIONSPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_scalingMode = ::UnityEngine::ParticleSystemScalingMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_scalingMode { static constexpr ::std::uintptr_t rva = 0x2161B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scalingMode"; using Fn = Fn_get_scalingMode; };
    ::UnityEngine::ParticleSystemScalingMode get_scalingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_SCALINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemScalingMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_SCALINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scalingMode = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemScalingMode, const ::MethodInfo*);
    struct Hook_set_scalingMode { static constexpr ::std::uintptr_t rva = 0x2161B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scalingMode"; using Fn = Fn_set_scalingMode; };
    ::System::Void set_scalingMode(::UnityEngine::ParticleSystemScalingMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_SCALINGMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemScalingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_SCALINGMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_automaticCullingEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_automaticCullingEnabled { static constexpr ::std::uintptr_t rva = 0x2161B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_automaticCullingEnabled"; using Fn = Fn_get_automaticCullingEnabled; };
    ::System::Boolean get_automaticCullingEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_AUTOMATICCULLINGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_AUTOMATICCULLINGENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isPlaying { static constexpr ::std::uintptr_t rva = 0x2161B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isPlaying"; using Fn = Fn_get_isPlaying; };
    ::System::Boolean get_isPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_ISPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_ISPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isEmitting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isEmitting { static constexpr ::std::uintptr_t rva = 0x2161B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isEmitting"; using Fn = Fn_get_isEmitting; };
    ::System::Boolean get_isEmitting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_ISEMITTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_ISEMITTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isStopped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isStopped { static constexpr ::std::uintptr_t rva = 0x2161B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isStopped"; using Fn = Fn_get_isStopped; };
    ::System::Boolean get_isStopped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_ISSTOPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_ISSTOPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isPaused { static constexpr ::std::uintptr_t rva = 0x2161B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isPaused"; using Fn = Fn_get_isPaused; };
    ::System::Boolean get_isPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_particleCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_particleCount { static constexpr ::std::uintptr_t rva = 0x2161B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_particleCount"; using Fn = Fn_get_particleCount; };
    ::System::Int32 get_particleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_PARTICLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_PARTICLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_time = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_time { static constexpr ::std::uintptr_t rva = 0x2161B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_time"; using Fn = Fn_get_time; };
    ::System::Single get_time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_time = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_time { static constexpr ::std::uintptr_t rva = 0x2161B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_time"; using Fn = Fn_set_time; };
    ::System::Void set_time(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_TIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_TIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_randomSeed = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_randomSeed { static constexpr ::std::uintptr_t rva = 0x2161B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_randomSeed"; using Fn = Fn_get_randomSeed; };
    ::System::UInt32 get_randomSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_RANDOMSEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_RANDOMSEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_randomSeed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_randomSeed { static constexpr ::std::uintptr_t rva = 0x2161B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_randomSeed"; using Fn = Fn_set_randomSeed; };
    ::System::Void set_randomSeed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_RANDOMSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_RANDOMSEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useAutoRandomSeed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useAutoRandomSeed { static constexpr ::std::uintptr_t rva = 0x2161B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useAutoRandomSeed"; using Fn = Fn_get_useAutoRandomSeed; };
    ::System::Boolean get_useAutoRandomSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_USEAUTORANDOMSEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_USEAUTORANDOMSEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useAutoRandomSeed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useAutoRandomSeed { static constexpr ::std::uintptr_t rva = 0x2161B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useAutoRandomSeed"; using Fn = Fn_set_useAutoRandomSeed; };
    ::System::Void set_useAutoRandomSeed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SET_USEAUTORANDOMSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SET_USEAUTORANDOMSEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_proceduralSimulationSupported = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_proceduralSimulationSupported { static constexpr ::std::uintptr_t rva = 0x2161B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_proceduralSimulationSupported"; using Fn = Fn_get_proceduralSimulationSupported; };
    ::System::Boolean get_proceduralSimulationSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_PROCEDURALSIMULATIONSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_PROCEDURALSIMULATIONSUPPORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParticleCurrentSize = ::System::Single (*)(void*, ::UnityEngine::ParticleSystem__Particle*, const ::MethodInfo*);
    struct Hook_GetParticleCurrentSize { static constexpr ::std::uintptr_t rva = 0x2161B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleCurrentSize"; using Fn = Fn_GetParticleCurrentSize; };
    ::System::Single GetParticleCurrentSize(::UnityEngine::ParticleSystem__Particle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::ParticleSystem__Particle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParticleCurrentSize3D = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::ParticleSystem__Particle*, const ::MethodInfo*);
    struct Hook_GetParticleCurrentSize3D { static constexpr ::std::uintptr_t rva = 0x2161B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleCurrentSize3D"; using Fn = Fn_GetParticleCurrentSize3D; };
    ::UnityEngine::Vector3 GetParticleCurrentSize3D(::UnityEngine::ParticleSystem__Particle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTSIZE3D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::ParticleSystem__Particle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTSIZE3D_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParticleCurrentColor = ::UnityEngine::Color32 (*)(void*, ::UnityEngine::ParticleSystem__Particle*, const ::MethodInfo*);
    struct Hook_GetParticleCurrentColor { static constexpr ::std::uintptr_t rva = 0x2161B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleCurrentColor"; using Fn = Fn_GetParticleCurrentColor; };
    ::UnityEngine::Color32 GetParticleCurrentColor(::UnityEngine::ParticleSystem__Particle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(void*, ::UnityEngine::ParticleSystem__Particle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTCOLOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParticleMeshIndex = ::System::Int32 (*)(void*, ::UnityEngine::ParticleSystem__Particle*, const ::MethodInfo*);
    struct Hook_GetParticleMeshIndex { static constexpr ::std::uintptr_t rva = 0x2161B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleMeshIndex"; using Fn = Fn_GetParticleMeshIndex; };
    ::System::Int32 GetParticleMeshIndex(::UnityEngine::ParticleSystem__Particle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLEMESHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ParticleSystem__Particle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLEMESHINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetParticles = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetParticles { static constexpr ::std::uintptr_t rva = 0x2161B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticles"; using Fn = Fn_SetParticles; };
    ::System::Void SetParticles(::Il2CppArray<::UnityEngine::ParticleSystem__Particle>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetParticles_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetParticles_2 { static constexpr ::std::uintptr_t rva = 0x2161B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticles"; using Fn = Fn_SetParticles_2; };
    ::System::Void SetParticles_2(::Il2CppArray<::UnityEngine::ParticleSystem__Particle>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetParticles_3 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>*, const ::MethodInfo*);
    struct Hook_SetParticles_3 { static constexpr ::std::uintptr_t rva = 0x2161B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticles"; using Fn = Fn_SetParticles_3; };
    ::System::Void SetParticles_3(::Il2CppArray<::UnityEngine::ParticleSystem__Particle>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetParticlesWithNativeArray = ::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetParticlesWithNativeArray { static constexpr ::std::uintptr_t rva = 0x2161B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticlesWithNativeArray"; using Fn = Fn_SetParticlesWithNativeArray; };
    ::System::Void SetParticlesWithNativeArray(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETPARTICLESWITHNATIVEARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETPARTICLESWITHNATIVEARRAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetParticles_4 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetParticles_4 { static constexpr ::std::uintptr_t rva = 0x2161B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticles"; using Fn = Fn_SetParticles_4; };
    ::System::Void SetParticles_4(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetParticles_5 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetParticles_5 { static constexpr ::std::uintptr_t rva = 0x2161B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticles"; using Fn = Fn_SetParticles_5; };
    ::System::Void SetParticles_5(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetParticles_6 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetParticles_6 { static constexpr ::std::uintptr_t rva = 0x2161B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticles"; using Fn = Fn_SetParticles_6; };
    ::System::Void SetParticles_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETPARTICLES_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParticles = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParticles { static constexpr ::std::uintptr_t rva = 0x2161B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticles"; using Fn = Fn_GetParticles; };
    ::System::Int32 GetParticles(::Il2CppArray<::UnityEngine::ParticleSystem__Particle>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetParticles_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParticles_2 { static constexpr ::std::uintptr_t rva = 0x2161B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticles"; using Fn = Fn_GetParticles_2; };
    ::System::Int32 GetParticles_2(::Il2CppArray<::UnityEngine::ParticleSystem__Particle>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetParticles_3 = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>*, const ::MethodInfo*);
    struct Hook_GetParticles_3 { static constexpr ::std::uintptr_t rva = 0x2161B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticles"; using Fn = Fn_GetParticles_3; };
    ::System::Int32 GetParticles_3(::Il2CppArray<::UnityEngine::ParticleSystem__Particle>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParticlesWithNativeArray = ::System::Int32 (*)(void*, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParticlesWithNativeArray { static constexpr ::std::uintptr_t rva = 0x2161B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticlesWithNativeArray"; using Fn = Fn_GetParticlesWithNativeArray; };
    ::System::Int32 GetParticlesWithNativeArray(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLESWITHNATIVEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLESWITHNATIVEARRAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetParticles_4 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParticles_4 { static constexpr ::std::uintptr_t rva = 0x2161B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticles"; using Fn = Fn_GetParticles_4; };
    ::System::Int32 GetParticles_4(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetParticles_5 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParticles_5 { static constexpr ::std::uintptr_t rva = 0x2161B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticles"; using Fn = Fn_GetParticles_5; };
    ::System::Int32 GetParticles_5(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetParticles_6 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetParticles_6 { static constexpr ::std::uintptr_t rva = 0x2161B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticles"; using Fn = Fn_GetParticles_6; };
    ::System::Int32 GetParticles_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLES_OFFSET_6);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCustomParticleData = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, ::UnityEngine::ParticleSystemCustomData, const ::MethodInfo*);
    struct Hook_SetCustomParticleData { static constexpr ::std::uintptr_t rva = 0x2161B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomParticleData"; using Fn = Fn_SetCustomParticleData; };
    ::System::Void SetCustomParticleData(::Il2CppList<::UnityEngine::Vector4>* a1, ::UnityEngine::ParticleSystemCustomData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETCUSTOMPARTICLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, ::UnityEngine::ParticleSystemCustomData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETCUSTOMPARTICLEDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCustomParticleData = ::System::Int32 (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, ::UnityEngine::ParticleSystemCustomData, const ::MethodInfo*);
    struct Hook_GetCustomParticleData { static constexpr ::std::uintptr_t rva = 0x2161B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomParticleData"; using Fn = Fn_GetCustomParticleData; };
    ::System::Int32 GetCustomParticleData(::Il2CppList<::UnityEngine::Vector4>* a1, ::UnityEngine::ParticleSystemCustomData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETCUSTOMPARTICLEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, ::UnityEngine::ParticleSystemCustomData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETCUSTOMPARTICLEDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MoveParticleSystem = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MoveParticleSystem { static constexpr ::std::uintptr_t rva = 0x2161B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveParticleSystem"; using Fn = Fn_MoveParticleSystem; };
    ::System::Void MoveParticleSystem(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MOVEPARTICLESYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MOVEPARTICLESYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlaybackState = ::UnityEngine::ParticleSystem__PlaybackState (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlaybackState { static constexpr ::std::uintptr_t rva = 0x2161B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlaybackState"; using Fn = Fn_GetPlaybackState; };
    ::UnityEngine::ParticleSystem__PlaybackState GetPlaybackState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPLAYBACKSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__PlaybackState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPLAYBACKSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPlaybackState = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__PlaybackState, const ::MethodInfo*);
    struct Hook_SetPlaybackState { static constexpr ::std::uintptr_t rva = 0x2161B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlaybackState"; using Fn = Fn_SetPlaybackState; };
    ::System::Void SetPlaybackState(::UnityEngine::ParticleSystem__PlaybackState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETPLAYBACKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__PlaybackState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETPLAYBACKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponentMemorySize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetComponentMemorySize { static constexpr ::std::uintptr_t rva = 0x2161B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentMemorySize"; using Fn = Fn_GetComponentMemorySize; };
    ::System::Int64 GetComponentMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETCOMPONENTMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETCOMPONENTMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStructMemorySize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStructMemorySize { static constexpr ::std::uintptr_t rva = 0x2161B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStructMemorySize"; using Fn = Fn_GetStructMemorySize; };
    ::System::Int64 GetStructMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETSTRUCTMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETSTRUCTMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurveDataMemorySize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurveDataMemorySize { static constexpr ::std::uintptr_t rva = 0x2161B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurveDataMemorySize"; using Fn = Fn_GetCurveDataMemorySize; };
    ::System::Int64 GetCurveDataMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETCURVEDATAMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETCURVEDATAMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParticleUnitMemorySize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetParticleUnitMemorySize { static constexpr ::std::uintptr_t rva = 0x2161B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleUnitMemorySize"; using Fn = Fn_GetParticleUnitMemorySize; };
    ::System::Int64 GetParticleUnitMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLEUNITMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLEUNITMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParticleCapacity = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetParticleCapacity { static constexpr ::std::uintptr_t rva = 0x2161B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleCapacity"; using Fn = Fn_GetParticleCapacity; };
    ::System::Int64 GetParticleCapacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLECAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLECAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParticleRealCount = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetParticleRealCount { static constexpr ::std::uintptr_t rva = 0x2161B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleRealCount"; using Fn = Fn_GetParticleRealCount; };
    ::System::Int64 GetParticleRealCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLEREALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLEREALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParticleInitCount = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetParticleInitCount { static constexpr ::std::uintptr_t rva = 0x2161B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleInitCount"; using Fn = Fn_GetParticleInitCount; };
    ::System::Int64 GetParticleInitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLEINITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLEINITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrailDataInternal = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Trails*, const ::MethodInfo*);
    struct Hook_GetTrailDataInternal { static constexpr ::std::uintptr_t rva = 0x2161B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrailDataInternal"; using Fn = Fn_GetTrailDataInternal; };
    ::System::Void GetTrailDataInternal(::UnityEngine::ParticleSystem__Trails* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETTRAILDATAINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Trails*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETTRAILDATAINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrails = ::UnityEngine::ParticleSystem__Trails (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrails { static constexpr ::std::uintptr_t rva = 0x2161B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrails"; using Fn = Fn_GetTrails; };
    ::UnityEngine::ParticleSystem__Trails GetTrails(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETTRAILS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__Trails (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETTRAILS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTrails = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Trails, const ::MethodInfo*);
    struct Hook_SetTrails { static constexpr ::std::uintptr_t rva = 0x2161BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrails"; using Fn = Fn_SetTrails; };
    ::System::Void SetTrails(::UnityEngine::ParticleSystem__Trails a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETTRAILS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Trails, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETTRAILS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveTrails = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MoveTrails { static constexpr ::std::uintptr_t rva = 0x2161BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTrails"; using Fn = Fn_MoveTrails; };
    ::System::Void MoveTrails(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MOVETRAILS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MOVETRAILS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Simulate = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Simulate { static constexpr ::std::uintptr_t rva = 0x2161BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Simulate"; using Fn = Fn_Simulate; };
    ::System::Void Simulate(::System::Single a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SIMULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SIMULATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Simulate_2 = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Simulate_2 { static constexpr ::std::uintptr_t rva = 0x2161BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Simulate"; using Fn = Fn_Simulate_2; };
    ::System::Void Simulate_2(::System::Single a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SIMULATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SIMULATE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Simulate_3 = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Simulate_3 { static constexpr ::std::uintptr_t rva = 0x2161BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Simulate"; using Fn = Fn_Simulate_3; };
    ::System::Void Simulate_3(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SIMULATE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SIMULATE_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Simulate_4 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Simulate_4 { static constexpr ::std::uintptr_t rva = 0x2161BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Simulate"; using Fn = Fn_Simulate_4; };
    ::System::Void Simulate_4(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SIMULATE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SIMULATE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x2161BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play_2 { static constexpr ::std::uintptr_t rva = 0x2161BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_2; };
    ::System::Void Play_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PLAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PLAY_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0x2161BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pause_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause_2 { static constexpr ::std::uintptr_t rva = 0x2161BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause_2; };
    ::System::Void Pause_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_PAUSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_PAUSE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::ParticleSystemStopBehavior, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x2161BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(::System::Boolean a1, ::UnityEngine::ParticleSystemStopBehavior a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::ParticleSystemStopBehavior, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_STOP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Stop_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Stop_2 { static constexpr ::std::uintptr_t rva = 0x2161BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop_2; };
    ::System::Void Stop_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_STOP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_STOP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop_3 { static constexpr ::std::uintptr_t rva = 0x2161BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop_3; };
    ::System::Void Stop_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_STOP_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_STOP_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x2161BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CLEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear_2 { static constexpr ::std::uintptr_t rva = 0x2161BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear_2; };
    ::System::Void Clear_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_CLEAR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_CLEAR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAlive = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsAlive { static constexpr ::std::uintptr_t rva = 0x2161BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAlive"; using Fn = Fn_IsAlive; };
    ::System::Boolean IsAlive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ISALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ISALIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAlive_2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAlive_2 { static constexpr ::std::uintptr_t rva = 0x2161BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAlive"; using Fn = Fn_IsAlive_2; };
    ::System::Boolean IsAlive_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ISALIVE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ISALIVE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Emit_3 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Emit_3 { static constexpr ::std::uintptr_t rva = 0x2161BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_3; };
    ::System::Void Emit_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMIT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMIT_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Emit_Internal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Emit_Internal { static constexpr ::std::uintptr_t rva = 0x2161BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Emit_Internal"; using Fn = Fn_Emit_Internal; };
    ::System::Void Emit_Internal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMIT_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMIT_INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Emit_4 = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__EmitParams, ::System::Int32, const ::MethodInfo*);
    struct Hook_Emit_4 { static constexpr ::std::uintptr_t rva = 0x2161BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_4; };
    ::System::Void Emit_4(::UnityEngine::ParticleSystem__EmitParams a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMIT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__EmitParams, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMIT_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitOld_Internal = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Particle*, const ::MethodInfo*);
    struct Hook_EmitOld_Internal { static constexpr ::std::uintptr_t rva = 0x2161AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitOld_Internal"; using Fn = Fn_EmitOld_Internal; };
    ::System::Void EmitOld_Internal(::UnityEngine::ParticleSystem__Particle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMITOLD_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Particle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMITOLD_INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoParticleEmissionBeginEvent_Internal = ::System::Void (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_DoParticleEmissionBeginEvent_Internal { static constexpr ::std::uintptr_t rva = 0x2161BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoParticleEmissionBeginEvent_Internal"; using Fn = Fn_DoParticleEmissionBeginEvent_Internal; };
    static ::System::Void DoParticleEmissionBeginEvent_Internal(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_DOPARTICLEEMISSIONBEGINEVENT_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_DOPARTICLEEMISSIONBEGINEVENT_INTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoNewParticleEmissionEvent_Internal = ::System::Void (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_DoNewParticleEmissionEvent_Internal { static constexpr ::std::uintptr_t rva = 0x2161BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoNewParticleEmissionEvent_Internal"; using Fn = Fn_DoNewParticleEmissionEvent_Internal; };
    static ::System::Void DoNewParticleEmissionEvent_Internal(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_DONEWPARTICLEEMISSIONEVENT_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_DONEWPARTICLEEMISSIONEVENT_INTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TriggerSubEmitter = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TriggerSubEmitter { static constexpr ::std::uintptr_t rva = 0x2161BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerSubEmitter"; using Fn = Fn_TriggerSubEmitter; };
    ::System::Void TriggerSubEmitter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerSubEmitter_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ParticleSystem__Particle*, const ::MethodInfo*);
    struct Hook_TriggerSubEmitter_2 { static constexpr ::std::uintptr_t rva = 0x2161BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerSubEmitter"; using Fn = Fn_TriggerSubEmitter_2; };
    ::System::Void TriggerSubEmitter_2(::System::Int32 a1, ::UnityEngine::ParticleSystem__Particle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ParticleSystem__Particle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTER_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerSubEmitterForParticle = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ParticleSystem__Particle, const ::MethodInfo*);
    struct Hook_TriggerSubEmitterForParticle { static constexpr ::std::uintptr_t rva = 0x2161BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerSubEmitterForParticle"; using Fn = Fn_TriggerSubEmitterForParticle; };
    ::System::Void TriggerSubEmitterForParticle(::System::Int32 a1, ::UnityEngine::ParticleSystem__Particle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTERFORPARTICLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ParticleSystem__Particle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTERFORPARTICLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerSubEmitter_3 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::ParticleSystem__Particle>*, const ::MethodInfo*);
    struct Hook_TriggerSubEmitter_3 { static constexpr ::std::uintptr_t rva = 0x2161BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerSubEmitter"; using Fn = Fn_TriggerSubEmitter_3; };
    ::System::Void TriggerSubEmitter_3(::System::Int32 a1, ::Il2CppList<::UnityEngine::ParticleSystem__Particle>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTER_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::ParticleSystem__Particle>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTER_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetPreMappedBufferMemory = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetPreMappedBufferMemory { static constexpr ::std::uintptr_t rva = 0x2161BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPreMappedBufferMemory"; using Fn = Fn_ResetPreMappedBufferMemory; };
    static ::System::Void ResetPreMappedBufferMemory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_RESETPREMAPPEDBUFFERMEMORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_RESETPREMAPPEDBUFFERMEMORY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetMaximumPreMappedBufferCounts = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMaximumPreMappedBufferCounts { static constexpr ::std::uintptr_t rva = 0x2161BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaximumPreMappedBufferCounts"; using Fn = Fn_SetMaximumPreMappedBufferCounts; };
    static ::System::Void SetMaximumPreMappedBufferCounts(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETMAXIMUMPREMAPPEDBUFFERCOUNTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETMAXIMUMPREMAPPEDBUFFERCOUNTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPremappedBufferDefaultCount = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetPremappedBufferDefaultCount { static constexpr ::std::uintptr_t rva = 0x2161BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPremappedBufferDefaultCount"; using Fn = Fn_GetPremappedBufferDefaultCount; };
    static ::System::Int32 GetPremappedBufferDefaultCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPREMAPPEDBUFFERDEFAULTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPREMAPPEDBUFFERDEFAULTCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetPremappedBufferDefaultCount = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPremappedBufferDefaultCount { static constexpr ::std::uintptr_t rva = 0x2161BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPremappedBufferDefaultCount"; using Fn = Fn_SetPremappedBufferDefaultCount; };
    static ::System::Void SetPremappedBufferDefaultCount(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETPREMAPPEDBUFFERDEFAULTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETPREMAPPEDBUFFERDEFAULTCOUNT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentPremappedBufferCount = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurrentPremappedBufferCount { static constexpr ::std::uintptr_t rva = 0x2161BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPremappedBufferCount"; using Fn = Fn_GetCurrentPremappedBufferCount; };
    static ::System::Int32 GetCurrentPremappedBufferCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETCURRENTPREMAPPEDBUFFERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETCURRENTPREMAPPEDBUFFERCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentPremappedBufferSize = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurrentPremappedBufferSize { static constexpr ::std::uintptr_t rva = 0x2161BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPremappedBufferSize"; using Fn = Fn_GetCurrentPremappedBufferSize; };
    static ::System::Int32 GetCurrentPremappedBufferSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETCURRENTPREMAPPEDBUFFERSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETCURRENTPREMAPPEDBUFFERSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentPremappedBufferRequiredSize = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurrentPremappedBufferRequiredSize { static constexpr ::std::uintptr_t rva = 0x2161BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPremappedBufferRequiredSize"; using Fn = Fn_GetCurrentPremappedBufferRequiredSize; };
    static ::System::Int32 GetCurrentPremappedBufferRequiredSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETCURRENTPREMAPPEDBUFFERREQUIREDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETCURRENTPREMAPPEDBUFFERREQUIREDSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentPremappedBufferOccupancy = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurrentPremappedBufferOccupancy { static constexpr ::std::uintptr_t rva = 0x2161BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPremappedBufferOccupancy"; using Fn = Fn_GetCurrentPremappedBufferOccupancy; };
    static ::System::Single GetCurrentPremappedBufferOccupancy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETCURRENTPREMAPPEDBUFFEROCCUPANCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETCURRENTPREMAPPEDBUFFEROCCUPANCY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InstanceIDToParticleSystem = ::UnityEngine::ParticleSystem* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InstanceIDToParticleSystem { static constexpr ::std::uintptr_t rva = 0x2161BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstanceIDToParticleSystem"; using Fn = Fn_InstanceIDToParticleSystem; };
    static ::UnityEngine::ParticleSystem* InstanceIDToParticleSystem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INSTANCEIDTOPARTICLESYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INSTANCEIDTOPARTICLESYSTEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ForceUpdateParticleSystemLightsModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceUpdateParticleSystemLightsModule { static constexpr ::std::uintptr_t rva = 0x2161BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateParticleSystemLightsModule"; using Fn = Fn_ForceUpdateParticleSystemLightsModule; };
    ::System::Void ForceUpdateParticleSystemLightsModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FORCEUPDATEPARTICLESYSTEMLIGHTSMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FORCEUPDATEPARTICLESYSTEMLIGHTSMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParticleVertexCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetParticleVertexCount { static constexpr ::std::uintptr_t rva = 0x2161BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleVertexCount"; using Fn = Fn_GetParticleVertexCount; };
    static ::System::UInt32 GetParticleVertexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLEVERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLEVERTEXCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInstancedParticleVertexCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetInstancedParticleVertexCount { static constexpr ::std::uintptr_t rva = 0x2161BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstancedParticleVertexCount"; using Fn = Fn_GetInstancedParticleVertexCount; };
    static ::System::UInt32 GetInstancedParticleVertexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETINSTANCEDPARTICLEVERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETINSTANCEDPARTICLEVERTEXCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInstIdToVertexCountMapWithNativeArray = ::System::Int32 (*)(::Il2CppObject**, const ::MethodInfo*);
    struct Hook_GetInstIdToVertexCountMapWithNativeArray { static constexpr ::std::uintptr_t rva = 0x2161BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstIdToVertexCountMapWithNativeArray"; using Fn = Fn_GetInstIdToVertexCountMapWithNativeArray; };
    static ::System::Int32 GetInstIdToVertexCountMapWithNativeArray(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETINSTIDTOVERTEXCOUNTMAPWITHNATIVEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETINSTIDTOVERTEXCOUNTMAPWITHNATIVEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInstIdToVertexCountMapSize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetInstIdToVertexCountMapSize { static constexpr ::std::uintptr_t rva = 0x2161BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstIdToVertexCountMapSize"; using Fn = Fn_GetInstIdToVertexCountMapSize; };
    static ::System::Int32 GetInstIdToVertexCountMapSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETINSTIDTOVERTEXCOUNTMAPSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETINSTIDTOVERTEXCOUNTMAPSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FillInstIdToVertexCountMapToNativeArray = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FillInstIdToVertexCountMapToNativeArray { static constexpr ::std::uintptr_t rva = 0x2161BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillInstIdToVertexCountMapToNativeArray"; using Fn = Fn_FillInstIdToVertexCountMapToNativeArray; };
    static ::System::Boolean FillInstIdToVertexCountMapToNativeArray(void* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_FILLINSTIDTOVERTEXCOUNTMAPTONATIVEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_FILLINSTIDTOVERTEXCOUNTMAPTONATIVEARRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetManagedJobData = void* (*)(void*, const ::MethodInfo*);
    struct Hook_GetManagedJobData { static constexpr ::std::uintptr_t rva = 0x2161BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManagedJobData"; using Fn = Fn_GetManagedJobData; };
    void* GetManagedJobData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETMANAGEDJOBDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<void* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETMANAGEDJOBDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetManagedJobHandle = ::Unity::Jobs::JobHandle (*)(void*, const ::MethodInfo*);
    struct Hook_GetManagedJobHandle { static constexpr ::std::uintptr_t rva = 0x2161BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManagedJobHandle"; using Fn = Fn_GetManagedJobHandle; };
    ::Unity::Jobs::JobHandle GetManagedJobHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETMANAGEDJOBHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Unity::Jobs::JobHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETMANAGEDJOBHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetManagedJobHandle = ::System::Void (*)(void*, ::Unity::Jobs::JobHandle, const ::MethodInfo*);
    struct Hook_SetManagedJobHandle { static constexpr ::std::uintptr_t rva = 0x2161BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetManagedJobHandle"; using Fn = Fn_SetManagedJobHandle; };
    ::System::Void SetManagedJobHandle(::Unity::Jobs::JobHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETMANAGEDJOBHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Unity::Jobs::JobHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETMANAGEDJOBHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScheduleManagedJob = ::Unity::Jobs::JobHandle (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, void*, const ::MethodInfo*);
    struct Hook_ScheduleManagedJob { static constexpr ::std::uintptr_t rva = 0x2161BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScheduleManagedJob"; using Fn = Fn_ScheduleManagedJob; };
    static ::Unity::Jobs::JobHandle ScheduleManagedJob(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters* a1, void* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SCHEDULEMANAGEDJOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Unity::Jobs::JobHandle (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SCHEDULEMANAGEDJOB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyManagedJobData = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemJobs::NativeParticleData*, const ::MethodInfo*);
    struct Hook_CopyManagedJobData { static constexpr ::std::uintptr_t rva = 0x2161BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyManagedJobData"; using Fn = Fn_CopyManagedJobData; };
    static ::System::Void CopyManagedJobData(void* a1, ::UnityEngine::ParticleSystemJobs::NativeParticleData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_COPYMANAGEDJOBDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemJobs::NativeParticleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_COPYMANAGEDJOBDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_Draw = ::System::Void (*)(::UnityEngine::ParticleSystemRenderer*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::UnityEngine::Camera*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Internal_Draw { static constexpr ::std::uintptr_t rva = 0x2161BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Draw"; using Fn = Fn_Internal_Draw; };
    static ::System::Void Internal_Draw(::UnityEngine::ParticleSystemRenderer* a1, ::UnityEngine::Material* a2, ::UnityEngine::Material* a3, ::UnityEngine::Camera* a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_INTERNAL_DRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystemRenderer*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::UnityEngine::Camera*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_INTERNAL_DRAW_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Draw = ::System::Void (*)(::UnityEngine::ParticleSystemRenderer*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::UnityEngine::Camera*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Draw { static constexpr ::std::uintptr_t rva = 0x2161BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Draw"; using Fn = Fn_Draw; };
    static ::System::Void Draw(::UnityEngine::ParticleSystemRenderer* a1, ::UnityEngine::Material* a2, ::UnityEngine::Material* a3, ::UnityEngine::Camera* a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_DRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystemRenderer*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::UnityEngine::Camera*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_DRAW_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_main = ::UnityEngine::ParticleSystem__MainModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_main { static constexpr ::std::uintptr_t rva = 0x2161AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_main"; using Fn = Fn_get_main; };
    ::UnityEngine::ParticleSystem__MainModule get_main(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_MAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__MainModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_MAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_emission = ::UnityEngine::ParticleSystem__EmissionModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_emission { static constexpr ::std::uintptr_t rva = 0x2161AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_emission"; using Fn = Fn_get_emission; };
    ::UnityEngine::ParticleSystem__EmissionModule get_emission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_EMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__EmissionModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_EMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_shape = ::UnityEngine::ParticleSystem__ShapeModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_shape { static constexpr ::std::uintptr_t rva = 0x2161BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shape"; using Fn = Fn_get_shape; };
    ::UnityEngine::ParticleSystem__ShapeModule get_shape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_SHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__ShapeModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_SHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_velocityOverLifetime = ::UnityEngine::ParticleSystem__VelocityOverLifetimeModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocityOverLifetime { static constexpr ::std::uintptr_t rva = 0x2161BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocityOverLifetime"; using Fn = Fn_get_velocityOverLifetime; };
    ::UnityEngine::ParticleSystem__VelocityOverLifetimeModule get_velocityOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_VELOCITYOVERLIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__VelocityOverLifetimeModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_VELOCITYOVERLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_limitVelocityOverLifetime = ::UnityEngine::ParticleSystem__LimitVelocityOverLifetimeModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_limitVelocityOverLifetime { static constexpr ::std::uintptr_t rva = 0x2161BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_limitVelocityOverLifetime"; using Fn = Fn_get_limitVelocityOverLifetime; };
    ::UnityEngine::ParticleSystem__LimitVelocityOverLifetimeModule get_limitVelocityOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_LIMITVELOCITYOVERLIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__LimitVelocityOverLifetimeModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_LIMITVELOCITYOVERLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_inheritVelocity = ::UnityEngine::ParticleSystem__InheritVelocityModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_inheritVelocity { static constexpr ::std::uintptr_t rva = 0x2161BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inheritVelocity"; using Fn = Fn_get_inheritVelocity; };
    ::UnityEngine::ParticleSystem__InheritVelocityModule get_inheritVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_INHERITVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__InheritVelocityModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_INHERITVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_forceOverLifetime = ::UnityEngine::ParticleSystem__ForceOverLifetimeModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_forceOverLifetime { static constexpr ::std::uintptr_t rva = 0x2161BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forceOverLifetime"; using Fn = Fn_get_forceOverLifetime; };
    ::UnityEngine::ParticleSystem__ForceOverLifetimeModule get_forceOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_FORCEOVERLIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__ForceOverLifetimeModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_FORCEOVERLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_colorOverLifetime = ::UnityEngine::ParticleSystem__ColorOverLifetimeModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorOverLifetime { static constexpr ::std::uintptr_t rva = 0x2161BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorOverLifetime"; using Fn = Fn_get_colorOverLifetime; };
    ::UnityEngine::ParticleSystem__ColorOverLifetimeModule get_colorOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_COLOROVERLIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__ColorOverLifetimeModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_COLOROVERLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_colorBySpeed = ::UnityEngine::ParticleSystem__ColorBySpeedModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorBySpeed { static constexpr ::std::uintptr_t rva = 0x2161C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorBySpeed"; using Fn = Fn_get_colorBySpeed; };
    ::UnityEngine::ParticleSystem__ColorBySpeedModule get_colorBySpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_COLORBYSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__ColorBySpeedModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_COLORBYSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sizeOverLifetime = ::UnityEngine::ParticleSystem__SizeOverLifetimeModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_sizeOverLifetime { static constexpr ::std::uintptr_t rva = 0x2161C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sizeOverLifetime"; using Fn = Fn_get_sizeOverLifetime; };
    ::UnityEngine::ParticleSystem__SizeOverLifetimeModule get_sizeOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_SIZEOVERLIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__SizeOverLifetimeModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_SIZEOVERLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sizeBySpeed = ::UnityEngine::ParticleSystem__SizeBySpeedModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_sizeBySpeed { static constexpr ::std::uintptr_t rva = 0x2161C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sizeBySpeed"; using Fn = Fn_get_sizeBySpeed; };
    ::UnityEngine::ParticleSystem__SizeBySpeedModule get_sizeBySpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_SIZEBYSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__SizeBySpeedModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_SIZEBYSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rotationOverLifetime = ::UnityEngine::ParticleSystem__RotationOverLifetimeModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationOverLifetime { static constexpr ::std::uintptr_t rva = 0x2161C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationOverLifetime"; using Fn = Fn_get_rotationOverLifetime; };
    ::UnityEngine::ParticleSystem__RotationOverLifetimeModule get_rotationOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_ROTATIONOVERLIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__RotationOverLifetimeModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_ROTATIONOVERLIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rotationBySpeed = ::UnityEngine::ParticleSystem__RotationBySpeedModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationBySpeed { static constexpr ::std::uintptr_t rva = 0x2161C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationBySpeed"; using Fn = Fn_get_rotationBySpeed; };
    ::UnityEngine::ParticleSystem__RotationBySpeedModule get_rotationBySpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_ROTATIONBYSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__RotationBySpeedModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_ROTATIONBYSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_externalForces = ::UnityEngine::ParticleSystem__ExternalForcesModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_externalForces { static constexpr ::std::uintptr_t rva = 0x2161C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_externalForces"; using Fn = Fn_get_externalForces; };
    ::UnityEngine::ParticleSystem__ExternalForcesModule get_externalForces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_EXTERNALFORCES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__ExternalForcesModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_EXTERNALFORCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_noise = ::UnityEngine::ParticleSystem__NoiseModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_noise { static constexpr ::std::uintptr_t rva = 0x2161C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_noise"; using Fn = Fn_get_noise; };
    ::UnityEngine::ParticleSystem__NoiseModule get_noise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_NOISE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__NoiseModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_NOISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_collision = ::UnityEngine::ParticleSystem__CollisionModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_collision { static constexpr ::std::uintptr_t rva = 0x2161C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_collision"; using Fn = Fn_get_collision; };
    ::UnityEngine::ParticleSystem__CollisionModule get_collision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_COLLISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__CollisionModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_COLLISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_trigger = ::UnityEngine::ParticleSystem__TriggerModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_trigger { static constexpr ::std::uintptr_t rva = 0x2161C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_trigger"; using Fn = Fn_get_trigger; };
    ::UnityEngine::ParticleSystem__TriggerModule get_trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_TRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__TriggerModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_TRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_subEmitters = ::UnityEngine::ParticleSystem__SubEmittersModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_subEmitters { static constexpr ::std::uintptr_t rva = 0x2161C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_subEmitters"; using Fn = Fn_get_subEmitters; };
    ::UnityEngine::ParticleSystem__SubEmittersModule get_subEmitters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_SUBEMITTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__SubEmittersModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_SUBEMITTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_textureSheetAnimation = ::UnityEngine::ParticleSystem__TextureSheetAnimationModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_textureSheetAnimation { static constexpr ::std::uintptr_t rva = 0x2161C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureSheetAnimation"; using Fn = Fn_get_textureSheetAnimation; };
    ::UnityEngine::ParticleSystem__TextureSheetAnimationModule get_textureSheetAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_TEXTURESHEETANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__TextureSheetAnimationModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_TEXTURESHEETANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lights = ::UnityEngine::ParticleSystem__LightsModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_lights { static constexpr ::std::uintptr_t rva = 0x2161C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lights"; using Fn = Fn_get_lights; };
    ::UnityEngine::ParticleSystem__LightsModule get_lights(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_LIGHTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__LightsModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_LIGHTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_trails = ::UnityEngine::ParticleSystem__TrailModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_trails { static constexpr ::std::uintptr_t rva = 0x2161C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_trails"; using Fn = Fn_get_trails; };
    ::UnityEngine::ParticleSystem__TrailModule get_trails(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_TRAILS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__TrailModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_TRAILS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_customData = ::UnityEngine::ParticleSystem__CustomDataModule (*)(void*, const ::MethodInfo*);
    struct Hook_get_customData { static constexpr ::std::uintptr_t rva = 0x2161C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_customData"; using Fn = Fn_get_customData; };
    ::UnityEngine::ParticleSystem__CustomDataModule get_customData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GET_CUSTOMDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__CustomDataModule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GET_CUSTOMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParticleCurrentSize3D_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Particle*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetParticleCurrentSize3D_Injected { static constexpr ::std::uintptr_t rva = 0x2161B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleCurrentSize3D_Injected"; using Fn = Fn_GetParticleCurrentSize3D_Injected; };
    ::System::Void GetParticleCurrentSize3D_Injected(::UnityEngine::ParticleSystem__Particle* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTSIZE3D_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Particle*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTSIZE3D_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetParticleCurrentColor_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Particle*, ::UnityEngine::Color32*, const ::MethodInfo*);
    struct Hook_GetParticleCurrentColor_Injected { static constexpr ::std::uintptr_t rva = 0x2161B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticleCurrentColor_Injected"; using Fn = Fn_GetParticleCurrentColor_Injected; };
    ::System::Void GetParticleCurrentColor_Injected(::UnityEngine::ParticleSystem__Particle* a1, ::UnityEngine::Color32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Particle*, ::UnityEngine::Color32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPARTICLECURRENTCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MoveParticleSystem_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_MoveParticleSystem_Injected { static constexpr ::std::uintptr_t rva = 0x2161B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveParticleSystem_Injected"; using Fn = Fn_MoveParticleSystem_Injected; };
    ::System::Void MoveParticleSystem_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MOVEPARTICLESYSTEM_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MOVEPARTICLESYSTEM_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlaybackState_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__PlaybackState*, const ::MethodInfo*);
    struct Hook_GetPlaybackState_Injected { static constexpr ::std::uintptr_t rva = 0x2161B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlaybackState_Injected"; using Fn = Fn_GetPlaybackState_Injected; };
    ::System::Void GetPlaybackState_Injected(::UnityEngine::ParticleSystem__PlaybackState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETPLAYBACKSTATE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__PlaybackState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETPLAYBACKSTATE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPlaybackState_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__PlaybackState*, const ::MethodInfo*);
    struct Hook_SetPlaybackState_Injected { static constexpr ::std::uintptr_t rva = 0x2161B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlaybackState_Injected"; using Fn = Fn_SetPlaybackState_Injected; };
    ::System::Void SetPlaybackState_Injected(::UnityEngine::ParticleSystem__PlaybackState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETPLAYBACKSTATE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__PlaybackState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETPLAYBACKSTATE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTrails_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Trails*, const ::MethodInfo*);
    struct Hook_SetTrails_Injected { static constexpr ::std::uintptr_t rva = 0x2161BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrails_Injected"; using Fn = Fn_SetTrails_Injected; };
    ::System::Void SetTrails_Injected(::UnityEngine::ParticleSystem__Trails* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETTRAILS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__Trails*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETTRAILS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveTrails_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_MoveTrails_Injected { static constexpr ::std::uintptr_t rva = 0x2161BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTrails_Injected"; using Fn = Fn_MoveTrails_Injected; };
    ::System::Void MoveTrails_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_MOVETRAILS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_MOVETRAILS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Emit_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__EmitParams*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Emit_Injected { static constexpr ::std::uintptr_t rva = 0x2161BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Emit_Injected"; using Fn = Fn_Emit_Injected; };
    ::System::Void Emit_Injected(::UnityEngine::ParticleSystem__EmitParams* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMIT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__EmitParams*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMIT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerSubEmitterForParticle_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ParticleSystem__Particle*, const ::MethodInfo*);
    struct Hook_TriggerSubEmitterForParticle_Injected { static constexpr ::std::uintptr_t rva = 0x2161BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerSubEmitterForParticle_Injected"; using Fn = Fn_TriggerSubEmitterForParticle_Injected; };
    ::System::Void TriggerSubEmitterForParticle_Injected(::System::Int32 a1, ::UnityEngine::ParticleSystem__Particle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTERFORPARTICLE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ParticleSystem__Particle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_TRIGGERSUBEMITTERFORPARTICLE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetManagedJobHandle_Injected = ::System::Void (*)(void*, ::Unity::Jobs::JobHandle*, const ::MethodInfo*);
    struct Hook_GetManagedJobHandle_Injected { static constexpr ::std::uintptr_t rva = 0x2161BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManagedJobHandle_Injected"; using Fn = Fn_GetManagedJobHandle_Injected; };
    ::System::Void GetManagedJobHandle_Injected(::Unity::Jobs::JobHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_GETMANAGEDJOBHANDLE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Unity::Jobs::JobHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_GETMANAGEDJOBHANDLE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetManagedJobHandle_Injected = ::System::Void (*)(void*, ::Unity::Jobs::JobHandle*, const ::MethodInfo*);
    struct Hook_SetManagedJobHandle_Injected { static constexpr ::std::uintptr_t rva = 0x2161BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetManagedJobHandle_Injected"; using Fn = Fn_SetManagedJobHandle_Injected; };
    ::System::Void SetManagedJobHandle_Injected(::Unity::Jobs::JobHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SETMANAGEDJOBHANDLE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Unity::Jobs::JobHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SETMANAGEDJOBHANDLE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScheduleManagedJob_Injected = ::System::Void (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, void*, ::Unity::Jobs::JobHandle*, const ::MethodInfo*);
    struct Hook_ScheduleManagedJob_Injected { static constexpr ::std::uintptr_t rva = 0x2161BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScheduleManagedJob_Injected"; using Fn = Fn_ScheduleManagedJob_Injected; };
    static ::System::Void ScheduleManagedJob_Injected(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters* a1, void* a2, ::Unity::Jobs::JobHandle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_SCHEDULEMANAGEDJOB_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, void*, ::Unity::Jobs::JobHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_SCHEDULEMANAGEDJOB_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem) == 0x18, "ParticleSystem size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
