#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Renderer.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PARTICLESYSTEMRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x21625AE0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_ENABLEVERTEXSTREAMS_OFFSET UNITYSDK_OFFSET(0x21623FA0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_DISABLEVERTEXSTREAMS_OFFSET UNITYSDK_OFFSET(0x21624E80)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_AREVERTEXSTREAMSENABLED_OFFSET UNITYSDK_OFFSET(0x21624E90)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GETENABLEDVERTEXSTREAMS_OFFSET UNITYSDK_OFFSET(0x216250E0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_INTERNAL_SETVERTEXSTREAMS_OFFSET UNITYSDK_OFFSET(0x21623FB0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_INTERNAL_GETENABLEDVERTEXSTREAMS_OFFSET UNITYSDK_OFFSET(0x21624EB0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x21625120)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x21625130)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_RENDERMODE_OFFSET UNITYSDK_OFFSET(0x21625140)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_RENDERMODE_OFFSET UNITYSDK_OFFSET(0x21625150)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_RENDERERTARGET_OFFSET UNITYSDK_OFFSET(0x21625160)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_RENDERERTARGET_OFFSET UNITYSDK_OFFSET(0x21625170)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_SORTMODE_OFFSET UNITYSDK_OFFSET(0x21625180)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_SORTMODE_OFFSET UNITYSDK_OFFSET(0x21625190)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_LENGTHSCALE_OFFSET UNITYSDK_OFFSET(0x216251A0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_LENGTHSCALE_OFFSET UNITYSDK_OFFSET(0x216251B0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_VELOCITYSCALE_OFFSET UNITYSDK_OFFSET(0x216251C0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_VELOCITYSCALE_OFFSET UNITYSDK_OFFSET(0x216251D0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_CAMERAVELOCITYSCALE_OFFSET UNITYSDK_OFFSET(0x216251E0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_CAMERAVELOCITYSCALE_OFFSET UNITYSDK_OFFSET(0x216251F0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_NORMALDIRECTION_OFFSET UNITYSDK_OFFSET(0x21625200)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_NORMALDIRECTION_OFFSET UNITYSDK_OFFSET(0x21625210)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_SHADOWBIAS_OFFSET UNITYSDK_OFFSET(0x21625220)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_SHADOWBIAS_OFFSET UNITYSDK_OFFSET(0x21625230)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_SORTINGFUDGE_OFFSET UNITYSDK_OFFSET(0x21625240)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_SORTINGFUDGE_OFFSET UNITYSDK_OFFSET(0x21625250)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MINPARTICLESIZE_OFFSET UNITYSDK_OFFSET(0x21625260)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_MINPARTICLESIZE_OFFSET UNITYSDK_OFFSET(0x21625270)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MAXPARTICLESIZE_OFFSET UNITYSDK_OFFSET(0x21625280)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_MAXPARTICLESIZE_OFFSET UNITYSDK_OFFSET(0x21625290)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_PIVOT_OFFSET UNITYSDK_OFFSET(0x216252A0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_PIVOT_OFFSET UNITYSDK_OFFSET(0x21625300)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_FLIP_OFFSET UNITYSDK_OFFSET(0x21625320)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_FLIP_OFFSET UNITYSDK_OFFSET(0x21625380)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MASKINTERACTION_OFFSET UNITYSDK_OFFSET(0x216253A0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_MASKINTERACTION_OFFSET UNITYSDK_OFFSET(0x216253B0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_TRAILMATERIAL_OFFSET UNITYSDK_OFFSET(0x216253C0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_TRAILMATERIAL_OFFSET UNITYSDK_OFFSET(0x216253D0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ENABLEGPUINSTANCING_OFFSET UNITYSDK_OFFSET(0x216253E0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ENABLEGPUINSTANCING_OFFSET UNITYSDK_OFFSET(0x216253F0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ALLOWROLL_OFFSET UNITYSDK_OFFSET(0x21625400)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ALLOWROLL_OFFSET UNITYSDK_OFFSET(0x21625410)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_USEOCTAGONSHAPE_OFFSET UNITYSDK_OFFSET(0x21625420)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_USEOCTAGONSHAPE_OFFSET UNITYSDK_OFFSET(0x21625430)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD0_OFFSET UNITYSDK_OFFSET(0x21625440)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD0_OFFSET UNITYSDK_OFFSET(0x216254A0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD1_OFFSET UNITYSDK_OFFSET(0x216254C0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD1_OFFSET UNITYSDK_OFFSET(0x21625520)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD2_OFFSET UNITYSDK_OFFSET(0x21625540)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD2_OFFSET UNITYSDK_OFFSET(0x216255A0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD3_OFFSET UNITYSDK_OFFSET(0x216255C0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD3_OFFSET UNITYSDK_OFFSET(0x21625620)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD4_OFFSET UNITYSDK_OFFSET(0x21625640)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD4_OFFSET UNITYSDK_OFFSET(0x216256A0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD5_OFFSET UNITYSDK_OFFSET(0x216256C0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD5_OFFSET UNITYSDK_OFFSET(0x21625720)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD6_OFFSET UNITYSDK_OFFSET(0x21625740)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD6_OFFSET UNITYSDK_OFFSET(0x216257A0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD7_OFFSET UNITYSDK_OFFSET(0x216257C0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD7_OFFSET UNITYSDK_OFFSET(0x21625820)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ROTATIONXAXIS_OFFSET UNITYSDK_OFFSET(0x21625840)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ROTATIONXAXIS_OFFSET UNITYSDK_OFFSET(0x21625850)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ROTATIONYAXIS_OFFSET UNITYSDK_OFFSET(0x21625860)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ROTATIONYAXIS_OFFSET UNITYSDK_OFFSET(0x21625870)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ROTATIONZAXIS_OFFSET UNITYSDK_OFFSET(0x21625880)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ROTATIONZAXIS_OFFSET UNITYSDK_OFFSET(0x21625890)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ENABLETRAILMATERIAL_OFFSET UNITYSDK_OFFSET(0x216258A0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ENABLETRAILMATERIAL_OFFSET UNITYSDK_OFFSET(0x216258B0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_RENDERCAMERA_OFFSET UNITYSDK_OFFSET(0x216258C0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_RENDERCAMERA_OFFSET UNITYSDK_OFFSET(0x216258D0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_APPLYPARTICLECOLOR_OFFSET UNITYSDK_OFFSET(0x216258E0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_APPLYPARTICLECOLOR_OFFSET UNITYSDK_OFFSET(0x216258F0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_PARTICLECOLOR_OFFSET UNITYSDK_OFFSET(0x21625900)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_PARTICLECOLOR_OFFSET UNITYSDK_OFFSET(0x21625950)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MESH_OFFSET UNITYSDK_OFFSET(0x21625970)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_MESH_OFFSET UNITYSDK_OFFSET(0x21625980)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GETMESHES_OFFSET UNITYSDK_OFFSET(0x21625990)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SETMESHES_OFFSET UNITYSDK_OFFSET(0x216259A0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SETMESHES_OFFSET_2 UNITYSDK_OFFSET(0x216259B0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MESHCOUNT_OFFSET UNITYSDK_OFFSET(0x216259E0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_BAKEMESH_OFFSET UNITYSDK_OFFSET(0x216259F0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_BAKEMESH_OFFSET_2 UNITYSDK_OFFSET(0x21625A30)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_BAKETRAILSMESH_OFFSET UNITYSDK_OFFSET(0x21625A40)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_BAKETRAILSMESH_OFFSET_2 UNITYSDK_OFFSET(0x21625A80)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ACTIVEVERTEXSTREAMSCOUNT_OFFSET UNITYSDK_OFFSET(0x216250F0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SETACTIVEVERTEXSTREAMS_OFFSET UNITYSDK_OFFSET(0x21625110)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GETACTIVEVERTEXSTREAMS_OFFSET UNITYSDK_OFFSET(0x21625100)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SETOVERRIDEWORLDAABB_OFFSET UNITYSDK_OFFSET(0x21625A90)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SETOVERRIDEBOUNDS_OFFSET UNITYSDK_OFFSET(0x21625AB0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_PIVOT_INJECTED_OFFSET UNITYSDK_OFFSET(0x216252F0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_PIVOT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625310)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_FLIP_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625370)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_FLIP_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625390)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD0_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625490)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD0_INJECTED_OFFSET UNITYSDK_OFFSET(0x216254B0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD1_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625510)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD1_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625530)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD2_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625590)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD2_INJECTED_OFFSET UNITYSDK_OFFSET(0x216255B0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD3_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625610)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD3_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625630)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD4_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625690)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD4_INJECTED_OFFSET UNITYSDK_OFFSET(0x216256B0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD5_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625710)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD5_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625730)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD6_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625790)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD6_INJECTED_OFFSET UNITYSDK_OFFSET(0x216257B0)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD7_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625810)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD7_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625830)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_GET_PARTICLECOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625940)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SET_PARTICLECOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625960)
#define UNITYENGINE_PARTICLESYSTEMRENDERER_SETOVERRIDEWORLDAABB_INJECTED_OFFSET UNITYSDK_OFFSET(0x21625AA0)

namespace UnityEngine {
namespace offsets {
struct ParticleSystemRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5306u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21625AE0u;
    static constexpr ::std::uintptr_t kRva_EnableVertexStreams = 0x21623FA0u;
    static constexpr ::std::uintptr_t kRva_DisableVertexStreams = 0x21624E80u;
    static constexpr ::std::uintptr_t kRva_AreVertexStreamsEnabled = 0x21624E90u;
    static constexpr ::std::uintptr_t kRva_GetEnabledVertexStreams = 0x216250E0u;
    static constexpr ::std::uintptr_t kRva_Internal_SetVertexStreams = 0x21623FB0u;
    static constexpr ::std::uintptr_t kRva_Internal_GetEnabledVertexStreams = 0x21624EB0u;
    static constexpr ::std::uintptr_t kRva_get_alignment = 0x21625120u;
    static constexpr ::std::uintptr_t kRva_set_alignment = 0x21625130u;
    static constexpr ::std::uintptr_t kRva_get_renderMode = 0x21625140u;
    static constexpr ::std::uintptr_t kRva_set_renderMode = 0x21625150u;
    static constexpr ::std::uintptr_t kRva_get_rendererTarget = 0x21625160u;
    static constexpr ::std::uintptr_t kRva_set_rendererTarget = 0x21625170u;
    static constexpr ::std::uintptr_t kRva_get_sortMode = 0x21625180u;
    static constexpr ::std::uintptr_t kRva_set_sortMode = 0x21625190u;
    static constexpr ::std::uintptr_t kRva_get_lengthScale = 0x216251A0u;
    static constexpr ::std::uintptr_t kRva_set_lengthScale = 0x216251B0u;
    static constexpr ::std::uintptr_t kRva_get_velocityScale = 0x216251C0u;
    static constexpr ::std::uintptr_t kRva_set_velocityScale = 0x216251D0u;
    static constexpr ::std::uintptr_t kRva_get_cameraVelocityScale = 0x216251E0u;
    static constexpr ::std::uintptr_t kRva_set_cameraVelocityScale = 0x216251F0u;
    static constexpr ::std::uintptr_t kRva_get_normalDirection = 0x21625200u;
    static constexpr ::std::uintptr_t kRva_set_normalDirection = 0x21625210u;
    static constexpr ::std::uintptr_t kRva_get_shadowBias = 0x21625220u;
    static constexpr ::std::uintptr_t kRva_set_shadowBias = 0x21625230u;
    static constexpr ::std::uintptr_t kRva_get_sortingFudge = 0x21625240u;
    static constexpr ::std::uintptr_t kRva_set_sortingFudge = 0x21625250u;
    static constexpr ::std::uintptr_t kRva_get_minParticleSize = 0x21625260u;
    static constexpr ::std::uintptr_t kRva_set_minParticleSize = 0x21625270u;
    static constexpr ::std::uintptr_t kRva_get_maxParticleSize = 0x21625280u;
    static constexpr ::std::uintptr_t kRva_set_maxParticleSize = 0x21625290u;
    static constexpr ::std::uintptr_t kRva_get_pivot = 0x216252A0u;
    static constexpr ::std::uintptr_t kRva_set_pivot = 0x21625300u;
    static constexpr ::std::uintptr_t kRva_get_flip = 0x21625320u;
    static constexpr ::std::uintptr_t kRva_set_flip = 0x21625380u;
    static constexpr ::std::uintptr_t kRva_get_maskInteraction = 0x216253A0u;
    static constexpr ::std::uintptr_t kRva_set_maskInteraction = 0x216253B0u;
    static constexpr ::std::uintptr_t kRva_get_trailMaterial = 0x216253C0u;
    static constexpr ::std::uintptr_t kRva_set_trailMaterial = 0x216253D0u;
    static constexpr ::std::uintptr_t kRva_get_enableGPUInstancing = 0x216253E0u;
    static constexpr ::std::uintptr_t kRva_set_enableGPUInstancing = 0x216253F0u;
    static constexpr ::std::uintptr_t kRva_get_allowRoll = 0x21625400u;
    static constexpr ::std::uintptr_t kRva_set_allowRoll = 0x21625410u;
    static constexpr ::std::uintptr_t kRva_get_useOctagonShape = 0x21625420u;
    static constexpr ::std::uintptr_t kRva_set_useOctagonShape = 0x21625430u;
    static constexpr ::std::uintptr_t kRva_get_coord0 = 0x21625440u;
    static constexpr ::std::uintptr_t kRva_set_coord0 = 0x216254A0u;
    static constexpr ::std::uintptr_t kRva_get_coord1 = 0x216254C0u;
    static constexpr ::std::uintptr_t kRva_set_coord1 = 0x21625520u;
    static constexpr ::std::uintptr_t kRva_get_coord2 = 0x21625540u;
    static constexpr ::std::uintptr_t kRva_set_coord2 = 0x216255A0u;
    static constexpr ::std::uintptr_t kRva_get_coord3 = 0x216255C0u;
    static constexpr ::std::uintptr_t kRva_set_coord3 = 0x21625620u;
    static constexpr ::std::uintptr_t kRva_get_coord4 = 0x21625640u;
    static constexpr ::std::uintptr_t kRva_set_coord4 = 0x216256A0u;
    static constexpr ::std::uintptr_t kRva_get_coord5 = 0x216256C0u;
    static constexpr ::std::uintptr_t kRva_set_coord5 = 0x21625720u;
    static constexpr ::std::uintptr_t kRva_get_coord6 = 0x21625740u;
    static constexpr ::std::uintptr_t kRva_set_coord6 = 0x216257A0u;
    static constexpr ::std::uintptr_t kRva_get_coord7 = 0x216257C0u;
    static constexpr ::std::uintptr_t kRva_set_coord7 = 0x21625820u;
    static constexpr ::std::uintptr_t kRva_get_rotationXAxis = 0x21625840u;
    static constexpr ::std::uintptr_t kRva_set_rotationXAxis = 0x21625850u;
    static constexpr ::std::uintptr_t kRva_get_rotationYAxis = 0x21625860u;
    static constexpr ::std::uintptr_t kRva_set_rotationYAxis = 0x21625870u;
    static constexpr ::std::uintptr_t kRva_get_rotationZAxis = 0x21625880u;
    static constexpr ::std::uintptr_t kRva_set_rotationZAxis = 0x21625890u;
    static constexpr ::std::uintptr_t kRva_get_enableTrailMaterial = 0x216258A0u;
    static constexpr ::std::uintptr_t kRva_set_enableTrailMaterial = 0x216258B0u;
    static constexpr ::std::uintptr_t kRva_get_renderCamera = 0x216258C0u;
    static constexpr ::std::uintptr_t kRva_set_renderCamera = 0x216258D0u;
    static constexpr ::std::uintptr_t kRva_get_applyParticleColor = 0x216258E0u;
    static constexpr ::std::uintptr_t kRva_set_applyParticleColor = 0x216258F0u;
    static constexpr ::std::uintptr_t kRva_get_particleColor = 0x21625900u;
    static constexpr ::std::uintptr_t kRva_set_particleColor = 0x21625950u;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x21625970u;
    static constexpr ::std::uintptr_t kRva_set_mesh = 0x21625980u;
    static constexpr ::std::uintptr_t kRva_GetMeshes = 0x21625990u;
    static constexpr ::std::uintptr_t kRva_SetMeshes = 0x216259A0u;
    static constexpr ::std::uintptr_t kRva_SetMeshes_2 = 0x216259B0u;
    static constexpr ::std::uintptr_t kRva_get_meshCount = 0x216259E0u;
    static constexpr ::std::uintptr_t kRva_BakeMesh = 0x216259F0u;
    static constexpr ::std::uintptr_t kRva_BakeMesh_2 = 0x21625A30u;
    static constexpr ::std::uintptr_t kRva_BakeTrailsMesh = 0x21625A40u;
    static constexpr ::std::uintptr_t kRva_BakeTrailsMesh_2 = 0x21625A80u;
    static constexpr ::std::uintptr_t kRva_get_activeVertexStreamsCount = 0x216250F0u;
    static constexpr ::std::uintptr_t kRva_SetActiveVertexStreams = 0x21625110u;
    static constexpr ::std::uintptr_t kRva_GetActiveVertexStreams = 0x21625100u;
    static constexpr ::std::uintptr_t kRva_SetOverrideWorldAABB = 0x21625A90u;
    static constexpr ::std::uintptr_t kRva_SetOverrideBounds = 0x21625AB0u;
    static constexpr int kSlot_SetOverrideBounds = 4;
    static constexpr ::std::uintptr_t kRva_get_pivot_Injected = 0x216252F0u;
    static constexpr ::std::uintptr_t kRva_set_pivot_Injected = 0x21625310u;
    static constexpr ::std::uintptr_t kRva_get_flip_Injected = 0x21625370u;
    static constexpr ::std::uintptr_t kRva_set_flip_Injected = 0x21625390u;
    static constexpr ::std::uintptr_t kRva_get_coord0_Injected = 0x21625490u;
    static constexpr ::std::uintptr_t kRva_set_coord0_Injected = 0x216254B0u;
    static constexpr ::std::uintptr_t kRva_get_coord1_Injected = 0x21625510u;
    static constexpr ::std::uintptr_t kRva_set_coord1_Injected = 0x21625530u;
    static constexpr ::std::uintptr_t kRva_get_coord2_Injected = 0x21625590u;
    static constexpr ::std::uintptr_t kRva_set_coord2_Injected = 0x216255B0u;
    static constexpr ::std::uintptr_t kRva_get_coord3_Injected = 0x21625610u;
    static constexpr ::std::uintptr_t kRva_set_coord3_Injected = 0x21625630u;
    static constexpr ::std::uintptr_t kRva_get_coord4_Injected = 0x21625690u;
    static constexpr ::std::uintptr_t kRva_set_coord4_Injected = 0x216256B0u;
    static constexpr ::std::uintptr_t kRva_get_coord5_Injected = 0x21625710u;
    static constexpr ::std::uintptr_t kRva_set_coord5_Injected = 0x21625730u;
    static constexpr ::std::uintptr_t kRva_get_coord6_Injected = 0x21625790u;
    static constexpr ::std::uintptr_t kRva_set_coord6_Injected = 0x216257B0u;
    static constexpr ::std::uintptr_t kRva_get_coord7_Injected = 0x21625810u;
    static constexpr ::std::uintptr_t kRva_set_coord7_Injected = 0x21625830u;
    static constexpr ::std::uintptr_t kRva_get_particleColor_Injected = 0x21625940u;
    static constexpr ::std::uintptr_t kRva_set_particleColor_Injected = 0x21625960u;
    static constexpr ::std::uintptr_t kRva_SetOverrideWorldAABB_Injected = 0x21625AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystemRenderer_TypeDefinitionIndex = 5306u;
#pragma pack(push, 1)
class ParticleSystemRenderer : public ::UnityEngine::Renderer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21625AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableVertexStreams = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemVertexStreams, const ::MethodInfo*);
    struct Hook_EnableVertexStreams { static constexpr ::std::uintptr_t rva = 0x21623FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableVertexStreams"; using Fn = Fn_EnableVertexStreams; };
    ::System::Void EnableVertexStreams(::UnityEngine::ParticleSystemVertexStreams a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_ENABLEVERTEXSTREAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemVertexStreams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_ENABLEVERTEXSTREAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableVertexStreams = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemVertexStreams, const ::MethodInfo*);
    struct Hook_DisableVertexStreams { static constexpr ::std::uintptr_t rva = 0x21624E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableVertexStreams"; using Fn = Fn_DisableVertexStreams; };
    ::System::Void DisableVertexStreams(::UnityEngine::ParticleSystemVertexStreams a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_DISABLEVERTEXSTREAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemVertexStreams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_DISABLEVERTEXSTREAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AreVertexStreamsEnabled = ::System::Boolean (*)(void*, ::UnityEngine::ParticleSystemVertexStreams, const ::MethodInfo*);
    struct Hook_AreVertexStreamsEnabled { static constexpr ::std::uintptr_t rva = 0x21624E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreVertexStreamsEnabled"; using Fn = Fn_AreVertexStreamsEnabled; };
    ::System::Boolean AreVertexStreamsEnabled(::UnityEngine::ParticleSystemVertexStreams a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_AREVERTEXSTREAMSENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ParticleSystemVertexStreams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_AREVERTEXSTREAMSENABLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnabledVertexStreams = ::UnityEngine::ParticleSystemVertexStreams (*)(void*, ::UnityEngine::ParticleSystemVertexStreams, const ::MethodInfo*);
    struct Hook_GetEnabledVertexStreams { static constexpr ::std::uintptr_t rva = 0x216250E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnabledVertexStreams"; using Fn = Fn_GetEnabledVertexStreams; };
    ::UnityEngine::ParticleSystemVertexStreams GetEnabledVertexStreams(::UnityEngine::ParticleSystemVertexStreams a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GETENABLEDVERTEXSTREAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemVertexStreams (*)(void*, ::UnityEngine::ParticleSystemVertexStreams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GETENABLEDVERTEXSTREAMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_SetVertexStreams = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemVertexStreams, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_SetVertexStreams { static constexpr ::std::uintptr_t rva = 0x21623FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetVertexStreams"; using Fn = Fn_Internal_SetVertexStreams; };
    ::System::Void Internal_SetVertexStreams(::UnityEngine::ParticleSystemVertexStreams a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_INTERNAL_SETVERTEXSTREAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemVertexStreams, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_INTERNAL_SETVERTEXSTREAMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Internal_GetEnabledVertexStreams = ::UnityEngine::ParticleSystemVertexStreams (*)(void*, ::UnityEngine::ParticleSystemVertexStreams, const ::MethodInfo*);
    struct Hook_Internal_GetEnabledVertexStreams { static constexpr ::std::uintptr_t rva = 0x21624EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetEnabledVertexStreams"; using Fn = Fn_Internal_GetEnabledVertexStreams; };
    ::UnityEngine::ParticleSystemVertexStreams Internal_GetEnabledVertexStreams(::UnityEngine::ParticleSystemVertexStreams a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_INTERNAL_GETENABLEDVERTEXSTREAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemVertexStreams (*)(void*, ::UnityEngine::ParticleSystemVertexStreams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_INTERNAL_GETENABLEDVERTEXSTREAMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alignment = ::UnityEngine::ParticleSystemRenderSpace (*)(void*, const ::MethodInfo*);
    struct Hook_get_alignment { static constexpr ::std::uintptr_t rva = 0x21625120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alignment"; using Fn = Fn_get_alignment; };
    ::UnityEngine::ParticleSystemRenderSpace get_alignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemRenderSpace (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ALIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alignment = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemRenderSpace, const ::MethodInfo*);
    struct Hook_set_alignment { static constexpr ::std::uintptr_t rva = 0x21625130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alignment"; using Fn = Fn_set_alignment; };
    ::System::Void set_alignment(::UnityEngine::ParticleSystemRenderSpace a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemRenderSpace, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_renderMode = ::UnityEngine::ParticleSystemRenderMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderMode { static constexpr ::std::uintptr_t rva = 0x21625140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderMode"; using Fn = Fn_get_renderMode; };
    ::UnityEngine::ParticleSystemRenderMode get_renderMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_RENDERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemRenderMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_RENDERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_renderMode = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemRenderMode, const ::MethodInfo*);
    struct Hook_set_renderMode { static constexpr ::std::uintptr_t rva = 0x21625150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderMode"; using Fn = Fn_set_renderMode; };
    ::System::Void set_renderMode(::UnityEngine::ParticleSystemRenderMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_RENDERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemRenderMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_RENDERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rendererTarget = ::UnityEngine::ParticleSystemRendererTarget (*)(void*, const ::MethodInfo*);
    struct Hook_get_rendererTarget { static constexpr ::std::uintptr_t rva = 0x21625160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rendererTarget"; using Fn = Fn_get_rendererTarget; };
    ::UnityEngine::ParticleSystemRendererTarget get_rendererTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_RENDERERTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemRendererTarget (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_RENDERERTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rendererTarget = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemRendererTarget, const ::MethodInfo*);
    struct Hook_set_rendererTarget { static constexpr ::std::uintptr_t rva = 0x21625170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rendererTarget"; using Fn = Fn_set_rendererTarget; };
    ::System::Void set_rendererTarget(::UnityEngine::ParticleSystemRendererTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_RENDERERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemRendererTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_RENDERERTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortMode = ::UnityEngine::ParticleSystemSortMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortMode { static constexpr ::std::uintptr_t rva = 0x21625180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortMode"; using Fn = Fn_get_sortMode; };
    ::UnityEngine::ParticleSystemSortMode get_sortMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_SORTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemSortMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_SORTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortMode = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemSortMode, const ::MethodInfo*);
    struct Hook_set_sortMode { static constexpr ::std::uintptr_t rva = 0x21625190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortMode"; using Fn = Fn_set_sortMode; };
    ::System::Void set_sortMode(::UnityEngine::ParticleSystemSortMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_SORTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemSortMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_SORTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lengthScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_lengthScale { static constexpr ::std::uintptr_t rva = 0x216251A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lengthScale"; using Fn = Fn_get_lengthScale; };
    ::System::Single get_lengthScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_LENGTHSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_LENGTHSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lengthScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_lengthScale { static constexpr ::std::uintptr_t rva = 0x216251B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lengthScale"; using Fn = Fn_set_lengthScale; };
    ::System::Void set_lengthScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_LENGTHSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_LENGTHSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocityScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocityScale { static constexpr ::std::uintptr_t rva = 0x216251C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocityScale"; using Fn = Fn_get_velocityScale; };
    ::System::Single get_velocityScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_VELOCITYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_VELOCITYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_velocityScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_velocityScale { static constexpr ::std::uintptr_t rva = 0x216251D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocityScale"; using Fn = Fn_set_velocityScale; };
    ::System::Void set_velocityScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_VELOCITYSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_VELOCITYSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cameraVelocityScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_cameraVelocityScale { static constexpr ::std::uintptr_t rva = 0x216251E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cameraVelocityScale"; using Fn = Fn_get_cameraVelocityScale; };
    ::System::Single get_cameraVelocityScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_CAMERAVELOCITYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_CAMERAVELOCITYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cameraVelocityScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_cameraVelocityScale { static constexpr ::std::uintptr_t rva = 0x216251F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cameraVelocityScale"; using Fn = Fn_set_cameraVelocityScale; };
    ::System::Void set_cameraVelocityScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_CAMERAVELOCITYSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_CAMERAVELOCITYSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_normalDirection = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalDirection { static constexpr ::std::uintptr_t rva = 0x21625200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalDirection"; using Fn = Fn_get_normalDirection; };
    ::System::Single get_normalDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_NORMALDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_NORMALDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normalDirection = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_normalDirection { static constexpr ::std::uintptr_t rva = 0x21625210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normalDirection"; using Fn = Fn_set_normalDirection; };
    ::System::Void set_normalDirection(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_NORMALDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_NORMALDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowBias = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowBias { static constexpr ::std::uintptr_t rva = 0x21625220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowBias"; using Fn = Fn_get_shadowBias; };
    ::System::Single get_shadowBias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_SHADOWBIAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_SHADOWBIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowBias = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shadowBias { static constexpr ::std::uintptr_t rva = 0x21625230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowBias"; using Fn = Fn_set_shadowBias; };
    ::System::Void set_shadowBias(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_SHADOWBIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_SHADOWBIAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingFudge = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingFudge { static constexpr ::std::uintptr_t rva = 0x21625240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingFudge"; using Fn = Fn_get_sortingFudge; };
    ::System::Single get_sortingFudge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_SORTINGFUDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_SORTINGFUDGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingFudge = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_sortingFudge { static constexpr ::std::uintptr_t rva = 0x21625250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingFudge"; using Fn = Fn_set_sortingFudge; };
    ::System::Void set_sortingFudge(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_SORTINGFUDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_SORTINGFUDGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_minParticleSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minParticleSize { static constexpr ::std::uintptr_t rva = 0x21625260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minParticleSize"; using Fn = Fn_get_minParticleSize; };
    ::System::Single get_minParticleSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MINPARTICLESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MINPARTICLESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_minParticleSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_minParticleSize { static constexpr ::std::uintptr_t rva = 0x21625270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_minParticleSize"; using Fn = Fn_set_minParticleSize; };
    ::System::Void set_minParticleSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_MINPARTICLESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_MINPARTICLESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxParticleSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxParticleSize { static constexpr ::std::uintptr_t rva = 0x21625280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxParticleSize"; using Fn = Fn_get_maxParticleSize; };
    ::System::Single get_maxParticleSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MAXPARTICLESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MAXPARTICLESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxParticleSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_maxParticleSize { static constexpr ::std::uintptr_t rva = 0x21625290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxParticleSize"; using Fn = Fn_set_maxParticleSize; };
    ::System::Void set_maxParticleSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_MAXPARTICLESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_MAXPARTICLESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pivot = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pivot { static constexpr ::std::uintptr_t rva = 0x216252A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pivot"; using Fn = Fn_get_pivot; };
    ::UnityEngine::Vector3 get_pivot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_PIVOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_PIVOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pivot = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_pivot { static constexpr ::std::uintptr_t rva = 0x21625300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pivot"; using Fn = Fn_set_pivot; };
    ::System::Void set_pivot(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_PIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_PIVOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_flip = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_flip { static constexpr ::std::uintptr_t rva = 0x21625320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_flip"; using Fn = Fn_get_flip; };
    ::UnityEngine::Vector3 get_flip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_FLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_FLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_flip = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_flip { static constexpr ::std::uintptr_t rva = 0x21625380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_flip"; using Fn = Fn_set_flip; };
    ::System::Void set_flip(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_FLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_FLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maskInteraction = ::UnityEngine::SpriteMaskInteraction (*)(void*, const ::MethodInfo*);
    struct Hook_get_maskInteraction { static constexpr ::std::uintptr_t rva = 0x216253A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maskInteraction"; using Fn = Fn_get_maskInteraction; };
    ::UnityEngine::SpriteMaskInteraction get_maskInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MASKINTERACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SpriteMaskInteraction (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MASKINTERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maskInteraction = ::System::Void (*)(void*, ::UnityEngine::SpriteMaskInteraction, const ::MethodInfo*);
    struct Hook_set_maskInteraction { static constexpr ::std::uintptr_t rva = 0x216253B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maskInteraction"; using Fn = Fn_set_maskInteraction; };
    ::System::Void set_maskInteraction(::UnityEngine::SpriteMaskInteraction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_MASKINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SpriteMaskInteraction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_MASKINTERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_trailMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_trailMaterial { static constexpr ::std::uintptr_t rva = 0x216253C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_trailMaterial"; using Fn = Fn_get_trailMaterial; };
    ::UnityEngine::Material* get_trailMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_TRAILMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_TRAILMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_trailMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_trailMaterial { static constexpr ::std::uintptr_t rva = 0x216253D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_trailMaterial"; using Fn = Fn_set_trailMaterial; };
    ::System::Void set_trailMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_TRAILMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_TRAILMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableGPUInstancing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableGPUInstancing { static constexpr ::std::uintptr_t rva = 0x216253E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableGPUInstancing"; using Fn = Fn_get_enableGPUInstancing; };
    ::System::Boolean get_enableGPUInstancing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ENABLEGPUINSTANCING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ENABLEGPUINSTANCING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableGPUInstancing = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableGPUInstancing { static constexpr ::std::uintptr_t rva = 0x216253F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableGPUInstancing"; using Fn = Fn_set_enableGPUInstancing; };
    ::System::Void set_enableGPUInstancing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ENABLEGPUINSTANCING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ENABLEGPUINSTANCING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_allowRoll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_allowRoll { static constexpr ::std::uintptr_t rva = 0x21625400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allowRoll"; using Fn = Fn_get_allowRoll; };
    ::System::Boolean get_allowRoll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ALLOWROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ALLOWROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_allowRoll = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_allowRoll { static constexpr ::std::uintptr_t rva = 0x21625410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allowRoll"; using Fn = Fn_set_allowRoll; };
    ::System::Void set_allowRoll(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ALLOWROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ALLOWROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useOctagonShape = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useOctagonShape { static constexpr ::std::uintptr_t rva = 0x21625420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useOctagonShape"; using Fn = Fn_get_useOctagonShape; };
    ::System::Boolean get_useOctagonShape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_USEOCTAGONSHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_USEOCTAGONSHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useOctagonShape = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useOctagonShape { static constexpr ::std::uintptr_t rva = 0x21625430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useOctagonShape"; using Fn = Fn_set_useOctagonShape; };
    ::System::Void set_useOctagonShape(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_USEOCTAGONSHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_USEOCTAGONSHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord0 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_coord0 { static constexpr ::std::uintptr_t rva = 0x21625440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord0"; using Fn = Fn_get_coord0; };
    ::UnityEngine::Vector3 get_coord0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_coord0 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_coord0 { static constexpr ::std::uintptr_t rva = 0x216254A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord0"; using Fn = Fn_set_coord0; };
    ::System::Void set_coord0(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord1 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_coord1 { static constexpr ::std::uintptr_t rva = 0x216254C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord1"; using Fn = Fn_get_coord1; };
    ::UnityEngine::Vector3 get_coord1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_coord1 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_coord1 { static constexpr ::std::uintptr_t rva = 0x21625520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord1"; using Fn = Fn_set_coord1; };
    ::System::Void set_coord1(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord2 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_coord2 { static constexpr ::std::uintptr_t rva = 0x21625540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord2"; using Fn = Fn_get_coord2; };
    ::UnityEngine::Vector3 get_coord2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_coord2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_coord2 { static constexpr ::std::uintptr_t rva = 0x216255A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord2"; using Fn = Fn_set_coord2; };
    ::System::Void set_coord2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord3 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_coord3 { static constexpr ::std::uintptr_t rva = 0x216255C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord3"; using Fn = Fn_get_coord3; };
    ::UnityEngine::Vector3 get_coord3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_coord3 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_coord3 { static constexpr ::std::uintptr_t rva = 0x21625620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord3"; using Fn = Fn_set_coord3; };
    ::System::Void set_coord3(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord4 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_coord4 { static constexpr ::std::uintptr_t rva = 0x21625640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord4"; using Fn = Fn_get_coord4; };
    ::UnityEngine::Vector3 get_coord4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_coord4 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_coord4 { static constexpr ::std::uintptr_t rva = 0x216256A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord4"; using Fn = Fn_set_coord4; };
    ::System::Void set_coord4(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord5 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_coord5 { static constexpr ::std::uintptr_t rva = 0x216256C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord5"; using Fn = Fn_get_coord5; };
    ::UnityEngine::Vector3 get_coord5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD5_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_coord5 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_coord5 { static constexpr ::std::uintptr_t rva = 0x21625720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord5"; using Fn = Fn_set_coord5; };
    ::System::Void set_coord5(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord6 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_coord6 { static constexpr ::std::uintptr_t rva = 0x21625740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord6"; using Fn = Fn_get_coord6; };
    ::UnityEngine::Vector3 get_coord6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD6_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_coord6 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_coord6 { static constexpr ::std::uintptr_t rva = 0x216257A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord6"; using Fn = Fn_set_coord6; };
    ::System::Void set_coord6(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord7 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_coord7 { static constexpr ::std::uintptr_t rva = 0x216257C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord7"; using Fn = Fn_get_coord7; };
    ::UnityEngine::Vector3 get_coord7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD7_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_coord7 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_coord7 { static constexpr ::std::uintptr_t rva = 0x21625820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord7"; using Fn = Fn_set_coord7; };
    ::System::Void set_coord7(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD7_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotationXAxis = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationXAxis { static constexpr ::std::uintptr_t rva = 0x21625840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationXAxis"; using Fn = Fn_get_rotationXAxis; };
    ::System::Boolean get_rotationXAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ROTATIONXAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ROTATIONXAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotationXAxis = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_rotationXAxis { static constexpr ::std::uintptr_t rva = 0x21625850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotationXAxis"; using Fn = Fn_set_rotationXAxis; };
    ::System::Void set_rotationXAxis(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ROTATIONXAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ROTATIONXAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotationYAxis = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationYAxis { static constexpr ::std::uintptr_t rva = 0x21625860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationYAxis"; using Fn = Fn_get_rotationYAxis; };
    ::System::Boolean get_rotationYAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ROTATIONYAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ROTATIONYAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotationYAxis = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_rotationYAxis { static constexpr ::std::uintptr_t rva = 0x21625870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotationYAxis"; using Fn = Fn_set_rotationYAxis; };
    ::System::Void set_rotationYAxis(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ROTATIONYAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ROTATIONYAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotationZAxis = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationZAxis { static constexpr ::std::uintptr_t rva = 0x21625880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationZAxis"; using Fn = Fn_get_rotationZAxis; };
    ::System::Boolean get_rotationZAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ROTATIONZAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ROTATIONZAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotationZAxis = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_rotationZAxis { static constexpr ::std::uintptr_t rva = 0x21625890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotationZAxis"; using Fn = Fn_set_rotationZAxis; };
    ::System::Void set_rotationZAxis(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ROTATIONZAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ROTATIONZAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableTrailMaterial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableTrailMaterial { static constexpr ::std::uintptr_t rva = 0x216258A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableTrailMaterial"; using Fn = Fn_get_enableTrailMaterial; };
    ::System::Boolean get_enableTrailMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ENABLETRAILMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ENABLETRAILMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableTrailMaterial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableTrailMaterial { static constexpr ::std::uintptr_t rva = 0x216258B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableTrailMaterial"; using Fn = Fn_set_enableTrailMaterial; };
    ::System::Void set_enableTrailMaterial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ENABLETRAILMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_ENABLETRAILMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_renderCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderCamera { static constexpr ::std::uintptr_t rva = 0x216258C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderCamera"; using Fn = Fn_get_renderCamera; };
    ::UnityEngine::Camera* get_renderCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_RENDERCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_RENDERCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_renderCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_renderCamera { static constexpr ::std::uintptr_t rva = 0x216258D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderCamera"; using Fn = Fn_set_renderCamera; };
    ::System::Void set_renderCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_RENDERCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_RENDERCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_applyParticleColor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_applyParticleColor { static constexpr ::std::uintptr_t rva = 0x216258E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_applyParticleColor"; using Fn = Fn_get_applyParticleColor; };
    ::System::Boolean get_applyParticleColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_APPLYPARTICLECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_APPLYPARTICLECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_applyParticleColor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_applyParticleColor { static constexpr ::std::uintptr_t rva = 0x216258F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_applyParticleColor"; using Fn = Fn_set_applyParticleColor; };
    ::System::Void set_applyParticleColor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_APPLYPARTICLECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_APPLYPARTICLECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_particleColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_particleColor { static constexpr ::std::uintptr_t rva = 0x21625900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_particleColor"; using Fn = Fn_get_particleColor; };
    ::UnityEngine::Color get_particleColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_PARTICLECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_PARTICLECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_particleColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_particleColor { static constexpr ::std::uintptr_t rva = 0x21625950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_particleColor"; using Fn = Fn_set_particleColor; };
    ::System::Void set_particleColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_PARTICLECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_PARTICLECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x21625970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::Mesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_mesh { static constexpr ::std::uintptr_t rva = 0x21625980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mesh"; using Fn = Fn_set_mesh; };
    ::System::Void set_mesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_MESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_MESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMeshes = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Mesh*>*, const ::MethodInfo*);
    struct Hook_GetMeshes { static constexpr ::std::uintptr_t rva = 0x21625990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMeshes"; using Fn = Fn_GetMeshes; };
    ::System::Int32 GetMeshes(::Il2CppArray<::UnityEngine::Mesh*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GETMESHES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Mesh*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GETMESHES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMeshes = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Mesh*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMeshes { static constexpr ::std::uintptr_t rva = 0x216259A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshes"; using Fn = Fn_SetMeshes; };
    ::System::Void SetMeshes(::Il2CppArray<::UnityEngine::Mesh*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SETMESHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Mesh*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SETMESHES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMeshes_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Mesh*>*, const ::MethodInfo*);
    struct Hook_SetMeshes_2 { static constexpr ::std::uintptr_t rva = 0x216259B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeshes"; using Fn = Fn_SetMeshes_2; };
    ::System::Void SetMeshes_2(::Il2CppArray<::UnityEngine::Mesh*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SETMESHES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Mesh*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SETMESHES_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_meshCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_meshCount { static constexpr ::std::uintptr_t rva = 0x216259E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meshCount"; using Fn = Fn_get_meshCount; };
    ::System::Int32 get_meshCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MESHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_MESHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BakeMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::ParticleSystemBakeMeshOptions, const ::MethodInfo*);
    struct Hook_BakeMesh { static constexpr ::std::uintptr_t rva = 0x216259F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakeMesh"; using Fn = Fn_BakeMesh; };
    ::System::Void BakeMesh(::UnityEngine::Mesh* a1, ::UnityEngine::ParticleSystemBakeMeshOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_BAKEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::ParticleSystemBakeMeshOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_BAKEMESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BakeMesh_2 = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Camera*, ::UnityEngine::ParticleSystemBakeMeshOptions, const ::MethodInfo*);
    struct Hook_BakeMesh_2 { static constexpr ::std::uintptr_t rva = 0x21625A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakeMesh"; using Fn = Fn_BakeMesh_2; };
    ::System::Void BakeMesh_2(::UnityEngine::Mesh* a1, ::UnityEngine::Camera* a2, ::UnityEngine::ParticleSystemBakeMeshOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_BAKEMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Camera*, ::UnityEngine::ParticleSystemBakeMeshOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_BAKEMESH_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BakeTrailsMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::ParticleSystemBakeMeshOptions, const ::MethodInfo*);
    struct Hook_BakeTrailsMesh { static constexpr ::std::uintptr_t rva = 0x21625A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakeTrailsMesh"; using Fn = Fn_BakeTrailsMesh; };
    ::System::Void BakeTrailsMesh(::UnityEngine::Mesh* a1, ::UnityEngine::ParticleSystemBakeMeshOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_BAKETRAILSMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::ParticleSystemBakeMeshOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_BAKETRAILSMESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BakeTrailsMesh_2 = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Camera*, ::UnityEngine::ParticleSystemBakeMeshOptions, const ::MethodInfo*);
    struct Hook_BakeTrailsMesh_2 { static constexpr ::std::uintptr_t rva = 0x21625A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakeTrailsMesh"; using Fn = Fn_BakeTrailsMesh_2; };
    ::System::Void BakeTrailsMesh_2(::UnityEngine::Mesh* a1, ::UnityEngine::Camera* a2, ::UnityEngine::ParticleSystemBakeMeshOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_BAKETRAILSMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Camera*, ::UnityEngine::ParticleSystemBakeMeshOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_BAKETRAILSMESH_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_activeVertexStreamsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_activeVertexStreamsCount { static constexpr ::std::uintptr_t rva = 0x216250F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_activeVertexStreamsCount"; using Fn = Fn_get_activeVertexStreamsCount; };
    ::System::Int32 get_activeVertexStreamsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ACTIVEVERTEXSTREAMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_ACTIVEVERTEXSTREAMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetActiveVertexStreams = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ParticleSystemVertexStream>*, const ::MethodInfo*);
    struct Hook_SetActiveVertexStreams { static constexpr ::std::uintptr_t rva = 0x21625110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActiveVertexStreams"; using Fn = Fn_SetActiveVertexStreams; };
    ::System::Void SetActiveVertexStreams(::Il2CppList<::UnityEngine::ParticleSystemVertexStream>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SETACTIVEVERTEXSTREAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ParticleSystemVertexStream>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SETACTIVEVERTEXSTREAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActiveVertexStreams = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ParticleSystemVertexStream>*, const ::MethodInfo*);
    struct Hook_GetActiveVertexStreams { static constexpr ::std::uintptr_t rva = 0x21625100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveVertexStreams"; using Fn = Fn_GetActiveVertexStreams; };
    ::System::Void GetActiveVertexStreams(::Il2CppList<::UnityEngine::ParticleSystemVertexStream>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GETACTIVEVERTEXSTREAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ParticleSystemVertexStream>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GETACTIVEVERTEXSTREAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverrideWorldAABB = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetOverrideWorldAABB { static constexpr ::std::uintptr_t rva = 0x21625A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideWorldAABB"; using Fn = Fn_SetOverrideWorldAABB; };
    ::System::Void SetOverrideWorldAABB(::System::Boolean a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SETOVERRIDEWORLDAABB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SETOVERRIDEWORLDAABB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverrideBounds = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetOverrideBounds { static constexpr ::std::uintptr_t rva = 0x21625AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetOverrideBounds"; using Fn = Fn_SetOverrideBounds; };
    ::System::Void SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SETOVERRIDEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SETOVERRIDEBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_get_pivot_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_pivot_Injected { static constexpr ::std::uintptr_t rva = 0x216252F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pivot_Injected"; using Fn = Fn_get_pivot_Injected; };
    ::System::Void get_pivot_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_PIVOT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_PIVOT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_pivot_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_pivot_Injected { static constexpr ::std::uintptr_t rva = 0x21625310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pivot_Injected"; using Fn = Fn_set_pivot_Injected; };
    ::System::Void set_pivot_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_PIVOT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_PIVOT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_flip_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_flip_Injected { static constexpr ::std::uintptr_t rva = 0x21625370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_flip_Injected"; using Fn = Fn_get_flip_Injected; };
    ::System::Void get_flip_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_FLIP_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_FLIP_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_flip_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_flip_Injected { static constexpr ::std::uintptr_t rva = 0x21625390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_flip_Injected"; using Fn = Fn_set_flip_Injected; };
    ::System::Void set_flip_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_FLIP_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_FLIP_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord0_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_coord0_Injected { static constexpr ::std::uintptr_t rva = 0x21625490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord0_Injected"; using Fn = Fn_get_coord0_Injected; };
    ::System::Void get_coord0_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD0_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD0_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_coord0_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_coord0_Injected { static constexpr ::std::uintptr_t rva = 0x216254B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord0_Injected"; using Fn = Fn_set_coord0_Injected; };
    ::System::Void set_coord0_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD0_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD0_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord1_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_coord1_Injected { static constexpr ::std::uintptr_t rva = 0x21625510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord1_Injected"; using Fn = Fn_get_coord1_Injected; };
    ::System::Void get_coord1_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD1_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD1_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_coord1_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_coord1_Injected { static constexpr ::std::uintptr_t rva = 0x21625530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord1_Injected"; using Fn = Fn_set_coord1_Injected; };
    ::System::Void set_coord1_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD1_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD1_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord2_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_coord2_Injected { static constexpr ::std::uintptr_t rva = 0x21625590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord2_Injected"; using Fn = Fn_get_coord2_Injected; };
    ::System::Void get_coord2_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD2_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD2_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_coord2_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_coord2_Injected { static constexpr ::std::uintptr_t rva = 0x216255B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord2_Injected"; using Fn = Fn_set_coord2_Injected; };
    ::System::Void set_coord2_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD2_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD2_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord3_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_coord3_Injected { static constexpr ::std::uintptr_t rva = 0x21625610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord3_Injected"; using Fn = Fn_get_coord3_Injected; };
    ::System::Void get_coord3_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD3_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD3_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_coord3_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_coord3_Injected { static constexpr ::std::uintptr_t rva = 0x21625630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord3_Injected"; using Fn = Fn_set_coord3_Injected; };
    ::System::Void set_coord3_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD3_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD3_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord4_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_coord4_Injected { static constexpr ::std::uintptr_t rva = 0x21625690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord4_Injected"; using Fn = Fn_get_coord4_Injected; };
    ::System::Void get_coord4_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD4_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD4_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_coord4_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_coord4_Injected { static constexpr ::std::uintptr_t rva = 0x216256B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord4_Injected"; using Fn = Fn_set_coord4_Injected; };
    ::System::Void set_coord4_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD4_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD4_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord5_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_coord5_Injected { static constexpr ::std::uintptr_t rva = 0x21625710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord5_Injected"; using Fn = Fn_get_coord5_Injected; };
    ::System::Void get_coord5_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD5_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD5_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_coord5_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_coord5_Injected { static constexpr ::std::uintptr_t rva = 0x21625730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord5_Injected"; using Fn = Fn_set_coord5_Injected; };
    ::System::Void set_coord5_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD5_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD5_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord6_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_coord6_Injected { static constexpr ::std::uintptr_t rva = 0x21625790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord6_Injected"; using Fn = Fn_get_coord6_Injected; };
    ::System::Void get_coord6_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD6_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD6_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_coord6_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_coord6_Injected { static constexpr ::std::uintptr_t rva = 0x216257B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord6_Injected"; using Fn = Fn_set_coord6_Injected; };
    ::System::Void set_coord6_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD6_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD6_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coord7_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_coord7_Injected { static constexpr ::std::uintptr_t rva = 0x21625810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coord7_Injected"; using Fn = Fn_get_coord7_Injected; };
    ::System::Void get_coord7_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD7_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_COORD7_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_coord7_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_coord7_Injected { static constexpr ::std::uintptr_t rva = 0x21625830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coord7_Injected"; using Fn = Fn_set_coord7_Injected; };
    ::System::Void set_coord7_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD7_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_COORD7_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_particleColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_get_particleColor_Injected { static constexpr ::std::uintptr_t rva = 0x21625940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_particleColor_Injected"; using Fn = Fn_get_particleColor_Injected; };
    ::System::Void get_particleColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_GET_PARTICLECOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_GET_PARTICLECOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_particleColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_particleColor_Injected { static constexpr ::std::uintptr_t rva = 0x21625960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_particleColor_Injected"; using Fn = Fn_set_particleColor_Injected; };
    ::System::Void set_particleColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SET_PARTICLECOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SET_PARTICLECOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverrideWorldAABB_Injected = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_SetOverrideWorldAABB_Injected { static constexpr ::std::uintptr_t rva = 0x21625AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideWorldAABB_Injected"; using Fn = Fn_SetOverrideWorldAABB_Injected; };
    ::System::Void SetOverrideWorldAABB_Injected(::System::Boolean a1, ::UnityEngine::Bounds* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMRENDERER_SETOVERRIDEWORLDAABB_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMRENDERER_SETOVERRIDEWORLDAABB_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystemRenderer) == 0x18, "ParticleSystemRenderer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
