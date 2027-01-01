#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MaterialCacheShaderType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_RENDERERMATERIALCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0xF2DDE80)
#define RPG_CLIENT_RENDERERMATERIALCACHE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2DDE90)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET UNITYSDK_OFFSET(0xF2D7F20)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0xF2D81D0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_3 UNITYSDK_OFFSET(0xF2D84A0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_TRYGETPROPERTY_OFFSET UNITYSDK_OFFSET(0xF2D8720)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_4 UNITYSDK_OFFSET(0xF2D8870)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_5 UNITYSDK_OFFSET(0xF2D8BD0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_6 UNITYSDK_OFFSET(0xF2D9060)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_7 UNITYSDK_OFFSET(0xF2D93A0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_8 UNITYSDK_OFFSET(0xF2D9700)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_9 UNITYSDK_OFFSET(0xF2D9980)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_10 UNITYSDK_OFFSET(0xF2D9C30)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETTEXTUREOFFSET_OFFSET UNITYSDK_OFFSET(0xF2D9F90)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETTEXTURESCALE_OFFSET UNITYSDK_OFFSET(0xF2DA0C0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETSHADERPASSENABLED_OFFSET UNITYSDK_OFFSET(0xF2DA1F0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETKEYWORD_OFFSET UNITYSDK_OFFSET(0xF2DA2E0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_INIT_OFFSET UNITYSDK_OFFSET(0xF2DA450)
#define RPG_CLIENT_RENDERERMATERIALCACHE_CLEAR_OFFSET UNITYSDK_OFFSET(0xF2DA5A0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_DISPOSEKEYWORDCACHE_OFFSET UNITYSDK_OFFSET(0xF2DA650)
#define RPG_CLIENT_RENDERERMATERIALCACHE_DISPOSEMATERIALS_OFFSET UNITYSDK_OFFSET(0xF2DABA0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_REPLACEORIGINMATERIAL_OFFSET UNITYSDK_OFFSET(0xF2DAE80)
#define RPG_CLIENT_RENDERERMATERIALCACHE_REPLACEORIGINMATERIALS_OFFSET UNITYSDK_OFFSET(0xF2DAFB0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_COPYORIGINPROPERTY_OFFSET UNITYSDK_OFFSET(0xF2DBA80)
#define RPG_CLIENT_RENDERERMATERIALCACHE_MATCOPYORIGINPROPERTY_OFFSET UNITYSDK_OFFSET(0xF2DBFD0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_OVERRIDEPARTSHOW_OFFSET UNITYSDK_OFFSET(0xF2DC500)
#define RPG_CLIENT_RENDERERMATERIALCACHE_MATOVERRIDEPARTSHOW_OFFSET UNITYSDK_OFFSET(0xF2DC5C0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_GETPARTSHOWPROPID_OFFSET UNITYSDK_OFFSET(0xF2DC860)
#define RPG_CLIENT_RENDERERMATERIALCACHE_REVERTORIGINMATERIALREPLACE_OFFSET UNITYSDK_OFFSET(0xF2DAA50)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SETORIGINMATERIALS_OFFSET UNITYSDK_OFFSET(0xF2DC8F0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_APPLYORIGINMATERIALSCHANGE_OFFSET UNITYSDK_OFFSET(0xF2DB310)
#define RPG_CLIENT_RENDERERMATERIALCACHE_USEMATERIALINSTANCEIFNEED_OFFSET UNITYSDK_OFFSET(0xF2DCBB0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_USEMATERIALINSTANCE_OFFSET UNITYSDK_OFFSET(0xF2DBBA0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_ISUSINGMATERIALINSTANCE_OFFSET UNITYSDK_OFFSET(0xF2DCC70)
#define RPG_CLIENT_RENDERERMATERIALCACHE_ISUSINGSHAREDMATERIALINSTANCE_OFFSET UNITYSDK_OFFSET(0xF2DCCC0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_RESETTOORIGINMATERIALS_OFFSET UNITYSDK_OFFSET(0xF2DCD10)
#define RPG_CLIENT_RENDERERMATERIALCACHE_GETORIGINMATERIALS_OFFSET UNITYSDK_OFFSET(0xF2DCEB0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_RESETMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0xF2DCF30)
#define RPG_CLIENT_RENDERERMATERIALCACHE_RESETMATERIALFLOATPROPERTY_OFFSET UNITYSDK_OFFSET(0xF2DD120)
#define RPG_CLIENT_RENDERERMATERIALCACHE_CHECKMATERIALSEQUAL_OFFSET UNITYSDK_OFFSET(0xF2DB220)
#define RPG_CLIENT_RENDERERMATERIALCACHE_INITSHADERTYPEIMPL_OFFSET UNITYSDK_OFFSET(0xF2DD3E0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_GETSHADERTYPE_OFFSET UNITYSDK_OFFSET(0xF2DD840)
#define RPG_CLIENT_RENDERERMATERIALCACHE_ADDREF_OFFSET UNITYSDK_OFFSET(0xF2DDB00)
#define RPG_CLIENT_RENDERERMATERIALCACHE_REMOVEREF_OFFSET UNITYSDK_OFFSET(0xF2DDBB0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_HASREF_OFFSET UNITYSDK_OFFSET(0xF2DDCA0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF2DDCF0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_GET_RENDERERINSTANCEID_OFFSET UNITYSDK_OFFSET(0xF2DDD50)
#define RPG_CLIENT_RENDERERMATERIALCACHE_GET_RENDERER_OFFSET UNITYSDK_OFFSET(0xF2DDD60)
#define RPG_CLIENT_RENDERERMATERIALCACHE_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xF2DDD70)
#define RPG_CLIENT_RENDERERMATERIALCACHE_GET_ORIGINMATERIALS_OFFSET UNITYSDK_OFFSET(0xF2DDDD0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_GET_SHADERTYPE_OFFSET UNITYSDK_OFFSET(0xF2DDDE0)
#define RPG_CLIENT_RENDERERMATERIALCACHE_SET_SHADERTYPE_OFFSET UNITYSDK_OFFSET(0xF2DDE40)
#define RPG_CLIENT_RENDERERMATERIALCACHE_GET_MGR_OFFSET UNITYSDK_OFFSET(0xF2DDE50)

namespace RPG::Client {
namespace offsets {
struct RendererMaterialCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73002u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OriginMatsBak = 0x10u;
    static constexpr ::std::size_t kField_m_SharedMatInsts = 0x18u;
    static constexpr ::std::size_t kField_m_OriginMats = 0x20u;
    static constexpr ::std::size_t kField_m_Renderer = 0x28u;
    static constexpr ::std::size_t kField_RendererKeywordCacheDict = 0x30u;
    static constexpr ::std::size_t kField_m_InstMats = 0x38u;
    static constexpr ::std::size_t kField_m_RendererInstanceID = 0x40u;
    static constexpr ::std::size_t kField_m_OriginMatIsInstMask = 0x44u;
    static constexpr ::std::size_t kField_DitherStateDirty = 0x45u;
    static constexpr ::std::size_t kField_m_ShaderType = 0x48u;
    static constexpr ::std::size_t kField_m_RefCount = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_EnableMaterialMergeTest = 0x36F0u;
    static constexpr ::std::uint32_t kStatic_EnableSetSharedProperty = 0x36F1u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2DDE80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2DDE90u;
    static constexpr ::std::uintptr_t kRva_SetProperty = 0xF2D7F20u;
    static constexpr ::std::uintptr_t kRva_SetProperty_2 = 0xF2D81D0u;
    static constexpr ::std::uintptr_t kRva_SetProperty_3 = 0xF2D84A0u;
    static constexpr ::std::uintptr_t kRva_TryGetProperty = 0xF2D8720u;
    static constexpr ::std::uintptr_t kRva_SetProperty_4 = 0xF2D8870u;
    static constexpr ::std::uintptr_t kRva_SetProperty_5 = 0xF2D8BD0u;
    static constexpr ::std::uintptr_t kRva_SetProperty_6 = 0xF2D9060u;
    static constexpr ::std::uintptr_t kRva_SetProperty_7 = 0xF2D93A0u;
    static constexpr ::std::uintptr_t kRva_SetProperty_8 = 0xF2D9700u;
    static constexpr ::std::uintptr_t kRva_SetProperty_9 = 0xF2D9980u;
    static constexpr ::std::uintptr_t kRva_SetProperty_10 = 0xF2D9C30u;
    static constexpr ::std::uintptr_t kRva_SetTextureOffset = 0xF2D9F90u;
    static constexpr ::std::uintptr_t kRva_SetTextureScale = 0xF2DA0C0u;
    static constexpr ::std::uintptr_t kRva_SetShaderPassEnabled = 0xF2DA1F0u;
    static constexpr ::std::uintptr_t kRva_SetKeyword = 0xF2DA2E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF2DA450u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF2DA5A0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_m_DisposeKeywordCache = 0xF2DA650u;
    static constexpr ::std::uintptr_t kRva_m_DisposeMaterials = 0xF2DABA0u;
    static constexpr ::std::uintptr_t kRva_ReplaceOriginMaterial = 0xF2DAE80u;
    static constexpr ::std::uintptr_t kRva_ReplaceOriginMaterials = 0xF2DAFB0u;
    static constexpr ::std::uintptr_t kRva_m_CopyOriginProperty = 0xF2DBA80u;
    static constexpr ::std::uintptr_t kRva_MatCopyOriginProperty = 0xF2DBFD0u;
    static constexpr ::std::uintptr_t kRva_OverridePartShow = 0xF2DC500u;
    static constexpr ::std::uintptr_t kRva_MatOverridePartShow = 0xF2DC5C0u;
    static constexpr ::std::uintptr_t kRva_m_GetPartShowPropID = 0xF2DC860u;
    static constexpr ::std::uintptr_t kRva_RevertOriginMaterialReplace = 0xF2DAA50u;
    static constexpr ::std::uintptr_t kRva_SetOriginMaterials = 0xF2DC8F0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyOriginMaterialsChange = 0xF2DB310u;
    static constexpr ::std::uintptr_t kRva_UseMaterialInstanceIfNeed = 0xF2DCBB0u;
    static constexpr ::std::uintptr_t kRva_UseMaterialInstance = 0xF2DBBA0u;
    static constexpr ::std::uintptr_t kRva_IsUsingMaterialInstance = 0xF2DCC70u;
    static constexpr ::std::uintptr_t kRva_IsUsingSharedMaterialInstance = 0xF2DCCC0u;
    static constexpr ::std::uintptr_t kRva_ResetToOriginMaterials = 0xF2DCD10u;
    static constexpr ::std::uintptr_t kRva_GetOriginMaterials = 0xF2DCEB0u;
    static constexpr ::std::uintptr_t kRva_ResetMaterialProperties = 0xF2DCF30u;
    static constexpr ::std::uintptr_t kRva_ResetMaterialFloatProperty = 0xF2DD120u;
    static constexpr ::std::uintptr_t kRva_CheckMaterialsEqual = 0xF2DB220u;
    static constexpr ::std::uintptr_t kRva_m_InitShaderTypeImpl = 0xF2DD3E0u;
    static constexpr ::std::uintptr_t kRva_GetShaderType = 0xF2DD840u;
    static constexpr ::std::uintptr_t kRva_AddRef = 0xF2DDB00u;
    static constexpr ::std::uintptr_t kRva_RemoveRef = 0xF2DDBB0u;
    static constexpr ::std::uintptr_t kRva_HasRef = 0xF2DDCA0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xF2DDCF0u;
    static constexpr ::std::uintptr_t kRva_get_RendererInstanceID = 0xF2DDD50u;
    static constexpr ::std::uintptr_t kRva_get_Renderer = 0xF2DDD60u;
    static constexpr ::std::uintptr_t kRva_get_Materials = 0xF2DDD70u;
    static constexpr ::std::uintptr_t kRva_get_OriginMaterials = 0xF2DDDD0u;
    static constexpr ::std::uintptr_t kRva_get_ShaderType = 0xF2DDDE0u;
    static constexpr ::std::uintptr_t kRva_set_ShaderType = 0xF2DDE40u;
    static constexpr ::std::uintptr_t kRva_get_u_Mgr = 0xF2DDE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RendererMaterialCache_TypeDefinitionIndex = 73002u;
#pragma pack(push, 1)
class RendererMaterialCache : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Material*>* m_OriginMatsBak; // 0x10
    ::Il2CppArray<::UnityEngine::Material*>* m_SharedMatInsts; // 0x18
    ::Il2CppArray<::UnityEngine::Material*>* m_OriginMats; // 0x20
    ::UnityEngine::Renderer* m_Renderer; // 0x28
    ::Il2CppObject* RendererKeywordCacheDict; // 0x30
    ::Il2CppArray<::UnityEngine::Material*>* m_InstMats; // 0x38
    ::System::Int32 m_RendererInstanceID; // 0x40
    ::System::Byte m_OriginMatIsInstMask; // 0x44
    ::System::Boolean DitherStateDirty; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::RPG::Client::MaterialCacheShaderType m_ShaderType; // 0x48
    ::System::Int32 m_RefCount; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableMaterialMergeTest() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RendererMaterialCache_TypeDefinitionIndex, 0x36F0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableSetSharedProperty() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RendererMaterialCache_TypeDefinitionIndex, 0x36F1u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2DDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2DDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetProperty = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetProperty { static constexpr ::std::uintptr_t rva = 0xF2D7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty; };
    ::System::Void SetProperty(::System::Int32 a1, ::UnityEngine::Color a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetProperty_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetProperty_2 { static constexpr ::std::uintptr_t rva = 0xF2D81D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty_2; };
    ::System::Void SetProperty_2(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Color>* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetProperty_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetProperty_3 { static constexpr ::std::uintptr_t rva = 0xF2D84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty_3; };
    ::System::Void SetProperty_3(::System::Int32 a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryGetProperty = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryGetProperty { static constexpr ::std::uintptr_t rva = 0xF2D8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetProperty"; using Fn = Fn_TryGetProperty; };
    ::System::Boolean TryGetProperty(::System::Int32 a1, ::System::Single* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_TRYGETPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_TRYGETPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetProperty_4 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetProperty_4 { static constexpr ::std::uintptr_t rva = 0xF2D8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty_4; };
    ::System::Void SetProperty_4(::System::Int32 a1, ::Il2CppArray<::System::Single>* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetProperty_5 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetProperty_5 { static constexpr ::std::uintptr_t rva = 0xF2D8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty_5; };
    ::System::Void SetProperty_5(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::Il2CppArray<::System::Int32>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetProperty_6 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetProperty_6 { static constexpr ::std::uintptr_t rva = 0xF2D9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty_6; };
    ::System::Void SetProperty_6(::System::Int32 a1, ::UnityEngine::Matrix4x4 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetProperty_7 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetProperty_7 { static constexpr ::std::uintptr_t rva = 0xF2D93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty_7; };
    ::System::Void SetProperty_7(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Matrix4x4>* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_7);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetProperty_8 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetProperty_8 { static constexpr ::std::uintptr_t rva = 0xF2D9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty_8; };
    ::System::Void SetProperty_8(::System::Int32 a1, ::UnityEngine::Texture* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_8);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetProperty_9 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetProperty_9 { static constexpr ::std::uintptr_t rva = 0xF2D9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty_9; };
    ::System::Void SetProperty_9(::System::Int32 a1, ::UnityEngine::Vector4 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_9);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetProperty_10 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetProperty_10 { static constexpr ::std::uintptr_t rva = 0xF2D9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty_10; };
    ::System::Void SetProperty_10(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETPROPERTY_OFFSET_10);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetTextureOffset = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTextureOffset { static constexpr ::std::uintptr_t rva = 0xF2D9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureOffset"; using Fn = Fn_SetTextureOffset; };
    ::System::Void SetTextureOffset(::System::Int32 a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETTEXTUREOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETTEXTUREOFFSET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTextureScale = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTextureScale { static constexpr ::std::uintptr_t rva = 0xF2DA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureScale"; using Fn = Fn_SetTextureScale; };
    ::System::Void SetTextureScale(::System::Int32 a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETTEXTURESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETTEXTURESCALE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetShaderPassEnabled = ::System::Void (*)(void*, ::UnityEngine::PassTagID*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShaderPassEnabled { static constexpr ::std::uintptr_t rva = 0xF2DA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShaderPassEnabled"; using Fn = Fn_SetShaderPassEnabled; };
    ::System::Void SetShaderPassEnabled(::UnityEngine::PassTagID* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETSHADERPASSENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::PassTagID*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETSHADERPASSENABLED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetKeyword = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetKeyword { static constexpr ::std::uintptr_t rva = 0xF2DA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKeyword"; using Fn = Fn_SetKeyword; };
    ::System::Void SetKeyword(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETKEYWORD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::PDJCPAFHFIN*, ::UnityEngine::Renderer*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF2DA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::PDJCPAFHFIN* a1, ::UnityEngine::Renderer* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDJCPAFHFIN*, ::UnityEngine::Renderer*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF2DA5A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_DisposeKeywordCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeKeywordCache { static constexpr ::std::uintptr_t rva = 0xF2DA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeKeywordCache"; using Fn = Fn_m_DisposeKeywordCache; };
    ::System::Void m_DisposeKeywordCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_DISPOSEKEYWORDCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_DISPOSEKEYWORDCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeMaterials = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeMaterials { static constexpr ::std::uintptr_t rva = 0xF2DABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeMaterials"; using Fn = Fn_m_DisposeMaterials; };
    ::System::Void m_DisposeMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_DISPOSEMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_DISPOSEMATERIALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReplaceOriginMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_ReplaceOriginMaterial { static constexpr ::std::uintptr_t rva = 0xF2DAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceOriginMaterial"; using Fn = Fn_ReplaceOriginMaterial; };
    ::System::Void ReplaceOriginMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_REPLACEORIGINMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_REPLACEORIGINMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceOriginMaterials = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, ::RPG::GameCore::CharacterReplaceMaterialOriginProperty*, const ::MethodInfo*);
    struct Hook_ReplaceOriginMaterials { static constexpr ::std::uintptr_t rva = 0xF2DAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceOriginMaterials"; using Fn = Fn_ReplaceOriginMaterials; };
    ::System::Void ReplaceOriginMaterials(::Il2CppArray<::UnityEngine::Material*>* a1, ::RPG::GameCore::CharacterReplaceMaterialOriginProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_REPLACEORIGINMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, ::RPG::GameCore::CharacterReplaceMaterialOriginProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_REPLACEORIGINMATERIALS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CopyOriginProperty = ::System::Void (*)(void*, ::RPG::GameCore::CharacterReplaceMaterialOriginProperty*, const ::MethodInfo*);
    struct Hook_m_CopyOriginProperty { static constexpr ::std::uintptr_t rva = 0xF2DBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CopyOriginProperty"; using Fn = Fn_m_CopyOriginProperty; };
    ::System::Void m_CopyOriginProperty(::RPG::GameCore::CharacterReplaceMaterialOriginProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_COPYORIGINPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterReplaceMaterialOriginProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_COPYORIGINPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MatCopyOriginProperty = ::System::Void (*)(::RPG::GameCore::CharacterReplaceMaterialOriginProperty*, ::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_MatCopyOriginProperty { static constexpr ::std::uintptr_t rva = 0xF2DBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatCopyOriginProperty"; using Fn = Fn_MatCopyOriginProperty; };
    static ::System::Void MatCopyOriginProperty(::RPG::GameCore::CharacterReplaceMaterialOriginProperty* a1, ::UnityEngine::Material* a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_MATCOPYORIGINPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::CharacterReplaceMaterialOriginProperty*, ::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_MATCOPYORIGINPROPERTY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OverridePartShow = ::System::Void (*)(void*, ::RPG::GameCore::CharacterReplaceMaterialPartShow*, const ::MethodInfo*);
    struct Hook_OverridePartShow { static constexpr ::std::uintptr_t rva = 0xF2DC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverridePartShow"; using Fn = Fn_OverridePartShow; };
    ::System::Void OverridePartShow(::RPG::GameCore::CharacterReplaceMaterialPartShow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_OVERRIDEPARTSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterReplaceMaterialPartShow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_OVERRIDEPARTSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MatOverridePartShow = ::System::Void (*)(::RPG::GameCore::CharacterReplaceMaterialPartShow*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_MatOverridePartShow { static constexpr ::std::uintptr_t rva = 0xF2DC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatOverridePartShow"; using Fn = Fn_MatOverridePartShow; };
    static ::System::Void MatOverridePartShow(::RPG::GameCore::CharacterReplaceMaterialPartShow* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_MATOVERRIDEPARTSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::CharacterReplaceMaterialPartShow*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_MATOVERRIDEPARTSHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetPartShowPropID = ::System::Int32 (*)(::UnityEngine::Material*, ::System::Boolean, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPartShowPropID { static constexpr ::std::uintptr_t rva = 0xF2DC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPartShowPropID"; using Fn = Fn_m_GetPartShowPropID; };
    static ::System::Int32 m_GetPartShowPropID(::UnityEngine::Material* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_GETPARTSHOWPROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Material*, ::System::Boolean, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_GETPARTSHOWPROPID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RevertOriginMaterialReplace = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_RevertOriginMaterialReplace { static constexpr ::std::uintptr_t rva = 0xF2DAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertOriginMaterialReplace"; using Fn = Fn_RevertOriginMaterialReplace; };
    ::System::Void RevertOriginMaterialReplace(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_REVERTORIGINMATERIALREPLACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_REVERTORIGINMATERIALREPLACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOriginMaterials = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_SetOriginMaterials { static constexpr ::std::uintptr_t rva = 0xF2DC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOriginMaterials"; using Fn = Fn_SetOriginMaterials; };
    ::System::Void SetOriginMaterials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SETORIGINMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SETORIGINMATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyOriginMaterialsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyOriginMaterialsChange { static constexpr ::std::uintptr_t rva = 0xF2DB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyOriginMaterialsChange"; using Fn = Fn_m_ApplyOriginMaterialsChange; };
    ::System::Void m_ApplyOriginMaterialsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_APPLYORIGINMATERIALSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_APPLYORIGINMATERIALSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UseMaterialInstanceIfNeed = ::System::Void (*)(void*, ::RPG::Client::MaterialProppertySetWay, const ::MethodInfo*);
    struct Hook_UseMaterialInstanceIfNeed { static constexpr ::std::uintptr_t rva = 0xF2DCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseMaterialInstanceIfNeed"; using Fn = Fn_UseMaterialInstanceIfNeed; };
    ::System::Void UseMaterialInstanceIfNeed(::RPG::Client::MaterialProppertySetWay a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_USEMATERIALINSTANCEIFNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MaterialProppertySetWay, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_USEMATERIALINSTANCEIFNEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseMaterialInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UseMaterialInstance { static constexpr ::std::uintptr_t rva = 0xF2DBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseMaterialInstance"; using Fn = Fn_UseMaterialInstance; };
    ::System::Void UseMaterialInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_USEMATERIALINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_USEMATERIALINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUsingMaterialInstance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUsingMaterialInstance { static constexpr ::std::uintptr_t rva = 0xF2DCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUsingMaterialInstance"; using Fn = Fn_IsUsingMaterialInstance; };
    ::System::Boolean IsUsingMaterialInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_ISUSINGMATERIALINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_ISUSINGMATERIALINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUsingSharedMaterialInstance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUsingSharedMaterialInstance { static constexpr ::std::uintptr_t rva = 0xF2DCCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUsingSharedMaterialInstance"; using Fn = Fn_IsUsingSharedMaterialInstance; };
    ::System::Boolean IsUsingSharedMaterialInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_ISUSINGSHAREDMATERIALINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_ISUSINGSHAREDMATERIALINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetToOriginMaterials = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ResetToOriginMaterials { static constexpr ::std::uintptr_t rva = 0xF2DCD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetToOriginMaterials"; using Fn = Fn_ResetToOriginMaterials; };
    ::System::Void ResetToOriginMaterials(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_RESETTOORIGINMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_RESETTOORIGINMATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOriginMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOriginMaterials { static constexpr ::std::uintptr_t rva = 0xF2DCEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginMaterials"; using Fn = Fn_GetOriginMaterials; };
    ::Il2CppArray<::UnityEngine::Material*>* GetOriginMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_GETORIGINMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_GETORIGINMATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetMaterialProperties = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ResetMaterialProperties { static constexpr ::std::uintptr_t rva = 0xF2DCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetMaterialProperties"; using Fn = Fn_ResetMaterialProperties; };
    ::System::Void ResetMaterialProperties(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_RESETMATERIALPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_RESETMATERIALPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetMaterialFloatProperty = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResetMaterialFloatProperty { static constexpr ::std::uintptr_t rva = 0xF2DD120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetMaterialFloatProperty"; using Fn = Fn_ResetMaterialFloatProperty; };
    ::System::Void ResetMaterialFloatProperty(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_RESETMATERIALFLOATPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_RESETMATERIALFLOATPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckMaterialsEqual = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Material*>*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_CheckMaterialsEqual { static constexpr ::std::uintptr_t rva = 0xF2DB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMaterialsEqual"; using Fn = Fn_CheckMaterialsEqual; };
    static ::System::Boolean CheckMaterialsEqual(::Il2CppArray<::UnityEngine::Material*>* a1, ::Il2CppArray<::UnityEngine::Material*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_CHECKMATERIALSEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Material*>*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_CHECKMATERIALSEQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitShaderTypeImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitShaderTypeImpl { static constexpr ::std::uintptr_t rva = 0xF2DD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitShaderTypeImpl"; using Fn = Fn_m_InitShaderTypeImpl; };
    ::System::Void m_InitShaderTypeImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_INITSHADERTYPEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_INITSHADERTYPEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShaderType = ::RPG::Client::MaterialCacheShaderType (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetShaderType { static constexpr ::std::uintptr_t rva = 0xF2DD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderType"; using Fn = Fn_GetShaderType; };
    static ::RPG::Client::MaterialCacheShaderType GetShaderType(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_GETSHADERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MaterialCacheShaderType (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_GETSHADERTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddRef { static constexpr ::std::uintptr_t rva = 0xF2DDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRef"; using Fn = Fn_AddRef; };
    ::System::Void AddRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_ADDREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_ADDREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveRef = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveRef { static constexpr ::std::uintptr_t rva = 0xF2DDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRef"; using Fn = Fn_RemoveRef; };
    ::System::Void RemoveRef(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_REMOVEREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_REMOVEREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasRef = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRef { static constexpr ::std::uintptr_t rva = 0xF2DDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRef"; using Fn = Fn_HasRef; };
    ::System::Boolean HasRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_HASREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_HASREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xF2DDCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RendererInstanceID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RendererInstanceID { static constexpr ::std::uintptr_t rva = 0xF2DDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RendererInstanceID"; using Fn = Fn_get_RendererInstanceID; };
    ::System::Int32 get_RendererInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_GET_RENDERERINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_GET_RENDERERINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Renderer = ::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Renderer { static constexpr ::std::uintptr_t rva = 0xF2DDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Renderer"; using Fn = Fn_get_Renderer; };
    ::UnityEngine::Renderer* get_Renderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_GET_RENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_GET_RENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Materials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Materials { static constexpr ::std::uintptr_t rva = 0xF2DDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Materials"; using Fn = Fn_get_Materials; };
    ::Il2CppArray<::UnityEngine::Material*>* get_Materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginMaterials { static constexpr ::std::uintptr_t rva = 0xF2DDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginMaterials"; using Fn = Fn_get_OriginMaterials; };
    ::Il2CppArray<::UnityEngine::Material*>* get_OriginMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_GET_ORIGINMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_GET_ORIGINMATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShaderType = ::RPG::Client::MaterialCacheShaderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShaderType { static constexpr ::std::uintptr_t rva = 0xF2DDDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShaderType"; using Fn = Fn_get_ShaderType; };
    ::RPG::Client::MaterialCacheShaderType get_ShaderType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_GET_SHADERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MaterialCacheShaderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_GET_SHADERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShaderType = ::System::Void (*)(void*, ::RPG::Client::MaterialCacheShaderType, const ::MethodInfo*);
    struct Hook_set_ShaderType { static constexpr ::std::uintptr_t rva = 0xF2DDE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShaderType"; using Fn = Fn_set_ShaderType; };
    ::System::Void set_ShaderType(::RPG::Client::MaterialCacheShaderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_SET_SHADERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MaterialCacheShaderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_SET_SHADERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Mgr = ::PDJCPAFHFIN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Mgr { static constexpr ::std::uintptr_t rva = 0xF2DDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Mgr"; using Fn = Fn_get_u_Mgr; };
    ::PDJCPAFHFIN* get_u_Mgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHE_GET_MGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDJCPAFHFIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHE_GET_MGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RendererMaterialCache) == 0x50, "RendererMaterialCache size mismatch");
static_assert(offsetof(RendererMaterialCache, m_OriginMatsBak) == 0x10, "RendererMaterialCache.m_OriginMatsBak offset mismatch");
static_assert(offsetof(RendererMaterialCache, m_SharedMatInsts) == 0x18, "RendererMaterialCache.m_SharedMatInsts offset mismatch");
static_assert(offsetof(RendererMaterialCache, m_OriginMats) == 0x20, "RendererMaterialCache.m_OriginMats offset mismatch");
static_assert(offsetof(RendererMaterialCache, m_Renderer) == 0x28, "RendererMaterialCache.m_Renderer offset mismatch");
static_assert(offsetof(RendererMaterialCache, RendererKeywordCacheDict) == 0x30, "RendererMaterialCache.RendererKeywordCacheDict offset mismatch");
static_assert(offsetof(RendererMaterialCache, m_InstMats) == 0x38, "RendererMaterialCache.m_InstMats offset mismatch");
static_assert(offsetof(RendererMaterialCache, m_RendererInstanceID) == 0x40, "RendererMaterialCache.m_RendererInstanceID offset mismatch");
static_assert(offsetof(RendererMaterialCache, m_OriginMatIsInstMask) == 0x44, "RendererMaterialCache.m_OriginMatIsInstMask offset mismatch");
static_assert(offsetof(RendererMaterialCache, DitherStateDirty) == 0x45, "RendererMaterialCache.DitherStateDirty offset mismatch");
static_assert(offsetof(RendererMaterialCache, m_ShaderType) == 0x48, "RendererMaterialCache.m_ShaderType offset mismatch");
static_assert(offsetof(RendererMaterialCache, m_RefCount) == 0x4C, "RendererMaterialCache.m_RefCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
