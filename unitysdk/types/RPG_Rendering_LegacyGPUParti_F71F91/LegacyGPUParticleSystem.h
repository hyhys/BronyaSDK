#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/LegacyGPUParticleSystem__DeltaTimeMode.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/LegacyGPUParticleSystem__EmitterShape.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/LegacyGPUParticleSystem__ParticleType.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/LegacyGPUParticleSystem__ScalingMode.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/LegacyGPUParticleSystem__SkinMeshDataType.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__CollisionType.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__GPUParticleBlendMode.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__GPUParticleSystemState.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__GPUSimulationSpace.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__MeshBakeType.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__RenderTexturePrecision.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__TextureSheetMode.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__TurbulenceType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShadowCastingMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define LEGACYGPUPARTICLESYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0x20D5B070)
#define LEGACYGPUPARTICLESYSTEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D5D470)
#define LEGACYGPUPARTICLESYSTEM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20D485C0)
#define LEGACYGPUPARTICLESYSTEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20D49810)
#define LEGACYGPUPARTICLESYSTEM_AWAKE_OFFSET UNITYSDK_OFFSET(0x20D49EB0)
#define LEGACYGPUPARTICLESYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20D4A4F0)
#define LEGACYGPUPARTICLESYSTEM_MAGKGOJIBCJ_OFFSET UNITYSDK_OFFSET(0x20D4A580)
#define LEGACYGPUPARTICLESYSTEM_DPCOAPJDDFO_OFFSET UNITYSDK_OFFSET(0x20D4AAC0)
#define LEGACYGPUPARTICLESYSTEM_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x20D49280)
#define LEGACYGPUPARTICLESYSTEM_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20D4D710)
#define LEGACYGPUPARTICLESYSTEM_RESEED_OFFSET UNITYSDK_OFFSET(0x20D4A1E0)
#define LEGACYGPUPARTICLESYSTEM_PLAY_OFFSET UNITYSDK_OFFSET(0x20D49770)
#define LEGACYGPUPARTICLESYSTEM_PAUSE_OFFSET UNITYSDK_OFFSET(0x20D4E370)
#define LEGACYGPUPARTICLESYSTEM_STOP_OFFSET UNITYSDK_OFFSET(0x20D49860)
#define LEGACYGPUPARTICLESYSTEM_RESTART_OFFSET UNITYSDK_OFFSET(0x20D4E600)
#define LEGACYGPUPARTICLESYSTEM_GHJCIIIILEG_OFFSET UNITYSDK_OFFSET(0x20D4E2C0)
#define LEGACYGPUPARTICLESYSTEM_GAEFENIFALD_OFFSET UNITYSDK_OFFSET(0x20D4E670)
#define LEGACYGPUPARTICLESYSTEM_SETWAVEINTERACTION_OFFSET UNITYSDK_OFFSET(0x20D4D5A0)
#define LEGACYGPUPARTICLESYSTEM_UPDATESTARTSPEEDANDLIFETIME_OFFSET UNITYSDK_OFFSET(0x20D4F9C0)
#define LEGACYGPUPARTICLESYSTEM_GFLOPJEKLGC_OFFSET UNITYSDK_OFFSET(0x20D48AB0)
#define LEGACYGPUPARTICLESYSTEM_DAJNLLIKPHI_OFFSET UNITYSDK_OFFSET(0x20D49C90)
#define LEGACYGPUPARTICLESYSTEM_SETRENDERQUEUE_OFFSET UNITYSDK_OFFSET(0x20D49740)
#define LEGACYGPUPARTICLESYSTEM_SETSIMULATIONSPACE_OFFSET UNITYSDK_OFFSET(0x20D4D070)
#define LEGACYGPUPARTICLESYSTEM_UPDATEEMITTERTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D4B3F0)
#define LEGACYGPUPARTICLESYSTEM_SETLIGHTMODE_OFFSET UNITYSDK_OFFSET(0x20D4AFC0)
#define LEGACYGPUPARTICLESYSTEM_PREPAREPARTICLEDATA_OFFSET UNITYSDK_OFFSET(0x20D48860)
#define LEGACYGPUPARTICLESYSTEM_CLEARPARTICLEDATA_OFFSET UNITYSDK_OFFSET(0x20D498A0)
#define LEGACYGPUPARTICLESYSTEM_EBJLLAIJEDI_OFFSET UNITYSDK_OFFSET(0x20D4AEE0)
#define LEGACYGPUPARTICLESYSTEM_KPOPHEJEOEM_OFFSET UNITYSDK_OFFSET(0x20D4AE00)
#define LEGACYGPUPARTICLESYSTEM_BOJIHBJFAIP_OFFSET UNITYSDK_OFFSET(0x20D4AC80)
#define LEGACYGPUPARTICLESYSTEM_HINMFJCPDHI_OFFSET UNITYSDK_OFFSET(0x20D4DD50)
#define LEGACYGPUPARTICLESYSTEM_KCIGLFGLKHK_OFFSET UNITYSDK_OFFSET(0x20D4DE20)
#define LEGACYGPUPARTICLESYSTEM_DJHPHNEOALJ_OFFSET UNITYSDK_OFFSET(0x20D4DFB0)
#define LEGACYGPUPARTICLESYSTEM_HBHAFLFLBJH_OFFSET UNITYSDK_OFFSET(0x20D4E060)
#define LEGACYGPUPARTICLESYSTEM_EMIT_OFFSET UNITYSDK_OFFSET(0x20D54640)
#define LEGACYGPUPARTICLESYSTEM_EMITNUMPARTICLES_OFFSET UNITYSDK_OFFSET(0x20D54650)
#define LEGACYGPUPARTICLESYSTEM_CBHNKPOCDED_OFFSET UNITYSDK_OFFSET(0x20D4E1E0)
#define LEGACYGPUPARTICLESYSTEM_SETEMITTERSHAPEKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D4CD60)
#define LEGACYGPUPARTICLESYSTEM_UPDATESTARTSIZE_OFFSET UNITYSDK_OFFSET(0x20D54D60)
#define LEGACYGPUPARTICLESYSTEM_UPDATECUSTOMDATASTARTVALUE_OFFSET UNITYSDK_OFFSET(0x20D54DE0)
#define LEGACYGPUPARTICLESYSTEM_SETPARTICLETYPEKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D4CE00)
#define LEGACYGPUPARTICLESYSTEM_SETPARTICLETYPEVECTOR_OFFSET UNITYSDK_OFFSET(0x20D54F00)
#define LEGACYGPUPARTICLESYSTEM_UPDATEEMITTERMATRIX_OFFSET UNITYSDK_OFFSET(0x20D4F720)
#define LEGACYGPUPARTICLESYSTEM_UPDATEGRAVITY_OFFSET UNITYSDK_OFFSET(0x20D4FCB0)
#define LEGACYGPUPARTICLESYSTEM_UPDATECOLOROVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x20D4B2B0)
#define LEGACYGPUPARTICLESYSTEM_SETTURBULENCEKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D4B060)
#define LEGACYGPUPARTICLESYSTEM_UPDATETURBULENCETEXTURE_OFFSET UNITYSDK_OFFSET(0x20D4B170)
#define LEGACYGPUPARTICLESYSTEM_UPDATEVECTORFIELD_OFFSET UNITYSDK_OFFSET(0x20D4CB50)
#define LEGACYGPUPARTICLESYSTEM_UPDATEVECTORFIELDMATRIX_OFFSET UNITYSDK_OFFSET(0x20D4CBF0)
#define LEGACYGPUPARTICLESYSTEM_UPDATEAMPLITUDE_OFFSET UNITYSDK_OFFSET(0x20D505B0)
#define LEGACYGPUPARTICLESYSTEM_UPDATEFREQUENCY_OFFSET UNITYSDK_OFFSET(0x20D50850)
#define LEGACYGPUPARTICLESYSTEM_UPDATEWAVESIM_OFFSET UNITYSDK_OFFSET(0x20D558C0)
#define LEGACYGPUPARTICLESYSTEM_UPDATETIGHTNESS_OFFSET UNITYSDK_OFFSET(0x20D50930)
#define LEGACYGPUPARTICLESYSTEM_UPDATEOFFSET_OFFSET UNITYSDK_OFFSET(0x20D509E0)
#define LEGACYGPUPARTICLESYSTEM_FORCERECREATEPARTICLES_OFFSET UNITYSDK_OFFSET(0x20D55FB0)
#define LEGACYGPUPARTICLESYSTEM_RESETSEED_OFFSET UNITYSDK_OFFSET(0x20D55FE0)
#define LEGACYGPUPARTICLESYSTEM_ADDBURST_OFFSET UNITYSDK_OFFSET(0x20D563A0)
#define LEGACYGPUPARTICLESYSTEM_REMOVELASTBURST_OFFSET UNITYSDK_OFFSET(0x20D56480)
#define LEGACYGPUPARTICLESYSTEM_SETROTATIONKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D56500)
#define LEGACYGPUPARTICLESYSTEM_UPDATESTARTSIZEANDROTATION_OFFSET UNITYSDK_OFFSET(0x20D4FA00)
#define LEGACYGPUPARTICLESYSTEM_UPDATECUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x20D4FD70)
#define LEGACYGPUPARTICLESYSTEM_UPDATESIZEOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x20D4FE40)
#define LEGACYGPUPARTICLESYSTEM_SETSIZEOVERLIFETIMEKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D56910)
#define LEGACYGPUPARTICLESYSTEM_UPDATEROTATIONOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x20D56A80)
#define LEGACYGPUPARTICLESYSTEM_SETROTATIONOVERLIFETIMEKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D56FC0)
#define LEGACYGPUPARTICLESYSTEM_UPDATECOLORINTENSITY_OFFSET UNITYSDK_OFFSET(0x20D504C0)
#define LEGACYGPUPARTICLESYSTEM_UPDATEAIRRESISTANCE_OFFSET UNITYSDK_OFFSET(0x20D50AD0)
#define LEGACYGPUPARTICLESYSTEM_UPDATEFORCEOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x20D50ED0)
#define LEGACYGPUPARTICLESYSTEM_SETLIMITVELOCITY_OFFSET UNITYSDK_OFFSET(0x20D572A0)
#define LEGACYGPUPARTICLESYSTEM_UPDATEMAXVELOCITYOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x20D50E00)
#define LEGACYGPUPARTICLESYSTEM_SETCIRCULARFORCE_OFFSET UNITYSDK_OFFSET(0x20D4B210)
#define LEGACYGPUPARTICLESYSTEM_UPDATECIRCULARFORCEOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x20D50C00)
#define LEGACYGPUPARTICLESYSTEM_UPDATEVECTORFIELDFILE_OFFSET UNITYSDK_OFFSET(0x20D575F0)
#define LEGACYGPUPARTICLESYSTEM_REMOVEATTRACTOR_OFFSET UNITYSDK_OFFSET(0x20D57620)
#define LEGACYGPUPARTICLESYSTEM_ADDATTRACTOR_OFFSET UNITYSDK_OFFSET(0x20D576C0)
#define LEGACYGPUPARTICLESYSTEM_SETATTRACTORKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D577B0)
#define LEGACYGPUPARTICLESYSTEM_REMOVELASTATTRACTOR_OFFSET UNITYSDK_OFFSET(0x20D57910)
#define LEGACYGPUPARTICLESYSTEM_UPDATEMESHTARGETTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D57990)
#define LEGACYGPUPARTICLESYSTEM_UPDATEMESHTARGETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x20D57F70)
#define LEGACYGPUPARTICLESYSTEM_SETCOLLISIONTYPE_OFFSET UNITYSDK_OFFSET(0x20D58100)
#define LEGACYGPUPARTICLESYSTEM_UPDATECOLLISIONCAMERA_OFFSET UNITYSDK_OFFSET(0x20D58280)
#define LEGACYGPUPARTICLESYSTEM_UPDATEDEPTHCOLLISIONVALUES_OFFSET UNITYSDK_OFFSET(0x20D582F0)
#define LEGACYGPUPARTICLESYSTEM_UPDATEPARTICLETYPEKEYWORDS_OFFSET UNITYSDK_OFFSET(0x20D58440)
#define LEGACYGPUPARTICLESYSTEM_UPDATEPOSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0x20D58580)
#define LEGACYGPUPARTICLESYSTEM_SETZBUFFER_OFFSET UNITYSDK_OFFSET(0x20D58630)
#define LEGACYGPUPARTICLESYSTEM_SETBLENDMODE_OFFSET UNITYSDK_OFFSET(0x20D586D0)
#define LEGACYGPUPARTICLESYSTEM_SETMAINTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D4AAD0)
#define LEGACYGPUPARTICLESYSTEM_SETMAINTEXTUREKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D58BA0)
#define LEGACYGPUPARTICLESYSTEM_UPDATEASPECTRATIO_OFFSET UNITYSDK_OFFSET(0x20D50E40)
#define LEGACYGPUPARTICLESYSTEM_SETTEXTURESHEETKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D58C20)
#define LEGACYGPUPARTICLESYSTEM_SETRANDOMINDEXKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D58E30)
#define LEGACYGPUPARTICLESYSTEM_UPDATETEXTURESHEETDIMENSIONS_OFFSET UNITYSDK_OFFSET(0x20D58EB0)
#define LEGACYGPUPARTICLESYSTEM_UPDATEMOTIONVECTORTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D58F70)
#define LEGACYGPUPARTICLESYSTEM_UPDATEMOTIONVECTORSTRENGTH_OFFSET UNITYSDK_OFFSET(0x20D59020)
#define LEGACYGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSVALUE_OFFSET UNITYSDK_OFFSET(0x20D590B0)
#define LEGACYGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D59170)
#define LEGACYGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D592C0)
#define LEGACYGPUPARTICLESYSTEM_SETREFRACTIONMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D59340)
#define LEGACYGPUPARTICLESYSTEM_UPDATEINDEXOFREFRACTION_OFFSET UNITYSDK_OFFSET(0x20D593E0)
#define LEGACYGPUPARTICLESYSTEM_SETNORMALMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D59470)
#define LEGACYGPUPARTICLESYSTEM_SETNORMALKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D595C0)
#define LEGACYGPUPARTICLESYSTEM_SETEMISSIONMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D59640)
#define LEGACYGPUPARTICLESYSTEM_SETEMISSIONKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D59790)
#define LEGACYGPUPARTICLESYSTEM_SETMESHTARGETKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D59810)
#define LEGACYGPUPARTICLESYSTEM_UPDATESTRETCHMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x20D59960)
#define LEGACYGPUPARTICLESYSTEM_UPDATETRAILVALUES_OFFSET UNITYSDK_OFFSET(0x20D59A40)
#define LEGACYGPUPARTICLESYSTEM_SETEMITFROMSHELL_OFFSET UNITYSDK_OFFSET(0x20D59BD0)
#define LEGACYGPUPARTICLESYSTEM_SETEMITFROMBASE_OFFSET UNITYSDK_OFFSET(0x20D59CE0)
#define LEGACYGPUPARTICLESYSTEM_PREPARESKINNEDMESH_OFFSET UNITYSDK_OFFSET(0x20D4BED0)
#define LEGACYGPUPARTICLESYSTEM_SETUPSKINNEDMESHEMITTERCAMERA_OFFSET UNITYSDK_OFFSET(0x20D59DF0)
#define LEGACYGPUPARTICLESYSTEM_CHEBHEBLBJL_OFFSET UNITYSDK_OFFSET(0x20D5A250)
#define LEGACYGPUPARTICLESYSTEM_UPDATESKINNEDMESHEMITTERPOSITIONTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D5A090)
#define LEGACYGPUPARTICLESYSTEM_AEAGMHLEDCI_OFFSET UNITYSDK_OFFSET(0x20D5A400)
#define LEGACYGPUPARTICLESYSTEM_EPJCPCAMGFH_OFFSET UNITYSDK_OFFSET(0x20D5A5C0)
#define LEGACYGPUPARTICLESYSTEM_UPDATESKINNEDMESHEMITTERTEXTURES_OFFSET UNITYSDK_OFFSET(0x20D529F0)
#define LEGACYGPUPARTICLESYSTEM_LPKJADHHIDD_OFFSET UNITYSDK_OFFSET(0x20D4D8D0)
#define LEGACYGPUPARTICLESYSTEM_SETLAYER_OFFSET UNITYSDK_OFFSET(0x20D51EF0)
#define LEGACYGPUPARTICLESYSTEM_GETWSBOUNDS_OFFSET UNITYSDK_OFFSET(0x20D5A780)
#define LEGACYGPUPARTICLESYSTEM_UPDATEEMITTER_OFFSET UNITYSDK_OFFSET(0x20D4F540)
#define LEGACYGPUPARTICLESYSTEM_RENDERSKINNEDMESHEMITTERPOSITIONS_OFFSET UNITYSDK_OFFSET(0x20D50F10)
#define LEGACYGPUPARTICLESYSTEM_FHAGOKJEMPC_OFFSET UNITYSDK_OFFSET(0x20D50C40)
#define LEGACYGPUPARTICLESYSTEM_CALCULATEROTATEEXTENTS_OFFSET UNITYSDK_OFFSET(0x20D51F80)
#define LEGACYGPUPARTICLESYSTEM_UPDATEWORLDSPACEBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x20D4DA70)
#define LEGACYGPUPARTICLESYSTEM_BAKEBEZIERCURVE_OFFSET UNITYSDK_OFFSET(0x20D4C760)
#define LEGACYGPUPARTICLESYSTEM_SETCURVEPOINTDATA_OFFSET UNITYSDK_OFFSET(0x20D5AA60)
#define LEGACYGPUPARTICLESYSTEM_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x20D5ADE0)
#define LEGACYGPUPARTICLESYSTEM_MFEOIBCNMNC_OFFSET UNITYSDK_OFFSET(0x20D4D9E0)

namespace offsets {
struct LegacyGPUParticleSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45787u;
    static constexpr ::std::size_t kSize = 0x520u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pDefault = 0x18u;
    static constexpr ::std::size_t kField_pSkinMeshPosPoint = 0x20u;
    static constexpr ::std::size_t kField_pSkinMeshPos = 0x28u;
    static constexpr ::std::size_t kField_pVelocity = 0x30u;
    static constexpr ::std::size_t kField_pPosition = 0x38u;
    static constexpr ::std::size_t kField_pResetPosBuffer = 0x40u;
    static constexpr ::std::size_t kField_pResetMetaBuffer = 0x48u;
    static constexpr ::std::size_t kField_pSpawner = 0x50u;
    static constexpr ::std::size_t kField_pMeta = 0x58u;
    static constexpr ::std::size_t kField_HJIDMHNDDKC = 0x60u;
    static constexpr ::std::size_t kField_maxMemberRatio = 0x68u;
    static constexpr ::std::size_t kField_positionAlongNormal = 0x6Cu;
    static constexpr ::std::size_t kField_maxParticles = 0x70u;
    static constexpr ::std::size_t kField_meshEmitterResolution = 0x74u;
    static constexpr ::std::size_t kField_meshBakeType = 0x78u;
    static constexpr ::std::size_t kField_meshEmitterBakeSource = 0x80u;
    static constexpr ::std::size_t kField_meshEmitter = 0x88u;
    static constexpr ::std::size_t kField_meshParticle = 0x90u;
    static constexpr ::std::size_t kField_emitterShape = 0x98u;
    static constexpr ::std::size_t kField_renderQueue = 0x9Cu;
    static constexpr ::std::size_t kField_bufferWidth = 0xA0u;
    static constexpr ::std::size_t kField_bufferHeight = 0xA4u;
    static constexpr ::std::size_t kField_particleType = 0xA8u;
    static constexpr ::std::size_t kField_vertexStreamList = 0xB0u;
    static constexpr ::std::size_t kField_particleMaterial = 0xB8u;
    static constexpr ::std::size_t kField_particleData = 0xC0u;
    static constexpr ::std::size_t kField_simulationSpace = 0xC8u;
    static constexpr ::std::size_t kField_simulationSpeed = 0xCCu;
    static constexpr ::std::size_t kField_center = 0xD0u;
    static constexpr ::std::size_t kField_extents = 0xDCu;
    static constexpr ::std::size_t kField_transformExtents = 0xE8u;
    static constexpr ::std::size_t kField_optimizeUpdate = 0xF4u;
    static constexpr ::std::size_t kField_OrderLayerID = 0xF8u;
    static constexpr ::std::size_t kField_particleMeshesInheritLayer = 0xFCu;
    static constexpr ::std::size_t kField_LAGOJCLIDDA = 0x100u;
    static constexpr ::std::size_t kField_precision = 0x108u;
    static constexpr ::std::size_t kField_autoRandomSeed = 0x10Cu;
    static constexpr ::std::size_t kField_seed = 0x110u;
    static constexpr ::std::size_t kField_waveInteraction = 0x114u;
    static constexpr ::std::size_t kField_deltaTimeMode = 0x118u;
    static constexpr ::std::size_t kField_scalingMode = 0x11Cu;
    static constexpr ::std::size_t kField_useFixedDeltaTime = 0x120u;
    static constexpr ::std::size_t kField_fixedDeltaTime = 0x124u;
    static constexpr ::std::size_t kField_timeScale = 0x128u;
    static constexpr ::std::size_t kField_state = 0x12Cu;
    static constexpr ::std::size_t kField_PEKKIFDLFHC = 0x130u;
    static constexpr ::std::size_t kField_bursts = 0x138u;
    static constexpr ::std::size_t kField_progress = 0x140u;
    static constexpr ::std::size_t kField_DGNCAICELJM = 0x144u;
    static constexpr ::std::size_t kField_effectLength = 0x148u;
    static constexpr ::std::size_t kField_loop = 0x14Cu;
    static constexpr ::std::size_t kField_startColorBundle = 0x150u;
    static constexpr ::std::size_t kField_colorOverLifetime = 0x158u;
    static constexpr ::std::size_t kField_IDCMLHDNFFH = 0x160u;
    static constexpr ::std::size_t kField_emit = 0x168u;
    static constexpr ::std::size_t kField_metaBufConfig = 0x16Cu;
    static constexpr ::std::size_t kField_startRotation3D = 0x17Cu;
    static constexpr ::std::size_t kField_startDelay = 0x180u;
    static constexpr ::std::size_t kField_startColor = 0x184u;
    static constexpr ::std::size_t kField_emissionRate = 0x198u;
    static constexpr ::std::size_t kField_startLifetime = 0x1A0u;
    static constexpr ::std::size_t kField_startSize = 0x1A8u;
    static constexpr ::std::size_t kField_startSize2 = 0x1B0u;
    static constexpr ::std::size_t kField_startSize3 = 0x1B8u;
    static constexpr ::std::size_t kField_customData1x = 0x1C0u;
    static constexpr ::std::size_t kField_customData1y = 0x1C8u;
    static constexpr ::std::size_t kField_customData1z = 0x1D0u;
    static constexpr ::std::size_t kField_customData1w = 0x1D8u;
    static constexpr ::std::size_t kField_customData2x = 0x1E0u;
    static constexpr ::std::size_t kField_customData2y = 0x1E8u;
    static constexpr ::std::size_t kField_customData2z = 0x1F0u;
    static constexpr ::std::size_t kField_customData2w = 0x1F8u;
    static constexpr ::std::size_t kField_startSpeed = 0x200u;
    static constexpr ::std::size_t kField_startRotation = 0x208u;
    static constexpr ::std::size_t kField_gravityModifier = 0x210u;
    static constexpr ::std::size_t kField_PNOMONOCJPE = 0x218u;
    static constexpr ::std::size_t kField_JNENLJGGFOA = 0x21Cu;
    static constexpr ::std::size_t kField_NBPMDGAFFKO = 0x220u;
    static constexpr ::std::size_t kField_customTime = 0x224u;
    static constexpr ::std::size_t kField_absCustomTime = 0x228u;
    static constexpr ::std::size_t kField_KNOFOKJDAHJ = 0x22Cu;
    static constexpr ::std::size_t kField_LBLBBAGHOKA = 0x230u;
    static constexpr ::std::size_t kField_JJGBLKNIHFD = 0x234u;
    static constexpr ::std::size_t kField_LOCNDMHEJKH = 0x238u;
    static constexpr ::std::size_t kField_LANPMLIFOAH = 0x240u;
    static constexpr ::std::size_t kField_FGONMEEJKIL = 0x258u;
    static constexpr ::std::size_t kField_PDELHIBPCAM = 0x260u;
    static constexpr ::std::size_t kField_KACCJFICDHI = 0x268u;
    static constexpr ::std::size_t kField_meshEmitterPositionTexture = 0x270u;
    static constexpr ::std::size_t kField_meshEmitterNormalTexture = 0x278u;
    static constexpr ::std::size_t kField_meshFilterEmitter = 0x280u;
    static constexpr ::std::size_t kField_skinnedMeshEmitterTransform = 0x288u;
    static constexpr ::std::size_t kField_gravity = 0x290u;
    static constexpr ::std::size_t kField_noiseType = 0x298u;
    static constexpr ::std::size_t kField_fgaFile = 0x2A0u;
    static constexpr ::std::size_t kField_vectorField = 0x2A8u;
    static constexpr ::std::size_t kField_vectorNoise = 0x2B0u;
    static constexpr ::std::size_t kField_Tightness = 0x2B8u;
    static constexpr ::std::size_t kField_noiseAmplitudeAlongNormal = 0x2BCu;
    static constexpr ::std::size_t kField_turbulenceAmplitude = 0x2C0u;
    static constexpr ::std::size_t kField_turbulenceFrequency = 0x2C8u;
    static constexpr ::std::size_t kField_turbulenceOffset = 0x2D0u;
    static constexpr ::std::size_t kField_turbulenceRotation = 0x2D8u;
    static constexpr ::std::size_t kField_vectorFieldObject = 0x2E0u;
    static constexpr ::std::size_t kField_useRotation = 0x2E8u;
    static constexpr ::std::size_t kField_sizeOverLifetime = 0x2F0u;
    static constexpr ::std::size_t kField_rotationOverLifetime = 0x2F8u;
    static constexpr ::std::size_t kField_colorIntensityOverLifetime = 0x300u;
    static constexpr ::std::size_t kField_maxVelocity = 0x308u;
    static constexpr ::std::size_t kField_airResistance = 0x310u;
    static constexpr ::std::size_t kField_forceOverLifetime = 0x318u;
    static constexpr ::std::size_t kField_useMaxVelocity = 0x320u;
    static constexpr ::std::size_t kField_useCircularForce = 0x321u;
    static constexpr ::std::size_t kField_circularForce = 0x328u;
    static constexpr ::std::size_t kField_attractors = 0x330u;
    static constexpr ::std::size_t kField_inheritVelocityMultiplyer = 0x338u;
    static constexpr ::std::size_t kField_meshTargetStrength = 0x340u;
    static constexpr ::std::size_t kField_onTarget = 0x348u;
    static constexpr ::std::size_t kField_useMeshTarget = 0x350u;
    static constexpr ::std::size_t kField_useMeshFilter = 0x351u;
    static constexpr ::std::size_t kField_targetIsSameMeshAsEmitter = 0x352u;
    static constexpr ::std::size_t kField_meshTarget = 0x358u;
    static constexpr ::std::size_t kField_meshFilterTarget = 0x360u;
    static constexpr ::std::size_t kField_meshTargetPositionTexture = 0x368u;
    static constexpr ::std::size_t kField_meshTargetResolution = 0x370u;
    static constexpr ::std::size_t kField_targetBakeType = 0x374u;
    static constexpr ::std::size_t kField_collisionCamera = 0x378u;
    static constexpr ::std::size_t kField_collisionType = 0x380u;
    static constexpr ::std::size_t kField_collisionCameraTransform = 0x388u;
    static constexpr ::std::size_t kField_depthCollisionDamping = 0x390u;
    static constexpr ::std::size_t kField_dampingRandomness = 0x394u;
    static constexpr ::std::size_t kField_depthCollisionDistance = 0x398u;
    static constexpr ::std::size_t kField_offset = 0x39Cu;
    static constexpr ::std::size_t kField_useZbuffer = 0x3A8u;
    static constexpr ::std::size_t kField_blendMode = 0x3ACu;
    static constexpr ::std::size_t kField_mainTexture = 0x3B0u;
    static constexpr ::std::size_t kField_mainTexture2 = 0x3B8u;
    static constexpr ::std::size_t kField_motionVectors = 0x3C0u;
    static constexpr ::std::size_t kField_aspectRatio = 0x3C8u;
    static constexpr ::std::size_t kField_metallic = 0x3CCu;
    static constexpr ::std::size_t kField_smoothness = 0x3D0u;
    static constexpr ::std::size_t kField_normalMap = 0x3D8u;
    static constexpr ::std::size_t kField_emissionMap = 0x3E0u;
    static constexpr ::std::size_t kField_metallicSmoothness = 0x3E8u;
    static constexpr ::std::size_t kField_refractionNormals = 0x3F0u;
    static constexpr ::std::size_t kField_motionVectorStrength = 0x3F8u;
    static constexpr ::std::size_t kField_indexOfRefraction = 0x3FCu;
    static constexpr ::std::size_t kField_stretchMultiplier = 0x400u;
    static constexpr ::std::size_t kField_minMaxStretch = 0x404u;
    static constexpr ::std::size_t kField_receiveShadows = 0x40Cu;
    static constexpr ::std::size_t kField_castShadows = 0x410u;
    static constexpr ::std::size_t kField_followSpeed = 0x414u;
    static constexpr ::std::size_t kField_skinnedMeshEmitterResolution = 0x418u;
    static constexpr ::std::size_t kField_skinnedMeshEmitter = 0x420u;
    static constexpr ::std::size_t kField_bezierCurve = 0x428u;
    static constexpr ::std::size_t kField_bgCurve = 0x430u;
    static constexpr ::std::size_t kField_curvePointList = 0x438u;
    static constexpr ::std::size_t kField_posUVRandom = 0x440u;
    static constexpr ::std::size_t kField_posUVReverse = 0x444u;
    static constexpr ::std::size_t kField_debugPointSize = 0x448u;
    static constexpr ::std::size_t kField_HNNDAHKCDCI = 0x450u;
    static constexpr ::std::size_t kField_CKIACKMJEEM = 0x458u;
    static constexpr ::std::size_t kField_skinnedMeshEmitterCam = 0x460u;
    static constexpr ::std::size_t kField_skinnedMeshEmitterCamTransform = 0x468u;
    static constexpr ::std::size_t kField_skinMeshDataType = 0x470u;
    static constexpr ::std::size_t kField_JCMHLENNCGM = 0x478u;
    static constexpr ::std::size_t kField_PBFMIDEKODA = 0x480u;
    static constexpr ::std::size_t kField_LENADLJJNAG = 0x488u;
    static constexpr ::std::size_t kField_MLMPCNCAHIJ = 0x490u;
    static constexpr ::std::size_t kField_NLHPDFKMOLD = 0x498u;
    static constexpr ::std::size_t kField_skinnedMeshEmitterConvertedMesh = 0x4A0u;
    static constexpr ::std::size_t kField_playOnAwake = 0x4A8u;
    static constexpr ::std::size_t kField_param2 = 0x4ACu;
    static constexpr ::std::size_t kField_param3 = 0x4B0u;
    static constexpr ::std::size_t kField_param4 = 0x4B4u;
    static constexpr ::std::size_t kField_randomness = 0x4B8u;
    static constexpr ::std::size_t kField_emitFromShell = 0x4BCu;
    static constexpr ::std::size_t kField_emitFromBase = 0x4BDu;
    static constexpr ::std::size_t kField_circularForceCenter = 0x4C0u;
    static constexpr ::std::size_t kField_useInheritVelocity = 0x4C8u;
    static constexpr ::std::size_t kField_inheritVelocity = 0x4CCu;
    static constexpr ::std::size_t kField_textureSheetMode = 0x4D0u;
    static constexpr ::std::size_t kField_textureSheetRandomIndex = 0x4D4u;
    static constexpr ::std::size_t kField_rows = 0x4D8u;
    static constexpr ::std::size_t kField_columns = 0x4DCu;
    static constexpr ::std::size_t kField_planePositions = 0x4E0u;
    static constexpr ::std::size_t kField_planeNormals = 0x4E8u;
    static constexpr ::std::size_t kField_planes = 0x4F0u;
    static constexpr ::std::size_t kField_collisionDamping = 0x4F8u;
    static constexpr ::std::size_t kField_forwardVector = 0x500u;
    static constexpr ::std::size_t kField_AKIBNHPMLHF = 0x50Cu;
    static constexpr ::std::size_t kField_ForcesTab = 0x518u;
    static constexpr ::std::size_t kField_timeOffset = 0x519u;
    static constexpr ::std::size_t kField_NOMCHBCOGEB = 0x51Au;
    static constexpr ::std::size_t kField_param1 = 0x51Cu;
    static constexpr ::std::uint32_t kStatic_gpuPVelocity = 0x38360u;
    static constexpr ::std::uint32_t kStatic_gpuPSkinMeshPosPoint = 0x38368u;
    static constexpr ::std::uint32_t kStatic_gpuPMeta = 0x38370u;
    static constexpr ::std::uint32_t kStatic_gpuPSkinMeshPos = 0x38378u;
    static constexpr ::std::uint32_t kStatic_instanceList = 0x38380u;
    static constexpr ::std::uint32_t kStatic_gpuPResetMetaBuffer = 0x38388u;
    static constexpr ::std::uint32_t kStatic_gpuPResetPosBuffer = 0x38390u;
    static constexpr ::std::uint32_t kStatic_gpuPDefault = 0x38398u;
    static constexpr ::std::uint32_t kStatic_gpuPPosition = 0x383A0u;
    static constexpr ::std::uint32_t kStatic_gpuPSpawner = 0x383A8u;
    static constexpr ::std::uint32_t kStatic_DLLPGIFLGCI = 0xD190u;
    static constexpr ::std::uint32_t kStatic_LEGLDGNPIHD = 0xD194u;
    static constexpr ::std::uint32_t kStatic_HCGLJPAMNKE = 0xD198u;
    static constexpr ::std::uint32_t kStatic_maxNormalRatio = 0xD19Cu;
    static constexpr ::std::uint32_t kStatic_CFJCNLHGFJM = 0xD1A0u;
    static constexpr ::std::uint32_t kStatic_BJGJKPDHECD = 0xD1A4u;
    static constexpr ::std::uint32_t kStatic_FJLGLEIFKDC = 0xD1A8u;
    static constexpr ::std::uint32_t kStatic_FLPLGEMIMCJ = 0xD1ACu;
    static constexpr ::std::uint32_t kStatic_ONGBGAPKAFD = 0xD1B0u;
    static constexpr ::std::uint32_t kStatic_FPGFIKCAMFK = 0xD1B4u;
    static constexpr ::std::uint32_t kStatic_ELJIDCEFKHG = 0xD1B8u;
    static constexpr ::std::uint32_t kStatic_FBIHKOOCJJP = 0xD1BCu;
    static constexpr ::std::uint32_t kStatic_DOPMEHHOLLC = 0xD1C0u;
    static constexpr ::std::uint32_t kStatic_CIOBMHEJFLC = 0xD1C4u;
    static constexpr ::std::uint32_t kStatic_LKAKDPACGLA = 0xD1C8u;
    static constexpr ::std::uint32_t kStatic_EDILKGAGMNK = 0xD1CCu;
    static constexpr ::std::uint32_t kStatic_HAJJJLIAHED = 0xD1D0u;
    static constexpr ::std::uint32_t kStatic_OHMCGCGPPKN = 0xD1D4u;
    static constexpr ::std::uint32_t kStatic_EFBLGFOJJEM = 0xD1D8u;
    static constexpr ::std::uint32_t kStatic_BIGCONIFBJB = 0xD1DCu;
    static constexpr ::std::uint32_t kStatic_AFDCOJHACNJ = 0xD1E0u;
    static constexpr ::std::uint32_t kStatic_AKGCOGEBHLH = 0xD1E4u;
    static constexpr ::std::uint32_t kStatic_NJPDPGLKDMI = 0xD1E8u;
    static constexpr ::std::uint32_t kStatic_IBDGJOOBALL = 0xD1ECu;
    static constexpr ::std::uint32_t kStatic_instanceNum = 0xD1F0u;
    static constexpr ::std::uint32_t kStatic_NEHBPFLCLLJ = 0xD1F4u;
    static constexpr ::std::uint32_t kStatic_DHILAHPKMAB = 0xD1F8u;
    static constexpr ::std::uint32_t kStatic_JNMACHIHELO = 0xD1FCu;
    static constexpr ::std::uint32_t kStatic_NEHGAPHJMPA = 0xD200u;
    static constexpr ::std::uint32_t kStatic_NLENMAKOOCL = 0xD204u;
    static constexpr ::std::uint32_t kStatic_NEEEEEOHMNK = 0xD208u;
    static constexpr ::std::uint32_t kStatic_LMOCGOEAJFI = 0xD20Cu;
    static constexpr ::std::uint32_t kStatic_ILAIPCEJOCN = 0xD210u;
    static constexpr ::std::uint32_t kStatic_DBLJMLMIIIL = 0xD214u;
    static constexpr ::std::uint32_t kStatic_AMEHEHGGMFG = 0xD218u;
    static constexpr ::std::uint32_t kStatic_IOCEDHMAPIG = 0xD21Cu;
    static constexpr ::std::uint32_t kStatic_AEIJAIMCBHK = 0xD220u;
    static constexpr ::std::uint32_t kStatic_CBHCPCONCEM = 0xD224u;
    static constexpr ::std::uint32_t kStatic_COGBJEFFFLG = 0xD228u;
    static constexpr ::std::uint32_t kStatic_DFOJCFCJFPL = 0xD22Cu;
    static constexpr ::std::uint32_t kStatic_JJKOBAOBGKM = 0xD230u;
    static constexpr ::std::uint32_t kStatic_JHPIBNMJFCM = 0xD234u;
    static constexpr ::std::uint32_t kStatic_JKMGENMIKIN = 0xD238u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D5B070u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D5D470u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20D485C0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20D49810u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20D49EB0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20D4A4F0u;
    static constexpr ::std::uintptr_t kRva_MAGKGOJIBCJ = 0x20D4A580u;
    static constexpr ::std::uintptr_t kRva_DPCOAPJDDFO = 0x20D4AAC0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x20D49280u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x20D4D710u;
    static constexpr ::std::uintptr_t kRva_ReSeed = 0x20D4A1E0u;
    static constexpr ::std::uintptr_t kRva_Play = 0x20D49770u;
    static constexpr ::std::uintptr_t kRva_Pause = 0x20D4E370u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x20D49860u;
    static constexpr ::std::uintptr_t kRva_Restart = 0x20D4E600u;
    static constexpr ::std::uintptr_t kRva_GHJCIIIILEG = 0x20D4E2C0u;
    static constexpr ::std::uintptr_t kRva_GAEFENIFALD = 0x20D4E670u;
    static constexpr ::std::uintptr_t kRva_SetWaveInteraction = 0x20D4D5A0u;
    static constexpr ::std::uintptr_t kRva_UpdateStartSpeedAndLifetime = 0x20D4F9C0u;
    static constexpr ::std::uintptr_t kRva_GFLOPJEKLGC = 0x20D48AB0u;
    static constexpr ::std::uintptr_t kRva_DAJNLLIKPHI = 0x20D49C90u;
    static constexpr ::std::uintptr_t kRva_SetRenderQueue = 0x20D49740u;
    static constexpr ::std::uintptr_t kRva_SetSimulationSpace = 0x20D4D070u;
    static constexpr ::std::uintptr_t kRva_UpdateEmitterTexture = 0x20D4B3F0u;
    static constexpr ::std::uintptr_t kRva_SetLightMode = 0x20D4AFC0u;
    static constexpr ::std::uintptr_t kRva_PrepareParticleData = 0x20D48860u;
    static constexpr ::std::uintptr_t kRva_ClearParticleData = 0x20D498A0u;
    static constexpr ::std::uintptr_t kRva_EBJLLAIJEDI = 0x20D4AEE0u;
    static constexpr ::std::uintptr_t kRva_KPOPHEJEOEM = 0x20D4AE00u;
    static constexpr ::std::uintptr_t kRva_BOJIHBJFAIP = 0x20D4AC80u;
    static constexpr ::std::uintptr_t kRva_HINMFJCPDHI = 0x20D4DD50u;
    static constexpr ::std::uintptr_t kRva_KCIGLFGLKHK = 0x20D4DE20u;
    static constexpr ::std::uintptr_t kRva_DJHPHNEOALJ = 0x20D4DFB0u;
    static constexpr ::std::uintptr_t kRva_HBHAFLFLBJH = 0x20D4E060u;
    static constexpr ::std::uintptr_t kRva_Emit = 0x20D54640u;
    static constexpr ::std::uintptr_t kRva_EmitNumParticles = 0x20D54650u;
    static constexpr ::std::uintptr_t kRva_CBHNKPOCDED = 0x20D4E1E0u;
    static constexpr ::std::uintptr_t kRva_SetEmitterShapeKeyword = 0x20D4CD60u;
    static constexpr ::std::uintptr_t kRva_UpdateStartSize = 0x20D54D60u;
    static constexpr ::std::uintptr_t kRva_UpdateCustomDataStartValue = 0x20D54DE0u;
    static constexpr ::std::uintptr_t kRva_SetParticleTypeKeyword = 0x20D4CE00u;
    static constexpr ::std::uintptr_t kRva_SetParticleTypeVector = 0x20D54F00u;
    static constexpr ::std::uintptr_t kRva_UpdateEmitterMatrix = 0x20D4F720u;
    static constexpr ::std::uintptr_t kRva_UpdateGravity = 0x20D4FCB0u;
    static constexpr ::std::uintptr_t kRva_UpdateColorOverLifeTime = 0x20D4B2B0u;
    static constexpr ::std::uintptr_t kRva_SetTurbulenceKeyword = 0x20D4B060u;
    static constexpr ::std::uintptr_t kRva_UpdateTurbulenceTexture = 0x20D4B170u;
    static constexpr ::std::uintptr_t kRva_UpdateVectorField = 0x20D4CB50u;
    static constexpr ::std::uintptr_t kRva_UpdateVectorFieldMatrix = 0x20D4CBF0u;
    static constexpr ::std::uintptr_t kRva_UpdateAmplitude = 0x20D505B0u;
    static constexpr ::std::uintptr_t kRva_UpdateFrequency = 0x20D50850u;
    static constexpr ::std::uintptr_t kRva_UpdateWaveSim = 0x20D558C0u;
    static constexpr ::std::uintptr_t kRva_UpdateTightness = 0x20D50930u;
    static constexpr ::std::uintptr_t kRva_UpdateOffset = 0x20D509E0u;
    static constexpr ::std::uintptr_t kRva_ForceRecreateParticles = 0x20D55FB0u;
    static constexpr ::std::uintptr_t kRva_ResetSeed = 0x20D55FE0u;
    static constexpr ::std::uintptr_t kRva_AddBurst = 0x20D563A0u;
    static constexpr ::std::uintptr_t kRva_RemoveLastBurst = 0x20D56480u;
    static constexpr ::std::uintptr_t kRva_SetRotationKeyword = 0x20D56500u;
    static constexpr ::std::uintptr_t kRva_UpdateStartSizeAndRotation = 0x20D4FA00u;
    static constexpr ::std::uintptr_t kRva_UpdateCustomData = 0x20D4FD70u;
    static constexpr ::std::uintptr_t kRva_UpdateSizeOverLifetime = 0x20D4FE40u;
    static constexpr ::std::uintptr_t kRva_SetSizeOverLifetimeKeyword = 0x20D56910u;
    static constexpr ::std::uintptr_t kRva_UpdateRotationOverLifetime = 0x20D56A80u;
    static constexpr ::std::uintptr_t kRva_SetRotationOverLifetimeKeyword = 0x20D56FC0u;
    static constexpr ::std::uintptr_t kRva_UpdateColorIntensity = 0x20D504C0u;
    static constexpr ::std::uintptr_t kRva_UpdateAirResistance = 0x20D50AD0u;
    static constexpr ::std::uintptr_t kRva_UpdateForceOverLifetime = 0x20D50ED0u;
    static constexpr ::std::uintptr_t kRva_SetLimitVelocity = 0x20D572A0u;
    static constexpr ::std::uintptr_t kRva_UpdateMaxVelocityOverLifetime = 0x20D50E00u;
    static constexpr ::std::uintptr_t kRva_SetCircularForce = 0x20D4B210u;
    static constexpr ::std::uintptr_t kRva_UpdateCircularForceOverLifetime = 0x20D50C00u;
    static constexpr ::std::uintptr_t kRva_UpdateVectorfieldFile = 0x20D575F0u;
    static constexpr ::std::uintptr_t kRva_RemoveAttractor = 0x20D57620u;
    static constexpr ::std::uintptr_t kRva_AddAttractor = 0x20D576C0u;
    static constexpr ::std::uintptr_t kRva_SetAttractorKeyword = 0x20D577B0u;
    static constexpr ::std::uintptr_t kRva_RemoveLastAttractor = 0x20D57910u;
    static constexpr ::std::uintptr_t kRva_UpdateMeshTargetTexture = 0x20D57990u;
    static constexpr ::std::uintptr_t kRva_UpdateMeshTargetParameters = 0x20D57F70u;
    static constexpr ::std::uintptr_t kRva_SetCollisionType = 0x20D58100u;
    static constexpr ::std::uintptr_t kRva_UpdateCollisionCamera = 0x20D58280u;
    static constexpr ::std::uintptr_t kRva_UpdateDepthCollisionValues = 0x20D582F0u;
    static constexpr ::std::uintptr_t kRva_UpdateParticleTypeKeywords = 0x20D58440u;
    static constexpr ::std::uintptr_t kRva_UpdatePositionOffset = 0x20D58580u;
    static constexpr ::std::uintptr_t kRva_SetZBuffer = 0x20D58630u;
    static constexpr ::std::uintptr_t kRva_SetBlendMode = 0x20D586D0u;
    static constexpr ::std::uintptr_t kRva_SetMainTexture = 0x20D4AAD0u;
    static constexpr ::std::uintptr_t kRva_SetMainTextureKeyword = 0x20D58BA0u;
    static constexpr ::std::uintptr_t kRva_UpdateAspectRatio = 0x20D50E40u;
    static constexpr ::std::uintptr_t kRva_SetTextureSheetKeyword = 0x20D58C20u;
    static constexpr ::std::uintptr_t kRva_SetRandomIndexKeyword = 0x20D58E30u;
    static constexpr ::std::uintptr_t kRva_UpdateTextureSheetDimensions = 0x20D58EB0u;
    static constexpr ::std::uintptr_t kRva_UpdateMotionVectorTexture = 0x20D58F70u;
    static constexpr ::std::uintptr_t kRva_UpdateMotionVectorStrength = 0x20D59020u;
    static constexpr ::std::uintptr_t kRva_SetMetallicSmoothnessValue = 0x20D590B0u;
    static constexpr ::std::uintptr_t kRva_SetMetallicSmoothnessMapTexture = 0x20D59170u;
    static constexpr ::std::uintptr_t kRva_SetMetallicSmoothnessKeyword = 0x20D592C0u;
    static constexpr ::std::uintptr_t kRva_SetRefractionMapTexture = 0x20D59340u;
    static constexpr ::std::uintptr_t kRva_UpdateIndexOfRefraction = 0x20D593E0u;
    static constexpr ::std::uintptr_t kRva_SetNormalMapTexture = 0x20D59470u;
    static constexpr ::std::uintptr_t kRva_SetNormalKeyword = 0x20D595C0u;
    static constexpr ::std::uintptr_t kRva_SetEmissionMapTexture = 0x20D59640u;
    static constexpr ::std::uintptr_t kRva_SetEmissionKeyword = 0x20D59790u;
    static constexpr ::std::uintptr_t kRva_SetMeshTargetKeyword = 0x20D59810u;
    static constexpr ::std::uintptr_t kRva_UpdateStretchMultiplier = 0x20D59960u;
    static constexpr ::std::uintptr_t kRva_UpdateTrailValues = 0x20D59A40u;
    static constexpr ::std::uintptr_t kRva_SetEmitFromShell = 0x20D59BD0u;
    static constexpr ::std::uintptr_t kRva_SetEmitFromBase = 0x20D59CE0u;
    static constexpr ::std::uintptr_t kRva_PrepareSkinnedMesh = 0x20D4BED0u;
    static constexpr ::std::uintptr_t kRva_SetupSkinnedMeshEmitterCamera = 0x20D59DF0u;
    static constexpr ::std::uintptr_t kRva_CHEBHEBLBJL = 0x20D5A250u;
    static constexpr ::std::uintptr_t kRva_UpdateskinnedMeshEmitterPositionTexture = 0x20D5A090u;
    static constexpr ::std::uintptr_t kRva_AEAGMHLEDCI = 0x20D5A400u;
    static constexpr ::std::uintptr_t kRva_EPJCPCAMGFH = 0x20D5A5C0u;
    static constexpr ::std::uintptr_t kRva_UpdateskinnedMeshEmitterTextures = 0x20D529F0u;
    static constexpr ::std::uintptr_t kRva_LPKJADHHIDD = 0x20D4D8D0u;
    static constexpr ::std::uintptr_t kRva_SetLayer = 0x20D51EF0u;
    static constexpr ::std::uintptr_t kRva_GetWSBounds = 0x20D5A780u;
    static constexpr ::std::uintptr_t kRva_UpdateEmitter = 0x20D4F540u;
    static constexpr ::std::uintptr_t kRva_RenderSkinnedMeshEmitterPositions = 0x20D50F10u;
    static constexpr ::std::uintptr_t kRva_FHAGOKJEMPC = 0x20D50C40u;
    static constexpr ::std::uintptr_t kRva_CalculateRotateExtents = 0x20D51F80u;
    static constexpr ::std::uintptr_t kRva_UpdateWorldSpaceBoundingBox = 0x20D4DA70u;
    static constexpr ::std::uintptr_t kRva_BakeBezierCurve = 0x20D4C760u;
    static constexpr ::std::uintptr_t kRva_SetCurvePointData = 0x20D5AA60u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0x20D5ADE0u;
    static constexpr ::std::uintptr_t kRva_MFEOIBCNMNC = 0x20D4D9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LegacyGPUParticleSystem_TypeDefinitionIndex = 45787u;
#pragma pack(push, 1)
class LegacyGPUParticleSystem : public ::UnityEngine::MonoBehaviour {
public:
    using DeltaTimeMode = ::LegacyGPUParticleSystem__DeltaTimeMode;
    using ScalingMode = ::LegacyGPUParticleSystem__ScalingMode;
    using EmitterShape = ::LegacyGPUParticleSystem__EmitterShape;
    using ParticleType = ::LegacyGPUParticleSystem__ParticleType;
    using VertexInputType = ::LegacyGPUParticleSystem__VertexInputType;
    using SkinMeshDataType = ::LegacyGPUParticleSystem__SkinMeshDataType;
    ::UnityEngine::Shader* pDefault; // 0x18
    ::UnityEngine::Shader* pSkinMeshPosPoint; // 0x20
    ::UnityEngine::Shader* pSkinMeshPos; // 0x28
    ::UnityEngine::Shader* pVelocity; // 0x30
    ::UnityEngine::Shader* pPosition; // 0x38
    ::UnityEngine::Shader* pResetPosBuffer; // 0x40
    ::UnityEngine::Shader* pResetMetaBuffer; // 0x48
    ::UnityEngine::Shader* pSpawner; // 0x50
    ::UnityEngine::Shader* pMeta; // 0x58
    ::UnityEngine::GameObject* HJIDMHNDDKC; // 0x60
    ::System::Single maxMemberRatio; // 0x68
    ::System::Boolean positionAlongNormal; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::Int32 maxParticles; // 0x70
    ::System::Int32 meshEmitterResolution; // 0x74
    ::RefGPUParticleSystem__MeshBakeType meshBakeType; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::UnityEngine::SkinnedMeshRenderer* meshEmitterBakeSource; // 0x80
    ::UnityEngine::Mesh* meshEmitter; // 0x88
    ::UnityEngine::Mesh* meshParticle; // 0x90
    ::LegacyGPUParticleSystem__EmitterShape emitterShape; // 0x98
    ::System::Int32 renderQueue; // 0x9C
    ::System::Int32 bufferWidth; // 0xA0
    ::System::Int32 bufferHeight; // 0xA4
    ::LegacyGPUParticleSystem__ParticleType particleType; // 0xA8
    ::std::uint8_t _pad_0xAC[0x4];
    ::Il2CppList<::LegacyGPUParticleSystem__VertexInputType>* vertexStreamList; // 0xB0
    ::UnityEngine::Material* particleMaterial; // 0xB8
    ::RefGPUParticleSystemBuffer* particleData; // 0xC0
    ::RefGPUParticleSystem__GPUSimulationSpace simulationSpace; // 0xC8
    ::System::Single simulationSpeed; // 0xCC
    ::UnityEngine::Vector3 center; // 0xD0
    ::UnityEngine::Vector3 extents; // 0xDC
    ::UnityEngine::Vector3 transformExtents; // 0xE8
    ::System::Boolean optimizeUpdate; // 0xF4
    ::std::uint8_t _pad_0xF5[0x3];
    ::System::Int32 OrderLayerID; // 0xF8
    ::System::Boolean particleMeshesInheritLayer; // 0xFC
    ::std::uint8_t _pad_0xFD[0x3];
    ::Il2CppList<::UnityEngine::Transform*>* LAGOJCLIDDA; // 0x100
    ::RefGPUParticleSystem__RenderTexturePrecision precision; // 0x108
    ::System::Boolean autoRandomSeed; // 0x10C
    ::std::uint8_t _pad_0x10D[0x3];
    ::System::Int32 seed; // 0x110
    ::System::Boolean waveInteraction; // 0x114
    ::std::uint8_t _pad_0x115[0x3];
    ::LegacyGPUParticleSystem__DeltaTimeMode deltaTimeMode; // 0x118
    ::LegacyGPUParticleSystem__ScalingMode scalingMode; // 0x11C
    ::System::Boolean useFixedDeltaTime; // 0x120
    ::std::uint8_t _pad_0x121[0x3];
    ::System::Single fixedDeltaTime; // 0x124
    ::System::Single timeScale; // 0x128
    ::RefGPUParticleSystem__GPUParticleSystemState state; // 0x12C
    ::Il2CppList<::RefGPUParticleSystemBurst*>* PEKKIFDLFHC; // 0x130
    ::Il2CppList<::RefGPUParticleSystemBurst*>* bursts; // 0x138
    ::System::Single progress; // 0x140
    ::System::Single DGNCAICELJM; // 0x144
    ::System::Single effectLength; // 0x148
    ::System::Boolean loop; // 0x14C
    ::std::uint8_t _pad_0x14D[0x3];
    ::ColorGradientBundle* startColorBundle; // 0x150
    ::ColorGradientBundle* colorOverLifetime; // 0x158
    ::UnityEngine::Texture2D* IDCMLHDNFFH; // 0x160
    ::System::Boolean emit; // 0x168
    ::std::uint8_t _pad_0x169[0x3];
    ::UnityEngine::Vector4 metaBufConfig; // 0x16C
    ::System::Boolean startRotation3D; // 0x17C
    ::std::uint8_t _pad_0x17D[0x3];
    ::System::Single startDelay; // 0x180
    ::UnityEngine::Color startColor; // 0x184
    ::std::uint8_t _pad_0x194[0x4];
    ::FloatCurveBundle* emissionRate; // 0x198
    ::FloatCurveBundle* startLifetime; // 0x1A0
    ::FloatCurveBundle* startSize; // 0x1A8
    ::FloatCurveBundle* startSize2; // 0x1B0
    ::FloatCurveBundle* startSize3; // 0x1B8
    ::FloatCurveBundle* customData1x; // 0x1C0
    ::FloatCurveBundle* customData1y; // 0x1C8
    ::FloatCurveBundle* customData1z; // 0x1D0
    ::FloatCurveBundle* customData1w; // 0x1D8
    ::FloatCurveBundle* customData2x; // 0x1E0
    ::FloatCurveBundle* customData2y; // 0x1E8
    ::FloatCurveBundle* customData2z; // 0x1F0
    ::FloatCurveBundle* customData2w; // 0x1F8
    ::FloatCurveBundle* startSpeed; // 0x200
    ::FloatCurveBundle* startRotation; // 0x208
    ::FloatCurveBundle* gravityModifier; // 0x210
    ::System::Single PNOMONOCJPE; // 0x218
    ::System::Single JNENLJGGFOA; // 0x21C
    ::System::Int32 NBPMDGAFFKO; // 0x220
    ::System::Single customTime; // 0x224
    ::System::Single absCustomTime; // 0x228
    ::System::Single KNOFOKJDAHJ; // 0x22C
    ::System::Single LBLBBAGHOKA; // 0x230
    ::System::Single JJGBLKNIHFD; // 0x234
    ::UnityEngine::GameObject* LOCNDMHEJKH; // 0x238
    ::UnityEngine::Bounds LANPMLIFOAH; // 0x240
    ::Il2CppArray<::UnityEngine::GameObject*>* FGONMEEJKIL; // 0x258
    ::Il2CppArray<::UnityEngine::MeshFilter*>* PDELHIBPCAM; // 0x260
    ::Il2CppArray<::UnityEngine::MeshRenderer*>* KACCJFICDHI; // 0x268
    ::UnityEngine::Texture2D* meshEmitterPositionTexture; // 0x270
    ::UnityEngine::Texture2D* meshEmitterNormalTexture; // 0x278
    ::UnityEngine::MeshFilter* meshFilterEmitter; // 0x280
    ::UnityEngine::Transform* skinnedMeshEmitterTransform; // 0x288
    ::SingleFloatCurveBundle* gravity; // 0x290
    ::RefGPUParticleSystem__TurbulenceType noiseType; // 0x298
    ::std::uint8_t _pad_0x29C[0x4];
    ::UnityEngine::TextAsset* fgaFile; // 0x2A0
    ::UnityEngine::Texture3D* vectorField; // 0x2A8
    ::UnityEngine::Texture2D* vectorNoise; // 0x2B0
    ::System::Single Tightness; // 0x2B8
    ::System::Boolean noiseAmplitudeAlongNormal; // 0x2BC
    ::std::uint8_t _pad_0x2BD[0x3];
    ::Vector3CurveBundle* turbulenceAmplitude; // 0x2C0
    ::Vector3CurveBundle* turbulenceFrequency; // 0x2C8
    ::Vector3CurveBundle* turbulenceOffset; // 0x2D0
    ::Vector3CurveBundle* turbulenceRotation; // 0x2D8
    ::UnityEngine::Transform* vectorFieldObject; // 0x2E0
    ::System::Boolean useRotation; // 0x2E8
    ::std::uint8_t _pad_0x2E9[0x7];
    ::ShaderCurveBundle* sizeOverLifetime; // 0x2F0
    ::ShaderCurveBundle* rotationOverLifetime; // 0x2F8
    ::SingleFloatCurveBundle* colorIntensityOverLifetime; // 0x300
    ::SingleFloatCurveBundle* maxVelocity; // 0x308
    ::SingleFloatCurveBundle* airResistance; // 0x310
    ::Vector3CurveBundle* forceOverLifetime; // 0x318
    ::System::Boolean useMaxVelocity; // 0x320
    ::System::Boolean useCircularForce; // 0x321
    ::std::uint8_t _pad_0x322[0x6];
    ::Vector3CurveBundle* circularForce; // 0x328
    ::Il2CppList<::Attractor*>* attractors; // 0x330
    ::SingleFloatCurveBundle* inheritVelocityMultiplyer; // 0x338
    ::SingleFloatCurveBundle* meshTargetStrength; // 0x340
    ::SingleFloatCurveBundle* onTarget; // 0x348
    ::System::Boolean useMeshTarget; // 0x350
    ::System::Boolean useMeshFilter; // 0x351
    ::System::Boolean targetIsSameMeshAsEmitter; // 0x352
    ::std::uint8_t _pad_0x353[0x5];
    ::UnityEngine::Mesh* meshTarget; // 0x358
    ::UnityEngine::MeshFilter* meshFilterTarget; // 0x360
    ::UnityEngine::Texture2D* meshTargetPositionTexture; // 0x368
    ::System::Int32 meshTargetResolution; // 0x370
    ::RefGPUParticleSystem__MeshBakeType targetBakeType; // 0x374
    ::UnityEngine::Camera* collisionCamera; // 0x378
    ::RefGPUParticleSystem__CollisionType collisionType; // 0x380
    ::std::uint8_t _pad_0x384[0x4];
    ::UnityEngine::Transform* collisionCameraTransform; // 0x388
    ::System::Single depthCollisionDamping; // 0x390
    ::System::Single dampingRandomness; // 0x394
    ::System::Single depthCollisionDistance; // 0x398
    ::UnityEngine::Vector3 offset; // 0x39C
    ::System::Boolean useZbuffer; // 0x3A8
    ::std::uint8_t _pad_0x3A9[0x3];
    ::RefGPUParticleSystem__GPUParticleBlendMode blendMode; // 0x3AC
    ::UnityEngine::Texture2D* mainTexture; // 0x3B0
    ::UnityEngine::Texture2D* mainTexture2; // 0x3B8
    ::UnityEngine::Texture2D* motionVectors; // 0x3C0
    ::System::Single aspectRatio; // 0x3C8
    ::System::Single metallic; // 0x3CC
    ::System::Single smoothness; // 0x3D0
    ::std::uint8_t _pad_0x3D4[0x4];
    ::UnityEngine::Texture2D* normalMap; // 0x3D8
    ::UnityEngine::Texture2D* emissionMap; // 0x3E0
    ::UnityEngine::Texture2D* metallicSmoothness; // 0x3E8
    ::UnityEngine::Texture2D* refractionNormals; // 0x3F0
    ::System::Single motionVectorStrength; // 0x3F8
    ::System::Single indexOfRefraction; // 0x3FC
    ::System::Single stretchMultiplier; // 0x400
    ::UnityEngine::Vector2 minMaxStretch; // 0x404
    ::System::Boolean receiveShadows; // 0x40C
    ::std::uint8_t _pad_0x40D[0x3];
    ::UnityEngine::Rendering::ShadowCastingMode castShadows; // 0x410
    ::System::Single followSpeed; // 0x414
    ::System::Int32 skinnedMeshEmitterResolution; // 0x418
    ::std::uint8_t _pad_0x41C[0x4];
    ::UnityEngine::SkinnedMeshRenderer* skinnedMeshEmitter; // 0x420
    ::RPG::Client::BezierCurve* bezierCurve; // 0x428
    ::BansheeGz::BGSpline::Curve::BGCurve* bgCurve; // 0x430
    ::Il2CppList<::UnityEngine::Vector3>* curvePointList; // 0x438
    ::System::Int32 posUVRandom; // 0x440
    ::System::Int32 posUVReverse; // 0x444
    ::System::Single debugPointSize; // 0x448
    ::std::uint8_t _pad_0x44C[0x4];
    ::UnityEngine::Texture2D* HNNDAHKCDCI; // 0x450
    ::UnityEngine::SkinnedMeshRenderer* CKIACKMJEEM; // 0x458
    ::UnityEngine::Camera* skinnedMeshEmitterCam; // 0x460
    ::UnityEngine::Transform* skinnedMeshEmitterCamTransform; // 0x468
    ::LegacyGPUParticleSystem__SkinMeshDataType skinMeshDataType; // 0x470
    ::std::uint8_t _pad_0x474[0x4];
    ::UnityEngine::Material* JCMHLENNCGM; // 0x478
    ::UnityEngine::RenderTexture* PBFMIDEKODA; // 0x480
    ::UnityEngine::RenderTexture* LENADLJJNAG; // 0x488
    ::UnityEngine::RenderTexture* MLMPCNCAHIJ; // 0x490
    ::UnityEngine::RenderTexture* NLHPDFKMOLD; // 0x498
    ::UnityEngine::Mesh* skinnedMeshEmitterConvertedMesh; // 0x4A0
    ::System::Boolean playOnAwake; // 0x4A8
    ::std::uint8_t _pad_0x4A9[0x3];
    ::System::Single param2; // 0x4AC
    ::System::Single param3; // 0x4B0
    ::System::Single param4; // 0x4B4
    ::System::Single randomness; // 0x4B8
    ::System::Boolean emitFromShell; // 0x4BC
    ::System::Boolean emitFromBase; // 0x4BD
    ::std::uint8_t _pad_0x4BE[0x2];
    ::UnityEngine::Transform* circularForceCenter; // 0x4C0
    ::System::Boolean useInheritVelocity; // 0x4C8
    ::std::uint8_t _pad_0x4C9[0x3];
    ::System::Single inheritVelocity; // 0x4CC
    ::RefGPUParticleSystem__TextureSheetMode textureSheetMode; // 0x4D0
    ::System::Boolean textureSheetRandomIndex; // 0x4D4
    ::std::uint8_t _pad_0x4D5[0x3];
    ::System::Int32 rows; // 0x4D8
    ::System::Int32 columns; // 0x4DC
    ::Il2CppArray<::UnityEngine::Vector4>* planePositions; // 0x4E0
    ::Il2CppArray<::UnityEngine::Vector4>* planeNormals; // 0x4E8
    ::Il2CppArray<::UnityEngine::Transform*>* planes; // 0x4F0
    ::Il2CppArray<::System::Single>* collisionDamping; // 0x4F8
    ::UnityEngine::Vector3 forwardVector; // 0x500
    ::UnityEngine::Vector3 AKIBNHPMLHF; // 0x50C
    ::System::Boolean ForcesTab; // 0x518
    ::System::Boolean timeOffset; // 0x519
    ::System::Boolean NOMCHBCOGEB; // 0x51A
    ::std::uint8_t _pad_0x51B[0x1];
    ::System::Single param1; // 0x51C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Shader** StaticGet_gpuPVelocity() noexcept {
        return reinterpret_cast<::UnityEngine::Shader**>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0x38360u));
    }
    [[nodiscard]] static ::UnityEngine::Shader** StaticGet_gpuPSkinMeshPosPoint() noexcept {
        return reinterpret_cast<::UnityEngine::Shader**>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0x38368u));
    }
    [[nodiscard]] static ::UnityEngine::Shader** StaticGet_gpuPMeta() noexcept {
        return reinterpret_cast<::UnityEngine::Shader**>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0x38370u));
    }
    [[nodiscard]] static ::UnityEngine::Shader** StaticGet_gpuPSkinMeshPos() noexcept {
        return reinterpret_cast<::UnityEngine::Shader**>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0x38378u));
    }
    [[nodiscard]] static ::Il2CppList<::LegacyGPUParticleSystem*>** StaticGet_instanceList() noexcept {
        return reinterpret_cast<::Il2CppList<::LegacyGPUParticleSystem*>**>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0x38380u));
    }
    [[nodiscard]] static ::UnityEngine::Shader** StaticGet_gpuPResetMetaBuffer() noexcept {
        return reinterpret_cast<::UnityEngine::Shader**>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0x38388u));
    }
    [[nodiscard]] static ::UnityEngine::Shader** StaticGet_gpuPResetPosBuffer() noexcept {
        return reinterpret_cast<::UnityEngine::Shader**>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0x38390u));
    }
    [[nodiscard]] static ::UnityEngine::Shader** StaticGet_gpuPDefault() noexcept {
        return reinterpret_cast<::UnityEngine::Shader**>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0x38398u));
    }
    [[nodiscard]] static ::UnityEngine::Shader** StaticGet_gpuPPosition() noexcept {
        return reinterpret_cast<::UnityEngine::Shader**>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0x383A0u));
    }
    [[nodiscard]] static ::UnityEngine::Shader** StaticGet_gpuPSpawner() noexcept {
        return reinterpret_cast<::UnityEngine::Shader**>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0x383A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DLLPGIFLGCI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD190u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LEGLDGNPIHD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD194u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HCGLJPAMNKE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD198u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_maxNormalRatio() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD19Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CFJCNLHGFJM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BJGJKPDHECD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1A4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FJLGLEIFKDC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FLPLGEMIMCJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1ACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ONGBGAPKAFD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FPGFIKCAMFK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ELJIDCEFKHG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FBIHKOOCJJP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1BCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DOPMEHHOLLC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CIOBMHEJFLC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LKAKDPACGLA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EDILKGAGMNK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1CCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HAJJJLIAHED() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OHMCGCGPPKN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1D4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EFBLGFOJJEM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1D8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BIGCONIFBJB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1DCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AFDCOJHACNJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AKGCOGEBHLH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1E4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NJPDPGLKDMI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IBDGJOOBALL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1ECu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_instanceNum() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NEHBPFLCLLJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DHILAHPKMAB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JNMACHIHELO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD1FCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NEHGAPHJMPA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD200u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NLENMAKOOCL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD204u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NEEEEEOHMNK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD208u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LMOCGOEAJFI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD20Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ILAIPCEJOCN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD210u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DBLJMLMIIIL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD214u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AMEHEHGGMFG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD218u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IOCEDHMAPIG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD21Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AEIJAIMCBHK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD220u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CBHCPCONCEM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD224u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_COGBJEFFFLG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD228u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DFOJCFCJFPL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD22Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JJKOBAOBGKM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD230u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JHPIBNMJFCM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD234u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JKMGENMIKIN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LegacyGPUParticleSystem_TypeDefinitionIndex, 0xD238u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D5B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D5D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20D485C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20D49810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20D49EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20D4A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAGKGOJIBCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAGKGOJIBCJ { static constexpr ::std::uintptr_t rva = 0x20D4A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAGKGOJIBCJ"; using Fn = Fn_MAGKGOJIBCJ; };
    ::System::Void MAGKGOJIBCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_MAGKGOJIBCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_MAGKGOJIBCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPCOAPJDDFO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPCOAPJDDFO { static constexpr ::std::uintptr_t rva = 0x20D4AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPCOAPJDDFO"; using Fn = Fn_DPCOAPJDDFO; };
    ::System::Void DPCOAPJDDFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_DPCOAPJDDFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_DPCOAPJDDFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x20D49280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x20D4D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReSeed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReSeed { static constexpr ::std::uintptr_t rva = 0x20D4A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReSeed"; using Fn = Fn_ReSeed; };
    ::System::Void ReSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_RESEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_RESEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x20D49770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0x20D4E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x20D49860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Restart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Restart { static constexpr ::std::uintptr_t rva = 0x20D4E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Restart"; using Fn = Fn_Restart; };
    ::System::Void Restart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_RESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_RESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHJCIIIILEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHJCIIIILEG { static constexpr ::std::uintptr_t rva = 0x20D4E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHJCIIIILEG"; using Fn = Fn_GHJCIIIILEG; };
    ::System::Void GHJCIIIILEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_GHJCIIIILEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_GHJCIIIILEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAEFENIFALD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAEFENIFALD { static constexpr ::std::uintptr_t rva = 0x20D4E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAEFENIFALD"; using Fn = Fn_GAEFENIFALD; };
    ::System::Void GAEFENIFALD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_GAEFENIFALD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_GAEFENIFALD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWaveInteraction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetWaveInteraction { static constexpr ::std::uintptr_t rva = 0x20D4D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWaveInteraction"; using Fn = Fn_SetWaveInteraction; };
    ::System::Void SetWaveInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETWAVEINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETWAVEINTERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateStartSpeedAndLifetime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStartSpeedAndLifetime { static constexpr ::std::uintptr_t rva = 0x20D4F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStartSpeedAndLifetime"; using Fn = Fn_UpdateStartSpeedAndLifetime; };
    ::System::Void UpdateStartSpeedAndLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATESTARTSPEEDANDLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATESTARTSPEEDANDLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFLOPJEKLGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFLOPJEKLGC { static constexpr ::std::uintptr_t rva = 0x20D48AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLOPJEKLGC"; using Fn = Fn_GFLOPJEKLGC; };
    ::System::Void GFLOPJEKLGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_GFLOPJEKLGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_GFLOPJEKLGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAJNLLIKPHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAJNLLIKPHI { static constexpr ::std::uintptr_t rva = 0x20D49C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAJNLLIKPHI"; using Fn = Fn_DAJNLLIKPHI; };
    ::System::Void DAJNLLIKPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_DAJNLLIKPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_DAJNLLIKPHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRenderQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetRenderQueue { static constexpr ::std::uintptr_t rva = 0x20D49740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderQueue"; using Fn = Fn_SetRenderQueue; };
    ::System::Void SetRenderQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETRENDERQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETRENDERQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSimulationSpace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSimulationSpace { static constexpr ::std::uintptr_t rva = 0x20D4D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSimulationSpace"; using Fn = Fn_SetSimulationSpace; };
    ::System::Void SetSimulationSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETSIMULATIONSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETSIMULATIONSPACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateEmitterTexture = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateEmitterTexture { static constexpr ::std::uintptr_t rva = 0x20D4B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEmitterTexture"; using Fn = Fn_UpdateEmitterTexture; };
    ::System::Void UpdateEmitterTexture(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEEMITTERTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEEMITTERTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLightMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLightMode { static constexpr ::std::uintptr_t rva = 0x20D4AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightMode"; using Fn = Fn_SetLightMode; };
    ::System::Void SetLightMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETLIGHTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETLIGHTMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareParticleData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareParticleData { static constexpr ::std::uintptr_t rva = 0x20D48860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareParticleData"; using Fn = Fn_PrepareParticleData; };
    ::System::Void PrepareParticleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_PREPAREPARTICLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_PREPAREPARTICLEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearParticleData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearParticleData { static constexpr ::std::uintptr_t rva = 0x20D498A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearParticleData"; using Fn = Fn_ClearParticleData; };
    ::System::Void ClearParticleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_CLEARPARTICLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_CLEARPARTICLEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBJLLAIJEDI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EBJLLAIJEDI { static constexpr ::std::uintptr_t rva = 0x20D4AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBJLLAIJEDI"; using Fn = Fn_EBJLLAIJEDI; };
    ::System::Void EBJLLAIJEDI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_EBJLLAIJEDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_EBJLLAIJEDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPOPHEJEOEM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPOPHEJEOEM { static constexpr ::std::uintptr_t rva = 0x20D4AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPOPHEJEOEM"; using Fn = Fn_KPOPHEJEOEM; };
    ::System::Void KPOPHEJEOEM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_KPOPHEJEOEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_KPOPHEJEOEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOJIHBJFAIP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BOJIHBJFAIP { static constexpr ::std::uintptr_t rva = 0x20D4AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOJIHBJFAIP"; using Fn = Fn_BOJIHBJFAIP; };
    ::System::Void BOJIHBJFAIP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_BOJIHBJFAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_BOJIHBJFAIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HINMFJCPDHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HINMFJCPDHI { static constexpr ::std::uintptr_t rva = 0x20D4DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HINMFJCPDHI"; using Fn = Fn_HINMFJCPDHI; };
    ::System::Void HINMFJCPDHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_HINMFJCPDHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_HINMFJCPDHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCIGLFGLKHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCIGLFGLKHK { static constexpr ::std::uintptr_t rva = 0x20D4DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCIGLFGLKHK"; using Fn = Fn_KCIGLFGLKHK; };
    ::System::Void KCIGLFGLKHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_KCIGLFGLKHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_KCIGLFGLKHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJHPHNEOALJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJHPHNEOALJ { static constexpr ::std::uintptr_t rva = 0x20D4DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJHPHNEOALJ"; using Fn = Fn_DJHPHNEOALJ; };
    ::System::Void DJHPHNEOALJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_DJHPHNEOALJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_DJHPHNEOALJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBHAFLFLBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBHAFLFLBJH { static constexpr ::std::uintptr_t rva = 0x20D4E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHAFLFLBJH"; using Fn = Fn_HBHAFLFLBJH; };
    ::System::Void HBHAFLFLBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_HBHAFLFLBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_HBHAFLFLBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Emit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Emit { static constexpr ::std::uintptr_t rva = 0x20D54640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit; };
    ::System::Void Emit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_EMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_EMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitNumParticles = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitNumParticles { static constexpr ::std::uintptr_t rva = 0x20D54650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitNumParticles"; using Fn = Fn_EmitNumParticles; };
    ::System::Void EmitNumParticles(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_EMITNUMPARTICLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_EMITNUMPARTICLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBHNKPOCDED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBHNKPOCDED { static constexpr ::std::uintptr_t rva = 0x20D4E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBHNKPOCDED"; using Fn = Fn_CBHNKPOCDED; };
    ::System::Void CBHNKPOCDED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_CBHNKPOCDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_CBHNKPOCDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEmitterShapeKeyword = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetEmitterShapeKeyword { static constexpr ::std::uintptr_t rva = 0x20D4CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmitterShapeKeyword"; using Fn = Fn_SetEmitterShapeKeyword; };
    ::System::Void SetEmitterShapeKeyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETEMITTERSHAPEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETEMITTERSHAPEKEYWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateStartSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStartSize { static constexpr ::std::uintptr_t rva = 0x20D54D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStartSize"; using Fn = Fn_UpdateStartSize; };
    ::System::Void UpdateStartSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATESTARTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATESTARTSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCustomDataStartValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCustomDataStartValue { static constexpr ::std::uintptr_t rva = 0x20D54DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCustomDataStartValue"; using Fn = Fn_UpdateCustomDataStartValue; };
    ::System::Void UpdateCustomDataStartValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATECUSTOMDATASTARTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATECUSTOMDATASTARTVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetParticleTypeKeyword = ::System::Void (*)(void*, ::LegacyGPUParticleSystem__ParticleType, const ::MethodInfo*);
    struct Hook_SetParticleTypeKeyword { static constexpr ::std::uintptr_t rva = 0x20D4CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticleTypeKeyword"; using Fn = Fn_SetParticleTypeKeyword; };
    ::System::Void SetParticleTypeKeyword(::LegacyGPUParticleSystem__ParticleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETPARTICLETYPEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LegacyGPUParticleSystem__ParticleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETPARTICLETYPEKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetParticleTypeVector = ::System::Void (*)(void*, ::LegacyGPUParticleSystem__ParticleType, const ::MethodInfo*);
    struct Hook_SetParticleTypeVector { static constexpr ::std::uintptr_t rva = 0x20D54F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticleTypeVector"; using Fn = Fn_SetParticleTypeVector; };
    ::System::Void SetParticleTypeVector(::LegacyGPUParticleSystem__ParticleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETPARTICLETYPEVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LegacyGPUParticleSystem__ParticleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETPARTICLETYPEVECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateEmitterMatrix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateEmitterMatrix { static constexpr ::std::uintptr_t rva = 0x20D4F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEmitterMatrix"; using Fn = Fn_UpdateEmitterMatrix; };
    ::System::Void UpdateEmitterMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEEMITTERMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEEMITTERMATRIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateGravity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGravity { static constexpr ::std::uintptr_t rva = 0x20D4FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGravity"; using Fn = Fn_UpdateGravity; };
    ::System::Void UpdateGravity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEGRAVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEGRAVITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateColorOverLifeTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateColorOverLifeTime { static constexpr ::std::uintptr_t rva = 0x20D4B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateColorOverLifeTime"; using Fn = Fn_UpdateColorOverLifeTime; };
    ::System::Void UpdateColorOverLifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATECOLOROVERLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATECOLOROVERLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTurbulenceKeyword = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetTurbulenceKeyword { static constexpr ::std::uintptr_t rva = 0x20D4B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTurbulenceKeyword"; using Fn = Fn_SetTurbulenceKeyword; };
    ::System::Void SetTurbulenceKeyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETTURBULENCEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETTURBULENCEKEYWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTurbulenceTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTurbulenceTexture { static constexpr ::std::uintptr_t rva = 0x20D4B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTurbulenceTexture"; using Fn = Fn_UpdateTurbulenceTexture; };
    ::System::Void UpdateTurbulenceTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATETURBULENCETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATETURBULENCETEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateVectorField = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateVectorField { static constexpr ::std::uintptr_t rva = 0x20D4CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVectorField"; using Fn = Fn_UpdateVectorField; };
    ::System::Void UpdateVectorField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEVECTORFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEVECTORFIELD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateVectorFieldMatrix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateVectorFieldMatrix { static constexpr ::std::uintptr_t rva = 0x20D4CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVectorFieldMatrix"; using Fn = Fn_UpdateVectorFieldMatrix; };
    ::System::Void UpdateVectorFieldMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEVECTORFIELDMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEVECTORFIELDMATRIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAmplitude = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAmplitude { static constexpr ::std::uintptr_t rva = 0x20D505B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAmplitude"; using Fn = Fn_UpdateAmplitude; };
    ::System::Void UpdateAmplitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEAMPLITUDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEAMPLITUDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateFrequency = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFrequency { static constexpr ::std::uintptr_t rva = 0x20D50850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFrequency"; using Fn = Fn_UpdateFrequency; };
    ::System::Void UpdateFrequency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEFREQUENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEFREQUENCY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateWaveSim = ::System::Void (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_UpdateWaveSim { static constexpr ::std::uintptr_t rva = 0x20D558C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWaveSim"; using Fn = Fn_UpdateWaveSim; };
    ::System::Void UpdateWaveSim(::UnityEngine::Texture* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::UnityEngine::Vector4 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEWAVESIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEWAVESIM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_UpdateTightness = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTightness { static constexpr ::std::uintptr_t rva = 0x20D50930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTightness"; using Fn = Fn_UpdateTightness; };
    ::System::Void UpdateTightness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATETIGHTNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATETIGHTNESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateOffset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateOffset { static constexpr ::std::uintptr_t rva = 0x20D509E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOffset"; using Fn = Fn_UpdateOffset; };
    ::System::Void UpdateOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEOFFSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceRecreateParticles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceRecreateParticles { static constexpr ::std::uintptr_t rva = 0x20D55FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceRecreateParticles"; using Fn = Fn_ForceRecreateParticles; };
    ::System::Void ForceRecreateParticles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_FORCERECREATEPARTICLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_FORCERECREATEPARTICLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetSeed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSeed { static constexpr ::std::uintptr_t rva = 0x20D55FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSeed"; using Fn = Fn_ResetSeed; };
    ::System::Void ResetSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_RESETSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_RESETSEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddBurst = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddBurst { static constexpr ::std::uintptr_t rva = 0x20D563A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBurst"; using Fn = Fn_AddBurst; };
    ::System::Void AddBurst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_ADDBURST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_ADDBURST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveLastBurst = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveLastBurst { static constexpr ::std::uintptr_t rva = 0x20D56480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLastBurst"; using Fn = Fn_RemoveLastBurst; };
    ::System::Void RemoveLastBurst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_REMOVELASTBURST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_REMOVELASTBURST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRotationKeyword = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetRotationKeyword { static constexpr ::std::uintptr_t rva = 0x20D56500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotationKeyword"; using Fn = Fn_SetRotationKeyword; };
    ::System::Void SetRotationKeyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETROTATIONKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETROTATIONKEYWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateStartSizeAndRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStartSizeAndRotation { static constexpr ::std::uintptr_t rva = 0x20D4FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStartSizeAndRotation"; using Fn = Fn_UpdateStartSizeAndRotation; };
    ::System::Void UpdateStartSizeAndRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATESTARTSIZEANDROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATESTARTSIZEANDROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCustomData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCustomData { static constexpr ::std::uintptr_t rva = 0x20D4FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCustomData"; using Fn = Fn_UpdateCustomData; };
    ::System::Void UpdateCustomData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATECUSTOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATECUSTOMDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSizeOverLifetime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSizeOverLifetime { static constexpr ::std::uintptr_t rva = 0x20D4FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSizeOverLifetime"; using Fn = Fn_UpdateSizeOverLifetime; };
    ::System::Void UpdateSizeOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATESIZEOVERLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATESIZEOVERLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSizeOverLifetimeKeyword = ::System::Void (*)(void*, ::RefGPUParticleSystem__CurveMode, const ::MethodInfo*);
    struct Hook_SetSizeOverLifetimeKeyword { static constexpr ::std::uintptr_t rva = 0x20D56910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSizeOverLifetimeKeyword"; using Fn = Fn_SetSizeOverLifetimeKeyword; };
    ::System::Void SetSizeOverLifetimeKeyword(::RefGPUParticleSystem__CurveMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETSIZEOVERLIFETIMEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RefGPUParticleSystem__CurveMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETSIZEOVERLIFETIMEKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRotationOverLifetime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRotationOverLifetime { static constexpr ::std::uintptr_t rva = 0x20D56A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRotationOverLifetime"; using Fn = Fn_UpdateRotationOverLifetime; };
    ::System::Void UpdateRotationOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEROTATIONOVERLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEROTATIONOVERLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRotationOverLifetimeKeyword = ::System::Void (*)(void*, ::RefGPUParticleSystem__CurveMode, const ::MethodInfo*);
    struct Hook_SetRotationOverLifetimeKeyword { static constexpr ::std::uintptr_t rva = 0x20D56FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotationOverLifetimeKeyword"; using Fn = Fn_SetRotationOverLifetimeKeyword; };
    ::System::Void SetRotationOverLifetimeKeyword(::RefGPUParticleSystem__CurveMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETROTATIONOVERLIFETIMEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RefGPUParticleSystem__CurveMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETROTATIONOVERLIFETIMEKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateColorIntensity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateColorIntensity { static constexpr ::std::uintptr_t rva = 0x20D504C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateColorIntensity"; using Fn = Fn_UpdateColorIntensity; };
    ::System::Void UpdateColorIntensity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATECOLORINTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATECOLORINTENSITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAirResistance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAirResistance { static constexpr ::std::uintptr_t rva = 0x20D50AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAirResistance"; using Fn = Fn_UpdateAirResistance; };
    ::System::Void UpdateAirResistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEAIRRESISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEAIRRESISTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateForceOverLifetime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateForceOverLifetime { static constexpr ::std::uintptr_t rva = 0x20D50ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateForceOverLifetime"; using Fn = Fn_UpdateForceOverLifetime; };
    ::System::Void UpdateForceOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEFORCEOVERLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEFORCEOVERLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLimitVelocity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLimitVelocity { static constexpr ::std::uintptr_t rva = 0x20D572A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLimitVelocity"; using Fn = Fn_SetLimitVelocity; };
    ::System::Void SetLimitVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETLIMITVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETLIMITVELOCITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMaxVelocityOverLifetime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaxVelocityOverLifetime { static constexpr ::std::uintptr_t rva = 0x20D50E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaxVelocityOverLifetime"; using Fn = Fn_UpdateMaxVelocityOverLifetime; };
    ::System::Void UpdateMaxVelocityOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEMAXVELOCITYOVERLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEMAXVELOCITYOVERLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCircularForce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCircularForce { static constexpr ::std::uintptr_t rva = 0x20D4B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCircularForce"; using Fn = Fn_SetCircularForce; };
    ::System::Void SetCircularForce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETCIRCULARFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETCIRCULARFORCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCircularForceOverLifetime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCircularForceOverLifetime { static constexpr ::std::uintptr_t rva = 0x20D50C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCircularForceOverLifetime"; using Fn = Fn_UpdateCircularForceOverLifetime; };
    ::System::Void UpdateCircularForceOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATECIRCULARFORCEOVERLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATECIRCULARFORCEOVERLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateVectorfieldFile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateVectorfieldFile { static constexpr ::std::uintptr_t rva = 0x20D575F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVectorfieldFile"; using Fn = Fn_UpdateVectorfieldFile; };
    ::System::Void UpdateVectorfieldFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEVECTORFIELDFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEVECTORFIELDFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveAttractor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveAttractor { static constexpr ::std::uintptr_t rva = 0x20D57620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAttractor"; using Fn = Fn_RemoveAttractor; };
    ::System::Void RemoveAttractor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_REMOVEATTRACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_REMOVEATTRACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddAttractor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddAttractor { static constexpr ::std::uintptr_t rva = 0x20D576C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttractor"; using Fn = Fn_AddAttractor; };
    ::System::Void AddAttractor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_ADDATTRACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_ADDATTRACTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAttractorKeyword = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAttractorKeyword { static constexpr ::std::uintptr_t rva = 0x20D577B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttractorKeyword"; using Fn = Fn_SetAttractorKeyword; };
    ::System::Void SetAttractorKeyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETATTRACTORKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETATTRACTORKEYWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveLastAttractor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveLastAttractor { static constexpr ::std::uintptr_t rva = 0x20D57910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLastAttractor"; using Fn = Fn_RemoveLastAttractor; };
    ::System::Void RemoveLastAttractor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_REMOVELASTATTRACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_REMOVELASTATTRACTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMeshTargetTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMeshTargetTexture { static constexpr ::std::uintptr_t rva = 0x20D57990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMeshTargetTexture"; using Fn = Fn_UpdateMeshTargetTexture; };
    ::System::Void UpdateMeshTargetTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEMESHTARGETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEMESHTARGETTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMeshTargetParameters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMeshTargetParameters { static constexpr ::std::uintptr_t rva = 0x20D57F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMeshTargetParameters"; using Fn = Fn_UpdateMeshTargetParameters; };
    ::System::Void UpdateMeshTargetParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEMESHTARGETPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEMESHTARGETPARAMETERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCollisionType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCollisionType { static constexpr ::std::uintptr_t rva = 0x20D58100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollisionType"; using Fn = Fn_SetCollisionType; };
    ::System::Void SetCollisionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETCOLLISIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETCOLLISIONTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCollisionCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCollisionCamera { static constexpr ::std::uintptr_t rva = 0x20D58280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCollisionCamera"; using Fn = Fn_UpdateCollisionCamera; };
    ::System::Void UpdateCollisionCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATECOLLISIONCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATECOLLISIONCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDepthCollisionValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDepthCollisionValues { static constexpr ::std::uintptr_t rva = 0x20D582F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDepthCollisionValues"; using Fn = Fn_UpdateDepthCollisionValues; };
    ::System::Void UpdateDepthCollisionValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEDEPTHCOLLISIONVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEDEPTHCOLLISIONVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateParticleTypeKeywords = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateParticleTypeKeywords { static constexpr ::std::uintptr_t rva = 0x20D58440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateParticleTypeKeywords"; using Fn = Fn_UpdateParticleTypeKeywords; };
    ::System::Void UpdateParticleTypeKeywords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEPARTICLETYPEKEYWORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEPARTICLETYPEKEYWORDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdatePositionOffset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePositionOffset { static constexpr ::std::uintptr_t rva = 0x20D58580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePositionOffset"; using Fn = Fn_UpdatePositionOffset; };
    ::System::Void UpdatePositionOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEPOSITIONOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEPOSITIONOFFSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetZBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetZBuffer { static constexpr ::std::uintptr_t rva = 0x20D58630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetZBuffer"; using Fn = Fn_SetZBuffer; };
    ::System::Void SetZBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETZBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETZBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBlendMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetBlendMode { static constexpr ::std::uintptr_t rva = 0x20D586D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlendMode"; using Fn = Fn_SetBlendMode; };
    ::System::Void SetBlendMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETBLENDMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETBLENDMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMainTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMainTexture { static constexpr ::std::uintptr_t rva = 0x20D4AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMainTexture"; using Fn = Fn_SetMainTexture; };
    ::System::Void SetMainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETMAINTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETMAINTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMainTextureKeyword = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMainTextureKeyword { static constexpr ::std::uintptr_t rva = 0x20D58BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMainTextureKeyword"; using Fn = Fn_SetMainTextureKeyword; };
    ::System::Void SetMainTextureKeyword(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETMAINTEXTUREKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETMAINTEXTUREKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAspectRatio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAspectRatio { static constexpr ::std::uintptr_t rva = 0x20D50E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAspectRatio"; using Fn = Fn_UpdateAspectRatio; };
    ::System::Void UpdateAspectRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEASPECTRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEASPECTRATIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTextureSheetKeyword = ::System::Void (*)(void*, ::RefGPUParticleSystem__TextureSheetMode, const ::MethodInfo*);
    struct Hook_SetTextureSheetKeyword { static constexpr ::std::uintptr_t rva = 0x20D58C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureSheetKeyword"; using Fn = Fn_SetTextureSheetKeyword; };
    ::System::Void SetTextureSheetKeyword(::RefGPUParticleSystem__TextureSheetMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETTEXTURESHEETKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RefGPUParticleSystem__TextureSheetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETTEXTURESHEETKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRandomIndexKeyword = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRandomIndexKeyword { static constexpr ::std::uintptr_t rva = 0x20D58E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRandomIndexKeyword"; using Fn = Fn_SetRandomIndexKeyword; };
    ::System::Void SetRandomIndexKeyword(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETRANDOMINDEXKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETRANDOMINDEXKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTextureSheetDimensions = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateTextureSheetDimensions { static constexpr ::std::uintptr_t rva = 0x20D58EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTextureSheetDimensions"; using Fn = Fn_UpdateTextureSheetDimensions; };
    ::System::Void UpdateTextureSheetDimensions(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATETEXTURESHEETDIMENSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATETEXTURESHEETDIMENSIONS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateMotionVectorTexture = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_UpdateMotionVectorTexture { static constexpr ::std::uintptr_t rva = 0x20D58F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMotionVectorTexture"; using Fn = Fn_UpdateMotionVectorTexture; };
    ::System::Void UpdateMotionVectorTexture(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEMOTIONVECTORTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEMOTIONVECTORTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMotionVectorStrength = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMotionVectorStrength { static constexpr ::std::uintptr_t rva = 0x20D59020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMotionVectorStrength"; using Fn = Fn_UpdateMotionVectorStrength; };
    ::System::Void UpdateMotionVectorStrength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEMOTIONVECTORSTRENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEMOTIONVECTORSTRENGTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMetallicSmoothnessValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMetallicSmoothnessValue { static constexpr ::std::uintptr_t rva = 0x20D590B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMetallicSmoothnessValue"; using Fn = Fn_SetMetallicSmoothnessValue; };
    ::System::Void SetMetallicSmoothnessValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMetallicSmoothnessMapTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMetallicSmoothnessMapTexture { static constexpr ::std::uintptr_t rva = 0x20D59170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMetallicSmoothnessMapTexture"; using Fn = Fn_SetMetallicSmoothnessMapTexture; };
    ::System::Void SetMetallicSmoothnessMapTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSMAPTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSMAPTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMetallicSmoothnessKeyword = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMetallicSmoothnessKeyword { static constexpr ::std::uintptr_t rva = 0x20D592C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMetallicSmoothnessKeyword"; using Fn = Fn_SetMetallicSmoothnessKeyword; };
    ::System::Void SetMetallicSmoothnessKeyword(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRefractionMapTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetRefractionMapTexture { static constexpr ::std::uintptr_t rva = 0x20D59340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRefractionMapTexture"; using Fn = Fn_SetRefractionMapTexture; };
    ::System::Void SetRefractionMapTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETREFRACTIONMAPTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETREFRACTIONMAPTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateIndexOfRefraction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateIndexOfRefraction { static constexpr ::std::uintptr_t rva = 0x20D593E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateIndexOfRefraction"; using Fn = Fn_UpdateIndexOfRefraction; };
    ::System::Void UpdateIndexOfRefraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEINDEXOFREFRACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEINDEXOFREFRACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNormalMapTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNormalMapTexture { static constexpr ::std::uintptr_t rva = 0x20D59470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNormalMapTexture"; using Fn = Fn_SetNormalMapTexture; };
    ::System::Void SetNormalMapTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETNORMALMAPTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETNORMALMAPTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNormalKeyword = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNormalKeyword { static constexpr ::std::uintptr_t rva = 0x20D595C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNormalKeyword"; using Fn = Fn_SetNormalKeyword; };
    ::System::Void SetNormalKeyword(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETNORMALKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETNORMALKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEmissionMapTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetEmissionMapTexture { static constexpr ::std::uintptr_t rva = 0x20D59640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmissionMapTexture"; using Fn = Fn_SetEmissionMapTexture; };
    ::System::Void SetEmissionMapTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETEMISSIONMAPTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETEMISSIONMAPTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEmissionKeyword = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEmissionKeyword { static constexpr ::std::uintptr_t rva = 0x20D59790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmissionKeyword"; using Fn = Fn_SetEmissionKeyword; };
    ::System::Void SetEmissionKeyword(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETEMISSIONKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETEMISSIONKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMeshTargetKeyword = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMeshTargetKeyword { static constexpr ::std::uintptr_t rva = 0x20D59810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshTargetKeyword"; using Fn = Fn_SetMeshTargetKeyword; };
    ::System::Void SetMeshTargetKeyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETMESHTARGETKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETMESHTARGETKEYWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateStretchMultiplier = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStretchMultiplier { static constexpr ::std::uintptr_t rva = 0x20D59960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStretchMultiplier"; using Fn = Fn_UpdateStretchMultiplier; };
    ::System::Void UpdateStretchMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATESTRETCHMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATESTRETCHMULTIPLIER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTrailValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTrailValues { static constexpr ::std::uintptr_t rva = 0x20D59A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTrailValues"; using Fn = Fn_UpdateTrailValues; };
    ::System::Void UpdateTrailValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATETRAILVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATETRAILVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEmitFromShell = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEmitFromShell { static constexpr ::std::uintptr_t rva = 0x20D59BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmitFromShell"; using Fn = Fn_SetEmitFromShell; };
    ::System::Void SetEmitFromShell(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETEMITFROMSHELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETEMITFROMSHELL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEmitFromBase = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEmitFromBase { static constexpr ::std::uintptr_t rva = 0x20D59CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmitFromBase"; using Fn = Fn_SetEmitFromBase; };
    ::System::Void SetEmitFromBase(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETEMITFROMBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETEMITFROMBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareSkinnedMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareSkinnedMesh { static constexpr ::std::uintptr_t rva = 0x20D4BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareSkinnedMesh"; using Fn = Fn_PrepareSkinnedMesh; };
    ::System::Void PrepareSkinnedMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_PREPARESKINNEDMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_PREPARESKINNEDMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupSkinnedMeshEmitterCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupSkinnedMeshEmitterCamera { static constexpr ::std::uintptr_t rva = 0x20D59DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupSkinnedMeshEmitterCamera"; using Fn = Fn_SetupSkinnedMeshEmitterCamera; };
    ::System::Void SetupSkinnedMeshEmitterCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETUPSKINNEDMESHEMITTERCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETUPSKINNEDMESHEMITTERCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHEBHEBLBJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHEBHEBLBJL { static constexpr ::std::uintptr_t rva = 0x20D5A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHEBHEBLBJL"; using Fn = Fn_CHEBHEBLBJL; };
    ::System::Void CHEBHEBLBJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_CHEBHEBLBJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_CHEBHEBLBJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateskinnedMeshEmitterPositionTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateskinnedMeshEmitterPositionTexture { static constexpr ::std::uintptr_t rva = 0x20D5A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateskinnedMeshEmitterPositionTexture"; using Fn = Fn_UpdateskinnedMeshEmitterPositionTexture; };
    ::System::Void UpdateskinnedMeshEmitterPositionTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATESKINNEDMESHEMITTERPOSITIONTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATESKINNEDMESHEMITTERPOSITIONTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEAGMHLEDCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEAGMHLEDCI { static constexpr ::std::uintptr_t rva = 0x20D5A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEAGMHLEDCI"; using Fn = Fn_AEAGMHLEDCI; };
    ::System::Void AEAGMHLEDCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_AEAGMHLEDCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_AEAGMHLEDCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPJCPCAMGFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJCPCAMGFH { static constexpr ::std::uintptr_t rva = 0x20D5A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPJCPCAMGFH"; using Fn = Fn_EPJCPCAMGFH; };
    ::System::Void EPJCPCAMGFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_EPJCPCAMGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_EPJCPCAMGFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateskinnedMeshEmitterTextures = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateskinnedMeshEmitterTextures { static constexpr ::std::uintptr_t rva = 0x20D529F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateskinnedMeshEmitterTextures"; using Fn = Fn_UpdateskinnedMeshEmitterTextures; };
    ::System::Void UpdateskinnedMeshEmitterTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATESKINNEDMESHEMITTERTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATESKINNEDMESHEMITTERTEXTURES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPKJADHHIDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPKJADHHIDD { static constexpr ::std::uintptr_t rva = 0x20D4D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPKJADHHIDD"; using Fn = Fn_LPKJADHHIDD; };
    ::System::Void LPKJADHHIDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_LPKJADHHIDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_LPKJADHHIDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayer { static constexpr ::std::uintptr_t rva = 0x20D51EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayer"; using Fn = Fn_SetLayer; };
    ::System::Void SetLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWSBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetWSBounds { static constexpr ::std::uintptr_t rva = 0x20D5A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWSBounds"; using Fn = Fn_GetWSBounds; };
    ::UnityEngine::Bounds GetWSBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_GETWSBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_GETWSBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateEmitter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateEmitter { static constexpr ::std::uintptr_t rva = 0x20D4F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEmitter"; using Fn = Fn_UpdateEmitter; };
    ::System::Void UpdateEmitter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEEMITTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEEMITTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RenderSkinnedMeshEmitterPositions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RenderSkinnedMeshEmitterPositions { static constexpr ::std::uintptr_t rva = 0x20D50F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderSkinnedMeshEmitterPositions"; using Fn = Fn_RenderSkinnedMeshEmitterPositions; };
    ::System::Void RenderSkinnedMeshEmitterPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_RENDERSKINNEDMESHEMITTERPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_RENDERSKINNEDMESHEMITTERPOSITIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHAGOKJEMPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHAGOKJEMPC { static constexpr ::std::uintptr_t rva = 0x20D50C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAGOKJEMPC"; using Fn = Fn_FHAGOKJEMPC; };
    ::System::Void FHAGOKJEMPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_FHAGOKJEMPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_FHAGOKJEMPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateRotateExtents = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CalculateRotateExtents { static constexpr ::std::uintptr_t rva = 0x20D51F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateRotateExtents"; using Fn = Fn_CalculateRotateExtents; };
    ::UnityEngine::Vector3 CalculateRotateExtents(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_CALCULATEROTATEEXTENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_CALCULATEROTATEEXTENTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateWorldSpaceBoundingBox = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateWorldSpaceBoundingBox { static constexpr ::std::uintptr_t rva = 0x20D4DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWorldSpaceBoundingBox"; using Fn = Fn_UpdateWorldSpaceBoundingBox; };
    ::System::Void UpdateWorldSpaceBoundingBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_UPDATEWORLDSPACEBOUNDINGBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_UPDATEWORLDSPACEBOUNDINGBOX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BakeBezierCurve = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BakeBezierCurve { static constexpr ::std::uintptr_t rva = 0x20D4C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakeBezierCurve"; using Fn = Fn_BakeBezierCurve; };
    ::System::Void BakeBezierCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_BAKEBEZIERCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_BAKEBEZIERCURVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurvePointData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCurvePointData { static constexpr ::std::uintptr_t rva = 0x20D5AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurvePointData"; using Fn = Fn_SetCurvePointData; };
    ::System::Void SetCurvePointData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_SETCURVEPOINTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_SETCURVEPOINTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0x20D5ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFEOIBCNMNC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MFEOIBCNMNC { static constexpr ::std::uintptr_t rva = 0x20D4D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFEOIBCNMNC"; using Fn = Fn_MFEOIBCNMNC; };
    ::System::Boolean MFEOIBCNMNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEGACYGPUPARTICLESYSTEM_MFEOIBCNMNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEGACYGPUPARTICLESYSTEM_MFEOIBCNMNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LegacyGPUParticleSystem) == 0x520, "LegacyGPUParticleSystem size mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, pDefault) == 0x18, "LegacyGPUParticleSystem.pDefault offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, pSkinMeshPosPoint) == 0x20, "LegacyGPUParticleSystem.pSkinMeshPosPoint offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, pSkinMeshPos) == 0x28, "LegacyGPUParticleSystem.pSkinMeshPos offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, pVelocity) == 0x30, "LegacyGPUParticleSystem.pVelocity offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, pPosition) == 0x38, "LegacyGPUParticleSystem.pPosition offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, pResetPosBuffer) == 0x40, "LegacyGPUParticleSystem.pResetPosBuffer offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, pResetMetaBuffer) == 0x48, "LegacyGPUParticleSystem.pResetMetaBuffer offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, pSpawner) == 0x50, "LegacyGPUParticleSystem.pSpawner offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, pMeta) == 0x58, "LegacyGPUParticleSystem.pMeta offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, HJIDMHNDDKC) == 0x60, "LegacyGPUParticleSystem.HJIDMHNDDKC offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, maxMemberRatio) == 0x68, "LegacyGPUParticleSystem.maxMemberRatio offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, positionAlongNormal) == 0x6C, "LegacyGPUParticleSystem.positionAlongNormal offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, maxParticles) == 0x70, "LegacyGPUParticleSystem.maxParticles offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, meshEmitterResolution) == 0x74, "LegacyGPUParticleSystem.meshEmitterResolution offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, meshBakeType) == 0x78, "LegacyGPUParticleSystem.meshBakeType offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, meshEmitterBakeSource) == 0x80, "LegacyGPUParticleSystem.meshEmitterBakeSource offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, meshEmitter) == 0x88, "LegacyGPUParticleSystem.meshEmitter offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, meshParticle) == 0x90, "LegacyGPUParticleSystem.meshParticle offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, emitterShape) == 0x98, "LegacyGPUParticleSystem.emitterShape offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, renderQueue) == 0x9C, "LegacyGPUParticleSystem.renderQueue offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, bufferWidth) == 0xA0, "LegacyGPUParticleSystem.bufferWidth offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, bufferHeight) == 0xA4, "LegacyGPUParticleSystem.bufferHeight offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, particleType) == 0xA8, "LegacyGPUParticleSystem.particleType offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, vertexStreamList) == 0xB0, "LegacyGPUParticleSystem.vertexStreamList offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, particleMaterial) == 0xB8, "LegacyGPUParticleSystem.particleMaterial offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, particleData) == 0xC0, "LegacyGPUParticleSystem.particleData offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, simulationSpace) == 0xC8, "LegacyGPUParticleSystem.simulationSpace offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, simulationSpeed) == 0xCC, "LegacyGPUParticleSystem.simulationSpeed offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, center) == 0xD0, "LegacyGPUParticleSystem.center offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, extents) == 0xDC, "LegacyGPUParticleSystem.extents offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, transformExtents) == 0xE8, "LegacyGPUParticleSystem.transformExtents offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, optimizeUpdate) == 0xF4, "LegacyGPUParticleSystem.optimizeUpdate offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, OrderLayerID) == 0xF8, "LegacyGPUParticleSystem.OrderLayerID offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, particleMeshesInheritLayer) == 0xFC, "LegacyGPUParticleSystem.particleMeshesInheritLayer offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, LAGOJCLIDDA) == 0x100, "LegacyGPUParticleSystem.LAGOJCLIDDA offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, precision) == 0x108, "LegacyGPUParticleSystem.precision offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, autoRandomSeed) == 0x10C, "LegacyGPUParticleSystem.autoRandomSeed offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, seed) == 0x110, "LegacyGPUParticleSystem.seed offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, waveInteraction) == 0x114, "LegacyGPUParticleSystem.waveInteraction offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, deltaTimeMode) == 0x118, "LegacyGPUParticleSystem.deltaTimeMode offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, scalingMode) == 0x11C, "LegacyGPUParticleSystem.scalingMode offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, useFixedDeltaTime) == 0x120, "LegacyGPUParticleSystem.useFixedDeltaTime offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, fixedDeltaTime) == 0x124, "LegacyGPUParticleSystem.fixedDeltaTime offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, timeScale) == 0x128, "LegacyGPUParticleSystem.timeScale offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, state) == 0x12C, "LegacyGPUParticleSystem.state offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, PEKKIFDLFHC) == 0x130, "LegacyGPUParticleSystem.PEKKIFDLFHC offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, bursts) == 0x138, "LegacyGPUParticleSystem.bursts offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, progress) == 0x140, "LegacyGPUParticleSystem.progress offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, DGNCAICELJM) == 0x144, "LegacyGPUParticleSystem.DGNCAICELJM offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, effectLength) == 0x148, "LegacyGPUParticleSystem.effectLength offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, loop) == 0x14C, "LegacyGPUParticleSystem.loop offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, startColorBundle) == 0x150, "LegacyGPUParticleSystem.startColorBundle offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, colorOverLifetime) == 0x158, "LegacyGPUParticleSystem.colorOverLifetime offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, IDCMLHDNFFH) == 0x160, "LegacyGPUParticleSystem.IDCMLHDNFFH offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, emit) == 0x168, "LegacyGPUParticleSystem.emit offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, metaBufConfig) == 0x16C, "LegacyGPUParticleSystem.metaBufConfig offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, startRotation3D) == 0x17C, "LegacyGPUParticleSystem.startRotation3D offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, startDelay) == 0x180, "LegacyGPUParticleSystem.startDelay offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, startColor) == 0x184, "LegacyGPUParticleSystem.startColor offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, emissionRate) == 0x198, "LegacyGPUParticleSystem.emissionRate offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, startLifetime) == 0x1A0, "LegacyGPUParticleSystem.startLifetime offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, startSize) == 0x1A8, "LegacyGPUParticleSystem.startSize offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, startSize2) == 0x1B0, "LegacyGPUParticleSystem.startSize2 offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, startSize3) == 0x1B8, "LegacyGPUParticleSystem.startSize3 offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, customData1x) == 0x1C0, "LegacyGPUParticleSystem.customData1x offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, customData1y) == 0x1C8, "LegacyGPUParticleSystem.customData1y offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, customData1z) == 0x1D0, "LegacyGPUParticleSystem.customData1z offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, customData1w) == 0x1D8, "LegacyGPUParticleSystem.customData1w offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, customData2x) == 0x1E0, "LegacyGPUParticleSystem.customData2x offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, customData2y) == 0x1E8, "LegacyGPUParticleSystem.customData2y offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, customData2z) == 0x1F0, "LegacyGPUParticleSystem.customData2z offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, customData2w) == 0x1F8, "LegacyGPUParticleSystem.customData2w offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, startSpeed) == 0x200, "LegacyGPUParticleSystem.startSpeed offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, startRotation) == 0x208, "LegacyGPUParticleSystem.startRotation offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, gravityModifier) == 0x210, "LegacyGPUParticleSystem.gravityModifier offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, PNOMONOCJPE) == 0x218, "LegacyGPUParticleSystem.PNOMONOCJPE offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, JNENLJGGFOA) == 0x21C, "LegacyGPUParticleSystem.JNENLJGGFOA offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, NBPMDGAFFKO) == 0x220, "LegacyGPUParticleSystem.NBPMDGAFFKO offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, customTime) == 0x224, "LegacyGPUParticleSystem.customTime offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, absCustomTime) == 0x228, "LegacyGPUParticleSystem.absCustomTime offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, KNOFOKJDAHJ) == 0x22C, "LegacyGPUParticleSystem.KNOFOKJDAHJ offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, LBLBBAGHOKA) == 0x230, "LegacyGPUParticleSystem.LBLBBAGHOKA offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, JJGBLKNIHFD) == 0x234, "LegacyGPUParticleSystem.JJGBLKNIHFD offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, LOCNDMHEJKH) == 0x238, "LegacyGPUParticleSystem.LOCNDMHEJKH offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, LANPMLIFOAH) == 0x240, "LegacyGPUParticleSystem.LANPMLIFOAH offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, FGONMEEJKIL) == 0x258, "LegacyGPUParticleSystem.FGONMEEJKIL offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, PDELHIBPCAM) == 0x260, "LegacyGPUParticleSystem.PDELHIBPCAM offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, KACCJFICDHI) == 0x268, "LegacyGPUParticleSystem.KACCJFICDHI offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, meshEmitterPositionTexture) == 0x270, "LegacyGPUParticleSystem.meshEmitterPositionTexture offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, meshEmitterNormalTexture) == 0x278, "LegacyGPUParticleSystem.meshEmitterNormalTexture offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, meshFilterEmitter) == 0x280, "LegacyGPUParticleSystem.meshFilterEmitter offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, skinnedMeshEmitterTransform) == 0x288, "LegacyGPUParticleSystem.skinnedMeshEmitterTransform offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, gravity) == 0x290, "LegacyGPUParticleSystem.gravity offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, noiseType) == 0x298, "LegacyGPUParticleSystem.noiseType offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, fgaFile) == 0x2A0, "LegacyGPUParticleSystem.fgaFile offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, vectorField) == 0x2A8, "LegacyGPUParticleSystem.vectorField offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, vectorNoise) == 0x2B0, "LegacyGPUParticleSystem.vectorNoise offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, Tightness) == 0x2B8, "LegacyGPUParticleSystem.Tightness offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, noiseAmplitudeAlongNormal) == 0x2BC, "LegacyGPUParticleSystem.noiseAmplitudeAlongNormal offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, turbulenceAmplitude) == 0x2C0, "LegacyGPUParticleSystem.turbulenceAmplitude offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, turbulenceFrequency) == 0x2C8, "LegacyGPUParticleSystem.turbulenceFrequency offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, turbulenceOffset) == 0x2D0, "LegacyGPUParticleSystem.turbulenceOffset offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, turbulenceRotation) == 0x2D8, "LegacyGPUParticleSystem.turbulenceRotation offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, vectorFieldObject) == 0x2E0, "LegacyGPUParticleSystem.vectorFieldObject offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, useRotation) == 0x2E8, "LegacyGPUParticleSystem.useRotation offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, sizeOverLifetime) == 0x2F0, "LegacyGPUParticleSystem.sizeOverLifetime offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, rotationOverLifetime) == 0x2F8, "LegacyGPUParticleSystem.rotationOverLifetime offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, colorIntensityOverLifetime) == 0x300, "LegacyGPUParticleSystem.colorIntensityOverLifetime offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, maxVelocity) == 0x308, "LegacyGPUParticleSystem.maxVelocity offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, airResistance) == 0x310, "LegacyGPUParticleSystem.airResistance offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, forceOverLifetime) == 0x318, "LegacyGPUParticleSystem.forceOverLifetime offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, useMaxVelocity) == 0x320, "LegacyGPUParticleSystem.useMaxVelocity offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, useCircularForce) == 0x321, "LegacyGPUParticleSystem.useCircularForce offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, circularForce) == 0x328, "LegacyGPUParticleSystem.circularForce offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, attractors) == 0x330, "LegacyGPUParticleSystem.attractors offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, inheritVelocityMultiplyer) == 0x338, "LegacyGPUParticleSystem.inheritVelocityMultiplyer offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, meshTargetStrength) == 0x340, "LegacyGPUParticleSystem.meshTargetStrength offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, onTarget) == 0x348, "LegacyGPUParticleSystem.onTarget offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, useMeshTarget) == 0x350, "LegacyGPUParticleSystem.useMeshTarget offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, useMeshFilter) == 0x351, "LegacyGPUParticleSystem.useMeshFilter offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, targetIsSameMeshAsEmitter) == 0x352, "LegacyGPUParticleSystem.targetIsSameMeshAsEmitter offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, meshTarget) == 0x358, "LegacyGPUParticleSystem.meshTarget offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, meshFilterTarget) == 0x360, "LegacyGPUParticleSystem.meshFilterTarget offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, meshTargetPositionTexture) == 0x368, "LegacyGPUParticleSystem.meshTargetPositionTexture offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, meshTargetResolution) == 0x370, "LegacyGPUParticleSystem.meshTargetResolution offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, targetBakeType) == 0x374, "LegacyGPUParticleSystem.targetBakeType offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, collisionCamera) == 0x378, "LegacyGPUParticleSystem.collisionCamera offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, collisionType) == 0x380, "LegacyGPUParticleSystem.collisionType offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, collisionCameraTransform) == 0x388, "LegacyGPUParticleSystem.collisionCameraTransform offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, depthCollisionDamping) == 0x390, "LegacyGPUParticleSystem.depthCollisionDamping offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, dampingRandomness) == 0x394, "LegacyGPUParticleSystem.dampingRandomness offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, depthCollisionDistance) == 0x398, "LegacyGPUParticleSystem.depthCollisionDistance offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, offset) == 0x39C, "LegacyGPUParticleSystem.offset offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, useZbuffer) == 0x3A8, "LegacyGPUParticleSystem.useZbuffer offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, blendMode) == 0x3AC, "LegacyGPUParticleSystem.blendMode offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, mainTexture) == 0x3B0, "LegacyGPUParticleSystem.mainTexture offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, mainTexture2) == 0x3B8, "LegacyGPUParticleSystem.mainTexture2 offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, motionVectors) == 0x3C0, "LegacyGPUParticleSystem.motionVectors offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, aspectRatio) == 0x3C8, "LegacyGPUParticleSystem.aspectRatio offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, metallic) == 0x3CC, "LegacyGPUParticleSystem.metallic offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, smoothness) == 0x3D0, "LegacyGPUParticleSystem.smoothness offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, normalMap) == 0x3D8, "LegacyGPUParticleSystem.normalMap offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, emissionMap) == 0x3E0, "LegacyGPUParticleSystem.emissionMap offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, metallicSmoothness) == 0x3E8, "LegacyGPUParticleSystem.metallicSmoothness offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, refractionNormals) == 0x3F0, "LegacyGPUParticleSystem.refractionNormals offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, motionVectorStrength) == 0x3F8, "LegacyGPUParticleSystem.motionVectorStrength offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, indexOfRefraction) == 0x3FC, "LegacyGPUParticleSystem.indexOfRefraction offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, stretchMultiplier) == 0x400, "LegacyGPUParticleSystem.stretchMultiplier offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, minMaxStretch) == 0x404, "LegacyGPUParticleSystem.minMaxStretch offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, receiveShadows) == 0x40C, "LegacyGPUParticleSystem.receiveShadows offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, castShadows) == 0x410, "LegacyGPUParticleSystem.castShadows offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, followSpeed) == 0x414, "LegacyGPUParticleSystem.followSpeed offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, skinnedMeshEmitterResolution) == 0x418, "LegacyGPUParticleSystem.skinnedMeshEmitterResolution offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, skinnedMeshEmitter) == 0x420, "LegacyGPUParticleSystem.skinnedMeshEmitter offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, bezierCurve) == 0x428, "LegacyGPUParticleSystem.bezierCurve offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, bgCurve) == 0x430, "LegacyGPUParticleSystem.bgCurve offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, curvePointList) == 0x438, "LegacyGPUParticleSystem.curvePointList offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, posUVRandom) == 0x440, "LegacyGPUParticleSystem.posUVRandom offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, posUVReverse) == 0x444, "LegacyGPUParticleSystem.posUVReverse offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, debugPointSize) == 0x448, "LegacyGPUParticleSystem.debugPointSize offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, HNNDAHKCDCI) == 0x450, "LegacyGPUParticleSystem.HNNDAHKCDCI offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, CKIACKMJEEM) == 0x458, "LegacyGPUParticleSystem.CKIACKMJEEM offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, skinnedMeshEmitterCam) == 0x460, "LegacyGPUParticleSystem.skinnedMeshEmitterCam offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, skinnedMeshEmitterCamTransform) == 0x468, "LegacyGPUParticleSystem.skinnedMeshEmitterCamTransform offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, skinMeshDataType) == 0x470, "LegacyGPUParticleSystem.skinMeshDataType offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, JCMHLENNCGM) == 0x478, "LegacyGPUParticleSystem.JCMHLENNCGM offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, PBFMIDEKODA) == 0x480, "LegacyGPUParticleSystem.PBFMIDEKODA offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, LENADLJJNAG) == 0x488, "LegacyGPUParticleSystem.LENADLJJNAG offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, MLMPCNCAHIJ) == 0x490, "LegacyGPUParticleSystem.MLMPCNCAHIJ offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, NLHPDFKMOLD) == 0x498, "LegacyGPUParticleSystem.NLHPDFKMOLD offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, skinnedMeshEmitterConvertedMesh) == 0x4A0, "LegacyGPUParticleSystem.skinnedMeshEmitterConvertedMesh offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, playOnAwake) == 0x4A8, "LegacyGPUParticleSystem.playOnAwake offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, param2) == 0x4AC, "LegacyGPUParticleSystem.param2 offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, param3) == 0x4B0, "LegacyGPUParticleSystem.param3 offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, param4) == 0x4B4, "LegacyGPUParticleSystem.param4 offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, randomness) == 0x4B8, "LegacyGPUParticleSystem.randomness offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, emitFromShell) == 0x4BC, "LegacyGPUParticleSystem.emitFromShell offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, emitFromBase) == 0x4BD, "LegacyGPUParticleSystem.emitFromBase offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, circularForceCenter) == 0x4C0, "LegacyGPUParticleSystem.circularForceCenter offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, useInheritVelocity) == 0x4C8, "LegacyGPUParticleSystem.useInheritVelocity offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, inheritVelocity) == 0x4CC, "LegacyGPUParticleSystem.inheritVelocity offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, textureSheetMode) == 0x4D0, "LegacyGPUParticleSystem.textureSheetMode offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, textureSheetRandomIndex) == 0x4D4, "LegacyGPUParticleSystem.textureSheetRandomIndex offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, rows) == 0x4D8, "LegacyGPUParticleSystem.rows offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, columns) == 0x4DC, "LegacyGPUParticleSystem.columns offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, planePositions) == 0x4E0, "LegacyGPUParticleSystem.planePositions offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, planeNormals) == 0x4E8, "LegacyGPUParticleSystem.planeNormals offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, planes) == 0x4F0, "LegacyGPUParticleSystem.planes offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, collisionDamping) == 0x4F8, "LegacyGPUParticleSystem.collisionDamping offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, forwardVector) == 0x500, "LegacyGPUParticleSystem.forwardVector offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, AKIBNHPMLHF) == 0x50C, "LegacyGPUParticleSystem.AKIBNHPMLHF offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, ForcesTab) == 0x518, "LegacyGPUParticleSystem.ForcesTab offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, timeOffset) == 0x519, "LegacyGPUParticleSystem.timeOffset offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, NOMCHBCOGEB) == 0x51A, "LegacyGPUParticleSystem.NOMCHBCOGEB offset mismatch");
static_assert(offsetof(LegacyGPUParticleSystem, param1) == 0x51C, "LegacyGPUParticleSystem.param1 offset mismatch");
UNITYSDK_DIAG_POP
