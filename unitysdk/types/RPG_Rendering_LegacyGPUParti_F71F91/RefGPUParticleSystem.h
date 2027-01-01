#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__CollisionType.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__EmitterShape.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__GPUParticleBlendMode.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__GPUParticleSystemState.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__GPUSimulationSpace.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__LightMode.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__MeshBakeType.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__ParticleType.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__RenderTexturePrecision.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__TextureSheetMode.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__TurbulenceType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShadowCastingMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define REFGPUPARTICLESYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0x20D693C0)
#define REFGPUPARTICLESYSTEM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20D5D800)
#define REFGPUPARTICLESYSTEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20D5E240)
#define REFGPUPARTICLESYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20D5E4D0)
#define REFGPUPARTICLESYSTEM_AWAKE_OFFSET UNITYSDK_OFFSET(0x20D5E510)
#define REFGPUPARTICLESYSTEM_UPDATE_OFFSET UNITYSDK_OFFSET(0x20D5E520)
#define REFGPUPARTICLESYSTEM_HINMFJCPDHI_OFFSET UNITYSDK_OFFSET(0x20D5E740)
#define REFGPUPARTICLESYSTEM_KCIGLFGLKHK_OFFSET UNITYSDK_OFFSET(0x20D5E7E0)
#define REFGPUPARTICLESYSTEM_SETRENDERQUEUE_OFFSET UNITYSDK_OFFSET(0x20D5E210)
#define REFGPUPARTICLESYSTEM_PLAY_OFFSET UNITYSDK_OFFSET(0x20D5ECA0)
#define REFGPUPARTICLESYSTEM_PAUSE_OFFSET UNITYSDK_OFFSET(0x20D5ED40)
#define REFGPUPARTICLESYSTEM_STOP_OFFSET UNITYSDK_OFFSET(0x20D5E310)
#define REFGPUPARTICLESYSTEM_RESTART_OFFSET UNITYSDK_OFFSET(0x20D5ED50)
#define REFGPUPARTICLESYSTEM_EMIT_OFFSET UNITYSDK_OFFSET(0x20D5EE20)
#define REFGPUPARTICLESYSTEM_UPDATEEMITTER_OFFSET UNITYSDK_OFFSET(0x20D5EE40)
#define REFGPUPARTICLESYSTEM_RESEED_OFFSET UNITYSDK_OFFSET(0x20D5F010)
#define REFGPUPARTICLESYSTEM_ADDBURST_OFFSET UNITYSDK_OFFSET(0x20D5F170)
#define REFGPUPARTICLESYSTEM_ADDBURST_OFFSET_2 UNITYSDK_OFFSET(0x20D5F280)
#define REFGPUPARTICLESYSTEM_ADDATTRACTOR_OFFSET UNITYSDK_OFFSET(0x20D5F340)
#define REFGPUPARTICLESYSTEM_REMOVEATTRACTOR_OFFSET UNITYSDK_OFFSET(0x20D5F430)
#define REFGPUPARTICLESYSTEM_REMOVELASTATTRACTOR_OFFSET UNITYSDK_OFFSET(0x20D5F4D0)
#define REFGPUPARTICLESYSTEM_REMOVEBURST_OFFSET UNITYSDK_OFFSET(0x20D5F550)
#define REFGPUPARTICLESYSTEM_REMOVELASTBURST_OFFSET UNITYSDK_OFFSET(0x20D5F5F0)
#define REFGPUPARTICLESYSTEM_PREPAREPARTICLEDATA_OFFSET UNITYSDK_OFFSET(0x20D5D890)
#define REFGPUPARTICLESYSTEM_CLEARPARTICLEDATA_OFFSET UNITYSDK_OFFSET(0x20D5E350)
#define REFGPUPARTICLESYSTEM_CBHNKPOCDED_OFFSET UNITYSDK_OFFSET(0x20D5EAC0)
#define REFGPUPARTICLESYSTEM_HBHAFLFLBJH_OFFSET UNITYSDK_OFFSET(0x20D5E940)
#define REFGPUPARTICLESYSTEM_GHJCIIIILEG_OFFSET UNITYSDK_OFFSET(0x20D5EC30)
#define REFGPUPARTICLESYSTEM_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x20D5DF10)
#define REFGPUPARTICLESYSTEM_GAEFENIFALD_OFFSET UNITYSDK_OFFSET(0x20D605D0)
#define REFGPUPARTICLESYSTEM_EMITNUMPARTICLES_OFFSET UNITYSDK_OFFSET(0x20D5EE30)
#define REFGPUPARTICLESYSTEM_FORCERECREATEPARTICLES_OFFSET UNITYSDK_OFFSET(0x20D62DE0)
#define REFGPUPARTICLESYSTEM_GFLOPJEKLGC_OFFSET UNITYSDK_OFFSET(0x20D5D960)
#define REFGPUPARTICLESYSTEM_DAJNLLIKPHI_OFFSET UNITYSDK_OFFSET(0x20D5E430)
#define REFGPUPARTICLESYSTEM_SETSHADOWSETTINGS_OFFSET UNITYSDK_OFFSET(0x20D613A0)
#define REFGPUPARTICLESYSTEM_UPDATEPARTICLETYPEKEYWORDS_OFFSET UNITYSDK_OFFSET(0x20D62E80)
#define REFGPUPARTICLESYSTEM_UPDATETRAILVALUES_OFFSET UNITYSDK_OFFSET(0x20D63080)
#define REFGPUPARTICLESYSTEM_UPDATEPOSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0x20D63150)
#define REFGPUPARTICLESYSTEM_UPDATEASPECTRATIO_OFFSET UNITYSDK_OFFSET(0x20D631F0)
#define REFGPUPARTICLESYSTEM_DJHPHNEOALJ_OFFSET UNITYSDK_OFFSET(0x20D5E8D0)
#define REFGPUPARTICLESYSTEM_SETMAINTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D63270)
#define REFGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D633D0)
#define REFGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSVALUE_OFFSET UNITYSDK_OFFSET(0x20D63560)
#define REFGPUPARTICLESYSTEM_SETNORMALMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D63610)
#define REFGPUPARTICLESYSTEM_SETREFRACTIONMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D61590)
#define REFGPUPARTICLESYSTEM_SETEMISSIONMAPTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D637A0)
#define REFGPUPARTICLESYSTEM_BOJIHBJFAIP_OFFSET UNITYSDK_OFFSET(0x20D60A10)
#define REFGPUPARTICLESYSTEM_KPOPHEJEOEM_OFFSET UNITYSDK_OFFSET(0x20D63900)
#define REFGPUPARTICLESYSTEM_EBJLLAIJEDI_OFFSET UNITYSDK_OFFSET(0x20D60A90)
#define REFGPUPARTICLESYSTEM_OALCHGHBHNE_OFFSET UNITYSDK_OFFSET(0x20D63980)
#define REFGPUPARTICLESYSTEM_UPDATEDEPTHCOLLISIONVALUES_OFFSET UNITYSDK_OFFSET(0x20D617D0)
#define REFGPUPARTICLESYSTEM_UPDATECOLLISIONCAMERA_OFFSET UNITYSDK_OFFSET(0x20D61760)
#define REFGPUPARTICLESYSTEM_UPDATECOLLISIONMATRICES_OFFSET UNITYSDK_OFFSET(0x20D625A0)
#define REFGPUPARTICLESYSTEM_UPDATEWORLDSPACEBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x20D61FB0)
#define REFGPUPARTICLESYSTEM_SETUPSKINNEDMESHEMITTERCAMERA_OFFSET UNITYSDK_OFFSET(0x20D63CB0)
#define REFGPUPARTICLESYSTEM_UPDATEDISTRIBUTIONMATRICES_OFFSET UNITYSDK_OFFSET(0x20D641D0)
#define REFGPUPARTICLESYSTEM_DEACTIVATESKINNEDMESHEMITTER_OFFSET UNITYSDK_OFFSET(0x20D641E0)
#define REFGPUPARTICLESYSTEM_UPDATESKINNEDMESHEMITTERCAMERALAYER_OFFSET UNITYSDK_OFFSET(0x20D63F90)
#define REFGPUPARTICLESYSTEM_UPDATESKINNEDMESHEMITTERPOSITIONTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D63FC0)
#define REFGPUPARTICLESYSTEM_RENDERSKINNEDMESHEMITTERPOSITIONS_OFFSET UNITYSDK_OFFSET(0x20D64260)
#define REFGPUPARTICLESYSTEM_PREPARESKINNEDMESH_OFFSET UNITYSDK_OFFSET(0x20D642F0)
#define REFGPUPARTICLESYSTEM_UPDATEMESHTARGETTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D64790)
#define REFGPUPARTICLESYSTEM_RESETSEED_OFFSET UNITYSDK_OFFSET(0x20D64C80)
#define REFGPUPARTICLESYSTEM_UPDATEMESHTARGETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x20D61AC0)
#define REFGPUPARTICLESYSTEM_UPDATEMESHTARGETMATRIX_OFFSET UNITYSDK_OFFSET(0x20D61B00)
#define REFGPUPARTICLESYSTEM_UPDATECOLLISIONPLANES_OFFSET UNITYSDK_OFFSET(0x20D64D60)
#define REFGPUPARTICLESYSTEM_UPDATEPARTICLEMAINTEX_OFFSET UNITYSDK_OFFSET(0x20D653E0)
#define REFGPUPARTICLESYSTEM_UPDATEMOTIONVECTORSTRENGTH_OFFSET UNITYSDK_OFFSET(0x20D65550)
#define REFGPUPARTICLESYSTEM_UPDATEMOTIONVECTORTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D655D0)
#define REFGPUPARTICLESYSTEM_UPDATESTARTSPEEDANDLIFETIME_OFFSET UNITYSDK_OFFSET(0x20D61810)
#define REFGPUPARTICLESYSTEM_UPDATESTARTSIZEANDROTATION_OFFSET UNITYSDK_OFFSET(0x20D65670)
#define REFGPUPARTICLESYSTEM_UPDATEEMITTERPARAMETERS_OFFSET UNITYSDK_OFFSET(0x20D65730)
#define REFGPUPARTICLESYSTEM_UPDATEEMITTERMATRIX_OFFSET UNITYSDK_OFFSET(0x20D61850)
#define REFGPUPARTICLESYSTEM_UPDATEPARTICLECOLORINTENSITY_OFFSET UNITYSDK_OFFSET(0x20D658E0)
#define REFGPUPARTICLESYSTEM_UPDATESTRETCHMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x20D61610)
#define REFGPUPARTICLESYSTEM_UPDATECOLOROVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x20D65970)
#define REFGPUPARTICLESYSTEM_UPDATECOLORINTENSITY_OFFSET UNITYSDK_OFFSET(0x20D65C20)
#define REFGPUPARTICLESYSTEM_UPDATEMAXVELOCITYOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x20D65CE0)
#define REFGPUPARTICLESYSTEM_UPDATECIRCULARFORCEOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x20D65D10)
#define REFGPUPARTICLESYSTEM_FHAGOKJEMPC_OFFSET UNITYSDK_OFFSET(0x20D65DF0)
#define REFGPUPARTICLESYSTEM_UPDATESIZEOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x20D65FA0)
#define REFGPUPARTICLESYSTEM_UPDATEROTATIONOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x20D666B0)
#define REFGPUPARTICLESYSTEM_UPDATEGRAVITY_OFFSET UNITYSDK_OFFSET(0x20D61930)
#define REFGPUPARTICLESYSTEM_UPDATEAIRRESISTANCE_OFFSET UNITYSDK_OFFSET(0x20D62330)
#define REFGPUPARTICLESYSTEM_UPDATETURBULENCETEXTURE_OFFSET UNITYSDK_OFFSET(0x20D66CF0)
#define REFGPUPARTICLESYSTEM_UPDATEVECTORFIELD_OFFSET UNITYSDK_OFFSET(0x20D66D90)
#define REFGPUPARTICLESYSTEM_UPDATEAMPLITUDE_OFFSET UNITYSDK_OFFSET(0x20D66E30)
#define REFGPUPARTICLESYSTEM_UPDATEFREQUENCY_OFFSET UNITYSDK_OFFSET(0x20D66F00)
#define REFGPUPARTICLESYSTEM_UPDATETIGHTNESS_OFFSET UNITYSDK_OFFSET(0x20D66FE0)
#define REFGPUPARTICLESYSTEM_UPDATEOFFSET_OFFSET UNITYSDK_OFFSET(0x20D67080)
#define REFGPUPARTICLESYSTEM_UPDATEVECTORFIELDFILE_OFFSET UNITYSDK_OFFSET(0x20D67170)
#define REFGPUPARTICLESYSTEM_UPDATEVECTORFIELDMATRIX_OFFSET UNITYSDK_OFFSET(0x20D621C0)
#define REFGPUPARTICLESYSTEM_UPDATEEMITTERTEXTURE_OFFSET UNITYSDK_OFFSET(0x20D60B10)
#define REFGPUPARTICLESYSTEM_CFNJAHFOLKH_OFFSET UNITYSDK_OFFSET(0x20D61D60)
#define REFGPUPARTICLESYSTEM_MBBDNEJCCED_OFFSET UNITYSDK_OFFSET(0x20D62420)
#define REFGPUPARTICLESYSTEM_UPDATEFORCEOVERLIFETIME_OFFSET UNITYSDK_OFFSET(0x20D624C0)
#define REFGPUPARTICLESYSTEM_UPDATETEXTURESHEETDIMENSIONS_OFFSET UNITYSDK_OFFSET(0x20D67710)
#define REFGPUPARTICLESYSTEM_UPDATEINDEXOFREFRACTION_OFFSET UNITYSDK_OFFSET(0x20D616E0)
#define REFGPUPARTICLESYSTEM_SETMESHTARGETKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D677B0)
#define REFGPUPARTICLESYSTEM_SETCOLLISIONTYPE_OFFSET UNITYSDK_OFFSET(0x20D67880)
#define REFGPUPARTICLESYSTEM_SETMAINTEXTUREKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D63350)
#define REFGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D634E0)
#define REFGPUPARTICLESYSTEM_SETNORMALKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D63720)
#define REFGPUPARTICLESYSTEM_SETEMISSIONKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D63880)
#define REFGPUPARTICLESYSTEM_SETTURBULENCEKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D678B0)
#define REFGPUPARTICLESYSTEM_SETROTATIONKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D67980)
#define REFGPUPARTICLESYSTEM_SETROTATIONOVERLIFETIMEKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D67A00)
#define REFGPUPARTICLESYSTEM_SETPARTICLETYPEKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D60DA0)
#define REFGPUPARTICLESYSTEM_SETTEXTURESHEETKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D67A80)
#define REFGPUPARTICLESYSTEM_SETRANDOMINDEXKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D67C60)
#define REFGPUPARTICLESYSTEM_SETSIZEOVERLIFETIMEKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D66550)
#define REFGPUPARTICLESYSTEM_SETROTATIONOVERLIFETIMEKEYWORD_OFFSET_2 UNITYSDK_OFFSET(0x20D66B90)
#define REFGPUPARTICLESYSTEM_SETSIMULATIONSPACE_OFFSET UNITYSDK_OFFSET(0x20D61000)
#define REFGPUPARTICLESYSTEM_SETEMITTERSHAPEKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D60D30)
#define REFGPUPARTICLESYSTEM_UPDATESTARTSIZE_OFFSET UNITYSDK_OFFSET(0x20D682A0)
#define REFGPUPARTICLESYSTEM_SETLIMITVELOCITY_OFFSET UNITYSDK_OFFSET(0x20D682E0)
#define REFGPUPARTICLESYSTEM_SETCIRCULARFORCE_OFFSET UNITYSDK_OFFSET(0x20D68370)
#define REFGPUPARTICLESYSTEM_SETLIGHTMODE_OFFSET UNITYSDK_OFFSET(0x20D604A0)
#define REFGPUPARTICLESYSTEM_SETBLENDMODE_OFFSET UNITYSDK_OFFSET(0x20D68400)
#define REFGPUPARTICLESYSTEM_SETBLENDMODE_OFFSET_2 UNITYSDK_OFFSET(0x20D689F0)
#define REFGPUPARTICLESYSTEM_SETLAYER_OFFSET UNITYSDK_OFFSET(0x20D68F60)
#define REFGPUPARTICLESYSTEM_SETZBUFFER_OFFSET UNITYSDK_OFFSET(0x20D68FF0)
#define REFGPUPARTICLESYSTEM_SETZBUFFER_OFFSET_2 UNITYSDK_OFFSET(0x20D69060)
#define REFGPUPARTICLESYSTEM_SETEMITFROMSHELL_OFFSET UNITYSDK_OFFSET(0x20D690C0)
#define REFGPUPARTICLESYSTEM_SETEMITFROMBASE_OFFSET UNITYSDK_OFFSET(0x20D69150)
#define REFGPUPARTICLESYSTEM_SETATTRACTORKEYWORD_OFFSET UNITYSDK_OFFSET(0x20D691E0)
#define REFGPUPARTICLESYSTEM_SETUPDATATEXTURES_OFFSET UNITYSDK_OFFSET(0x20D65AC0)
#define REFGPUPARTICLESYSTEM_DEBUGON_OFFSET UNITYSDK_OFFSET(0x20D692B0)
#define REFGPUPARTICLESYSTEM_DEBUGOFF_OFFSET UNITYSDK_OFFSET(0x20D69350)

namespace offsets {
struct RefGPUParticleSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45794u;
    static constexpr ::std::size_t kSize = 0x428u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKIBNHPMLHF = 0x18u;
    static constexpr ::std::size_t kField_particleData = 0x28u;
    static constexpr ::std::size_t kField_metaBufConfig = 0x30u;
    static constexpr ::std::size_t kField_particleMaterial = 0x40u;
    static constexpr ::std::size_t kField_renderQueue = 0x48u;
    static constexpr ::std::size_t kField_FGONMEEJKIL = 0x50u;
    static constexpr ::std::size_t kField_PDELHIBPCAM = 0x58u;
    static constexpr ::std::size_t kField_bufferWidth = 0x60u;
    static constexpr ::std::size_t kField_bufferHeight = 0x64u;
    static constexpr ::std::size_t kField_EDPJAHIPFAI = 0x68u;
    static constexpr ::std::size_t kField_LBLBBAGHOKA = 0x6Cu;
    static constexpr ::std::size_t kField_KNOFOKJDAHJ = 0x70u;
    static constexpr ::std::size_t kField_precision = 0x74u;
    static constexpr ::std::size_t kField_useFixedDeltaTime = 0x78u;
    static constexpr ::std::size_t kField_fixedDeltaTime = 0x7Cu;
    static constexpr ::std::size_t kField_NBPMDGAFFKO = 0x80u;
    static constexpr ::std::size_t kField_shaderVariantCollection = 0x88u;
    static constexpr ::std::size_t kField_seed = 0x90u;
    static constexpr ::std::size_t kField_PNOMONOCJPE = 0x94u;
    static constexpr ::std::size_t kField_JNENLJGGFOA = 0x98u;
    static constexpr ::std::size_t kField_state = 0x9Cu;
    static constexpr ::std::size_t kField_playOnAwake = 0xA0u;
    static constexpr ::std::size_t kField_loop = 0xA1u;
    static constexpr ::std::size_t kField_emit = 0xA2u;
    static constexpr ::std::size_t kField_DGNCAICELJM = 0xA4u;
    static constexpr ::std::size_t kField_effectLength = 0xA8u;
    static constexpr ::std::size_t kField_progress = 0xACu;
    static constexpr ::std::size_t kField_timeScale = 0xB0u;
    static constexpr ::std::size_t kField_emitterShape = 0xB4u;
    static constexpr ::std::size_t kField_param1 = 0xB8u;
    static constexpr ::std::size_t kField_param2 = 0xBCu;
    static constexpr ::std::size_t kField_param3 = 0xC0u;
    static constexpr ::std::size_t kField_param4 = 0xC4u;
    static constexpr ::std::size_t kField_randomness = 0xC8u;
    static constexpr ::std::size_t kField_emitFromShell = 0xCCu;
    static constexpr ::std::size_t kField_emitFromBase = 0xCDu;
    static constexpr ::std::size_t kField_simulationSpace = 0xD0u;
    static constexpr ::std::size_t kField_bursts = 0xD8u;
    static constexpr ::std::size_t kField_PEKKIFDLFHC = 0xE0u;
    static constexpr ::std::size_t kField_EIPFFIPLBLG = 0xE8u;
    static constexpr ::std::size_t kField_meshEmitter = 0xF0u;
    static constexpr ::std::size_t kField_center = 0xF8u;
    static constexpr ::std::size_t kField_extents = 0x104u;
    static constexpr ::std::size_t kField_LANPMLIFOAH = 0x110u;
    static constexpr ::std::size_t kField_meshFilterEmitter = 0x128u;
    static constexpr ::std::size_t kField_meshEmitterResolution = 0x130u;
    static constexpr ::std::size_t kField_meshBakeType = 0x134u;
    static constexpr ::std::size_t kField_meshEmitterPositionTexture = 0x138u;
    static constexpr ::std::size_t kField_meshEmitterNormalTexture = 0x140u;
    static constexpr ::std::size_t kField_HCLFDMJALCB = 0x148u;
    static constexpr ::std::size_t kField_smeLayer = 0x14Cu;
    static constexpr ::std::size_t kField_skinnedMeshEmitterResolution = 0x150u;
    static constexpr ::std::size_t kField_skinnedMeshEmitter = 0x158u;
    static constexpr ::std::size_t kField_CKIACKMJEEM = 0x160u;
    static constexpr ::std::size_t kField_LOCNDMHEJKH = 0x168u;
    static constexpr ::std::size_t kField_skinnedMeshEmitterTransform = 0x170u;
    static constexpr ::std::size_t kField_skinnedMeshEmitterCam = 0x178u;
    static constexpr ::std::size_t kField_skinnedMeshEmitterCamTransform = 0x180u;
    static constexpr ::std::size_t kField_JCMHLENNCGM = 0x188u;
    static constexpr ::std::size_t kField_PBFMIDEKODA = 0x190u;
    static constexpr ::std::size_t kField_skinnedMeshEmitterConvertedMesh = 0x198u;
    static constexpr ::std::size_t kField_emissionRate = 0x1A0u;
    static constexpr ::std::size_t kField_maxParticles = 0x1A8u;
    static constexpr ::std::size_t kField_startLifetime = 0x1B0u;
    static constexpr ::std::size_t kField_startSize = 0x1B8u;
    static constexpr ::std::size_t kField_startSpeed = 0x1C0u;
    static constexpr ::std::size_t kField_startRotation = 0x1C8u;
    static constexpr ::std::size_t kField_useRotation = 0x1D0u;
    static constexpr ::std::size_t kField_sizeOverLifetime = 0x1D8u;
    static constexpr ::std::size_t kField_rotationOverLifetime = 0x1E0u;
    static constexpr ::std::size_t kField_colorOverLifetime = 0x1E8u;
    static constexpr ::std::size_t kField_colorIntensityOverLifetime = 0x1F0u;
    static constexpr ::std::size_t kField_maxVelocity = 0x1F8u;
    static constexpr ::std::size_t kField_useMaxVelocity = 0x200u;
    static constexpr ::std::size_t kField_IDCMLHDNFFH = 0x208u;
    static constexpr ::std::size_t kField_particleType = 0x210u;
    static constexpr ::std::size_t kField_meshParticle = 0x218u;
    static constexpr ::std::size_t kField_followSpeed = 0x220u;
    static constexpr ::std::size_t kField_gravity = 0x228u;
    static constexpr ::std::size_t kField_HFEENIGHJLF = 0x230u;
    static constexpr ::std::size_t kField_LIHECAPNFDA = 0x23Cu;
    static constexpr ::std::size_t kField_inheritVelocityMultiplyer = 0x248u;
    static constexpr ::std::size_t kField_useInheritVelocity = 0x250u;
    static constexpr ::std::size_t kField_airResistance = 0x258u;
    static constexpr ::std::size_t kField_forceOverLifetime = 0x260u;
    static constexpr ::std::size_t kField_useCircularForce = 0x268u;
    static constexpr ::std::size_t kField_circularForce = 0x270u;
    static constexpr ::std::size_t kField_circularForceCenter = 0x278u;
    static constexpr ::std::size_t kField_turbulenceType = 0x280u;
    static constexpr ::std::size_t kField_fgaFile = 0x288u;
    static constexpr ::std::size_t kField_vectorField = 0x290u;
    static constexpr ::std::size_t kField_vectorNoise = 0x298u;
    static constexpr ::std::size_t kField_Tightness = 0x2A0u;
    static constexpr ::std::size_t kField_turbulenceAmplitude = 0x2A8u;
    static constexpr ::std::size_t kField_turbulenceFrequency = 0x2B0u;
    static constexpr ::std::size_t kField_turbulenceOffset = 0x2B8u;
    static constexpr ::std::size_t kField_turbulenceRotation = 0x2C0u;
    static constexpr ::std::size_t kField_vectorFieldObject = 0x2C8u;
    static constexpr ::std::size_t kField_attractors = 0x2D0u;
    static constexpr ::std::size_t kField_useMeshTarget = 0x2D8u;
    static constexpr ::std::size_t kField_useMeshFilter = 0x2D9u;
    static constexpr ::std::size_t kField_targetIsSameMeshAsEmitter = 0x2DAu;
    static constexpr ::std::size_t kField_meshTargetStrength = 0x2E0u;
    static constexpr ::std::size_t kField_onTarget = 0x2E8u;
    static constexpr ::std::size_t kField_meshTarget = 0x2F0u;
    static constexpr ::std::size_t kField_meshFilterTarget = 0x2F8u;
    static constexpr ::std::size_t kField_meshTargetResolution = 0x300u;
    static constexpr ::std::size_t kField_targetBakeType = 0x304u;
    static constexpr ::std::size_t kField_meshTargetPositionTexture = 0x308u;
    static constexpr ::std::size_t kField_IBKGEDMJDAO = 0x310u;
    static constexpr ::std::size_t kField_collisionType = 0x314u;
    static constexpr ::std::size_t kField_planePositions = 0x318u;
    static constexpr ::std::size_t kField_planeNormals = 0x320u;
    static constexpr ::std::size_t kField_planes = 0x328u;
    static constexpr ::std::size_t kField_collisionDamping = 0x330u;
    static constexpr ::std::size_t kField_collisionCamera = 0x338u;
    static constexpr ::std::size_t kField_collisionCameraTransform = 0x340u;
    static constexpr ::std::size_t kField_FPLHPBLPMIB = 0x348u;
    static constexpr ::std::size_t kField_depthCollisionDamping = 0x388u;
    static constexpr ::std::size_t kField_dampingRandomness = 0x38Cu;
    static constexpr ::std::size_t kField_depthCollisionDistance = 0x390u;
    static constexpr ::std::size_t kField_aspectRatio = 0x394u;
    static constexpr ::std::size_t kField_forwardVector = 0x398u;
    static constexpr ::std::size_t kField_offset = 0x3A4u;
    static constexpr ::std::size_t kField_mainTexture = 0x3B0u;
    static constexpr ::std::size_t kField_motionVectors = 0x3B8u;
    static constexpr ::std::size_t kField_textureSheetMode = 0x3C0u;
    static constexpr ::std::size_t kField_motionVectorStrength = 0x3C4u;
    static constexpr ::std::size_t kField_textureSheetRandomIndex = 0x3C8u;
    static constexpr ::std::size_t kField_rows = 0x3CCu;
    static constexpr ::std::size_t kField_columns = 0x3D0u;
    static constexpr ::std::size_t kField_blendMode = 0x3D4u;
    static constexpr ::std::size_t kField_useZbuffer = 0x3D8u;
    static constexpr ::std::size_t kField_stretchMultiplier = 0x3DCu;
    static constexpr ::std::size_t kField_minMaxStretch = 0x3E0u;
    static constexpr ::std::size_t kField_lightMode = 0x3E8u;
    static constexpr ::std::size_t kField_metallic = 0x3ECu;
    static constexpr ::std::size_t kField_smoothness = 0x3F0u;
    static constexpr ::std::size_t kField_metallicSmoothness = 0x3F8u;
    static constexpr ::std::size_t kField_normalMap = 0x400u;
    static constexpr ::std::size_t kField_emissionMap = 0x408u;
    static constexpr ::std::size_t kField_castShadows = 0x410u;
    static constexpr ::std::size_t kField_receiveShadows = 0x414u;
    static constexpr ::std::size_t kField_refractionNormals = 0x418u;
    static constexpr ::std::size_t kField_indexOfRefraction = 0x420u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D693C0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20D5D800u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20D5E240u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20D5E4D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20D5E510u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20D5E520u;
    static constexpr ::std::uintptr_t kRva_HINMFJCPDHI = 0x20D5E740u;
    static constexpr ::std::uintptr_t kRva_KCIGLFGLKHK = 0x20D5E7E0u;
    static constexpr ::std::uintptr_t kRva_SetRenderQueue = 0x20D5E210u;
    static constexpr ::std::uintptr_t kRva_Play = 0x20D5ECA0u;
    static constexpr ::std::uintptr_t kRva_Pause = 0x20D5ED40u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x20D5E310u;
    static constexpr ::std::uintptr_t kRva_Restart = 0x20D5ED50u;
    static constexpr ::std::uintptr_t kRva_Emit = 0x20D5EE20u;
    static constexpr ::std::uintptr_t kRva_UpdateEmitter = 0x20D5EE40u;
    static constexpr ::std::uintptr_t kRva_ReSeed = 0x20D5F010u;
    static constexpr ::std::uintptr_t kRva_AddBurst = 0x20D5F170u;
    static constexpr ::std::uintptr_t kRva_AddBurst_2 = 0x20D5F280u;
    static constexpr ::std::uintptr_t kRva_AddAttractor = 0x20D5F340u;
    static constexpr ::std::uintptr_t kRva_RemoveAttractor = 0x20D5F430u;
    static constexpr ::std::uintptr_t kRva_RemoveLastAttractor = 0x20D5F4D0u;
    static constexpr ::std::uintptr_t kRva_RemoveBurst = 0x20D5F550u;
    static constexpr ::std::uintptr_t kRva_RemoveLastBurst = 0x20D5F5F0u;
    static constexpr ::std::uintptr_t kRva_PrepareParticleData = 0x20D5D890u;
    static constexpr ::std::uintptr_t kRva_ClearParticleData = 0x20D5E350u;
    static constexpr ::std::uintptr_t kRva_CBHNKPOCDED = 0x20D5EAC0u;
    static constexpr ::std::uintptr_t kRva_HBHAFLFLBJH = 0x20D5E940u;
    static constexpr ::std::uintptr_t kRva_GHJCIIIILEG = 0x20D5EC30u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x20D5DF10u;
    static constexpr ::std::uintptr_t kRva_GAEFENIFALD = 0x20D605D0u;
    static constexpr ::std::uintptr_t kRva_EmitNumParticles = 0x20D5EE30u;
    static constexpr ::std::uintptr_t kRva_ForceRecreateParticles = 0x20D62DE0u;
    static constexpr ::std::uintptr_t kRva_GFLOPJEKLGC = 0x20D5D960u;
    static constexpr ::std::uintptr_t kRva_DAJNLLIKPHI = 0x20D5E430u;
    static constexpr ::std::uintptr_t kRva_SetShadowSettings = 0x20D613A0u;
    static constexpr ::std::uintptr_t kRva_UpdateParticleTypeKeywords = 0x20D62E80u;
    static constexpr ::std::uintptr_t kRva_UpdateTrailValues = 0x20D63080u;
    static constexpr ::std::uintptr_t kRva_UpdatePositionOffset = 0x20D63150u;
    static constexpr ::std::uintptr_t kRva_UpdateAspectRatio = 0x20D631F0u;
    static constexpr ::std::uintptr_t kRva_DJHPHNEOALJ = 0x20D5E8D0u;
    static constexpr ::std::uintptr_t kRva_SetMainTexture = 0x20D63270u;
    static constexpr ::std::uintptr_t kRva_SetMetallicSmoothnessMapTexture = 0x20D633D0u;
    static constexpr ::std::uintptr_t kRva_SetMetallicSmoothnessValue = 0x20D63560u;
    static constexpr ::std::uintptr_t kRva_SetNormalMapTexture = 0x20D63610u;
    static constexpr ::std::uintptr_t kRva_SetRefractionMapTexture = 0x20D61590u;
    static constexpr ::std::uintptr_t kRva_SetEmissionMapTexture = 0x20D637A0u;
    static constexpr ::std::uintptr_t kRva_BOJIHBJFAIP = 0x20D60A10u;
    static constexpr ::std::uintptr_t kRva_KPOPHEJEOEM = 0x20D63900u;
    static constexpr ::std::uintptr_t kRva_EBJLLAIJEDI = 0x20D60A90u;
    static constexpr ::std::uintptr_t kRva_OALCHGHBHNE = 0x20D63980u;
    static constexpr ::std::uintptr_t kRva_UpdateDepthCollisionValues = 0x20D617D0u;
    static constexpr ::std::uintptr_t kRva_UpdateCollisionCamera = 0x20D61760u;
    static constexpr ::std::uintptr_t kRva_UpdateCollisionMatrices = 0x20D625A0u;
    static constexpr ::std::uintptr_t kRva_UpdateWorldSpaceBoundingBox = 0x20D61FB0u;
    static constexpr ::std::uintptr_t kRva_SetupSkinnedMeshEmitterCamera = 0x20D63CB0u;
    static constexpr ::std::uintptr_t kRva_UpdateDistributionMatrices = 0x20D641D0u;
    static constexpr ::std::uintptr_t kRva_DeactivateSkinnedMeshEmitter = 0x20D641E0u;
    static constexpr ::std::uintptr_t kRva_UpdateSkinnedMeshEmitterCameraLayer = 0x20D63F90u;
    static constexpr ::std::uintptr_t kRva_UpdateskinnedMeshEmitterPositionTexture = 0x20D63FC0u;
    static constexpr ::std::uintptr_t kRva_RenderSkinnedMeshEmitterPositions = 0x20D64260u;
    static constexpr ::std::uintptr_t kRva_PrepareSkinnedMesh = 0x20D642F0u;
    static constexpr ::std::uintptr_t kRva_UpdateMeshTargetTexture = 0x20D64790u;
    static constexpr ::std::uintptr_t kRva_ResetSeed = 0x20D64C80u;
    static constexpr ::std::uintptr_t kRva_UpdateMeshTargetParameters = 0x20D61AC0u;
    static constexpr ::std::uintptr_t kRva_UpdateMeshTargetMatrix = 0x20D61B00u;
    static constexpr ::std::uintptr_t kRva_UpdateCollisionPlanes = 0x20D64D60u;
    static constexpr ::std::uintptr_t kRva_UpdateParticleMainTex = 0x20D653E0u;
    static constexpr ::std::uintptr_t kRva_UpdateMotionVectorStrength = 0x20D65550u;
    static constexpr ::std::uintptr_t kRva_UpdateMotionVectorTexture = 0x20D655D0u;
    static constexpr ::std::uintptr_t kRva_UpdateStartSpeedAndLifetime = 0x20D61810u;
    static constexpr ::std::uintptr_t kRva_UpdateStartSizeAndRotation = 0x20D65670u;
    static constexpr ::std::uintptr_t kRva_UpdateEmitterParameters = 0x20D65730u;
    static constexpr ::std::uintptr_t kRva_UpdateEmitterMatrix = 0x20D61850u;
    static constexpr ::std::uintptr_t kRva_UpdateParticleColorIntensity = 0x20D658E0u;
    static constexpr ::std::uintptr_t kRva_UpdateStretchMultiplier = 0x20D61610u;
    static constexpr ::std::uintptr_t kRva_UpdateColorOverLifeTime = 0x20D65970u;
    static constexpr ::std::uintptr_t kRva_UpdateColorIntensity = 0x20D65C20u;
    static constexpr ::std::uintptr_t kRva_UpdateMaxVelocityOverLifetime = 0x20D65CE0u;
    static constexpr ::std::uintptr_t kRva_UpdateCircularForceOverLifetime = 0x20D65D10u;
    static constexpr ::std::uintptr_t kRva_FHAGOKJEMPC = 0x20D65DF0u;
    static constexpr ::std::uintptr_t kRva_UpdateSizeOverLifetime = 0x20D65FA0u;
    static constexpr ::std::uintptr_t kRva_UpdateRotationOverLifetime = 0x20D666B0u;
    static constexpr ::std::uintptr_t kRva_UpdateGravity = 0x20D61930u;
    static constexpr ::std::uintptr_t kRva_UpdateAirResistance = 0x20D62330u;
    static constexpr ::std::uintptr_t kRva_UpdateTurbulenceTexture = 0x20D66CF0u;
    static constexpr ::std::uintptr_t kRva_UpdateVectorField = 0x20D66D90u;
    static constexpr ::std::uintptr_t kRva_UpdateAmplitude = 0x20D66E30u;
    static constexpr ::std::uintptr_t kRva_UpdateFrequency = 0x20D66F00u;
    static constexpr ::std::uintptr_t kRva_UpdateTightness = 0x20D66FE0u;
    static constexpr ::std::uintptr_t kRva_UpdateOffset = 0x20D67080u;
    static constexpr ::std::uintptr_t kRva_UpdateVectorfieldFile = 0x20D67170u;
    static constexpr ::std::uintptr_t kRva_UpdateVectorFieldMatrix = 0x20D621C0u;
    static constexpr ::std::uintptr_t kRva_UpdateEmitterTexture = 0x20D60B10u;
    static constexpr ::std::uintptr_t kRva_CFNJAHFOLKH = 0x20D61D60u;
    static constexpr ::std::uintptr_t kRva_MBBDNEJCCED = 0x20D62420u;
    static constexpr ::std::uintptr_t kRva_UpdateForceOverLifetime = 0x20D624C0u;
    static constexpr ::std::uintptr_t kRva_UpdateTextureSheetDimensions = 0x20D67710u;
    static constexpr ::std::uintptr_t kRva_UpdateIndexOfRefraction = 0x20D616E0u;
    static constexpr ::std::uintptr_t kRva_SetMeshTargetKeyword = 0x20D677B0u;
    static constexpr ::std::uintptr_t kRva_SetCollisionType = 0x20D67880u;
    static constexpr ::std::uintptr_t kRva_SetMainTextureKeyword = 0x20D63350u;
    static constexpr ::std::uintptr_t kRva_SetMetallicSmoothnessKeyword = 0x20D634E0u;
    static constexpr ::std::uintptr_t kRva_SetNormalKeyword = 0x20D63720u;
    static constexpr ::std::uintptr_t kRva_SetEmissionKeyword = 0x20D63880u;
    static constexpr ::std::uintptr_t kRva_SetTurbulenceKeyword = 0x20D678B0u;
    static constexpr ::std::uintptr_t kRva_SetRotationKeyword = 0x20D67980u;
    static constexpr ::std::uintptr_t kRva_SetRotationOverLifetimeKeyword = 0x20D67A00u;
    static constexpr ::std::uintptr_t kRva_SetParticleTypeKeyword = 0x20D60DA0u;
    static constexpr ::std::uintptr_t kRva_SetTextureSheetKeyword = 0x20D67A80u;
    static constexpr ::std::uintptr_t kRva_SetRandomIndexKeyword = 0x20D67C60u;
    static constexpr ::std::uintptr_t kRva_SetSizeOverLifetimeKeyword = 0x20D66550u;
    static constexpr ::std::uintptr_t kRva_SetRotationOverLifetimeKeyword_2 = 0x20D66B90u;
    static constexpr ::std::uintptr_t kRva_SetSimulationSpace = 0x20D61000u;
    static constexpr ::std::uintptr_t kRva_SetEmitterShapeKeyword = 0x20D60D30u;
    static constexpr ::std::uintptr_t kRva_UpdateStartSize = 0x20D682A0u;
    static constexpr ::std::uintptr_t kRva_SetLimitVelocity = 0x20D682E0u;
    static constexpr ::std::uintptr_t kRva_SetCircularForce = 0x20D68370u;
    static constexpr ::std::uintptr_t kRva_SetLightMode = 0x20D604A0u;
    static constexpr ::std::uintptr_t kRva_SetBlendMode = 0x20D68400u;
    static constexpr ::std::uintptr_t kRva_SetBlendMode_2 = 0x20D689F0u;
    static constexpr ::std::uintptr_t kRva_SetLayer = 0x20D68F60u;
    static constexpr ::std::uintptr_t kRva_SetZBuffer = 0x20D68FF0u;
    static constexpr ::std::uintptr_t kRva_SetZBuffer_2 = 0x20D69060u;
    static constexpr ::std::uintptr_t kRva_SetEmitFromShell = 0x20D690C0u;
    static constexpr ::std::uintptr_t kRva_SetEmitFromBase = 0x20D69150u;
    static constexpr ::std::uintptr_t kRva_SetAttractorKeyword = 0x20D691E0u;
    static constexpr ::std::uintptr_t kRva_SetUpDataTextures = 0x20D65AC0u;
    static constexpr ::std::uintptr_t kRva_DebugOn = 0x20D692B0u;
    static constexpr ::std::uintptr_t kRva_DebugOff = 0x20D69350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RefGPUParticleSystem_TypeDefinitionIndex = 45794u;
#pragma pack(push, 1)
class RefGPUParticleSystem : public ::UnityEngine::MonoBehaviour {
public:
    using MeshBakeType = ::RefGPUParticleSystem__MeshBakeType;
    using GPUParticleBlendMode = ::RefGPUParticleSystem__GPUParticleBlendMode;
    using CurveMode = ::RefGPUParticleSystem__CurveMode;
    using GPUParticleSystemState = ::RefGPUParticleSystem__GPUParticleSystemState;
    using EmitterShape = ::RefGPUParticleSystem__EmitterShape;
    using ParticleType = ::RefGPUParticleSystem__ParticleType;
    using TurbulenceType = ::RefGPUParticleSystem__TurbulenceType;
    using GPUSimulationSpace = ::RefGPUParticleSystem__GPUSimulationSpace;
    using ValueMode = ::RefGPUParticleSystem__ValueMode;
    using ColorMode = ::RefGPUParticleSystem__ColorMode;
    using SimpleValueMode = ::RefGPUParticleSystem__SimpleValueMode;
    using TextureSheetMode = ::RefGPUParticleSystem__TextureSheetMode;
    using RenderTexturePrecision = ::RefGPUParticleSystem__RenderTexturePrecision;
    using CollisionType = ::RefGPUParticleSystem__CollisionType;
    using LightMode = ::RefGPUParticleSystem__LightMode;
    ::UnityEngine::Vector3 AKIBNHPMLHF; // 0x18
    ::std::uint8_t _pad_0x24[0x4];
    ::RefGPUParticleSystemBuffer* particleData; // 0x28
    ::UnityEngine::Vector4 metaBufConfig; // 0x30
    ::UnityEngine::Material* particleMaterial; // 0x40
    ::System::Int32 renderQueue; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::UnityEngine::GameObject*>* FGONMEEJKIL; // 0x50
    ::Il2CppArray<::UnityEngine::MeshFilter*>* PDELHIBPCAM; // 0x58
    ::System::Int32 bufferWidth; // 0x60
    ::System::Int32 bufferHeight; // 0x64
    ::System::Single EDPJAHIPFAI; // 0x68
    ::System::Single LBLBBAGHOKA; // 0x6C
    ::System::Single KNOFOKJDAHJ; // 0x70
    ::RefGPUParticleSystem__RenderTexturePrecision precision; // 0x74
    ::System::Boolean useFixedDeltaTime; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single fixedDeltaTime; // 0x7C
    ::System::Int32 NBPMDGAFFKO; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::ShaderVariantCollection* shaderVariantCollection; // 0x88
    ::System::Int32 seed; // 0x90
    ::System::Single PNOMONOCJPE; // 0x94
    ::System::Single JNENLJGGFOA; // 0x98
    ::RefGPUParticleSystem__GPUParticleSystemState state; // 0x9C
    ::System::Boolean playOnAwake; // 0xA0
    ::System::Boolean loop; // 0xA1
    ::System::Boolean emit; // 0xA2
    ::std::uint8_t _pad_0xA3[0x1];
    ::System::Single DGNCAICELJM; // 0xA4
    ::System::Single effectLength; // 0xA8
    ::System::Single progress; // 0xAC
    ::System::Single timeScale; // 0xB0
    ::RefGPUParticleSystem__EmitterShape emitterShape; // 0xB4
    ::System::Single param1; // 0xB8
    ::System::Single param2; // 0xBC
    ::System::Single param3; // 0xC0
    ::System::Single param4; // 0xC4
    ::System::Single randomness; // 0xC8
    ::System::Boolean emitFromShell; // 0xCC
    ::System::Boolean emitFromBase; // 0xCD
    ::std::uint8_t _pad_0xCE[0x2];
    ::RefGPUParticleSystem__GPUSimulationSpace simulationSpace; // 0xD0
    ::std::uint8_t _pad_0xD4[0x4];
    ::Il2CppList<::RefGPUParticleSystemBurst*>* bursts; // 0xD8
    ::Il2CppList<::RefGPUParticleSystemBurst*>* PEKKIFDLFHC; // 0xE0
    ::System::Int32 EIPFFIPLBLG; // 0xE8
    ::std::uint8_t _pad_0xEC[0x4];
    ::UnityEngine::Mesh* meshEmitter; // 0xF0
    ::UnityEngine::Vector3 center; // 0xF8
    ::UnityEngine::Vector3 extents; // 0x104
    ::UnityEngine::Bounds LANPMLIFOAH; // 0x110
    ::UnityEngine::MeshFilter* meshFilterEmitter; // 0x128
    ::System::Int32 meshEmitterResolution; // 0x130
    ::RefGPUParticleSystem__MeshBakeType meshBakeType; // 0x134
    ::UnityEngine::Texture2D* meshEmitterPositionTexture; // 0x138
    ::UnityEngine::Texture2D* meshEmitterNormalTexture; // 0x140
    ::System::Single HCLFDMJALCB; // 0x148
    ::System::Int32 smeLayer; // 0x14C
    ::System::Int32 skinnedMeshEmitterResolution; // 0x150
    ::std::uint8_t _pad_0x154[0x4];
    ::UnityEngine::SkinnedMeshRenderer* skinnedMeshEmitter; // 0x158
    ::UnityEngine::SkinnedMeshRenderer* CKIACKMJEEM; // 0x160
    ::UnityEngine::GameObject* LOCNDMHEJKH; // 0x168
    ::UnityEngine::Transform* skinnedMeshEmitterTransform; // 0x170
    ::UnityEngine::Camera* skinnedMeshEmitterCam; // 0x178
    ::UnityEngine::Transform* skinnedMeshEmitterCamTransform; // 0x180
    ::UnityEngine::Material* JCMHLENNCGM; // 0x188
    ::UnityEngine::RenderTexture* PBFMIDEKODA; // 0x190
    ::UnityEngine::Mesh* skinnedMeshEmitterConvertedMesh; // 0x198
    ::FloatCurveBundle* emissionRate; // 0x1A0
    ::System::Int32 maxParticles; // 0x1A8
    ::std::uint8_t _pad_0x1AC[0x4];
    ::FloatCurveBundle* startLifetime; // 0x1B0
    ::FloatCurveBundle* startSize; // 0x1B8
    ::FloatCurveBundle* startSpeed; // 0x1C0
    ::FloatCurveBundle* startRotation; // 0x1C8
    ::System::Boolean useRotation; // 0x1D0
    ::std::uint8_t _pad_0x1D1[0x7];
    ::ShaderCurveBundle* sizeOverLifetime; // 0x1D8
    ::ShaderCurveBundle* rotationOverLifetime; // 0x1E0
    ::ColorGradientBundle* colorOverLifetime; // 0x1E8
    ::SingleFloatCurveBundle* colorIntensityOverLifetime; // 0x1F0
    ::SingleFloatCurveBundle* maxVelocity; // 0x1F8
    ::System::Boolean useMaxVelocity; // 0x200
    ::std::uint8_t _pad_0x201[0x7];
    ::UnityEngine::Texture2D* IDCMLHDNFFH; // 0x208
    ::RefGPUParticleSystem__ParticleType particleType; // 0x210
    ::std::uint8_t _pad_0x214[0x4];
    ::UnityEngine::Mesh* meshParticle; // 0x218
    ::System::Single followSpeed; // 0x220
    ::std::uint8_t _pad_0x224[0x4];
    ::SingleFloatCurveBundle* gravity; // 0x228
    ::UnityEngine::Vector3 HFEENIGHJLF; // 0x230
    ::UnityEngine::Vector3 LIHECAPNFDA; // 0x23C
    ::SingleFloatCurveBundle* inheritVelocityMultiplyer; // 0x248
    ::System::Boolean useInheritVelocity; // 0x250
    ::std::uint8_t _pad_0x251[0x7];
    ::SingleFloatCurveBundle* airResistance; // 0x258
    ::Vector3CurveBundle* forceOverLifetime; // 0x260
    ::System::Boolean useCircularForce; // 0x268
    ::std::uint8_t _pad_0x269[0x7];
    ::Vector3CurveBundle* circularForce; // 0x270
    ::UnityEngine::Transform* circularForceCenter; // 0x278
    ::RefGPUParticleSystem__TurbulenceType turbulenceType; // 0x280
    ::std::uint8_t _pad_0x284[0x4];
    ::UnityEngine::TextAsset* fgaFile; // 0x288
    ::UnityEngine::Texture3D* vectorField; // 0x290
    ::UnityEngine::Texture2D* vectorNoise; // 0x298
    ::System::Single Tightness; // 0x2A0
    ::std::uint8_t _pad_0x2A4[0x4];
    ::Vector3CurveBundle* turbulenceAmplitude; // 0x2A8
    ::Vector3CurveBundle* turbulenceFrequency; // 0x2B0
    ::Vector3CurveBundle* turbulenceOffset; // 0x2B8
    ::Vector3CurveBundle* turbulenceRotation; // 0x2C0
    ::UnityEngine::Transform* vectorFieldObject; // 0x2C8
    ::Il2CppList<::Attractor*>* attractors; // 0x2D0
    ::System::Boolean useMeshTarget; // 0x2D8
    ::System::Boolean useMeshFilter; // 0x2D9
    ::System::Boolean targetIsSameMeshAsEmitter; // 0x2DA
    ::std::uint8_t _pad_0x2DB[0x5];
    ::SingleFloatCurveBundle* meshTargetStrength; // 0x2E0
    ::SingleFloatCurveBundle* onTarget; // 0x2E8
    ::UnityEngine::Mesh* meshTarget; // 0x2F0
    ::UnityEngine::MeshFilter* meshFilterTarget; // 0x2F8
    ::System::Int32 meshTargetResolution; // 0x300
    ::RefGPUParticleSystem__MeshBakeType targetBakeType; // 0x304
    ::UnityEngine::Texture2D* meshTargetPositionTexture; // 0x308
    ::System::Single IBKGEDMJDAO; // 0x310
    ::RefGPUParticleSystem__CollisionType collisionType; // 0x314
    ::Il2CppArray<::UnityEngine::Vector4>* planePositions; // 0x318
    ::Il2CppArray<::UnityEngine::Vector4>* planeNormals; // 0x320
    ::Il2CppArray<::UnityEngine::Transform*>* planes; // 0x328
    ::Il2CppArray<::System::Single>* collisionDamping; // 0x330
    ::UnityEngine::Camera* collisionCamera; // 0x338
    ::UnityEngine::Transform* collisionCameraTransform; // 0x340
    ::UnityEngine::Matrix4x4 FPLHPBLPMIB; // 0x348
    ::System::Single depthCollisionDamping; // 0x388
    ::System::Single dampingRandomness; // 0x38C
    ::System::Single depthCollisionDistance; // 0x390
    ::System::Single aspectRatio; // 0x394
    ::UnityEngine::Vector3 forwardVector; // 0x398
    ::UnityEngine::Vector3 offset; // 0x3A4
    ::UnityEngine::Texture2D* mainTexture; // 0x3B0
    ::UnityEngine::Texture2D* motionVectors; // 0x3B8
    ::RefGPUParticleSystem__TextureSheetMode textureSheetMode; // 0x3C0
    ::System::Single motionVectorStrength; // 0x3C4
    ::System::Boolean textureSheetRandomIndex; // 0x3C8
    ::std::uint8_t _pad_0x3C9[0x3];
    ::System::Int32 rows; // 0x3CC
    ::System::Int32 columns; // 0x3D0
    ::RefGPUParticleSystem__GPUParticleBlendMode blendMode; // 0x3D4
    ::System::Boolean useZbuffer; // 0x3D8
    ::std::uint8_t _pad_0x3D9[0x3];
    ::System::Single stretchMultiplier; // 0x3DC
    ::UnityEngine::Vector2 minMaxStretch; // 0x3E0
    ::RefGPUParticleSystem__LightMode lightMode; // 0x3E8
    ::System::Single metallic; // 0x3EC
    ::System::Single smoothness; // 0x3F0
    ::std::uint8_t _pad_0x3F4[0x4];
    ::UnityEngine::Texture2D* metallicSmoothness; // 0x3F8
    ::UnityEngine::Texture2D* normalMap; // 0x400
    ::UnityEngine::Texture2D* emissionMap; // 0x408
    ::UnityEngine::Rendering::ShadowCastingMode castShadows; // 0x410
    ::System::Boolean receiveShadows; // 0x414
    ::std::uint8_t _pad_0x415[0x3];
    ::UnityEngine::Texture2D* refractionNormals; // 0x418
    ::System::Single indexOfRefraction; // 0x420
    ::std::uint8_t _tail_pad_0x424[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D693C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20D5D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20D5E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20D5E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20D5E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20D5E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HINMFJCPDHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HINMFJCPDHI { static constexpr ::std::uintptr_t rva = 0x20D5E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HINMFJCPDHI"; using Fn = Fn_HINMFJCPDHI; };
    ::System::Void HINMFJCPDHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_HINMFJCPDHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_HINMFJCPDHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCIGLFGLKHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCIGLFGLKHK { static constexpr ::std::uintptr_t rva = 0x20D5E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCIGLFGLKHK"; using Fn = Fn_KCIGLFGLKHK; };
    ::System::Void KCIGLFGLKHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_KCIGLFGLKHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_KCIGLFGLKHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRenderQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetRenderQueue { static constexpr ::std::uintptr_t rva = 0x20D5E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderQueue"; using Fn = Fn_SetRenderQueue; };
    ::System::Void SetRenderQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETRENDERQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETRENDERQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x20D5ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0x20D5ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x20D5E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Restart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Restart { static constexpr ::std::uintptr_t rva = 0x20D5ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Restart"; using Fn = Fn_Restart; };
    ::System::Void Restart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_RESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_RESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Emit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Emit { static constexpr ::std::uintptr_t rva = 0x20D5EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit; };
    ::System::Void Emit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_EMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_EMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateEmitter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateEmitter { static constexpr ::std::uintptr_t rva = 0x20D5EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEmitter"; using Fn = Fn_UpdateEmitter; };
    ::System::Void UpdateEmitter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEEMITTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEEMITTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReSeed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReSeed { static constexpr ::std::uintptr_t rva = 0x20D5F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReSeed"; using Fn = Fn_ReSeed; };
    ::System::Void ReSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_RESEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_RESEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddBurst = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddBurst { static constexpr ::std::uintptr_t rva = 0x20D5F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBurst"; using Fn = Fn_AddBurst; };
    ::System::Void AddBurst(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_ADDBURST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_ADDBURST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddBurst_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddBurst_2 { static constexpr ::std::uintptr_t rva = 0x20D5F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBurst"; using Fn = Fn_AddBurst_2; };
    ::System::Void AddBurst_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_ADDBURST_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_ADDBURST_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAttractor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddAttractor { static constexpr ::std::uintptr_t rva = 0x20D5F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttractor"; using Fn = Fn_AddAttractor; };
    ::System::Void AddAttractor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_ADDATTRACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_ADDATTRACTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveAttractor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveAttractor { static constexpr ::std::uintptr_t rva = 0x20D5F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAttractor"; using Fn = Fn_RemoveAttractor; };
    ::System::Void RemoveAttractor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_REMOVEATTRACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_REMOVEATTRACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveLastAttractor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveLastAttractor { static constexpr ::std::uintptr_t rva = 0x20D5F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLastAttractor"; using Fn = Fn_RemoveLastAttractor; };
    ::System::Void RemoveLastAttractor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_REMOVELASTATTRACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_REMOVELASTATTRACTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveBurst = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveBurst { static constexpr ::std::uintptr_t rva = 0x20D5F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveBurst"; using Fn = Fn_RemoveBurst; };
    ::System::Void RemoveBurst(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_REMOVEBURST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_REMOVEBURST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveLastBurst = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveLastBurst { static constexpr ::std::uintptr_t rva = 0x20D5F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLastBurst"; using Fn = Fn_RemoveLastBurst; };
    ::System::Void RemoveLastBurst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_REMOVELASTBURST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_REMOVELASTBURST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareParticleData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareParticleData { static constexpr ::std::uintptr_t rva = 0x20D5D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareParticleData"; using Fn = Fn_PrepareParticleData; };
    ::System::Void PrepareParticleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_PREPAREPARTICLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_PREPAREPARTICLEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearParticleData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearParticleData { static constexpr ::std::uintptr_t rva = 0x20D5E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearParticleData"; using Fn = Fn_ClearParticleData; };
    ::System::Void ClearParticleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_CLEARPARTICLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_CLEARPARTICLEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBHNKPOCDED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBHNKPOCDED { static constexpr ::std::uintptr_t rva = 0x20D5EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBHNKPOCDED"; using Fn = Fn_CBHNKPOCDED; };
    ::System::Void CBHNKPOCDED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_CBHNKPOCDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_CBHNKPOCDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBHAFLFLBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBHAFLFLBJH { static constexpr ::std::uintptr_t rva = 0x20D5E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHAFLFLBJH"; using Fn = Fn_HBHAFLFLBJH; };
    ::System::Void HBHAFLFLBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_HBHAFLFLBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_HBHAFLFLBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHJCIIIILEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHJCIIIILEG { static constexpr ::std::uintptr_t rva = 0x20D5EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHJCIIIILEG"; using Fn = Fn_GHJCIIIILEG; };
    ::System::Void GHJCIIIILEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_GHJCIIIILEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_GHJCIIIILEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x20D5DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAEFENIFALD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAEFENIFALD { static constexpr ::std::uintptr_t rva = 0x20D605D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAEFENIFALD"; using Fn = Fn_GAEFENIFALD; };
    ::System::Void GAEFENIFALD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_GAEFENIFALD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_GAEFENIFALD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitNumParticles = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitNumParticles { static constexpr ::std::uintptr_t rva = 0x20D5EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitNumParticles"; using Fn = Fn_EmitNumParticles; };
    ::System::Void EmitNumParticles(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_EMITNUMPARTICLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_EMITNUMPARTICLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceRecreateParticles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceRecreateParticles { static constexpr ::std::uintptr_t rva = 0x20D62DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceRecreateParticles"; using Fn = Fn_ForceRecreateParticles; };
    ::System::Void ForceRecreateParticles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_FORCERECREATEPARTICLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_FORCERECREATEPARTICLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFLOPJEKLGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFLOPJEKLGC { static constexpr ::std::uintptr_t rva = 0x20D5D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLOPJEKLGC"; using Fn = Fn_GFLOPJEKLGC; };
    ::System::Void GFLOPJEKLGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_GFLOPJEKLGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_GFLOPJEKLGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAJNLLIKPHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAJNLLIKPHI { static constexpr ::std::uintptr_t rva = 0x20D5E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAJNLLIKPHI"; using Fn = Fn_DAJNLLIKPHI; };
    ::System::Void DAJNLLIKPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_DAJNLLIKPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_DAJNLLIKPHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShadowSettings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetShadowSettings { static constexpr ::std::uintptr_t rva = 0x20D613A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShadowSettings"; using Fn = Fn_SetShadowSettings; };
    ::System::Void SetShadowSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETSHADOWSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETSHADOWSETTINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateParticleTypeKeywords = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateParticleTypeKeywords { static constexpr ::std::uintptr_t rva = 0x20D62E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateParticleTypeKeywords"; using Fn = Fn_UpdateParticleTypeKeywords; };
    ::System::Void UpdateParticleTypeKeywords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEPARTICLETYPEKEYWORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEPARTICLETYPEKEYWORDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTrailValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTrailValues { static constexpr ::std::uintptr_t rva = 0x20D63080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTrailValues"; using Fn = Fn_UpdateTrailValues; };
    ::System::Void UpdateTrailValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATETRAILVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATETRAILVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdatePositionOffset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePositionOffset { static constexpr ::std::uintptr_t rva = 0x20D63150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePositionOffset"; using Fn = Fn_UpdatePositionOffset; };
    ::System::Void UpdatePositionOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEPOSITIONOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEPOSITIONOFFSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAspectRatio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAspectRatio { static constexpr ::std::uintptr_t rva = 0x20D631F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAspectRatio"; using Fn = Fn_UpdateAspectRatio; };
    ::System::Void UpdateAspectRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEASPECTRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEASPECTRATIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJHPHNEOALJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJHPHNEOALJ { static constexpr ::std::uintptr_t rva = 0x20D5E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJHPHNEOALJ"; using Fn = Fn_DJHPHNEOALJ; };
    ::System::Void DJHPHNEOALJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_DJHPHNEOALJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_DJHPHNEOALJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMainTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMainTexture { static constexpr ::std::uintptr_t rva = 0x20D63270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMainTexture"; using Fn = Fn_SetMainTexture; };
    ::System::Void SetMainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETMAINTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETMAINTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMetallicSmoothnessMapTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMetallicSmoothnessMapTexture { static constexpr ::std::uintptr_t rva = 0x20D633D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMetallicSmoothnessMapTexture"; using Fn = Fn_SetMetallicSmoothnessMapTexture; };
    ::System::Void SetMetallicSmoothnessMapTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSMAPTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSMAPTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMetallicSmoothnessValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMetallicSmoothnessValue { static constexpr ::std::uintptr_t rva = 0x20D63560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMetallicSmoothnessValue"; using Fn = Fn_SetMetallicSmoothnessValue; };
    ::System::Void SetMetallicSmoothnessValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNormalMapTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNormalMapTexture { static constexpr ::std::uintptr_t rva = 0x20D63610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNormalMapTexture"; using Fn = Fn_SetNormalMapTexture; };
    ::System::Void SetNormalMapTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETNORMALMAPTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETNORMALMAPTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRefractionMapTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetRefractionMapTexture { static constexpr ::std::uintptr_t rva = 0x20D61590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRefractionMapTexture"; using Fn = Fn_SetRefractionMapTexture; };
    ::System::Void SetRefractionMapTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETREFRACTIONMAPTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETREFRACTIONMAPTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEmissionMapTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetEmissionMapTexture { static constexpr ::std::uintptr_t rva = 0x20D637A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmissionMapTexture"; using Fn = Fn_SetEmissionMapTexture; };
    ::System::Void SetEmissionMapTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETEMISSIONMAPTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETEMISSIONMAPTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOJIHBJFAIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOJIHBJFAIP { static constexpr ::std::uintptr_t rva = 0x20D60A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOJIHBJFAIP"; using Fn = Fn_BOJIHBJFAIP; };
    ::System::Void BOJIHBJFAIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_BOJIHBJFAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_BOJIHBJFAIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPOPHEJEOEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPOPHEJEOEM { static constexpr ::std::uintptr_t rva = 0x20D63900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPOPHEJEOEM"; using Fn = Fn_KPOPHEJEOEM; };
    ::System::Void KPOPHEJEOEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_KPOPHEJEOEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_KPOPHEJEOEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBJLLAIJEDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBJLLAIJEDI { static constexpr ::std::uintptr_t rva = 0x20D60A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBJLLAIJEDI"; using Fn = Fn_EBJLLAIJEDI; };
    ::System::Void EBJLLAIJEDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_EBJLLAIJEDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_EBJLLAIJEDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OALCHGHBHNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OALCHGHBHNE { static constexpr ::std::uintptr_t rva = 0x20D63980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OALCHGHBHNE"; using Fn = Fn_OALCHGHBHNE; };
    ::System::Void OALCHGHBHNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_OALCHGHBHNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_OALCHGHBHNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDepthCollisionValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDepthCollisionValues { static constexpr ::std::uintptr_t rva = 0x20D617D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDepthCollisionValues"; using Fn = Fn_UpdateDepthCollisionValues; };
    ::System::Void UpdateDepthCollisionValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEDEPTHCOLLISIONVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEDEPTHCOLLISIONVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCollisionCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCollisionCamera { static constexpr ::std::uintptr_t rva = 0x20D61760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCollisionCamera"; using Fn = Fn_UpdateCollisionCamera; };
    ::System::Void UpdateCollisionCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATECOLLISIONCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATECOLLISIONCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCollisionMatrices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCollisionMatrices { static constexpr ::std::uintptr_t rva = 0x20D625A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCollisionMatrices"; using Fn = Fn_UpdateCollisionMatrices; };
    ::System::Void UpdateCollisionMatrices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATECOLLISIONMATRICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATECOLLISIONMATRICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateWorldSpaceBoundingBox = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateWorldSpaceBoundingBox { static constexpr ::std::uintptr_t rva = 0x20D61FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWorldSpaceBoundingBox"; using Fn = Fn_UpdateWorldSpaceBoundingBox; };
    ::System::Void UpdateWorldSpaceBoundingBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEWORLDSPACEBOUNDINGBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEWORLDSPACEBOUNDINGBOX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupSkinnedMeshEmitterCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupSkinnedMeshEmitterCamera { static constexpr ::std::uintptr_t rva = 0x20D63CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupSkinnedMeshEmitterCamera"; using Fn = Fn_SetupSkinnedMeshEmitterCamera; };
    ::System::Void SetupSkinnedMeshEmitterCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETUPSKINNEDMESHEMITTERCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETUPSKINNEDMESHEMITTERCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDistributionMatrices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDistributionMatrices { static constexpr ::std::uintptr_t rva = 0x20D641D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDistributionMatrices"; using Fn = Fn_UpdateDistributionMatrices; };
    ::System::Void UpdateDistributionMatrices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEDISTRIBUTIONMATRICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEDISTRIBUTIONMATRICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeactivateSkinnedMeshEmitter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeactivateSkinnedMeshEmitter { static constexpr ::std::uintptr_t rva = 0x20D641E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeactivateSkinnedMeshEmitter"; using Fn = Fn_DeactivateSkinnedMeshEmitter; };
    ::System::Void DeactivateSkinnedMeshEmitter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_DEACTIVATESKINNEDMESHEMITTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_DEACTIVATESKINNEDMESHEMITTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSkinnedMeshEmitterCameraLayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSkinnedMeshEmitterCameraLayer { static constexpr ::std::uintptr_t rva = 0x20D63F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSkinnedMeshEmitterCameraLayer"; using Fn = Fn_UpdateSkinnedMeshEmitterCameraLayer; };
    ::System::Void UpdateSkinnedMeshEmitterCameraLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATESKINNEDMESHEMITTERCAMERALAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATESKINNEDMESHEMITTERCAMERALAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateskinnedMeshEmitterPositionTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateskinnedMeshEmitterPositionTexture { static constexpr ::std::uintptr_t rva = 0x20D63FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateskinnedMeshEmitterPositionTexture"; using Fn = Fn_UpdateskinnedMeshEmitterPositionTexture; };
    ::System::Void UpdateskinnedMeshEmitterPositionTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATESKINNEDMESHEMITTERPOSITIONTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATESKINNEDMESHEMITTERPOSITIONTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RenderSkinnedMeshEmitterPositions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RenderSkinnedMeshEmitterPositions { static constexpr ::std::uintptr_t rva = 0x20D64260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderSkinnedMeshEmitterPositions"; using Fn = Fn_RenderSkinnedMeshEmitterPositions; };
    ::System::Void RenderSkinnedMeshEmitterPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_RENDERSKINNEDMESHEMITTERPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_RENDERSKINNEDMESHEMITTERPOSITIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareSkinnedMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareSkinnedMesh { static constexpr ::std::uintptr_t rva = 0x20D642F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareSkinnedMesh"; using Fn = Fn_PrepareSkinnedMesh; };
    ::System::Void PrepareSkinnedMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_PREPARESKINNEDMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_PREPARESKINNEDMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMeshTargetTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMeshTargetTexture { static constexpr ::std::uintptr_t rva = 0x20D64790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMeshTargetTexture"; using Fn = Fn_UpdateMeshTargetTexture; };
    ::System::Void UpdateMeshTargetTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEMESHTARGETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEMESHTARGETTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetSeed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSeed { static constexpr ::std::uintptr_t rva = 0x20D64C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSeed"; using Fn = Fn_ResetSeed; };
    ::System::Void ResetSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_RESETSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_RESETSEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMeshTargetParameters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMeshTargetParameters { static constexpr ::std::uintptr_t rva = 0x20D61AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMeshTargetParameters"; using Fn = Fn_UpdateMeshTargetParameters; };
    ::System::Void UpdateMeshTargetParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEMESHTARGETPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEMESHTARGETPARAMETERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMeshTargetMatrix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMeshTargetMatrix { static constexpr ::std::uintptr_t rva = 0x20D61B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMeshTargetMatrix"; using Fn = Fn_UpdateMeshTargetMatrix; };
    ::System::Void UpdateMeshTargetMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEMESHTARGETMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEMESHTARGETMATRIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCollisionPlanes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCollisionPlanes { static constexpr ::std::uintptr_t rva = 0x20D64D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCollisionPlanes"; using Fn = Fn_UpdateCollisionPlanes; };
    ::System::Void UpdateCollisionPlanes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATECOLLISIONPLANES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATECOLLISIONPLANES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateParticleMainTex = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_UpdateParticleMainTex { static constexpr ::std::uintptr_t rva = 0x20D653E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateParticleMainTex"; using Fn = Fn_UpdateParticleMainTex; };
    ::System::Void UpdateParticleMainTex(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEPARTICLEMAINTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEPARTICLEMAINTEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMotionVectorStrength = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMotionVectorStrength { static constexpr ::std::uintptr_t rva = 0x20D65550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMotionVectorStrength"; using Fn = Fn_UpdateMotionVectorStrength; };
    ::System::Void UpdateMotionVectorStrength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEMOTIONVECTORSTRENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEMOTIONVECTORSTRENGTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMotionVectorTexture = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_UpdateMotionVectorTexture { static constexpr ::std::uintptr_t rva = 0x20D655D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMotionVectorTexture"; using Fn = Fn_UpdateMotionVectorTexture; };
    ::System::Void UpdateMotionVectorTexture(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEMOTIONVECTORTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEMOTIONVECTORTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStartSpeedAndLifetime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStartSpeedAndLifetime { static constexpr ::std::uintptr_t rva = 0x20D61810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStartSpeedAndLifetime"; using Fn = Fn_UpdateStartSpeedAndLifetime; };
    ::System::Void UpdateStartSpeedAndLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATESTARTSPEEDANDLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATESTARTSPEEDANDLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateStartSizeAndRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStartSizeAndRotation { static constexpr ::std::uintptr_t rva = 0x20D65670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStartSizeAndRotation"; using Fn = Fn_UpdateStartSizeAndRotation; };
    ::System::Void UpdateStartSizeAndRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATESTARTSIZEANDROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATESTARTSIZEANDROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateEmitterParameters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateEmitterParameters { static constexpr ::std::uintptr_t rva = 0x20D65730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEmitterParameters"; using Fn = Fn_UpdateEmitterParameters; };
    ::System::Void UpdateEmitterParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEEMITTERPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEEMITTERPARAMETERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateEmitterMatrix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateEmitterMatrix { static constexpr ::std::uintptr_t rva = 0x20D61850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEmitterMatrix"; using Fn = Fn_UpdateEmitterMatrix; };
    ::System::Void UpdateEmitterMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEEMITTERMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEEMITTERMATRIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateParticleColorIntensity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateParticleColorIntensity { static constexpr ::std::uintptr_t rva = 0x20D658E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateParticleColorIntensity"; using Fn = Fn_UpdateParticleColorIntensity; };
    ::System::Void UpdateParticleColorIntensity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEPARTICLECOLORINTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEPARTICLECOLORINTENSITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateStretchMultiplier = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStretchMultiplier { static constexpr ::std::uintptr_t rva = 0x20D61610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStretchMultiplier"; using Fn = Fn_UpdateStretchMultiplier; };
    ::System::Void UpdateStretchMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATESTRETCHMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATESTRETCHMULTIPLIER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateColorOverLifeTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateColorOverLifeTime { static constexpr ::std::uintptr_t rva = 0x20D65970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateColorOverLifeTime"; using Fn = Fn_UpdateColorOverLifeTime; };
    ::System::Void UpdateColorOverLifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATECOLOROVERLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATECOLOROVERLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateColorIntensity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateColorIntensity { static constexpr ::std::uintptr_t rva = 0x20D65C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateColorIntensity"; using Fn = Fn_UpdateColorIntensity; };
    ::System::Void UpdateColorIntensity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATECOLORINTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATECOLORINTENSITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMaxVelocityOverLifetime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaxVelocityOverLifetime { static constexpr ::std::uintptr_t rva = 0x20D65CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaxVelocityOverLifetime"; using Fn = Fn_UpdateMaxVelocityOverLifetime; };
    ::System::Void UpdateMaxVelocityOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEMAXVELOCITYOVERLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEMAXVELOCITYOVERLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCircularForceOverLifetime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCircularForceOverLifetime { static constexpr ::std::uintptr_t rva = 0x20D65D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCircularForceOverLifetime"; using Fn = Fn_UpdateCircularForceOverLifetime; };
    ::System::Void UpdateCircularForceOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATECIRCULARFORCEOVERLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATECIRCULARFORCEOVERLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHAGOKJEMPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHAGOKJEMPC { static constexpr ::std::uintptr_t rva = 0x20D65DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAGOKJEMPC"; using Fn = Fn_FHAGOKJEMPC; };
    ::System::Void FHAGOKJEMPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_FHAGOKJEMPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_FHAGOKJEMPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSizeOverLifetime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSizeOverLifetime { static constexpr ::std::uintptr_t rva = 0x20D65FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSizeOverLifetime"; using Fn = Fn_UpdateSizeOverLifetime; };
    ::System::Void UpdateSizeOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATESIZEOVERLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATESIZEOVERLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRotationOverLifetime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRotationOverLifetime { static constexpr ::std::uintptr_t rva = 0x20D666B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRotationOverLifetime"; using Fn = Fn_UpdateRotationOverLifetime; };
    ::System::Void UpdateRotationOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEROTATIONOVERLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEROTATIONOVERLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateGravity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGravity { static constexpr ::std::uintptr_t rva = 0x20D61930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGravity"; using Fn = Fn_UpdateGravity; };
    ::System::Void UpdateGravity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEGRAVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEGRAVITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAirResistance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAirResistance { static constexpr ::std::uintptr_t rva = 0x20D62330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAirResistance"; using Fn = Fn_UpdateAirResistance; };
    ::System::Void UpdateAirResistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEAIRRESISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEAIRRESISTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTurbulenceTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTurbulenceTexture { static constexpr ::std::uintptr_t rva = 0x20D66CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTurbulenceTexture"; using Fn = Fn_UpdateTurbulenceTexture; };
    ::System::Void UpdateTurbulenceTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATETURBULENCETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATETURBULENCETEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateVectorField = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateVectorField { static constexpr ::std::uintptr_t rva = 0x20D66D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVectorField"; using Fn = Fn_UpdateVectorField; };
    ::System::Void UpdateVectorField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEVECTORFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEVECTORFIELD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAmplitude = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAmplitude { static constexpr ::std::uintptr_t rva = 0x20D66E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAmplitude"; using Fn = Fn_UpdateAmplitude; };
    ::System::Void UpdateAmplitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEAMPLITUDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEAMPLITUDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateFrequency = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFrequency { static constexpr ::std::uintptr_t rva = 0x20D66F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFrequency"; using Fn = Fn_UpdateFrequency; };
    ::System::Void UpdateFrequency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEFREQUENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEFREQUENCY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTightness = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTightness { static constexpr ::std::uintptr_t rva = 0x20D66FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTightness"; using Fn = Fn_UpdateTightness; };
    ::System::Void UpdateTightness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATETIGHTNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATETIGHTNESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateOffset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateOffset { static constexpr ::std::uintptr_t rva = 0x20D67080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOffset"; using Fn = Fn_UpdateOffset; };
    ::System::Void UpdateOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEOFFSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateVectorfieldFile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateVectorfieldFile { static constexpr ::std::uintptr_t rva = 0x20D67170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVectorfieldFile"; using Fn = Fn_UpdateVectorfieldFile; };
    ::System::Void UpdateVectorfieldFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEVECTORFIELDFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEVECTORFIELDFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateVectorFieldMatrix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateVectorFieldMatrix { static constexpr ::std::uintptr_t rva = 0x20D621C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVectorFieldMatrix"; using Fn = Fn_UpdateVectorFieldMatrix; };
    ::System::Void UpdateVectorFieldMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEVECTORFIELDMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEVECTORFIELDMATRIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateEmitterTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateEmitterTexture { static constexpr ::std::uintptr_t rva = 0x20D60B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEmitterTexture"; using Fn = Fn_UpdateEmitterTexture; };
    ::System::Void UpdateEmitterTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEEMITTERTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEEMITTERTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFNJAHFOLKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFNJAHFOLKH { static constexpr ::std::uintptr_t rva = 0x20D61D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNJAHFOLKH"; using Fn = Fn_CFNJAHFOLKH; };
    ::System::Void CFNJAHFOLKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_CFNJAHFOLKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_CFNJAHFOLKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBBDNEJCCED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBBDNEJCCED { static constexpr ::std::uintptr_t rva = 0x20D62420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBBDNEJCCED"; using Fn = Fn_MBBDNEJCCED; };
    ::System::Void MBBDNEJCCED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_MBBDNEJCCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_MBBDNEJCCED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateForceOverLifetime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateForceOverLifetime { static constexpr ::std::uintptr_t rva = 0x20D624C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateForceOverLifetime"; using Fn = Fn_UpdateForceOverLifetime; };
    ::System::Void UpdateForceOverLifetime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEFORCEOVERLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEFORCEOVERLIFETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTextureSheetDimensions = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateTextureSheetDimensions { static constexpr ::std::uintptr_t rva = 0x20D67710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTextureSheetDimensions"; using Fn = Fn_UpdateTextureSheetDimensions; };
    ::System::Void UpdateTextureSheetDimensions(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATETEXTURESHEETDIMENSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATETEXTURESHEETDIMENSIONS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateIndexOfRefraction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateIndexOfRefraction { static constexpr ::std::uintptr_t rva = 0x20D616E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateIndexOfRefraction"; using Fn = Fn_UpdateIndexOfRefraction; };
    ::System::Void UpdateIndexOfRefraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATEINDEXOFREFRACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATEINDEXOFREFRACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMeshTargetKeyword = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMeshTargetKeyword { static constexpr ::std::uintptr_t rva = 0x20D677B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshTargetKeyword"; using Fn = Fn_SetMeshTargetKeyword; };
    ::System::Void SetMeshTargetKeyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETMESHTARGETKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETMESHTARGETKEYWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCollisionType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCollisionType { static constexpr ::std::uintptr_t rva = 0x20D67880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollisionType"; using Fn = Fn_SetCollisionType; };
    ::System::Void SetCollisionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETCOLLISIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETCOLLISIONTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMainTextureKeyword = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMainTextureKeyword { static constexpr ::std::uintptr_t rva = 0x20D63350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMainTextureKeyword"; using Fn = Fn_SetMainTextureKeyword; };
    ::System::Void SetMainTextureKeyword(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETMAINTEXTUREKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETMAINTEXTUREKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMetallicSmoothnessKeyword = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMetallicSmoothnessKeyword { static constexpr ::std::uintptr_t rva = 0x20D634E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMetallicSmoothnessKeyword"; using Fn = Fn_SetMetallicSmoothnessKeyword; };
    ::System::Void SetMetallicSmoothnessKeyword(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETMETALLICSMOOTHNESSKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNormalKeyword = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNormalKeyword { static constexpr ::std::uintptr_t rva = 0x20D63720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNormalKeyword"; using Fn = Fn_SetNormalKeyword; };
    ::System::Void SetNormalKeyword(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETNORMALKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETNORMALKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEmissionKeyword = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEmissionKeyword { static constexpr ::std::uintptr_t rva = 0x20D63880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmissionKeyword"; using Fn = Fn_SetEmissionKeyword; };
    ::System::Void SetEmissionKeyword(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETEMISSIONKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETEMISSIONKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTurbulenceKeyword = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetTurbulenceKeyword { static constexpr ::std::uintptr_t rva = 0x20D678B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTurbulenceKeyword"; using Fn = Fn_SetTurbulenceKeyword; };
    ::System::Void SetTurbulenceKeyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETTURBULENCEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETTURBULENCEKEYWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRotationKeyword = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetRotationKeyword { static constexpr ::std::uintptr_t rva = 0x20D67980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotationKeyword"; using Fn = Fn_SetRotationKeyword; };
    ::System::Void SetRotationKeyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETROTATIONKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETROTATIONKEYWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRotationOverLifetimeKeyword = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRotationOverLifetimeKeyword { static constexpr ::std::uintptr_t rva = 0x20D67A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotationOverLifetimeKeyword"; using Fn = Fn_SetRotationOverLifetimeKeyword; };
    ::System::Void SetRotationOverLifetimeKeyword(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETROTATIONOVERLIFETIMEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETROTATIONOVERLIFETIMEKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetParticleTypeKeyword = ::System::Void (*)(void*, ::RefGPUParticleSystem__ParticleType, const ::MethodInfo*);
    struct Hook_SetParticleTypeKeyword { static constexpr ::std::uintptr_t rva = 0x20D60DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticleTypeKeyword"; using Fn = Fn_SetParticleTypeKeyword; };
    ::System::Void SetParticleTypeKeyword(::RefGPUParticleSystem__ParticleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETPARTICLETYPEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RefGPUParticleSystem__ParticleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETPARTICLETYPEKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTextureSheetKeyword = ::System::Void (*)(void*, ::RefGPUParticleSystem__TextureSheetMode, const ::MethodInfo*);
    struct Hook_SetTextureSheetKeyword { static constexpr ::std::uintptr_t rva = 0x20D67A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureSheetKeyword"; using Fn = Fn_SetTextureSheetKeyword; };
    ::System::Void SetTextureSheetKeyword(::RefGPUParticleSystem__TextureSheetMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETTEXTURESHEETKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RefGPUParticleSystem__TextureSheetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETTEXTURESHEETKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRandomIndexKeyword = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRandomIndexKeyword { static constexpr ::std::uintptr_t rva = 0x20D67C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRandomIndexKeyword"; using Fn = Fn_SetRandomIndexKeyword; };
    ::System::Void SetRandomIndexKeyword(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETRANDOMINDEXKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETRANDOMINDEXKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSizeOverLifetimeKeyword = ::System::Void (*)(void*, ::RefGPUParticleSystem__CurveMode, const ::MethodInfo*);
    struct Hook_SetSizeOverLifetimeKeyword { static constexpr ::std::uintptr_t rva = 0x20D66550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSizeOverLifetimeKeyword"; using Fn = Fn_SetSizeOverLifetimeKeyword; };
    ::System::Void SetSizeOverLifetimeKeyword(::RefGPUParticleSystem__CurveMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETSIZEOVERLIFETIMEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RefGPUParticleSystem__CurveMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETSIZEOVERLIFETIMEKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRotationOverLifetimeKeyword_2 = ::System::Void (*)(void*, ::RefGPUParticleSystem__CurveMode, const ::MethodInfo*);
    struct Hook_SetRotationOverLifetimeKeyword_2 { static constexpr ::std::uintptr_t rva = 0x20D66B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotationOverLifetimeKeyword"; using Fn = Fn_SetRotationOverLifetimeKeyword_2; };
    ::System::Void SetRotationOverLifetimeKeyword_2(::RefGPUParticleSystem__CurveMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETROTATIONOVERLIFETIMEKEYWORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RefGPUParticleSystem__CurveMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETROTATIONOVERLIFETIMEKEYWORD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSimulationSpace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSimulationSpace { static constexpr ::std::uintptr_t rva = 0x20D61000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSimulationSpace"; using Fn = Fn_SetSimulationSpace; };
    ::System::Void SetSimulationSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETSIMULATIONSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETSIMULATIONSPACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEmitterShapeKeyword = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetEmitterShapeKeyword { static constexpr ::std::uintptr_t rva = 0x20D60D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmitterShapeKeyword"; using Fn = Fn_SetEmitterShapeKeyword; };
    ::System::Void SetEmitterShapeKeyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETEMITTERSHAPEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETEMITTERSHAPEKEYWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateStartSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStartSize { static constexpr ::std::uintptr_t rva = 0x20D682A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStartSize"; using Fn = Fn_UpdateStartSize; };
    ::System::Void UpdateStartSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_UPDATESTARTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_UPDATESTARTSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLimitVelocity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLimitVelocity { static constexpr ::std::uintptr_t rva = 0x20D682E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLimitVelocity"; using Fn = Fn_SetLimitVelocity; };
    ::System::Void SetLimitVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETLIMITVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETLIMITVELOCITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCircularForce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCircularForce { static constexpr ::std::uintptr_t rva = 0x20D68370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCircularForce"; using Fn = Fn_SetCircularForce; };
    ::System::Void SetCircularForce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETCIRCULARFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETCIRCULARFORCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLightMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLightMode { static constexpr ::std::uintptr_t rva = 0x20D604A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightMode"; using Fn = Fn_SetLightMode; };
    ::System::Void SetLightMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETLIGHTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETLIGHTMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBlendMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetBlendMode { static constexpr ::std::uintptr_t rva = 0x20D68400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlendMode"; using Fn = Fn_SetBlendMode; };
    ::System::Void SetBlendMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETBLENDMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETBLENDMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBlendMode_2 = ::System::Void (*)(void*, ::RefGPUParticleSystem__GPUParticleBlendMode, const ::MethodInfo*);
    struct Hook_SetBlendMode_2 { static constexpr ::std::uintptr_t rva = 0x20D689F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlendMode"; using Fn = Fn_SetBlendMode_2; };
    ::System::Void SetBlendMode_2(::RefGPUParticleSystem__GPUParticleBlendMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETBLENDMODE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RefGPUParticleSystem__GPUParticleBlendMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETBLENDMODE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayer { static constexpr ::std::uintptr_t rva = 0x20D68F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayer"; using Fn = Fn_SetLayer; };
    ::System::Void SetLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetZBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetZBuffer { static constexpr ::std::uintptr_t rva = 0x20D68FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetZBuffer"; using Fn = Fn_SetZBuffer; };
    ::System::Void SetZBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETZBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETZBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetZBuffer_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetZBuffer_2 { static constexpr ::std::uintptr_t rva = 0x20D69060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetZBuffer"; using Fn = Fn_SetZBuffer_2; };
    ::System::Void SetZBuffer_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETZBUFFER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETZBUFFER_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEmitFromShell = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEmitFromShell { static constexpr ::std::uintptr_t rva = 0x20D690C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmitFromShell"; using Fn = Fn_SetEmitFromShell; };
    ::System::Void SetEmitFromShell(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETEMITFROMSHELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETEMITFROMSHELL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEmitFromBase = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEmitFromBase { static constexpr ::std::uintptr_t rva = 0x20D69150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmitFromBase"; using Fn = Fn_SetEmitFromBase; };
    ::System::Void SetEmitFromBase(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETEMITFROMBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETEMITFROMBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAttractorKeyword = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAttractorKeyword { static constexpr ::std::uintptr_t rva = 0x20D691E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttractorKeyword"; using Fn = Fn_SetAttractorKeyword; };
    ::System::Void SetAttractorKeyword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETATTRACTORKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETATTRACTORKEYWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUpDataTextures = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetUpDataTextures { static constexpr ::std::uintptr_t rva = 0x20D65AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUpDataTextures"; using Fn = Fn_SetUpDataTextures; };
    ::System::Void SetUpDataTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_SETUPDATATEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_SETUPDATATEXTURES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DebugOn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DebugOn { static constexpr ::std::uintptr_t rva = 0x20D692B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugOn"; using Fn = Fn_DebugOn; };
    ::System::Void DebugOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_DEBUGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_DEBUGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DebugOff = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DebugOff { static constexpr ::std::uintptr_t rva = 0x20D69350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugOff"; using Fn = Fn_DebugOff; };
    ::System::Void DebugOff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || REFGPUPARTICLESYSTEM_DEBUGOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + REFGPUPARTICLESYSTEM_DEBUGOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RefGPUParticleSystem) == 0x428, "RefGPUParticleSystem size mismatch");
static_assert(offsetof(RefGPUParticleSystem, AKIBNHPMLHF) == 0x18, "RefGPUParticleSystem.AKIBNHPMLHF offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, particleData) == 0x28, "RefGPUParticleSystem.particleData offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, metaBufConfig) == 0x30, "RefGPUParticleSystem.metaBufConfig offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, particleMaterial) == 0x40, "RefGPUParticleSystem.particleMaterial offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, renderQueue) == 0x48, "RefGPUParticleSystem.renderQueue offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, FGONMEEJKIL) == 0x50, "RefGPUParticleSystem.FGONMEEJKIL offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, PDELHIBPCAM) == 0x58, "RefGPUParticleSystem.PDELHIBPCAM offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, bufferWidth) == 0x60, "RefGPUParticleSystem.bufferWidth offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, bufferHeight) == 0x64, "RefGPUParticleSystem.bufferHeight offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, EDPJAHIPFAI) == 0x68, "RefGPUParticleSystem.EDPJAHIPFAI offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, LBLBBAGHOKA) == 0x6C, "RefGPUParticleSystem.LBLBBAGHOKA offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, KNOFOKJDAHJ) == 0x70, "RefGPUParticleSystem.KNOFOKJDAHJ offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, precision) == 0x74, "RefGPUParticleSystem.precision offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, useFixedDeltaTime) == 0x78, "RefGPUParticleSystem.useFixedDeltaTime offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, fixedDeltaTime) == 0x7C, "RefGPUParticleSystem.fixedDeltaTime offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, NBPMDGAFFKO) == 0x80, "RefGPUParticleSystem.NBPMDGAFFKO offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, shaderVariantCollection) == 0x88, "RefGPUParticleSystem.shaderVariantCollection offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, seed) == 0x90, "RefGPUParticleSystem.seed offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, PNOMONOCJPE) == 0x94, "RefGPUParticleSystem.PNOMONOCJPE offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, JNENLJGGFOA) == 0x98, "RefGPUParticleSystem.JNENLJGGFOA offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, state) == 0x9C, "RefGPUParticleSystem.state offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, playOnAwake) == 0xA0, "RefGPUParticleSystem.playOnAwake offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, loop) == 0xA1, "RefGPUParticleSystem.loop offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, emit) == 0xA2, "RefGPUParticleSystem.emit offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, DGNCAICELJM) == 0xA4, "RefGPUParticleSystem.DGNCAICELJM offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, effectLength) == 0xA8, "RefGPUParticleSystem.effectLength offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, progress) == 0xAC, "RefGPUParticleSystem.progress offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, timeScale) == 0xB0, "RefGPUParticleSystem.timeScale offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, emitterShape) == 0xB4, "RefGPUParticleSystem.emitterShape offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, param1) == 0xB8, "RefGPUParticleSystem.param1 offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, param2) == 0xBC, "RefGPUParticleSystem.param2 offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, param3) == 0xC0, "RefGPUParticleSystem.param3 offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, param4) == 0xC4, "RefGPUParticleSystem.param4 offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, randomness) == 0xC8, "RefGPUParticleSystem.randomness offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, emitFromShell) == 0xCC, "RefGPUParticleSystem.emitFromShell offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, emitFromBase) == 0xCD, "RefGPUParticleSystem.emitFromBase offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, simulationSpace) == 0xD0, "RefGPUParticleSystem.simulationSpace offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, bursts) == 0xD8, "RefGPUParticleSystem.bursts offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, PEKKIFDLFHC) == 0xE0, "RefGPUParticleSystem.PEKKIFDLFHC offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, EIPFFIPLBLG) == 0xE8, "RefGPUParticleSystem.EIPFFIPLBLG offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, meshEmitter) == 0xF0, "RefGPUParticleSystem.meshEmitter offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, center) == 0xF8, "RefGPUParticleSystem.center offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, extents) == 0x104, "RefGPUParticleSystem.extents offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, LANPMLIFOAH) == 0x110, "RefGPUParticleSystem.LANPMLIFOAH offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, meshFilterEmitter) == 0x128, "RefGPUParticleSystem.meshFilterEmitter offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, meshEmitterResolution) == 0x130, "RefGPUParticleSystem.meshEmitterResolution offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, meshBakeType) == 0x134, "RefGPUParticleSystem.meshBakeType offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, meshEmitterPositionTexture) == 0x138, "RefGPUParticleSystem.meshEmitterPositionTexture offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, meshEmitterNormalTexture) == 0x140, "RefGPUParticleSystem.meshEmitterNormalTexture offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, HCLFDMJALCB) == 0x148, "RefGPUParticleSystem.HCLFDMJALCB offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, smeLayer) == 0x14C, "RefGPUParticleSystem.smeLayer offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, skinnedMeshEmitterResolution) == 0x150, "RefGPUParticleSystem.skinnedMeshEmitterResolution offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, skinnedMeshEmitter) == 0x158, "RefGPUParticleSystem.skinnedMeshEmitter offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, CKIACKMJEEM) == 0x160, "RefGPUParticleSystem.CKIACKMJEEM offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, LOCNDMHEJKH) == 0x168, "RefGPUParticleSystem.LOCNDMHEJKH offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, skinnedMeshEmitterTransform) == 0x170, "RefGPUParticleSystem.skinnedMeshEmitterTransform offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, skinnedMeshEmitterCam) == 0x178, "RefGPUParticleSystem.skinnedMeshEmitterCam offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, skinnedMeshEmitterCamTransform) == 0x180, "RefGPUParticleSystem.skinnedMeshEmitterCamTransform offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, JCMHLENNCGM) == 0x188, "RefGPUParticleSystem.JCMHLENNCGM offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, PBFMIDEKODA) == 0x190, "RefGPUParticleSystem.PBFMIDEKODA offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, skinnedMeshEmitterConvertedMesh) == 0x198, "RefGPUParticleSystem.skinnedMeshEmitterConvertedMesh offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, emissionRate) == 0x1A0, "RefGPUParticleSystem.emissionRate offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, maxParticles) == 0x1A8, "RefGPUParticleSystem.maxParticles offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, startLifetime) == 0x1B0, "RefGPUParticleSystem.startLifetime offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, startSize) == 0x1B8, "RefGPUParticleSystem.startSize offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, startSpeed) == 0x1C0, "RefGPUParticleSystem.startSpeed offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, startRotation) == 0x1C8, "RefGPUParticleSystem.startRotation offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, useRotation) == 0x1D0, "RefGPUParticleSystem.useRotation offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, sizeOverLifetime) == 0x1D8, "RefGPUParticleSystem.sizeOverLifetime offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, rotationOverLifetime) == 0x1E0, "RefGPUParticleSystem.rotationOverLifetime offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, colorOverLifetime) == 0x1E8, "RefGPUParticleSystem.colorOverLifetime offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, colorIntensityOverLifetime) == 0x1F0, "RefGPUParticleSystem.colorIntensityOverLifetime offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, maxVelocity) == 0x1F8, "RefGPUParticleSystem.maxVelocity offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, useMaxVelocity) == 0x200, "RefGPUParticleSystem.useMaxVelocity offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, IDCMLHDNFFH) == 0x208, "RefGPUParticleSystem.IDCMLHDNFFH offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, particleType) == 0x210, "RefGPUParticleSystem.particleType offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, meshParticle) == 0x218, "RefGPUParticleSystem.meshParticle offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, followSpeed) == 0x220, "RefGPUParticleSystem.followSpeed offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, gravity) == 0x228, "RefGPUParticleSystem.gravity offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, HFEENIGHJLF) == 0x230, "RefGPUParticleSystem.HFEENIGHJLF offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, LIHECAPNFDA) == 0x23C, "RefGPUParticleSystem.LIHECAPNFDA offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, inheritVelocityMultiplyer) == 0x248, "RefGPUParticleSystem.inheritVelocityMultiplyer offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, useInheritVelocity) == 0x250, "RefGPUParticleSystem.useInheritVelocity offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, airResistance) == 0x258, "RefGPUParticleSystem.airResistance offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, forceOverLifetime) == 0x260, "RefGPUParticleSystem.forceOverLifetime offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, useCircularForce) == 0x268, "RefGPUParticleSystem.useCircularForce offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, circularForce) == 0x270, "RefGPUParticleSystem.circularForce offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, circularForceCenter) == 0x278, "RefGPUParticleSystem.circularForceCenter offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, turbulenceType) == 0x280, "RefGPUParticleSystem.turbulenceType offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, fgaFile) == 0x288, "RefGPUParticleSystem.fgaFile offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, vectorField) == 0x290, "RefGPUParticleSystem.vectorField offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, vectorNoise) == 0x298, "RefGPUParticleSystem.vectorNoise offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, Tightness) == 0x2A0, "RefGPUParticleSystem.Tightness offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, turbulenceAmplitude) == 0x2A8, "RefGPUParticleSystem.turbulenceAmplitude offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, turbulenceFrequency) == 0x2B0, "RefGPUParticleSystem.turbulenceFrequency offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, turbulenceOffset) == 0x2B8, "RefGPUParticleSystem.turbulenceOffset offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, turbulenceRotation) == 0x2C0, "RefGPUParticleSystem.turbulenceRotation offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, vectorFieldObject) == 0x2C8, "RefGPUParticleSystem.vectorFieldObject offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, attractors) == 0x2D0, "RefGPUParticleSystem.attractors offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, useMeshTarget) == 0x2D8, "RefGPUParticleSystem.useMeshTarget offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, useMeshFilter) == 0x2D9, "RefGPUParticleSystem.useMeshFilter offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, targetIsSameMeshAsEmitter) == 0x2DA, "RefGPUParticleSystem.targetIsSameMeshAsEmitter offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, meshTargetStrength) == 0x2E0, "RefGPUParticleSystem.meshTargetStrength offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, onTarget) == 0x2E8, "RefGPUParticleSystem.onTarget offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, meshTarget) == 0x2F0, "RefGPUParticleSystem.meshTarget offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, meshFilterTarget) == 0x2F8, "RefGPUParticleSystem.meshFilterTarget offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, meshTargetResolution) == 0x300, "RefGPUParticleSystem.meshTargetResolution offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, targetBakeType) == 0x304, "RefGPUParticleSystem.targetBakeType offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, meshTargetPositionTexture) == 0x308, "RefGPUParticleSystem.meshTargetPositionTexture offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, IBKGEDMJDAO) == 0x310, "RefGPUParticleSystem.IBKGEDMJDAO offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, collisionType) == 0x314, "RefGPUParticleSystem.collisionType offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, planePositions) == 0x318, "RefGPUParticleSystem.planePositions offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, planeNormals) == 0x320, "RefGPUParticleSystem.planeNormals offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, planes) == 0x328, "RefGPUParticleSystem.planes offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, collisionDamping) == 0x330, "RefGPUParticleSystem.collisionDamping offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, collisionCamera) == 0x338, "RefGPUParticleSystem.collisionCamera offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, collisionCameraTransform) == 0x340, "RefGPUParticleSystem.collisionCameraTransform offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, FPLHPBLPMIB) == 0x348, "RefGPUParticleSystem.FPLHPBLPMIB offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, depthCollisionDamping) == 0x388, "RefGPUParticleSystem.depthCollisionDamping offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, dampingRandomness) == 0x38C, "RefGPUParticleSystem.dampingRandomness offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, depthCollisionDistance) == 0x390, "RefGPUParticleSystem.depthCollisionDistance offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, aspectRatio) == 0x394, "RefGPUParticleSystem.aspectRatio offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, forwardVector) == 0x398, "RefGPUParticleSystem.forwardVector offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, offset) == 0x3A4, "RefGPUParticleSystem.offset offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, mainTexture) == 0x3B0, "RefGPUParticleSystem.mainTexture offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, motionVectors) == 0x3B8, "RefGPUParticleSystem.motionVectors offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, textureSheetMode) == 0x3C0, "RefGPUParticleSystem.textureSheetMode offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, motionVectorStrength) == 0x3C4, "RefGPUParticleSystem.motionVectorStrength offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, textureSheetRandomIndex) == 0x3C8, "RefGPUParticleSystem.textureSheetRandomIndex offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, rows) == 0x3CC, "RefGPUParticleSystem.rows offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, columns) == 0x3D0, "RefGPUParticleSystem.columns offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, blendMode) == 0x3D4, "RefGPUParticleSystem.blendMode offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, useZbuffer) == 0x3D8, "RefGPUParticleSystem.useZbuffer offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, stretchMultiplier) == 0x3DC, "RefGPUParticleSystem.stretchMultiplier offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, minMaxStretch) == 0x3E0, "RefGPUParticleSystem.minMaxStretch offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, lightMode) == 0x3E8, "RefGPUParticleSystem.lightMode offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, metallic) == 0x3EC, "RefGPUParticleSystem.metallic offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, smoothness) == 0x3F0, "RefGPUParticleSystem.smoothness offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, metallicSmoothness) == 0x3F8, "RefGPUParticleSystem.metallicSmoothness offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, normalMap) == 0x400, "RefGPUParticleSystem.normalMap offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, emissionMap) == 0x408, "RefGPUParticleSystem.emissionMap offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, castShadows) == 0x410, "RefGPUParticleSystem.castShadows offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, receiveShadows) == 0x414, "RefGPUParticleSystem.receiveShadows offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, refractionNormals) == 0x418, "RefGPUParticleSystem.refractionNormals offset mismatch");
static_assert(offsetof(RefGPUParticleSystem, indexOfRefraction) == 0x420, "RefGPUParticleSystem.indexOfRefraction offset mismatch");
UNITYSDK_DIAG_POP
