#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ms/MsaaQuality.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderPipelineAsset.h"

#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC330E0)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC33120)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_RENDERINGLAYERMASKNAMES_OFFSET UNITYSDK_OFFSET(0x1EC32080)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC320B0)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTPARTICLEMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC321E0)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTLINEMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC32310)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTTERRAINMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC32440)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTUIMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC32570)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTUIOVERDRAWMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC32600)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTUIETC1SUPPORTEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC32730)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULT2DMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC32860)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0x1EC328F0)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_ONDESTROYPIPELINE_OFFSET UNITYSDK_OFFSET(0x1EC32970)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_CREATEPIPELINE_OFFSET UNITYSDK_OFFSET(0x1EC329B0)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1EC32B30)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC32B40)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETSHADOWCASTCOUNT_OFFSET UNITYSDK_OFFSET(0x1EC32B70)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETRENDERINGMASK_OFFSET UNITYSDK_OFFSET(0x1EC09100)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETRENDERINGMASK_OFFSET_2 UNITYSDK_OFFSET(0x1EC32C50)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETRENDERINGMASKNAME_OFFSET UNITYSDK_OFFSET(0x1EC32E50)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_HASGRAPHICFLAG_OFFSET UNITYSDK_OFFSET(0x1EBFB920)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SETGRAPHICFLAG_OFFSET UNITYSDK_OFFSET(0x1EC02A90)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_ASSET_OFFSET UNITYSDK_OFFSET(0x1EC09000)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x1EC02940)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_RENDERDATAASSET_OFFSET UNITYSDK_OFFSET(0x1EC013D0)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1EC32F70)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTRENDERERINDEX_OFFSET UNITYSDK_OFFSET(0x1EC32FA0)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_USESRPBATCHER_OFFSET UNITYSDK_OFFSET(0x1EC013B0)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SET_USESRPBATCHER_OFFSET UNITYSDK_OFFSET(0x1EC32FB0)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_SUPPORTSDYNAMICBATCHING_OFFSET UNITYSDK_OFFSET(0x1EC32FC0)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SET_SUPPORTSDYNAMICBATCHING_OFFSET UNITYSDK_OFFSET(0x1EC32FD0)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_SUPPORTSINSTANCE_OFFSET UNITYSDK_OFFSET(0x1EC32FE0)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SET_SUPPORTSINSTANCE_OFFSET UNITYSDK_OFFSET(0x1EC32FF0)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_MSAASAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x1EC33000)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SET_MSAASAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x1EC33010)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_MINRENDERSCALE_OFFSET UNITYSDK_OFFSET(0x1EC33020)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_MAXRENDERSCALE_OFFSET UNITYSDK_OFFSET(0x1EC33030)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_MAXSHADOWBIAS_OFFSET UNITYSDK_OFFSET(0x1EC33040)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_CREATERENDERERS_OFFSET UNITYSDK_OFFSET(0x1EC32B20)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_DESTROYRENDERERS_OFFSET UNITYSDK_OFFSET(0x1EC33050)
#define RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC33060)

namespace RPG::CustomRP {
namespace offsets {
struct CustomRenderPipelineAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39135u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RendererDataList = 0x18u;
    static constexpr ::std::size_t kField_m_DefaultRendererIndex = 0x20u;
    static constexpr ::std::size_t kField_m_UseSRPBatcher = 0x24u;
    static constexpr ::std::size_t kField_m_SupportsDynamicBatching = 0x25u;
    static constexpr ::std::size_t kField_m_SupportsInstance = 0x26u;
    static constexpr ::std::size_t kField_m_CRPSettings = 0x28u;
    static constexpr ::std::size_t kField_m_MSAA = 0x30u;
    static constexpr ::std::size_t kField__isCPPEnable = 0x34u;
    static constexpr ::std::uint32_t kStatic_ms_RenderingLayerNames = 0x1270u;
    static constexpr ::std::uint32_t kStatic_m_CurrentPipeline = 0x1278u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC330E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC33120u;
    static constexpr ::std::uintptr_t kRva_get_renderingLayerMaskNames = 0x1EC32080u;
    static constexpr int kSlot_get_renderingLayerMaskNames = 4;
    static constexpr ::std::uintptr_t kRva_get_defaultMaterial = 0x1EC320B0u;
    static constexpr int kSlot_get_defaultMaterial = 5;
    static constexpr ::std::uintptr_t kRva_get_defaultParticleMaterial = 0x1EC321E0u;
    static constexpr int kSlot_get_defaultParticleMaterial = 12;
    static constexpr ::std::uintptr_t kRva_get_defaultLineMaterial = 0x1EC32310u;
    static constexpr int kSlot_get_defaultLineMaterial = 13;
    static constexpr ::std::uintptr_t kRva_get_defaultTerrainMaterial = 0x1EC32440u;
    static constexpr int kSlot_get_defaultTerrainMaterial = 14;
    static constexpr ::std::uintptr_t kRva_get_defaultUIMaterial = 0x1EC32570u;
    static constexpr int kSlot_get_defaultUIMaterial = 15;
    static constexpr ::std::uintptr_t kRva_get_defaultUIOverdrawMaterial = 0x1EC32600u;
    static constexpr int kSlot_get_defaultUIOverdrawMaterial = 16;
    static constexpr ::std::uintptr_t kRva_get_defaultUIETC1SupportedMaterial = 0x1EC32730u;
    static constexpr int kSlot_get_defaultUIETC1SupportedMaterial = 17;
    static constexpr ::std::uintptr_t kRva_get_default2DMaterial = 0x1EC32860u;
    static constexpr int kSlot_get_default2DMaterial = 18;
    static constexpr ::std::uintptr_t kRva_get_defaultShader = 0x1EC328F0u;
    static constexpr int kSlot_get_defaultShader = 19;
    static constexpr ::std::uintptr_t kRva_OnDestroyPipeline = 0x1EC32970u;
    static constexpr int kSlot_OnDestroyPipeline = 25;
    static constexpr ::std::uintptr_t kRva_CreatePipeline = 0x1EC329B0u;
    static constexpr int kSlot_CreatePipeline = 22;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x1EC32B30u;
    static constexpr int kSlot_OnValidate = 23;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC32B40u;
    static constexpr int kSlot_OnDisable = 24;
    static constexpr ::std::uintptr_t kRva_GetShadowCastCount = 0x1EC32B70u;
    static constexpr ::std::uintptr_t kRva_GetRenderingMask = 0x1EC09100u;
    static constexpr ::std::uintptr_t kRva_GetRenderingMask_2 = 0x1EC32C50u;
    static constexpr ::std::uintptr_t kRva_GetRenderingMaskName = 0x1EC32E50u;
    static constexpr ::std::uintptr_t kRva_HasGraphicFlag = 0x1EBFB920u;
    static constexpr ::std::uintptr_t kRva_SetGraphicFlag = 0x1EC02A90u;
    static constexpr ::std::uintptr_t kRva_get_asset = 0x1EC09000u;
    static constexpr ::std::uintptr_t kRva_get_Settings = 0x1EC02940u;
    static constexpr ::std::uintptr_t kRva_get_RenderDataAsset = 0x1EC013D0u;
    static constexpr ::std::uintptr_t kRva_get_current = 0x1EC32F70u;
    static constexpr ::std::uintptr_t kRva_get_defaultRendererIndex = 0x1EC32FA0u;
    static constexpr ::std::uintptr_t kRva_get_useSRPBatcher = 0x1EC013B0u;
    static constexpr ::std::uintptr_t kRva_set_useSRPBatcher = 0x1EC32FB0u;
    static constexpr ::std::uintptr_t kRva_get_supportsDynamicBatching = 0x1EC32FC0u;
    static constexpr ::std::uintptr_t kRva_set_supportsDynamicBatching = 0x1EC32FD0u;
    static constexpr ::std::uintptr_t kRva_get_supportsInstance = 0x1EC32FE0u;
    static constexpr ::std::uintptr_t kRva_set_supportsInstance = 0x1EC32FF0u;
    static constexpr ::std::uintptr_t kRva_get_MSAASampleCount = 0x1EC33000u;
    static constexpr ::std::uintptr_t kRva_set_MSAASampleCount = 0x1EC33010u;
    static constexpr ::std::uintptr_t kRva_get_minRenderScale = 0x1EC33020u;
    static constexpr ::std::uintptr_t kRva_get_maxRenderScale = 0x1EC33030u;
    static constexpr ::std::uintptr_t kRva_get_maxShadowBias = 0x1EC33040u;
    static constexpr ::std::uintptr_t kRva_m_CreateRenderers = 0x1EC32B20u;
    static constexpr ::std::uintptr_t kRva_m_DestroyRenderers = 0x1EC33050u;
    static constexpr ::std::uintptr_t kRva_m_GetMaterial = 0x1EC33060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomRenderPipelineAsset_TypeDefinitionIndex = 39135u;
#pragma pack(push, 1)
class CustomRenderPipelineAsset : public ::UnityEngine::Rendering::RenderPipelineAsset {
public:
    ::Il2CppArray<::RPG::CustomRP::CRPScriptableRenderData*>* m_RendererDataList; // 0x18
    ::System::Int32 m_DefaultRendererIndex; // 0x20
    ::System::Boolean m_UseSRPBatcher; // 0x24
    ::System::Boolean m_SupportsDynamicBatching; // 0x25
    ::System::Boolean m_SupportsInstance; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::RPG::CustomRP::CRPGraphicsSettingsData* m_CRPSettings; // 0x28
    ::RPG::CustomRP::MsaaQuality m_MSAA; // 0x30
    ::System::Boolean _isCPPEnable; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_ms_RenderingLayerNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CustomRenderPipelineAsset_TypeDefinitionIndex, 0x1270u));
    }
    [[nodiscard]] static ::RPG::CustomRP::CRPPipelineBase** StaticGet_m_CurrentPipeline() noexcept {
        return reinterpret_cast<::RPG::CustomRP::CRPPipelineBase**>(::Il2CppClass::GetStaticFieldFromIndex(CustomRenderPipelineAsset_TypeDefinitionIndex, 0x1278u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC330E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC33120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_renderingLayerMaskNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderingLayerMaskNames { static constexpr ::std::uintptr_t rva = 0x1EC32080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_renderingLayerMaskNames"; using Fn = Fn_get_renderingLayerMaskNames; };
    ::Il2CppArray<::System::String*>* get_renderingLayerMaskNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_RENDERINGLAYERMASKNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_RENDERINGLAYERMASKNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_get_renderingLayerMaskNames() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_defaultMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultMaterial { static constexpr ::std::uintptr_t rva = 0x1EC320B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_defaultMaterial"; using Fn = Fn_get_defaultMaterial; };
    ::UnityEngine::Material* get_defaultMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_defaultParticleMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultParticleMaterial { static constexpr ::std::uintptr_t rva = 0x1EC321E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_defaultParticleMaterial"; using Fn = Fn_get_defaultParticleMaterial; };
    ::UnityEngine::Material* get_defaultParticleMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTPARTICLEMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTPARTICLEMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultParticleMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_defaultLineMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultLineMaterial { static constexpr ::std::uintptr_t rva = 0x1EC32310u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_defaultLineMaterial"; using Fn = Fn_get_defaultLineMaterial; };
    ::UnityEngine::Material* get_defaultLineMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTLINEMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTLINEMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultLineMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_defaultTerrainMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultTerrainMaterial { static constexpr ::std::uintptr_t rva = 0x1EC32440u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_defaultTerrainMaterial"; using Fn = Fn_get_defaultTerrainMaterial; };
    ::UnityEngine::Material* get_defaultTerrainMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTTERRAINMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTTERRAINMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultTerrainMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_defaultUIMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultUIMaterial { static constexpr ::std::uintptr_t rva = 0x1EC32570u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_defaultUIMaterial"; using Fn = Fn_get_defaultUIMaterial; };
    ::UnityEngine::Material* get_defaultUIMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTUIMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTUIMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultUIMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_defaultUIOverdrawMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultUIOverdrawMaterial { static constexpr ::std::uintptr_t rva = 0x1EC32600u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_defaultUIOverdrawMaterial"; using Fn = Fn_get_defaultUIOverdrawMaterial; };
    ::UnityEngine::Material* get_defaultUIOverdrawMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTUIOVERDRAWMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTUIOVERDRAWMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultUIOverdrawMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_defaultUIETC1SupportedMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultUIETC1SupportedMaterial { static constexpr ::std::uintptr_t rva = 0x1EC32730u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_defaultUIETC1SupportedMaterial"; using Fn = Fn_get_defaultUIETC1SupportedMaterial; };
    ::UnityEngine::Material* get_defaultUIETC1SupportedMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTUIETC1SUPPORTEDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTUIETC1SUPPORTEDMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_defaultUIETC1SupportedMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_default2DMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_default2DMaterial { static constexpr ::std::uintptr_t rva = 0x1EC32860u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_default2DMaterial"; using Fn = Fn_get_default2DMaterial; };
    ::UnityEngine::Material* get_default2DMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULT2DMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULT2DMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_default2DMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_defaultShader = ::UnityEngine::Shader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultShader { static constexpr ::std::uintptr_t rva = 0x1EC328F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_defaultShader"; using Fn = Fn_get_defaultShader; };
    ::UnityEngine::Shader* get_defaultShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTSHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Shader* CallVirtual_get_defaultShader() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Shader*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OnDestroyPipeline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroyPipeline { static constexpr ::std::uintptr_t rva = 0x1EC32970u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnDestroyPipeline"; using Fn = Fn_OnDestroyPipeline; };
    ::System::Void OnDestroyPipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_ONDESTROYPIPELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_ONDESTROYPIPELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroyPipeline() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_CreatePipeline = ::UnityEngine::Rendering::RenderPipeline* (*)(void*, const ::MethodInfo*);
    struct Hook_CreatePipeline { static constexpr ::std::uintptr_t rva = 0x1EC329B0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CreatePipeline"; using Fn = Fn_CreatePipeline; };
    ::UnityEngine::Rendering::RenderPipeline* CreatePipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_CREATEPIPELINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderPipeline* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_CREATEPIPELINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rendering::RenderPipeline* CallVirtual_CreatePipeline() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::RenderPipeline*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x1EC32B30u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnValidate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC32B40u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_GetShadowCastCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetShadowCastCount { static constexpr ::std::uintptr_t rva = 0x1EC32B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShadowCastCount"; using Fn = Fn_GetShadowCastCount; };
    ::System::Int32 GetShadowCastCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETSHADOWCASTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETSHADOWCASTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRenderingMask = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetRenderingMask { static constexpr ::std::uintptr_t rva = 0x1EC09100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderingMask"; using Fn = Fn_GetRenderingMask; };
    static ::System::UInt32 GetRenderingMask(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETRENDERINGMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETRENDERINGMASK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRenderingMask_2 = ::System::UInt32 (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_GetRenderingMask_2 { static constexpr ::std::uintptr_t rva = 0x1EC32C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderingMask"; using Fn = Fn_GetRenderingMask_2; };
    static ::System::UInt32 GetRenderingMask_2(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETRENDERINGMASK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETRENDERINGMASK_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRenderingMaskName = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetRenderingMaskName { static constexpr ::std::uintptr_t rva = 0x1EC32E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderingMaskName"; using Fn = Fn_GetRenderingMaskName; };
    static ::System::String* GetRenderingMaskName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETRENDERINGMASKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETRENDERINGMASKNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasGraphicFlag = ::System::Boolean (*)(::RPG::CustomRP::GraphicSettingFlag, const ::MethodInfo*);
    struct Hook_HasGraphicFlag { static constexpr ::std::uintptr_t rva = 0x1EBFB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGraphicFlag"; using Fn = Fn_HasGraphicFlag; };
    static ::System::Boolean HasGraphicFlag(::RPG::CustomRP::GraphicSettingFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_HASGRAPHICFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::CustomRP::GraphicSettingFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_HASGRAPHICFLAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGraphicFlag = ::System::Void (*)(::RPG::CustomRP::GraphicSettingFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGraphicFlag { static constexpr ::std::uintptr_t rva = 0x1EC02A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGraphicFlag"; using Fn = Fn_SetGraphicFlag; };
    static ::System::Void SetGraphicFlag(::RPG::CustomRP::GraphicSettingFlag a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SETGRAPHICFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::GraphicSettingFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SETGRAPHICFLAG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_asset = ::RPG::CustomRP::CustomRenderPipelineAsset* (*)(const ::MethodInfo*);
    struct Hook_get_asset { static constexpr ::std::uintptr_t rva = 0x1EC09000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_asset"; using Fn = Fn_get_asset; };
    static ::RPG::CustomRP::CustomRenderPipelineAsset* get_asset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_ASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CustomRenderPipelineAsset* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_ASSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Settings = ::RPG::CustomRP::CRPGraphicsSettingsData* (*)(const ::MethodInfo*);
    struct Hook_get_Settings { static constexpr ::std::uintptr_t rva = 0x1EC02940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Settings"; using Fn = Fn_get_Settings; };
    static ::RPG::CustomRP::CRPGraphicsSettingsData* get_Settings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_SETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CRPGraphicsSettingsData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_SETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_RenderDataAsset = ::RPG::CustomRP::CRPRendererData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderDataAsset { static constexpr ::std::uintptr_t rva = 0x1EC013D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenderDataAsset"; using Fn = Fn_get_RenderDataAsset; };
    ::RPG::CustomRP::CRPRendererData* get_RenderDataAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_RENDERDATAASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CRPRendererData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_RENDERDATAASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_current = ::RPG::CustomRP::CRPPipelineBase* (*)(const ::MethodInfo*);
    struct Hook_get_current { static constexpr ::std::uintptr_t rva = 0x1EC32F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_current"; using Fn = Fn_get_current; };
    static ::RPG::CustomRP::CRPPipelineBase* get_current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CRPPipelineBase* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_CURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultRendererIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultRendererIndex { static constexpr ::std::uintptr_t rva = 0x1EC32FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultRendererIndex"; using Fn = Fn_get_defaultRendererIndex; };
    ::System::Int32 get_defaultRendererIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTRENDERERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_DEFAULTRENDERERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_useSRPBatcher = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useSRPBatcher { static constexpr ::std::uintptr_t rva = 0x1EC013B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useSRPBatcher"; using Fn = Fn_get_useSRPBatcher; };
    ::System::Boolean get_useSRPBatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_USESRPBATCHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_USESRPBATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useSRPBatcher = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useSRPBatcher { static constexpr ::std::uintptr_t rva = 0x1EC32FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useSRPBatcher"; using Fn = Fn_set_useSRPBatcher; };
    ::System::Void set_useSRPBatcher(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SET_USESRPBATCHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SET_USESRPBATCHER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_supportsDynamicBatching = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_supportsDynamicBatching { static constexpr ::std::uintptr_t rva = 0x1EC32FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsDynamicBatching"; using Fn = Fn_get_supportsDynamicBatching; };
    ::System::Boolean get_supportsDynamicBatching(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_SUPPORTSDYNAMICBATCHING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_SUPPORTSDYNAMICBATCHING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_supportsDynamicBatching = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_supportsDynamicBatching { static constexpr ::std::uintptr_t rva = 0x1EC32FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_supportsDynamicBatching"; using Fn = Fn_set_supportsDynamicBatching; };
    ::System::Void set_supportsDynamicBatching(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SET_SUPPORTSDYNAMICBATCHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SET_SUPPORTSDYNAMICBATCHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_supportsInstance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_supportsInstance { static constexpr ::std::uintptr_t rva = 0x1EC32FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsInstance"; using Fn = Fn_get_supportsInstance; };
    ::System::Boolean get_supportsInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_SUPPORTSINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_SUPPORTSINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_supportsInstance = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_supportsInstance { static constexpr ::std::uintptr_t rva = 0x1EC32FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_supportsInstance"; using Fn = Fn_set_supportsInstance; };
    ::System::Void set_supportsInstance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SET_SUPPORTSINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SET_SUPPORTSINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MSAASampleCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MSAASampleCount { static constexpr ::std::uintptr_t rva = 0x1EC33000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MSAASampleCount"; using Fn = Fn_get_MSAASampleCount; };
    ::System::Int32 get_MSAASampleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_MSAASAMPLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_MSAASAMPLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MSAASampleCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MSAASampleCount { static constexpr ::std::uintptr_t rva = 0x1EC33010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MSAASampleCount"; using Fn = Fn_set_MSAASampleCount; };
    ::System::Void set_MSAASampleCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SET_MSAASAMPLECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_SET_MSAASAMPLECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_minRenderScale = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_minRenderScale { static constexpr ::std::uintptr_t rva = 0x1EC33020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minRenderScale"; using Fn = Fn_get_minRenderScale; };
    static ::System::Single get_minRenderScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_MINRENDERSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_MINRENDERSCALE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxRenderScale = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_maxRenderScale { static constexpr ::std::uintptr_t rva = 0x1EC33030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxRenderScale"; using Fn = Fn_get_maxRenderScale; };
    static ::System::Single get_maxRenderScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_MAXRENDERSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_MAXRENDERSCALE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxShadowBias = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_maxShadowBias { static constexpr ::std::uintptr_t rva = 0x1EC33040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxShadowBias"; using Fn = Fn_get_maxShadowBias; };
    static ::System::Single get_maxShadowBias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_MAXSHADOWBIAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GET_MAXSHADOWBIAS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CreateRenderers = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CreateRenderers { static constexpr ::std::uintptr_t rva = 0x1EC32B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRenderers"; using Fn = Fn_m_CreateRenderers; };
    ::System::Void m_CreateRenderers(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_CREATERENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_CREATERENDERERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DestroyRenderers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyRenderers { static constexpr ::std::uintptr_t rva = 0x1EC33050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyRenderers"; using Fn = Fn_m_DestroyRenderers; };
    ::System::Void m_DestroyRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_DESTROYRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_DESTROYRENDERERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMaterial = ::UnityEngine::Material* (*)(void*, ::RPG::CustomRP::DefaultMatType, const ::MethodInfo*);
    struct Hook_m_GetMaterial { static constexpr ::std::uintptr_t rva = 0x1EC33060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaterial"; using Fn = Fn_m_GetMaterial; };
    ::UnityEngine::Material* m_GetMaterial(::RPG::CustomRP::DefaultMatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::RPG::CustomRP::DefaultMatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMRENDERPIPELINEASSET_GETMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomRenderPipelineAsset) == 0x38, "CustomRenderPipelineAsset size mismatch");
static_assert(offsetof(CustomRenderPipelineAsset, m_RendererDataList) == 0x18, "CustomRenderPipelineAsset.m_RendererDataList offset mismatch");
static_assert(offsetof(CustomRenderPipelineAsset, m_DefaultRendererIndex) == 0x20, "CustomRenderPipelineAsset.m_DefaultRendererIndex offset mismatch");
static_assert(offsetof(CustomRenderPipelineAsset, m_UseSRPBatcher) == 0x24, "CustomRenderPipelineAsset.m_UseSRPBatcher offset mismatch");
static_assert(offsetof(CustomRenderPipelineAsset, m_SupportsDynamicBatching) == 0x25, "CustomRenderPipelineAsset.m_SupportsDynamicBatching offset mismatch");
static_assert(offsetof(CustomRenderPipelineAsset, m_SupportsInstance) == 0x26, "CustomRenderPipelineAsset.m_SupportsInstance offset mismatch");
static_assert(offsetof(CustomRenderPipelineAsset, m_CRPSettings) == 0x28, "CustomRenderPipelineAsset.m_CRPSettings offset mismatch");
static_assert(offsetof(CustomRenderPipelineAsset, m_MSAA) == 0x30, "CustomRenderPipelineAsset.m_MSAA offset mismatch");
static_assert(offsetof(CustomRenderPipelineAsset, _isCPPEnable) == 0x34, "CustomRenderPipelineAsset._isCPPEnable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
