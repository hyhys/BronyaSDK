#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pa/PassTagID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_RPUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC7A2A0)
#define RPG_CUSTOMRP_RPUTILITY_GET_ISGAMEREALRUNNING_OFFSET UNITYSDK_OFFSET(0x1EC74840)
#define RPG_CUSTOMRP_RPUTILITY_SETUPMAT_OFFSET UNITYSDK_OFFSET(0x1EC74880)
#define RPG_CUSTOMRP_RPUTILITY_RESET_OFFSET UNITYSDK_OFFSET(0x1EC74920)
#define RPG_CUSTOMRP_RPUTILITY_RELEASEASSETDEL_OFFSET UNITYSDK_OFFSET(0x1EC74A40)
#define RPG_CUSTOMRP_RPUTILITY_GET_FULLSCREENMESH_OFFSET UNITYSDK_OFFSET(0x1EC51F00)
#define RPG_CUSTOMRP_RPUTILITY_GET_FULLSCREENQUAD_OFFSET UNITYSDK_OFFSET(0x1EC676A0)
#define RPG_CUSTOMRP_RPUTILITY_GET_IDENTITYQUAD_OFFSET UNITYSDK_OFFSET(0x1EC74AE0)
#define RPG_CUSTOMRP_RPUTILITY_GET_UNITCUBE_OFFSET UNITYSDK_OFFSET(0x1EC3BE40)
#define RPG_CUSTOMRP_RPUTILITY_GET_UNITSPHERE_OFFSET UNITYSDK_OFFSET(0x1EC3CC00)
#define RPG_CUSTOMRP_RPUTILITY_GET_UNITCAPSULE_OFFSET UNITYSDK_OFFSET(0x1EC3CCF0)
#define RPG_CUSTOMRP_RPUTILITY_GET_POINTLIGHTMESH_OFFSET UNITYSDK_OFFSET(0x1EC75090)
#define RPG_CUSTOMRP_RPUTILITY_GET_SPOTLIGHTMESH_OFFSET UNITYSDK_OFFSET(0x1EC75180)
#define RPG_CUSTOMRP_RPUTILITY_GET_HALFSPHEREMESH_OFFSET UNITYSDK_OFFSET(0x1EC75270)
#define RPG_CUSTOMRP_RPUTILITY_GET_DEBUGMAT_OFFSET UNITYSDK_OFFSET(0x1EC75360)
#define RPG_CUSTOMRP_RPUTILITY_SET_DEBUGMAT_OFFSET UNITYSDK_OFFSET(0x1EC75390)
#define RPG_CUSTOMRP_RPUTILITY_DRAWDUMMYDEPTH_OFFSET UNITYSDK_OFFSET(0x1EC753D0)
#define RPG_CUSTOMRP_RPUTILITY_DESTROYMAT_OFFSET UNITYSDK_OFFSET(0x1EC758A0)
#define RPG_CUSTOMRP_RPUTILITY_DESTROY_OFFSET UNITYSDK_OFFSET(0x1EC42C60)
#define RPG_CUSTOMRP_RPUTILITY_ISBLACKCOLOR_OFFSET UNITYSDK_OFFSET(0x1EC758D0)
#define RPG_CUSTOMRP_RPUTILITY_GETSUBMESHCOUNT_OFFSET UNITYSDK_OFFSET(0x1EC758F0)
#define RPG_CUSTOMRP_RPUTILITY_DEBUGOBJECTNAME_OFFSET UNITYSDK_OFFSET(0x1EC75A20)
#define RPG_CUSTOMRP_RPUTILITY_GETFILENAME_OFFSET UNITYSDK_OFFSET(0x1EC75A30)
#define RPG_CUSTOMRP_RPUTILITY_GETPATHWITHOUTEXT_OFFSET UNITYSDK_OFFSET(0x1EC75B00)
#define RPG_CUSTOMRP_RPUTILITY_GETPATHDIR_OFFSET UNITYSDK_OFFSET(0x1EC75B50)
#define RPG_CUSTOMRP_RPUTILITY_FORMATBYTES_OFFSET UNITYSDK_OFFSET(0x1EC75BC0)
#define RPG_CUSTOMRP_RPUTILITY_FORMATBYTES_OFFSET_2 UNITYSDK_OFFSET(0x1EC75D00)
#define RPG_CUSTOMRP_RPUTILITY_GETOBJID_OFFSET UNITYSDK_OFFSET(0x1EC75E50)
#define RPG_CUSTOMRP_RPUTILITY_GETPASSTAG_OFFSET UNITYSDK_OFFSET(0x1EC75E90)
#define RPG_CUSTOMRP_RPUTILITY_SETPASSENABLEEX_OFFSET UNITYSDK_OFFSET(0x1EC75EA0)
#define RPG_CUSTOMRP_RPUTILITY_GETPASSENABLEEX_OFFSET UNITYSDK_OFFSET(0x1EC75EE0)
#define RPG_CUSTOMRP_RPUTILITY_ROTATELEFT_OFFSET UNITYSDK_OFFSET(0x1EC75F20)
#define RPG_CUSTOMRP_RPUTILITY_COMPUTEHASH32_OFFSET UNITYSDK_OFFSET(0x1EC75F30)
#define RPG_CUSTOMRP_RPUTILITY_GETADDITIONALCAMERADATA_OFFSET UNITYSDK_OFFSET(0x1EC76390)
#define RPG_CUSTOMRP_RPUTILITY_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x1EC76430)
#define RPG_CUSTOMRP_RPUTILITY_GETVECTOR_OFFSET UNITYSDK_OFFSET(0x1EC76460)
#define RPG_CUSTOMRP_RPUTILITY_GETMATRIX_OFFSET UNITYSDK_OFFSET(0x1EC764B0)
#define RPG_CUSTOMRP_RPUTILITY_SUPPORTSGRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x1EC76540)
#define RPG_CUSTOMRP_RPUTILITY_SUPPORTSRENDERTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x1EC76860)
#define RPG_CUSTOMRP_RPUTILITY_GETTEMPORARYRT_OFFSET UNITYSDK_OFFSET(0x1EC48360)
#define RPG_CUSTOMRP_RPUTILITY_GETTEMPORARYRT_OFFSET_2 UNITYSDK_OFFSET(0x1EC769C0)
#define RPG_CUSTOMRP_RPUTILITY_RELEASETEMPORARYRT_OFFSET UNITYSDK_OFFSET(0x1EC48C70)
#define RPG_CUSTOMRP_RPUTILITY_CREATERT_OFFSET UNITYSDK_OFFSET(0x1EC48800)
#define RPG_CUSTOMRP_RPUTILITY_CREATERT_OFFSET_2 UNITYSDK_OFFSET(0x1EC76A80)
#define RPG_CUSTOMRP_RPUTILITY_RELEASERT_OFFSET UNITYSDK_OFFSET(0x1EC472E0)
#define RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0x1EC4C910)
#define RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x1EC488A0)
#define RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_3 UNITYSDK_OFFSET(0x1EC76B00)
#define RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_4 UNITYSDK_OFFSET(0x1EC76B80)
#define RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_5 UNITYSDK_OFFSET(0x1EC76BE0)
#define RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_6 UNITYSDK_OFFSET(0x1EC76C70)
#define RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_7 UNITYSDK_OFFSET(0x1EC76D00)
#define RPG_CUSTOMRP_RPUTILITY_INIT_OFFSET UNITYSDK_OFFSET(0x1EC76E40)
#define RPG_CUSTOMRP_RPUTILITY_SETRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x1EC76F20)
#define RPG_CUSTOMRP_RPUTILITY_BLITMRT_OFFSET UNITYSDK_OFFSET(0x1EC5B180)
#define RPG_CUSTOMRP_RPUTILITY_BLIT_OFFSET UNITYSDK_OFFSET(0x1EC77080)
#define RPG_CUSTOMRP_RPUTILITY_SETRT_OFFSET UNITYSDK_OFFSET(0x1EC77560)
#define RPG_CUSTOMRP_RPUTILITY_SETRT_OFFSET_2 UNITYSDK_OFFSET(0x1EC77760)
#define RPG_CUSTOMRP_RPUTILITY_SETRT_OFFSET_3 UNITYSDK_OFFSET(0x1EC51D80)
#define RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET UNITYSDK_OFFSET(0x1EC483C0)
#define RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_2 UNITYSDK_OFFSET(0x1EC486C0)
#define RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_3 UNITYSDK_OFFSET(0x1EC4FFC0)
#define RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_4 UNITYSDK_OFFSET(0x1EC5B040)
#define RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_5 UNITYSDK_OFFSET(0x1EC48980)
#define RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_6 UNITYSDK_OFFSET(0x1EC5AD50)
#define RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_7 UNITYSDK_OFFSET(0x1EC648D0)
#define RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_8 UNITYSDK_OFFSET(0x1EC777D0)
#define RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_9 UNITYSDK_OFFSET(0x1EC77BA0)
#define RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_10 UNITYSDK_OFFSET(0x1EC5A8E0)
#define RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_11 UNITYSDK_OFFSET(0x1EC78050)
#define RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_12 UNITYSDK_OFFSET(0x1EC78550)
#define RPG_CUSTOMRP_RPUTILITY_FLIPDRAW_OFFSET UNITYSDK_OFFSET(0x1EC77470)
#define RPG_CUSTOMRP_RPUTILITY_FLIPDRAW_OFFSET_2 UNITYSDK_OFFSET(0x1EC78A90)
#define RPG_CUSTOMRP_RPUTILITY_ENABLEPREROTATION_OFFSET UNITYSDK_OFFSET(0x1EC77500)
#define RPG_CUSTOMRP_RPUTILITY_COPYTEX_OFFSET UNITYSDK_OFFSET(0x1EC78B30)
#define RPG_CUSTOMRP_RPUTILITY_COPYTEX_OFFSET_2 UNITYSDK_OFFSET(0x1EC78C90)
#define RPG_CUSTOMRP_RPUTILITY_COPYTEX_OFFSET_3 UNITYSDK_OFFSET(0x1EC78DD0)
#define RPG_CUSTOMRP_RPUTILITY_COPYTEX_OFFSET_4 UNITYSDK_OFFSET(0x1EC78F40)
#define RPG_CUSTOMRP_RPUTILITY_BEGINDRAWRT_OFFSET UNITYSDK_OFFSET(0x1EC790C0)
#define RPG_CUSTOMRP_RPUTILITY_DRAWRT_OFFSET UNITYSDK_OFFSET(0x1EC79140)
#define RPG_CUSTOMRP_RPUTILITY_ENDDRAWRT_OFFSET UNITYSDK_OFFSET(0x1EC793C0)
#define RPG_CUSTOMRP_RPUTILITY_SAVETEX_OFFSET UNITYSDK_OFFSET(0x1EC794C0)
#define RPG_CUSTOMRP_RPUTILITY_SAVETEX_OFFSET_2 UNITYSDK_OFFSET(0x1EC798A0)
#define RPG_CUSTOMRP_RPUTILITY_GETALLASSEMBLYTYPES_OFFSET UNITYSDK_OFFSET(0x1EC79C50)
#define RPG_CUSTOMRP_RPUTILITY_GETASSEMBLYTYPE_OFFSET UNITYSDK_OFFSET(0x1EC79EF0)
#define RPG_CUSTOMRP_RPUTILITY_GETASSEMBLYTYPE_OFFSET_2 UNITYSDK_OFFSET(0x1EC79FE0)
#define RPG_CUSTOMRP_RPUTILITY_GETASSEMBLYTYPEFULLNAME_OFFSET UNITYSDK_OFFSET(0x1EC7A0D0)
#define RPG_CUSTOMRP_RPUTILITY_CALLFUNCTION_OFFSET UNITYSDK_OFFSET(0x1EC7A1C0)

namespace RPG::CustomRP {
namespace offsets {
struct RPUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39486u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_FullscreenQuad = 0x48A0u;
    static constexpr ::std::uint32_t kStatic_s_IdentityQuad = 0x48A8u;
    static constexpr ::std::uint32_t kStatic_m_BiltMpb = 0x48B0u;
    static constexpr ::std::uint32_t kStatic_releaseFun = 0x48B8u;
    static constexpr ::std::uint32_t kStatic_s_Capsule = 0x48C0u;
    static constexpr ::std::uint32_t kStatic_s_DebugMat = 0x48C8u;
    static constexpr ::std::uint32_t kStatic_drawCB = 0x48D0u;
    static constexpr ::std::uint32_t kStatic_m_SpotLightMesh = 0x48D8u;
    static constexpr ::std::uint32_t kStatic_m_AssemblyTypes = 0x48E0u;
    static constexpr ::std::uint32_t kStatic_m_SpotLightMeshDelegatePath = 0x48E8u;
    static constexpr ::std::uint32_t kStatic_m_RenderTextureFormatSupport = 0x48F0u;
    static constexpr ::std::uint32_t kStatic_m_PointLightMesh = 0x48F8u;
    static constexpr ::std::uint32_t kStatic_s_UnitSphere = 0x4900u;
    static constexpr ::std::uint32_t kStatic_m_BiltMat = 0x4908u;
    static constexpr ::std::uint32_t kStatic__hashBuffer = 0x4910u;
    static constexpr ::std::uint32_t kStatic_s_FullscreenMesh = 0x4918u;
    static constexpr ::std::uint32_t kStatic_m_PointLightMeshDelegatePath = 0x4920u;
    static constexpr ::std::uint32_t kStatic_m_LINEAR_TO_SRGB_CONVERSION = 0x4928u;
    static constexpr ::std::uint32_t kStatic_m_GraphicsFormatSupport = 0x4930u;
    static constexpr ::std::uint32_t kStatic_s_UnitCube = 0x4938u;
    static constexpr ::std::uint32_t kStatic_ClearColors = 0x4940u;
    static constexpr ::std::uint32_t kStatic_loadFun = 0x4948u;
    static constexpr ::std::uint32_t kStatic_m_HalfSphereMesh = 0x4950u;
    static constexpr ::std::uint32_t kStatic_SceneScreenSize = 0x3350u;
    static constexpr ::std::uint32_t kStatic_useGbufferColorCompress = 0x3358u;
    static constexpr ::std::uint32_t kStatic_useViewSpaceNormal = 0x3359u;
    static constexpr ::std::uint32_t kStatic_MaxAspectRatio = 0x335Cu;
    static constexpr ::std::uint32_t kStatic_useGbufferNormalCompress = 0x3360u;
    static constexpr ::std::uint32_t kStatic_ReleaseSimulate = 0x3361u;
    static constexpr ::std::uint32_t kStatic_IsGameRunning = 0x3362u;
    static constexpr ::std::uint32_t kStatic_UIScreenSize = 0x3364u;
    static constexpr ::std::uint32_t kStatic_MinAspectRatio = 0x336Cu;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC7A2A0u;
    static constexpr ::std::uintptr_t kRva_get_IsGameRealRunning = 0x1EC74840u;
    static constexpr ::std::uintptr_t kRva_SetupMat = 0x1EC74880u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1EC74920u;
    static constexpr ::std::uintptr_t kRva_ReleaseAssetDel = 0x1EC74A40u;
    static constexpr ::std::uintptr_t kRva_get_fullscreenMesh = 0x1EC51F00u;
    static constexpr ::std::uintptr_t kRva_get_fullscreenQuad = 0x1EC676A0u;
    static constexpr ::std::uintptr_t kRva_get_identityQuad = 0x1EC74AE0u;
    static constexpr ::std::uintptr_t kRva_get_unitCube = 0x1EC3BE40u;
    static constexpr ::std::uintptr_t kRva_get_UnitSphere = 0x1EC3CC00u;
    static constexpr ::std::uintptr_t kRva_get_UnitCapsule = 0x1EC3CCF0u;
    static constexpr ::std::uintptr_t kRva_get_pointLightMesh = 0x1EC75090u;
    static constexpr ::std::uintptr_t kRva_get_spotLightMesh = 0x1EC75180u;
    static constexpr ::std::uintptr_t kRva_get_halfSphereMesh = 0x1EC75270u;
    static constexpr ::std::uintptr_t kRva_get_DebugMat = 0x1EC75360u;
    static constexpr ::std::uintptr_t kRva_set_DebugMat = 0x1EC75390u;
    static constexpr ::std::uintptr_t kRva_DrawDummyDepth = 0x1EC753D0u;
    static constexpr ::std::uintptr_t kRva_DestroyMat = 0x1EC758A0u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x1EC42C60u;
    static constexpr ::std::uintptr_t kRva_IsBlackColor = 0x1EC758D0u;
    static constexpr ::std::uintptr_t kRva_GetSubmeshCount = 0x1EC758F0u;
    static constexpr ::std::uintptr_t kRva_DebugObjectName = 0x1EC75A20u;
    static constexpr ::std::uintptr_t kRva_GetFileName = 0x1EC75A30u;
    static constexpr ::std::uintptr_t kRva_GetPathWithoutExt = 0x1EC75B00u;
    static constexpr ::std::uintptr_t kRva_GetPathDir = 0x1EC75B50u;
    static constexpr ::std::uintptr_t kRva_FormatBytes = 0x1EC75BC0u;
    static constexpr ::std::uintptr_t kRva_FormatBytes_2 = 0x1EC75D00u;
    static constexpr ::std::uintptr_t kRva_GetObjID = 0x1EC75E50u;
    static constexpr ::std::uintptr_t kRva_GetPassTag = 0x1EC75E90u;
    static constexpr ::std::uintptr_t kRva_SetPassEnableEX = 0x1EC75EA0u;
    static constexpr ::std::uintptr_t kRva_GetPassEnableEX = 0x1EC75EE0u;
    static constexpr ::std::uintptr_t kRva_RotateLeft = 0x1EC75F20u;
    static constexpr ::std::uintptr_t kRva_ComputeHash32 = 0x1EC75F30u;
    static constexpr ::std::uintptr_t kRva_GetAdditionalCameraData = 0x1EC76390u;
    static constexpr ::std::uintptr_t kRva_GetFloat = 0x1EC76430u;
    static constexpr ::std::uintptr_t kRva_GetVector = 0x1EC76460u;
    static constexpr ::std::uintptr_t kRva_GetMatrix = 0x1EC764B0u;
    static constexpr ::std::uintptr_t kRva_SupportsGraphicsFormat = 0x1EC76540u;
    static constexpr ::std::uintptr_t kRva_SupportsRenderTextureFormat = 0x1EC76860u;
    static constexpr ::std::uintptr_t kRva_GetTemporaryRT = 0x1EC48360u;
    static constexpr ::std::uintptr_t kRva_GetTemporaryRT_2 = 0x1EC769C0u;
    static constexpr ::std::uintptr_t kRva_ReleaseTemporaryRT = 0x1EC48C70u;
    static constexpr ::std::uintptr_t kRva_CreateRT = 0x1EC48800u;
    static constexpr ::std::uintptr_t kRva_CreateRT_2 = 0x1EC76A80u;
    static constexpr ::std::uintptr_t kRva_ReleaseRT = 0x1EC472E0u;
    static constexpr ::std::uintptr_t kRva_SetTexture = 0x1EC4C910u;
    static constexpr ::std::uintptr_t kRva_SetTexture_2 = 0x1EC488A0u;
    static constexpr ::std::uintptr_t kRva_SetTexture_3 = 0x1EC76B00u;
    static constexpr ::std::uintptr_t kRva_SetTexture_4 = 0x1EC76B80u;
    static constexpr ::std::uintptr_t kRva_SetTexture_5 = 0x1EC76BE0u;
    static constexpr ::std::uintptr_t kRva_SetTexture_6 = 0x1EC76C70u;
    static constexpr ::std::uintptr_t kRva_SetTexture_7 = 0x1EC76D00u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EC76E40u;
    static constexpr ::std::uintptr_t kRva_SetRenderTarget = 0x1EC76F20u;
    static constexpr ::std::uintptr_t kRva_BlitMRT = 0x1EC5B180u;
    static constexpr ::std::uintptr_t kRva_Blit = 0x1EC77080u;
    static constexpr ::std::uintptr_t kRva_SetRT = 0x1EC77560u;
    static constexpr ::std::uintptr_t kRva_SetRT_2 = 0x1EC77760u;
    static constexpr ::std::uintptr_t kRva_SetRT_3 = 0x1EC51D80u;
    static constexpr ::std::uintptr_t kRva_BlitRT = 0x1EC483C0u;
    static constexpr ::std::uintptr_t kRva_BlitRT_2 = 0x1EC486C0u;
    static constexpr ::std::uintptr_t kRva_BlitRT_3 = 0x1EC4FFC0u;
    static constexpr ::std::uintptr_t kRva_BlitRT_4 = 0x1EC5B040u;
    static constexpr ::std::uintptr_t kRva_BlitRT_5 = 0x1EC48980u;
    static constexpr ::std::uintptr_t kRva_BlitRT_6 = 0x1EC5AD50u;
    static constexpr ::std::uintptr_t kRva_BlitRT_7 = 0x1EC648D0u;
    static constexpr ::std::uintptr_t kRva_BlitRT_8 = 0x1EC777D0u;
    static constexpr ::std::uintptr_t kRva_BlitRT_9 = 0x1EC77BA0u;
    static constexpr ::std::uintptr_t kRva_BlitRT_10 = 0x1EC5A8E0u;
    static constexpr ::std::uintptr_t kRva_BlitRT_11 = 0x1EC78050u;
    static constexpr ::std::uintptr_t kRva_BlitRT_12 = 0x1EC78550u;
    static constexpr ::std::uintptr_t kRva_FlipDraw = 0x1EC77470u;
    static constexpr ::std::uintptr_t kRva_FlipDraw_2 = 0x1EC78A90u;
    static constexpr ::std::uintptr_t kRva_EnablePreRotation = 0x1EC77500u;
    static constexpr ::std::uintptr_t kRva_CopyTex = 0x1EC78B30u;
    static constexpr ::std::uintptr_t kRva_CopyTex_2 = 0x1EC78C90u;
    static constexpr ::std::uintptr_t kRva_CopyTex_3 = 0x1EC78DD0u;
    static constexpr ::std::uintptr_t kRva_CopyTex_4 = 0x1EC78F40u;
    static constexpr ::std::uintptr_t kRva_BeginDrawRT = 0x1EC790C0u;
    static constexpr ::std::uintptr_t kRva_DrawRT = 0x1EC79140u;
    static constexpr ::std::uintptr_t kRva_EndDrawRT = 0x1EC793C0u;
    static constexpr ::std::uintptr_t kRva_SaveTex = 0x1EC794C0u;
    static constexpr ::std::uintptr_t kRva_SaveTex_2 = 0x1EC798A0u;
    static constexpr ::std::uintptr_t kRva_GetAllAssemblyTypes = 0x1EC79C50u;
    static constexpr ::std::uintptr_t kRva_GetAssemblyType = 0x1EC79EF0u;
    static constexpr ::std::uintptr_t kRva_GetAssemblyType_2 = 0x1EC79FE0u;
    static constexpr ::std::uintptr_t kRva_GetAssemblyTypeFullName = 0x1EC7A0D0u;
    static constexpr ::std::uintptr_t kRva_CallFunction = 0x1EC7A1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPUtility_TypeDefinitionIndex = 39486u;
#pragma pack(push, 1)
class RPUtility : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::CustomRP::RPUtility__u_u_c;
    using u_u_c_u_DisplayClass129_0 = ::RPG::CustomRP::RPUtility__u_u_c_u_DisplayClass129_0;
    using u_u_c_u_DisplayClass130_0 = ::RPG::CustomRP::RPUtility__u_u_c_u_DisplayClass130_0;
    using u_u_c_u_DisplayClass131_0 = ::RPG::CustomRP::RPUtility__u_u_c_u_DisplayClass131_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_s_FullscreenQuad() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x48A0u));
    }
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_s_IdentityQuad() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x48A8u));
    }
    [[nodiscard]] static ::UnityEngine::MaterialPropertyBlock** StaticGet_m_BiltMpb() noexcept {
        return reinterpret_cast<::UnityEngine::MaterialPropertyBlock**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x48B0u));
    }
    [[nodiscard]] static ::RPG::CustomRP::ReleaseAssetDel** StaticGet_releaseFun() noexcept {
        return reinterpret_cast<::RPG::CustomRP::ReleaseAssetDel**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x48B8u));
    }
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_s_Capsule() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x48C0u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_s_DebugMat() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x48C8u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::CommandBuffer** StaticGet_drawCB() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::CommandBuffer**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x48D0u));
    }
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_m_SpotLightMesh() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x48D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_AssemblyTypes() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x48E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_SpotLightMeshDelegatePath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x48E8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::RenderTextureFormat, ::System::Boolean>** StaticGet_m_RenderTextureFormatSupport() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::RenderTextureFormat, ::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x48F0u));
    }
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_m_PointLightMesh() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x48F8u));
    }
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_s_UnitSphere() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x4900u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_m_BiltMat() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x4908u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet__hashBuffer() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x4910u));
    }
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_s_FullscreenMesh() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x4918u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_PointLightMeshDelegatePath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x4920u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_m_LINEAR_TO_SRGB_CONVERSION() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x4928u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Experimental::Rendering::GraphicsFormat, ::Il2CppDictionary<::UnityEngine::Experimental::Rendering::FormatUsage, ::System::Boolean>*>** StaticGet_m_GraphicsFormatSupport() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Experimental::Rendering::GraphicsFormat, ::Il2CppDictionary<::UnityEngine::Experimental::Rendering::FormatUsage, ::System::Boolean>*>**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x4930u));
    }
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_s_UnitCube() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x4938u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Color>** StaticGet_ClearColors() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Color>**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x4940u));
    }
    [[nodiscard]] static ::RPG::CustomRP::SyncLoadAssetDel** StaticGet_loadFun() noexcept {
        return reinterpret_cast<::RPG::CustomRP::SyncLoadAssetDel**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x4948u));
    }
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_m_HalfSphereMesh() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x4950u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_SceneScreenSize() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x3350u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_useGbufferColorCompress() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x3358u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_useViewSpaceNormal() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x3359u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_MaxAspectRatio() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x335Cu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_useGbufferNormalCompress() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x3360u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_ReleaseSimulate() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x3361u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsGameRunning() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x3362u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_UIScreenSize() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x3364u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_MinAspectRatio() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(RPUtility_TypeDefinitionIndex, 0x336Cu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC7A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsGameRealRunning = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsGameRealRunning { static constexpr ::std::uintptr_t rva = 0x1EC74840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGameRealRunning"; using Fn = Fn_get_IsGameRealRunning; };
    static ::System::Boolean get_IsGameRealRunning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GET_ISGAMEREALRUNNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GET_ISGAMEREALRUNNING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetupMat = ::System::Void (*)(::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*);
    struct Hook_SetupMat { static constexpr ::std::uintptr_t rva = 0x1EC74880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupMat"; using Fn = Fn_SetupMat; };
    static ::System::Void SetupMat(::RPG::CustomRP::CRPRendererData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SETUPMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SETUPMAT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1EC74920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    static ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_RESET_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReleaseAssetDel = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ReleaseAssetDel { static constexpr ::std::uintptr_t rva = 0x1EC74A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAssetDel"; using Fn = Fn_ReleaseAssetDel; };
    static ::System::Void ReleaseAssetDel(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_RELEASEASSETDEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_RELEASEASSETDEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_fullscreenMesh = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_get_fullscreenMesh { static constexpr ::std::uintptr_t rva = 0x1EC51F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fullscreenMesh"; using Fn = Fn_get_fullscreenMesh; };
    static ::UnityEngine::Mesh* get_fullscreenMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GET_FULLSCREENMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GET_FULLSCREENMESH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_fullscreenQuad = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_get_fullscreenQuad { static constexpr ::std::uintptr_t rva = 0x1EC676A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fullscreenQuad"; using Fn = Fn_get_fullscreenQuad; };
    static ::UnityEngine::Mesh* get_fullscreenQuad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GET_FULLSCREENQUAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GET_FULLSCREENQUAD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_identityQuad = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_get_identityQuad { static constexpr ::std::uintptr_t rva = 0x1EC74AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_identityQuad"; using Fn = Fn_get_identityQuad; };
    static ::UnityEngine::Mesh* get_identityQuad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GET_IDENTITYQUAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GET_IDENTITYQUAD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_unitCube = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_get_unitCube { static constexpr ::std::uintptr_t rva = 0x1EC3BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_unitCube"; using Fn = Fn_get_unitCube; };
    static ::UnityEngine::Mesh* get_unitCube(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GET_UNITCUBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GET_UNITCUBE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UnitSphere = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_get_UnitSphere { static constexpr ::std::uintptr_t rva = 0x1EC3CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitSphere"; using Fn = Fn_get_UnitSphere; };
    static ::UnityEngine::Mesh* get_UnitSphere(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GET_UNITSPHERE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GET_UNITSPHERE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UnitCapsule = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_get_UnitCapsule { static constexpr ::std::uintptr_t rva = 0x1EC3CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitCapsule"; using Fn = Fn_get_UnitCapsule; };
    static ::UnityEngine::Mesh* get_UnitCapsule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GET_UNITCAPSULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GET_UNITCAPSULE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_pointLightMesh = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_get_pointLightMesh { static constexpr ::std::uintptr_t rva = 0x1EC75090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointLightMesh"; using Fn = Fn_get_pointLightMesh; };
    static ::UnityEngine::Mesh* get_pointLightMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GET_POINTLIGHTMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GET_POINTLIGHTMESH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_spotLightMesh = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_get_spotLightMesh { static constexpr ::std::uintptr_t rva = 0x1EC75180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spotLightMesh"; using Fn = Fn_get_spotLightMesh; };
    static ::UnityEngine::Mesh* get_spotLightMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GET_SPOTLIGHTMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GET_SPOTLIGHTMESH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_halfSphereMesh = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_get_halfSphereMesh { static constexpr ::std::uintptr_t rva = 0x1EC75270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_halfSphereMesh"; using Fn = Fn_get_halfSphereMesh; };
    static ::UnityEngine::Mesh* get_halfSphereMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GET_HALFSPHEREMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GET_HALFSPHEREMESH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DebugMat = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_DebugMat { static constexpr ::std::uintptr_t rva = 0x1EC75360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugMat"; using Fn = Fn_get_DebugMat; };
    static ::UnityEngine::Material* get_DebugMat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GET_DEBUGMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GET_DEBUGMAT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_DebugMat = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_DebugMat { static constexpr ::std::uintptr_t rva = 0x1EC75390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DebugMat"; using Fn = Fn_set_DebugMat; };
    static ::System::Void set_DebugMat(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SET_DEBUGMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SET_DEBUGMAT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DrawDummyDepth = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_DrawDummyDepth { static constexpr ::std::uintptr_t rva = 0x1EC753D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawDummyDepth"; using Fn = Fn_DrawDummyDepth; };
    static ::System::Void DrawDummyDepth(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_DRAWDUMMYDEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_DRAWDUMMYDEPTH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyMat = ::System::Void (*)(::UnityEngine::Material**, const ::MethodInfo*);
    struct Hook_DestroyMat { static constexpr ::std::uintptr_t rva = 0x1EC758A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyMat"; using Fn = Fn_DestroyMat; };
    static ::System::Void DestroyMat(::UnityEngine::Material** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_DESTROYMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_DESTROYMAT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x1EC42C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    static ::System::Void Destroy(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBlackColor = ::System::Boolean (*)(::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_IsBlackColor { static constexpr ::std::uintptr_t rva = 0x1EC758D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBlackColor"; using Fn = Fn_IsBlackColor; };
    static ::System::Boolean IsBlackColor(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_ISBLACKCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_ISBLACKCOLOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSubmeshCount = ::System::Int32 (*)(::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_GetSubmeshCount { static constexpr ::std::uintptr_t rva = 0x1EC758F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubmeshCount"; using Fn = Fn_GetSubmeshCount; };
    static ::System::Int32 GetSubmeshCount(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETSUBMESHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETSUBMESHCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DebugObjectName = ::System::Void (*)(::UnityEngine::Object*, ::System::String*, const ::MethodInfo*);
    struct Hook_DebugObjectName { static constexpr ::std::uintptr_t rva = 0x1EC75A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugObjectName"; using Fn = Fn_DebugObjectName; };
    static ::System::Void DebugObjectName(::UnityEngine::Object* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_DEBUGOBJECTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_DEBUGOBJECTNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFileName = ::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFileName { static constexpr ::std::uintptr_t rva = 0x1EC75A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileName"; using Fn = Fn_GetFileName; };
    static ::System::String* GetFileName(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETFILENAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPathWithoutExt = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetPathWithoutExt { static constexpr ::std::uintptr_t rva = 0x1EC75B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPathWithoutExt"; using Fn = Fn_GetPathWithoutExt; };
    static ::System::String* GetPathWithoutExt(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETPATHWITHOUTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETPATHWITHOUTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPathDir = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPathDir { static constexpr ::std::uintptr_t rva = 0x1EC75B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPathDir"; using Fn = Fn_GetPathDir; };
    static ::System::String* GetPathDir(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETPATHDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETPATHDIR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FormatBytes = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FormatBytes { static constexpr ::std::uintptr_t rva = 0x1EC75BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatBytes"; using Fn = Fn_FormatBytes; };
    static ::System::String* FormatBytes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_FORMATBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_FORMATBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FormatBytes_2 = ::System::String* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_FormatBytes_2 { static constexpr ::std::uintptr_t rva = 0x1EC75D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatBytes"; using Fn = Fn_FormatBytes_2; };
    static ::System::String* FormatBytes_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_FORMATBYTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_FORMATBYTES_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetObjID = ::System::Int32 (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GetObjID { static constexpr ::std::uintptr_t rva = 0x1EC75E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjID"; using Fn = Fn_GetObjID; };
    static ::System::Int32 GetObjID(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETOBJID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETOBJID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPassTag = ::UnityEngine::PassTagID (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetPassTag { static constexpr ::std::uintptr_t rva = 0x1EC75E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassTag"; using Fn = Fn_GetPassTag; };
    static ::UnityEngine::PassTagID GetPassTag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETPASSTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PassTagID (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETPASSTAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetPassEnableEX = ::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::PassTagID*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPassEnableEX { static constexpr ::std::uintptr_t rva = 0x1EC75EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPassEnableEX"; using Fn = Fn_SetPassEnableEX; };
    static ::System::Void SetPassEnableEX(::UnityEngine::Material* a1, ::UnityEngine::PassTagID* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SETPASSENABLEEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::PassTagID*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SETPASSENABLEEX_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPassEnableEX = ::System::Boolean (*)(::UnityEngine::Material*, ::UnityEngine::PassTagID*, const ::MethodInfo*);
    struct Hook_GetPassEnableEX { static constexpr ::std::uintptr_t rva = 0x1EC75EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassEnableEX"; using Fn = Fn_GetPassEnableEX; };
    static ::System::Boolean GetPassEnableEX(::UnityEngine::Material* a1, ::UnityEngine::PassTagID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETPASSENABLEEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Material*, ::UnityEngine::PassTagID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETPASSENABLEEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RotateLeft = ::System::UInt32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RotateLeft { static constexpr ::std::uintptr_t rva = 0x1EC75F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateLeft"; using Fn = Fn_RotateLeft; };
    static ::System::UInt32 RotateLeft(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_ROTATELEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_ROTATELEFT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ComputeHash32 = ::System::UInt32 (*)(::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ComputeHash32 { static constexpr ::std::uintptr_t rva = 0x1EC75F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeHash32"; using Fn = Fn_ComputeHash32; };
    static ::System::UInt32 ComputeHash32(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_COMPUTEHASH32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_COMPUTEHASH32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAdditionalCameraData = ::RPG::CustomRP::CustomAdditionalCameraData* (*)(::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_GetAdditionalCameraData { static constexpr ::std::uintptr_t rva = 0x1EC76390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdditionalCameraData"; using Fn = Fn_GetAdditionalCameraData; };
    static ::RPG::CustomRP::CustomAdditionalCameraData* GetAdditionalCameraData(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETADDITIONALCAMERADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CustomAdditionalCameraData* (*)(::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETADDITIONALCAMERADATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFloat = ::System::Single (*)(::UnityEngine::Renderer*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFloat { static constexpr ::std::uintptr_t rva = 0x1EC76430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat; };
    static ::System::Single GetFloat(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Renderer*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETFLOAT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetVector = ::UnityEngine::Vector4 (*)(::UnityEngine::Renderer*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVector { static constexpr ::std::uintptr_t rva = 0x1EC76460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVector"; using Fn = Fn_GetVector; };
    static ::UnityEngine::Vector4 GetVector(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::UnityEngine::Renderer*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETVECTOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMatrix = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Renderer*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMatrix { static constexpr ::std::uintptr_t rva = 0x1EC764B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrix"; using Fn = Fn_GetMatrix; };
    static ::UnityEngine::Matrix4x4 GetMatrix(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Renderer*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETMATRIX_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SupportsGraphicsFormat = ::System::Boolean (*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::FormatUsage, const ::MethodInfo*);
    struct Hook_SupportsGraphicsFormat { static constexpr ::std::uintptr_t rva = 0x1EC76540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsGraphicsFormat"; using Fn = Fn_SupportsGraphicsFormat; };
    static ::System::Boolean SupportsGraphicsFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat a1, ::UnityEngine::Experimental::Rendering::FormatUsage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SUPPORTSGRAPHICSFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::FormatUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SUPPORTSGRAPHICSFORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SupportsRenderTextureFormat = ::System::Boolean (*)(::UnityEngine::RenderTextureFormat, const ::MethodInfo*);
    struct Hook_SupportsRenderTextureFormat { static constexpr ::std::uintptr_t rva = 0x1EC76860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsRenderTextureFormat"; using Fn = Fn_SupportsRenderTextureFormat; };
    static ::System::Boolean SupportsRenderTextureFormat(::UnityEngine::RenderTextureFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SUPPORTSRENDERTEXTUREFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RenderTextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SUPPORTSRENDERTEXTUREFORMAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTemporaryRT = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::UnityEngine::RenderTextureDescriptor*, ::UnityEngine::FilterMode, const ::MethodInfo*);
    struct Hook_GetTemporaryRT { static constexpr ::std::uintptr_t rva = 0x1EC48360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporaryRT"; using Fn = Fn_GetTemporaryRT; };
    static ::System::Void GetTemporaryRT(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RTIDHandle* a2, ::UnityEngine::RenderTextureDescriptor* a3, ::UnityEngine::FilterMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETTEMPORARYRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::UnityEngine::RenderTextureDescriptor*, ::UnityEngine::FilterMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETTEMPORARYRT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTemporaryRT_2 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::FilterMode, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTemporaryRT_2 { static constexpr ::std::uintptr_t rva = 0x1EC769C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporaryRT"; using Fn = Fn_GetTemporaryRT_2; };
    static ::System::Void GetTemporaryRT_2(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RTIDHandle* a2, ::System::Int32 a3, ::System::Int32 a4, ::UnityEngine::RenderTextureFormat a5, ::UnityEngine::FilterMode a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETTEMPORARYRT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::FilterMode, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETTEMPORARYRT_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ReleaseTemporaryRT = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, const ::MethodInfo*);
    struct Hook_ReleaseTemporaryRT { static constexpr ::std::uintptr_t rva = 0x1EC48C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseTemporaryRT"; using Fn = Fn_ReleaseTemporaryRT; };
    static ::System::Void ReleaseTemporaryRT(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RTIDHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_RELEASETEMPORARYRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_RELEASETEMPORARYRT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateRT = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::RenderTextureDescriptor*, ::UnityEngine::FilterMode, const ::MethodInfo*);
    struct Hook_CreateRT { static constexpr ::std::uintptr_t rva = 0x1EC48800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRT"; using Fn = Fn_CreateRT; };
    static ::System::Void CreateRT(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::UnityEngine::RenderTextureDescriptor* a3, ::UnityEngine::FilterMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_CREATERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::RenderTextureDescriptor*, ::UnityEngine::FilterMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_CREATERT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateRT_2 = ::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::UnityEngine::RenderTextureDescriptor*, ::UnityEngine::FilterMode, const ::MethodInfo*);
    struct Hook_CreateRT_2 { static constexpr ::std::uintptr_t rva = 0x1EC76A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRT"; using Fn = Fn_CreateRT_2; };
    static ::System::Void CreateRT_2(::UnityEngine::Rendering::CommandBufferExt* a1, ::System::Int32 a2, ::UnityEngine::RenderTextureDescriptor* a3, ::UnityEngine::FilterMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_CREATERT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::UnityEngine::RenderTextureDescriptor*, ::UnityEngine::FilterMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_CREATERT_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReleaseRT = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReleaseRT { static constexpr ::std::uintptr_t rva = 0x1EC472E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseRT"; using Fn = Fn_ReleaseRT; };
    static ::System::Void ReleaseRT(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_RELEASERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_RELEASERT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetTexture = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::RPG::CustomRP::RTIDHandle*, const ::MethodInfo*);
    struct Hook_SetTexture { static constexpr ::std::uintptr_t rva = 0x1EC4C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture; };
    static ::System::Void SetTexture(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::RPG::CustomRP::RTIDHandle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::RPG::CustomRP::RTIDHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTexture_2 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetTexture_2 { static constexpr ::std::uintptr_t rva = 0x1EC488A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_2; };
    static ::System::Void SetTexture_2(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int16 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetTexture_3 = ::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::System::Int32, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetTexture_3 { static constexpr ::std::uintptr_t rva = 0x1EC76B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_3; };
    static ::System::Void SetTexture_3(::UnityEngine::Rendering::CommandBufferExt* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int16 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::System::Int32, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetTexture_4 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::RPG::CustomRP::PassRTRes*, const ::MethodInfo*);
    struct Hook_SetTexture_4 { static constexpr ::std::uintptr_t rva = 0x1EC76B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_4; };
    static ::System::Void SetTexture_4(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::RPG::CustomRP::PassRTRes* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::RPG::CustomRP::PassRTRes*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_4);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTexture_5 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetTexture_5 { static constexpr ::std::uintptr_t rva = 0x1EC76BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_5; };
    static ::System::Void SetTexture_5(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_5);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTexture_6 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetTexture_6 { static constexpr ::std::uintptr_t rva = 0x1EC76C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_6; };
    static ::System::Void SetTexture_6(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::UnityEngine::Rendering::RenderTargetIdentifier* a3, ::System::Int16 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_6);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetTexture_7 = ::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetTexture_7 { static constexpr ::std::uintptr_t rva = 0x1EC76D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_7; };
    static ::System::Void SetTexture_7(::UnityEngine::Rendering::CommandBufferExt* a1, ::System::Int32 a2, ::UnityEngine::Texture* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SETTEXTURE_OFFSET_7);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(::UnityEngine::RenderTextureDescriptor*, ::UnityEngine::RenderTextureFormat, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EC76E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(::UnityEngine::RenderTextureDescriptor* a1, ::UnityEngine::RenderTextureFormat a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTextureDescriptor*, ::UnityEngine::RenderTextureFormat, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_INIT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetRenderTarget = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRenderTarget { static constexpr ::std::uintptr_t rva = 0x1EC76F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTarget"; using Fn = Fn_SetRenderTarget; };
    static ::System::Void SetRenderTarget(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, ::UnityEngine::Rendering::RenderTargetIdentifier* a3, ::UnityEngine::Rendering::RenderBufferLoadAction a4, ::UnityEngine::Rendering::RenderBufferStoreAction a5, ::UnityEngine::Rendering::RenderBufferLoadAction a6, ::UnityEngine::Rendering::RenderBufferStoreAction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SETRENDERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SETRENDERTARGET_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_BlitMRT = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::MRTBinding*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_BlitMRT { static constexpr ::std::uintptr_t rva = 0x1EC5B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlitMRT"; using Fn = Fn_BlitMRT; };
    static ::System::Void BlitMRT(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::MRTBinding* a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::UnityEngine::MaterialPropertyBlock* a5, ::Il2CppArray<::System::String*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BLITMRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::MRTBinding*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BLITMRT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Blit = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Blit { static constexpr ::std::uintptr_t rva = 0x1EC77080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blit"; using Fn = Fn_Blit; };
    static ::System::Void Blit(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BLIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BLIT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetRT = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRT { static constexpr ::std::uintptr_t rva = 0x1EC77560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRT"; using Fn = Fn_SetRT; };
    static ::System::Void SetRT(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Rendering::RenderBufferLoadAction a4, ::UnityEngine::Rendering::RenderBufferStoreAction a5, ::UnityEngine::Rendering::RenderBufferLoadAction a6, ::UnityEngine::Rendering::RenderBufferStoreAction a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SETRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SETRT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetRT_2 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRT_2 { static constexpr ::std::uintptr_t rva = 0x1EC77760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRT"; using Fn = Fn_SetRT_2; };
    static ::System::Void SetRT_2(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::UnityEngine::Rendering::RenderBufferLoadAction a3, ::UnityEngine::Rendering::RenderBufferStoreAction a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SETRT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SETRT_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetRT_3 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetRT_3 { static constexpr ::std::uintptr_t rva = 0x1EC51D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRT"; using Fn = Fn_SetRT_3; };
    static ::System::Void SetRT_3(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RTIDHandle* a2, ::UnityEngine::Rendering::RenderBufferLoadAction a3, ::UnityEngine::Rendering::RenderBufferStoreAction a4, ::UnityEngine::Rendering::RenderBufferLoadAction a5, ::UnityEngine::Rendering::RenderBufferStoreAction a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SETRT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SETRT_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BlitRT = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Rendering::ClearColor, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_BlitRT { static constexpr ::std::uintptr_t rva = 0x1EC483C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlitRT"; using Fn = Fn_BlitRT; };
    static ::System::Void BlitRT(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RTIDHandle* a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::UnityEngine::MaterialPropertyBlock* a5, ::Il2CppArray<::System::String*>* a6, ::UnityEngine::Rendering::ClearFlag a7, ::UnityEngine::Rendering::ClearColor a8, ::UnityEngine::Rendering::RenderBufferLoadAction a9, ::UnityEngine::Rendering::RenderBufferStoreAction a10, ::UnityEngine::Rendering::RenderBufferLoadAction a11, ::UnityEngine::Rendering::RenderBufferStoreAction a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Rendering::ClearColor, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_BlitRT_2 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::RPG::CustomRP::RTIDHandle*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Rendering::ClearColor, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_BlitRT_2 { static constexpr ::std::uintptr_t rva = 0x1EC486C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlitRT"; using Fn = Fn_BlitRT_2; };
    static ::System::Void BlitRT_2(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RTIDHandle* a2, ::RPG::CustomRP::RTIDHandle* a3, ::UnityEngine::Material* a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::Il2CppArray<::System::String*>* a7, ::UnityEngine::Rendering::ClearFlag a8, ::UnityEngine::Rendering::ClearColor a9, ::UnityEngine::Rendering::RenderBufferLoadAction a10, ::UnityEngine::Rendering::RenderBufferStoreAction a11, ::UnityEngine::Rendering::RenderBufferLoadAction a12, ::UnityEngine::Rendering::RenderBufferStoreAction a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::RPG::CustomRP::RTIDHandle*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Rendering::ClearColor, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_BlitRT_3 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::RPG::CustomRP::RTIDHandle*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Rendering::ClearColor, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_BlitRT_3 { static constexpr ::std::uintptr_t rva = 0x1EC4FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlitRT"; using Fn = Fn_BlitRT_3; };
    static ::System::Void BlitRT_3(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::RPG::CustomRP::RTIDHandle* a3, ::UnityEngine::Material* a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::Il2CppArray<::System::String*>* a7, ::UnityEngine::Rendering::ClearFlag a8, ::UnityEngine::Rendering::ClearColor a9, ::UnityEngine::Rendering::RenderBufferLoadAction a10, ::UnityEngine::Rendering::RenderBufferStoreAction a11, ::UnityEngine::Rendering::RenderBufferLoadAction a12, ::UnityEngine::Rendering::RenderBufferStoreAction a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::RPG::CustomRP::RTIDHandle*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Rendering::ClearColor, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_BlitRT_4 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::System::Int32, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Rendering::ClearColor, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_BlitRT_4 { static constexpr ::std::uintptr_t rva = 0x1EC5B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlitRT"; using Fn = Fn_BlitRT_4; };
    static ::System::Void BlitRT_4(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RTIDHandle* a2, ::System::Int32 a3, ::UnityEngine::Material* a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::Il2CppArray<::System::String*>* a7, ::UnityEngine::Rendering::ClearFlag a8, ::UnityEngine::Rendering::ClearColor a9, ::UnityEngine::Rendering::RenderBufferLoadAction a10, ::UnityEngine::Rendering::RenderBufferStoreAction a11, ::UnityEngine::Rendering::RenderBufferLoadAction a12, ::UnityEngine::Rendering::RenderBufferStoreAction a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::System::Int32, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Rendering::ClearColor, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_BlitRT_5 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Rendering::ClearColor, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_BlitRT_5 { static constexpr ::std::uintptr_t rva = 0x1EC48980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlitRT"; using Fn = Fn_BlitRT_5; };
    static ::System::Void BlitRT_5(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::System::Int32 a4, ::UnityEngine::MaterialPropertyBlock* a5, ::Il2CppArray<::System::String*>* a6, ::UnityEngine::Rendering::ClearFlag a7, ::UnityEngine::Rendering::ClearColor a8, ::UnityEngine::Rendering::RenderBufferLoadAction a9, ::UnityEngine::Rendering::RenderBufferStoreAction a10, ::UnityEngine::Rendering::RenderBufferLoadAction a11, ::UnityEngine::Rendering::RenderBufferStoreAction a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Rendering::ClearColor, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_5);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_BlitRT_6 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Rendering::ClearColor, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_BlitRT_6 { static constexpr ::std::uintptr_t rva = 0x1EC5AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlitRT"; using Fn = Fn_BlitRT_6; };
    static ::System::Void BlitRT_6(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Material* a4, ::System::Int32 a5, ::UnityEngine::MaterialPropertyBlock* a6, ::Il2CppArray<::System::String*>* a7, ::UnityEngine::Rendering::ClearFlag a8, ::UnityEngine::Rendering::ClearColor a9, ::UnityEngine::Rendering::RenderBufferLoadAction a10, ::UnityEngine::Rendering::RenderBufferStoreAction a11, ::UnityEngine::Rendering::RenderBufferLoadAction a12, ::UnityEngine::Rendering::RenderBufferStoreAction a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Rendering::ClearColor, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_6);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_BlitRT_7 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_BlitRT_7 { static constexpr ::std::uintptr_t rva = 0x1EC648D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlitRT"; using Fn = Fn_BlitRT_7; };
    static ::System::Void BlitRT_7(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_7);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_BlitRT_8 = ::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_BlitRT_8 { static constexpr ::std::uintptr_t rva = 0x1EC777D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlitRT"; using Fn = Fn_BlitRT_8; };
    static ::System::Void BlitRT_8(::UnityEngine::Rendering::CommandBufferExt* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_8);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_BlitRT_9 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_BlitRT_9 { static constexpr ::std::uintptr_t rva = 0x1EC77BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlitRT"; using Fn = Fn_BlitRT_9; };
    static ::System::Void BlitRT_9(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RTIDHandle* a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_9);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_BlitRT_10 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::RPG::CustomRP::RTIDHandle*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_BlitRT_10 { static constexpr ::std::uintptr_t rva = 0x1EC5A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlitRT"; using Fn = Fn_BlitRT_10; };
    static ::System::Void BlitRT_10(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RTIDHandle* a2, ::RPG::CustomRP::RTIDHandle* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RTIDHandle*, ::RPG::CustomRP::RTIDHandle*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_10);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_BlitRT_11 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::RenderTexture*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_BlitRT_11 { static constexpr ::std::uintptr_t rva = 0x1EC78050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlitRT"; using Fn = Fn_BlitRT_11; };
    static ::System::Void BlitRT_11(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::UnityEngine::RenderTexture* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::RenderTexture*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_11);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BlitRT_12 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_BlitRT_12 { static constexpr ::std::uintptr_t rva = 0x1EC78550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlitRT"; using Fn = Fn_BlitRT_12; };
    static ::System::Void BlitRT_12(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::RenderTexture* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BLITRT_OFFSET_12);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FlipDraw = ::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FlipDraw { static constexpr ::std::uintptr_t rva = 0x1EC77470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlipDraw"; using Fn = Fn_FlipDraw; };
    static ::System::Void FlipDraw(::UnityEngine::MaterialPropertyBlock* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_FLIPDRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MaterialPropertyBlock*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_FLIPDRAW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FlipDraw_2 = ::System::Boolean (*)(::UnityEngine::Material*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FlipDraw_2 { static constexpr ::std::uintptr_t rva = 0x1EC78A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlipDraw"; using Fn = Fn_FlipDraw_2; };
    static ::System::Boolean FlipDraw_2(::UnityEngine::Material* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_FLIPDRAW_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Material*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_FLIPDRAW_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EnablePreRotation = ::System::Void (*)(::UnityEngine::Material*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnablePreRotation { static constexpr ::std::uintptr_t rva = 0x1EC77500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnablePreRotation"; using Fn = Fn_EnablePreRotation; };
    static ::System::Void EnablePreRotation(::UnityEngine::Material* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_ENABLEPREROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_ENABLEPREROTATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyTex = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTex { static constexpr ::std::uintptr_t rva = 0x1EC78B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTex"; using Fn = Fn_CopyTex; };
    static ::System::Void CopyTex(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_COPYTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_COPYTEX_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CopyTex_2 = ::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTex_2 { static constexpr ::std::uintptr_t rva = 0x1EC78C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTex"; using Fn = Fn_CopyTex_2; };
    static ::System::Void CopyTex_2(::UnityEngine::Rendering::CommandBufferExt* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_COPYTEX_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_COPYTEX_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CopyTex_3 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTex_3 { static constexpr ::std::uintptr_t rva = 0x1EC78DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTex"; using Fn = Fn_CopyTex_3; };
    static ::System::Void CopyTex_3(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_COPYTEX_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_COPYTEX_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CopyTex_4 = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTex_4 { static constexpr ::std::uintptr_t rva = 0x1EC78F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTex"; using Fn = Fn_CopyTex_4; };
    static ::System::Void CopyTex_4(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::Int32 a9, ::System::Int32 a10, ::System::Int32 a11, ::System::Int32 a12, ::System::Int32 a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_COPYTEX_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_COPYTEX_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_BeginDrawRT = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BeginDrawRT { static constexpr ::std::uintptr_t rva = 0x1EC790C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginDrawRT"; using Fn = Fn_BeginDrawRT; };
    static ::System::Void BeginDrawRT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_BEGINDRAWRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_BEGINDRAWRT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DrawRT = ::System::Void (*)(::UnityEngine::RenderTexture*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawRT { static constexpr ::std::uintptr_t rva = 0x1EC79140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRT"; using Fn = Fn_DrawRT; };
    static ::System::Void DrawRT(::UnityEngine::RenderTexture* a1, ::UnityEngine::Material* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_DRAWRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_DRAWRT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EndDrawRT = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndDrawRT { static constexpr ::std::uintptr_t rva = 0x1EC793C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndDrawRT"; using Fn = Fn_EndDrawRT; };
    static ::System::Void EndDrawRT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_ENDDRAWRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_ENDDRAWRT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SaveTex = ::System::Void (*)(::Il2CppObject**, ::System::Int32, ::System::Int32, ::RPG::CustomRP::TexType, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveTex { static constexpr ::std::uintptr_t rva = 0x1EC794C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveTex"; using Fn = Fn_SaveTex; };
    static ::System::Void SaveTex(::Il2CppObject** a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::CustomRP::TexType a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SAVETEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject**, ::System::Int32, ::System::Int32, ::RPG::CustomRP::TexType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SAVETEX_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SaveTex_2 = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::RPG::CustomRP::TexType, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveTex_2 { static constexpr ::std::uintptr_t rva = 0x1EC798A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveTex"; using Fn = Fn_SaveTex_2; };
    static ::System::Void SaveTex_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::CustomRP::TexType a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_SAVETEX_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::RPG::CustomRP::TexType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_SAVETEX_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAllAssemblyTypes = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetAllAssemblyTypes { static constexpr ::std::uintptr_t rva = 0x1EC79C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAssemblyTypes"; using Fn = Fn_GetAllAssemblyTypes; };
    static ::Il2CppObject* GetAllAssemblyTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETALLASSEMBLYTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETALLASSEMBLYTYPES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAssemblyType = ::Il2CppObject* (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAssemblyType { static constexpr ::std::uintptr_t rva = 0x1EC79EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssemblyType"; using Fn = Fn_GetAssemblyType; };
    static ::Il2CppObject* GetAssemblyType(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETASSEMBLYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETASSEMBLYTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAssemblyType_2 = ::System::Type* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAssemblyType_2 { static constexpr ::std::uintptr_t rva = 0x1EC79FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssemblyType"; using Fn = Fn_GetAssemblyType_2; };
    static ::System::Type* GetAssemblyType_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETASSEMBLYTYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETASSEMBLYTYPE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAssemblyTypeFullName = ::System::Type* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAssemblyTypeFullName { static constexpr ::std::uintptr_t rva = 0x1EC7A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssemblyTypeFullName"; using Fn = Fn_GetAssemblyTypeFullName; };
    static ::System::Type* GetAssemblyTypeFullName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_GETASSEMBLYTYPEFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_GETASSEMBLYTYPEFULLNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CallFunction = ::Il2CppObject* (*)(::System::Type*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CallFunction { static constexpr ::std::uintptr_t rva = 0x1EC7A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallFunction"; using Fn = Fn_CallFunction; };
    static ::Il2CppObject* CallFunction(::System::Type* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::Il2CppObject* a6, ::Il2CppArray<::Il2CppObject*>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_CALLFUNCTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_CALLFUNCTION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPUtility) == 0x10, "RPUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
