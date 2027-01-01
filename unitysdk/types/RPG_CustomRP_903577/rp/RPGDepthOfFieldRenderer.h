#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPPostprocessSubPass2.h"
#include "unitysdk/types/RPG_CustomRP_903577/mr/MRTBinding.h"
#include "unitysdk/types/RPG_CustomRP_903577/rt/RTIDHandle.h"

#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC52E00)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC53460)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_INNEREXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC53540)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_GETDOFCOLORANDCOCFORMAT_OFFSET UNITYSDK_OFFSET(0x1EC540C0)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_DEPTHTORESCOCRADIUS_OFFSET UNITYSDK_OFFSET(0x1EC5A720)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_COMPUTEFOCALLENGTHFROMFOV_OFFSET UNITYSDK_OFFSET(0x1EC5A7D0)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_COMPUTEINFINITYCOCRADIUS_OFFSET UNITYSDK_OFFSET(0x1EC53D80)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_COMPUTEVIEWMAXBACKGROUNDCOCRADIUS_OFFSET UNITYSDK_OFFSET(0x1EC540A0)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_COMPUTEVIEWMINFOREGROUNDCOCRADIUS_OFFSET UNITYSDK_OFFSET(0x1EC53FD0)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETCOCPARAMS_OFFSET UNITYSDK_OFFSET(0x1EC54130)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETUPDOFDEFAULT_OFFSET UNITYSDK_OFFSET(0x1EC54730)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETUPDOFBOKEHPOLYGON_OFFSET UNITYSDK_OFFSET(0x1EC55B60)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETUPDOFBOKEHCIRCLE_OFFSET UNITYSDK_OFFSET(0x1EC57E40)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETUPDOFBOKEHCIRCLELOW_OFFSET UNITYSDK_OFFSET(0x1EC568F0)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_APPLYSMALLWINDOWDOFMASK_OFFSET UNITYSDK_OFFSET(0x1EC5A0C0)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_GET_GLOBALDOFQUALITY_OFFSET UNITYSDK_OFFSET(0x1EC56820)

namespace RPG::CustomRP {
namespace offsets {
struct RPGDepthOfFieldRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39396u;
    static constexpr ::std::size_t kSize = 0x438u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Uber = 0x28u;
    static constexpr ::std::size_t kField_m_TwoRTs = 0x30u;
    static constexpr ::std::size_t kField_m_CoCList = 0x88u;
    static constexpr ::std::size_t kField_m_UberProperty = 0x90u;
    static constexpr ::std::size_t kField_m_SmallWindowDOFMaskMaterial = 0x98u;
    static constexpr ::std::size_t kField_m_DOFBokehTex0 = 0xA0u;
    static constexpr ::std::size_t kField_m_OutputFgdOpacityTex = 0xD8u;
    static constexpr ::std::size_t kField_m_DOFBokehCoC = 0x110u;
    static constexpr ::std::size_t kField_m_HalfResColorTex = 0x148u;
    static constexpr ::std::size_t kField_m_BackgroundCocTex1 = 0x180u;
    static constexpr ::std::size_t kField_m_BackgroundCocTex0 = 0x1B8u;
    static constexpr ::std::size_t kField_m_COCTile = 0x1F0u;
    static constexpr ::std::size_t kField_m_OutputBgdColorTex = 0x228u;
    static constexpr ::std::size_t kField_m_OutputFgdColorTex = 0x260u;
    static constexpr ::std::size_t kField_m_DOFBokehTex1 = 0x298u;
    static constexpr ::std::size_t kField_m_ForegroundCocTex0 = 0x2D0u;
    static constexpr ::std::size_t kField_MinForegroundCocRadius = 0x308u;
    static constexpr ::std::size_t kField_InfinityBackgroundCocRadius = 0x30Cu;
    static constexpr ::std::size_t kField_m_DOFLowQualityColorTex = 0x310u;
    static constexpr ::std::size_t kField_MaxBackgroundCocRadius = 0x348u;
    static constexpr ::std::size_t kField_FocusDistance = 0x34Cu;
    static constexpr ::std::size_t kField_m_ColorCoCBuffer = 0x350u;
    static constexpr ::std::size_t kField_m_HalfResCocTex = 0x388u;
    static constexpr ::std::size_t kField_MaxDepthBlurRadius = 0x3C0u;
    static constexpr ::std::size_t kField_DepthBlurExponent = 0x3C4u;
    static constexpr ::std::size_t kField_m_ForegroundCocTex1 = 0x3C8u;
    static constexpr ::std::size_t kField_m_OutputColorImmediateTex = 0x400u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC52E00u;
    static constexpr ::std::uintptr_t kRva_FrameCleanup = 0x1EC53460u;
    static constexpr int kSlot_FrameCleanup = 7;
    static constexpr ::std::uintptr_t kRva_InnerExecute = 0x1EC53540u;
    static constexpr int kSlot_InnerExecute = 9;
    static constexpr ::std::uintptr_t kRva_GetDOFColorAndCoCFormat = 0x1EC540C0u;
    static constexpr ::std::uintptr_t kRva_DepthToResCocRadius = 0x1EC5A720u;
    static constexpr ::std::uintptr_t kRva_ComputeFocalLengthFromFov = 0x1EC5A7D0u;
    static constexpr ::std::uintptr_t kRva_ComputeInfinityCocRadius = 0x1EC53D80u;
    static constexpr ::std::uintptr_t kRva_ComputeViewMaxBackgroundCocRadius = 0x1EC540A0u;
    static constexpr ::std::uintptr_t kRva_ComputeViewMinForegroundCocRadius = 0x1EC53FD0u;
    static constexpr ::std::uintptr_t kRva_SetCocParams = 0x1EC54130u;
    static constexpr ::std::uintptr_t kRva_SetupDOFDefault = 0x1EC54730u;
    static constexpr ::std::uintptr_t kRva_SetupDOFBokehPolygon = 0x1EC55B60u;
    static constexpr ::std::uintptr_t kRva_SetupDOFBokehCircle = 0x1EC57E40u;
    static constexpr ::std::uintptr_t kRva_SetupDOFBokehCircleLow = 0x1EC568F0u;
    static constexpr ::std::uintptr_t kRva_ApplySmallWindowDOFMask = 0x1EC5A0C0u;
    static constexpr ::std::uintptr_t kRva_get_GlobalDOFQuality = 0x1EC56820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGDepthOfFieldRenderer_TypeDefinitionIndex = 39396u;
#pragma pack(push, 1)
class RPGDepthOfFieldRenderer : public ::RPG::CustomRP::CRPPostprocessSubPass2 {
public:
    using u_u_c_u_DisplayClass11_0 = ::RPG::CustomRP::RPGDepthOfFieldRenderer__u_u_c_u_DisplayClass11_0;
    ::UnityEngine::Material* m_Uber; // 0x28
    ::RPG::CustomRP::MRTBinding m_TwoRTs; // 0x30
    ::Il2CppArray<::RPG::CustomRP::RPGDepthOfField__CoCDescriptor*>* m_CoCList; // 0x88
    ::UnityEngine::MaterialPropertyBlock* m_UberProperty; // 0x90
    ::UnityEngine::Material* m_SmallWindowDOFMaskMaterial; // 0x98
    ::RPG::CustomRP::RTIDHandle m_DOFBokehTex0; // 0xA0
    ::RPG::CustomRP::RTIDHandle m_OutputFgdOpacityTex; // 0xD8
    ::RPG::CustomRP::RTIDHandle m_DOFBokehCoC; // 0x110
    ::RPG::CustomRP::RTIDHandle m_HalfResColorTex; // 0x148
    ::RPG::CustomRP::RTIDHandle m_BackgroundCocTex1; // 0x180
    ::RPG::CustomRP::RTIDHandle m_BackgroundCocTex0; // 0x1B8
    ::RPG::CustomRP::RTIDHandle m_COCTile; // 0x1F0
    ::RPG::CustomRP::RTIDHandle m_OutputBgdColorTex; // 0x228
    ::RPG::CustomRP::RTIDHandle m_OutputFgdColorTex; // 0x260
    ::RPG::CustomRP::RTIDHandle m_DOFBokehTex1; // 0x298
    ::RPG::CustomRP::RTIDHandle m_ForegroundCocTex0; // 0x2D0
    ::System::Single MinForegroundCocRadius; // 0x308
    ::System::Single InfinityBackgroundCocRadius; // 0x30C
    ::RPG::CustomRP::RTIDHandle m_DOFLowQualityColorTex; // 0x310
    ::System::Single MaxBackgroundCocRadius; // 0x348
    ::System::Single FocusDistance; // 0x34C
    ::RPG::CustomRP::RTIDHandle m_ColorCoCBuffer; // 0x350
    ::RPG::CustomRP::RTIDHandle m_HalfResCocTex; // 0x388
    ::System::Single MaxDepthBlurRadius; // 0x3C0
    ::System::Single DepthBlurExponent; // 0x3C4
    ::RPG::CustomRP::RTIDHandle m_ForegroundCocTex1; // 0x3C8
    ::RPG::CustomRP::RTIDHandle m_OutputColorImmediateTex; // 0x400
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC52E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::MaterialLibrary* a1, ::UnityEngine::MaterialPropertyBlock* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FrameCleanup = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_FrameCleanup { static constexpr ::std::uintptr_t rva = 0x1EC53460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FrameCleanup"; using Fn = Fn_FrameCleanup; };
    ::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_FRAMECLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_FRAMECLEANUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_InnerExecute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_InnerExecute { static constexpr ::std::uintptr_t rva = 0x1EC53540u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InnerExecute"; using Fn = Fn_InnerExecute; };
    ::System::Void InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_INNEREXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_INNEREXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetDOFColorAndCoCFormat = ::UnityEngine::RenderTextureFormat (*)(void*, const ::MethodInfo*);
    struct Hook_GetDOFColorAndCoCFormat { static constexpr ::std::uintptr_t rva = 0x1EC540C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDOFColorAndCoCFormat"; using Fn = Fn_GetDOFColorAndCoCFormat; };
    ::UnityEngine::RenderTextureFormat GetDOFColorAndCoCFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_GETDOFCOLORANDCOCFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureFormat (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_GETDOFCOLORANDCOCFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DepthToResCocRadius = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DepthToResCocRadius { static constexpr ::std::uintptr_t rva = 0x1EC5A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DepthToResCocRadius"; using Fn = Fn_DepthToResCocRadius; };
    ::System::Single DepthToResCocRadius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_DEPTHTORESCOCRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_DEPTHTORESCOCRADIUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeFocalLengthFromFov = ::System::Single (*)(void*, ::RPG::CustomRP::RPGDepthOfField*, const ::MethodInfo*);
    struct Hook_ComputeFocalLengthFromFov { static constexpr ::std::uintptr_t rva = 0x1EC5A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeFocalLengthFromFov"; using Fn = Fn_ComputeFocalLengthFromFov; };
    ::System::Single ComputeFocalLengthFromFov(::RPG::CustomRP::RPGDepthOfField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_COMPUTEFOCALLENGTHFROMFOV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::CustomRP::RPGDepthOfField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_COMPUTEFOCALLENGTHFROMFOV_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeInfinityCocRadius = ::System::Single (*)(void*, ::RPG::CustomRP::RPGDepthOfField*, const ::MethodInfo*);
    struct Hook_ComputeInfinityCocRadius { static constexpr ::std::uintptr_t rva = 0x1EC53D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeInfinityCocRadius"; using Fn = Fn_ComputeInfinityCocRadius; };
    ::System::Single ComputeInfinityCocRadius(::RPG::CustomRP::RPGDepthOfField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_COMPUTEINFINITYCOCRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::CustomRP::RPGDepthOfField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_COMPUTEINFINITYCOCRADIUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeViewMaxBackgroundCocRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ComputeViewMaxBackgroundCocRadius { static constexpr ::std::uintptr_t rva = 0x1EC540A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeViewMaxBackgroundCocRadius"; using Fn = Fn_ComputeViewMaxBackgroundCocRadius; };
    ::System::Single ComputeViewMaxBackgroundCocRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_COMPUTEVIEWMAXBACKGROUNDCOCRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_COMPUTEVIEWMAXBACKGROUNDCOCRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ComputeViewMinForegroundCocRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ComputeViewMinForegroundCocRadius { static constexpr ::std::uintptr_t rva = 0x1EC53FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeViewMinForegroundCocRadius"; using Fn = Fn_ComputeViewMinForegroundCocRadius; };
    ::System::Single ComputeViewMinForegroundCocRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_COMPUTEVIEWMINFOREGROUNDCOCRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_COMPUTEVIEWMINFOREGROUNDCOCRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCocParams = ::System::Void (*)(void*, ::UnityEngine::Material*, ::RPG::CustomRP::RPGDepthOfField*, const ::MethodInfo*);
    struct Hook_SetCocParams { static constexpr ::std::uintptr_t rva = 0x1EC54130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCocParams"; using Fn = Fn_SetCocParams; };
    ::System::Void SetCocParams(::UnityEngine::Material* a1, ::RPG::CustomRP::RPGDepthOfField* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETCOCPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::RPG::CustomRP::RPGDepthOfField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETCOCPARAMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupDOFDefault = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_SetupDOFDefault { static constexpr ::std::uintptr_t rva = 0x1EC54730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupDOFDefault"; using Fn = Fn_SetupDOFDefault; };
    ::System::Void SetupDOFDefault(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETUPDOFDEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETUPDOFDEFAULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupDOFBokehPolygon = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RPGDepthOfField*, const ::MethodInfo*);
    struct Hook_SetupDOFBokehPolygon { static constexpr ::std::uintptr_t rva = 0x1EC55B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupDOFBokehPolygon"; using Fn = Fn_SetupDOFBokehPolygon; };
    ::System::Void SetupDOFBokehPolygon(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RPGDepthOfField* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETUPDOFBOKEHPOLYGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RPGDepthOfField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETUPDOFBOKEHPOLYGON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupDOFBokehCircle = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_SetupDOFBokehCircle { static constexpr ::std::uintptr_t rva = 0x1EC57E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupDOFBokehCircle"; using Fn = Fn_SetupDOFBokehCircle; };
    ::System::Void SetupDOFBokehCircle(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETUPDOFBOKEHCIRCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETUPDOFBOKEHCIRCLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupDOFBokehCircleLow = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_SetupDOFBokehCircleLow { static constexpr ::std::uintptr_t rva = 0x1EC568F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupDOFBokehCircleLow"; using Fn = Fn_SetupDOFBokehCircleLow; };
    ::System::Void SetupDOFBokehCircleLow(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETUPDOFBOKEHCIRCLELOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_SETUPDOFBOKEHCIRCLELOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplySmallWindowDOFMask = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_ApplySmallWindowDOFMask { static constexpr ::std::uintptr_t rva = 0x1EC5A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplySmallWindowDOFMask"; using Fn = Fn_ApplySmallWindowDOFMask; };
    ::System::Void ApplySmallWindowDOFMask(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_APPLYSMALLWINDOWDOFMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_APPLYSMALLWINDOWDOFMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalDOFQuality = ::RPG::CustomRP::Quality (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalDOFQuality { static constexpr ::std::uintptr_t rva = 0x1EC56820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalDOFQuality"; using Fn = Fn_get_GlobalDOFQuality; };
    ::RPG::CustomRP::Quality get_GlobalDOFQuality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_GET_GLOBALDOFQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::Quality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDRENDERER_GET_GLOBALDOFQUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGDepthOfFieldRenderer) == 0x438, "RPGDepthOfFieldRenderer size mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_Uber) == 0x28, "RPGDepthOfFieldRenderer.m_Uber offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_TwoRTs) == 0x30, "RPGDepthOfFieldRenderer.m_TwoRTs offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_CoCList) == 0x88, "RPGDepthOfFieldRenderer.m_CoCList offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_UberProperty) == 0x90, "RPGDepthOfFieldRenderer.m_UberProperty offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_SmallWindowDOFMaskMaterial) == 0x98, "RPGDepthOfFieldRenderer.m_SmallWindowDOFMaskMaterial offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_DOFBokehTex0) == 0xA0, "RPGDepthOfFieldRenderer.m_DOFBokehTex0 offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_OutputFgdOpacityTex) == 0xD8, "RPGDepthOfFieldRenderer.m_OutputFgdOpacityTex offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_DOFBokehCoC) == 0x110, "RPGDepthOfFieldRenderer.m_DOFBokehCoC offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_HalfResColorTex) == 0x148, "RPGDepthOfFieldRenderer.m_HalfResColorTex offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_BackgroundCocTex1) == 0x180, "RPGDepthOfFieldRenderer.m_BackgroundCocTex1 offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_BackgroundCocTex0) == 0x1B8, "RPGDepthOfFieldRenderer.m_BackgroundCocTex0 offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_COCTile) == 0x1F0, "RPGDepthOfFieldRenderer.m_COCTile offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_OutputBgdColorTex) == 0x228, "RPGDepthOfFieldRenderer.m_OutputBgdColorTex offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_OutputFgdColorTex) == 0x260, "RPGDepthOfFieldRenderer.m_OutputFgdColorTex offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_DOFBokehTex1) == 0x298, "RPGDepthOfFieldRenderer.m_DOFBokehTex1 offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_ForegroundCocTex0) == 0x2D0, "RPGDepthOfFieldRenderer.m_ForegroundCocTex0 offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, MinForegroundCocRadius) == 0x308, "RPGDepthOfFieldRenderer.MinForegroundCocRadius offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, InfinityBackgroundCocRadius) == 0x30C, "RPGDepthOfFieldRenderer.InfinityBackgroundCocRadius offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_DOFLowQualityColorTex) == 0x310, "RPGDepthOfFieldRenderer.m_DOFLowQualityColorTex offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, MaxBackgroundCocRadius) == 0x348, "RPGDepthOfFieldRenderer.MaxBackgroundCocRadius offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, FocusDistance) == 0x34C, "RPGDepthOfFieldRenderer.FocusDistance offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_ColorCoCBuffer) == 0x350, "RPGDepthOfFieldRenderer.m_ColorCoCBuffer offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_HalfResCocTex) == 0x388, "RPGDepthOfFieldRenderer.m_HalfResCocTex offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, MaxDepthBlurRadius) == 0x3C0, "RPGDepthOfFieldRenderer.MaxDepthBlurRadius offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, DepthBlurExponent) == 0x3C4, "RPGDepthOfFieldRenderer.DepthBlurExponent offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_ForegroundCocTex1) == 0x3C8, "RPGDepthOfFieldRenderer.m_ForegroundCocTex1 offset mismatch");
static_assert(offsetof(RPGDepthOfFieldRenderer, m_OutputColorImmediateTex) == 0x400, "RPGDepthOfFieldRenderer.m_OutputColorImmediateTex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
