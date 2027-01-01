#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LocalFogSphereInstance__FogBlendMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneManagedLightComponent1.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define LOCALFOGSPHEREINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xC854FE0)
#define LOCALFOGSPHEREINSTANCE_CCTOR_OFFSET UNITYSDK_OFFSET(0xC855040)
#define LOCALFOGSPHEREINSTANCE_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0xC853C70)
#define LOCALFOGSPHEREINSTANCE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC854020)
#define LOCALFOGSPHEREINSTANCE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC854450)
#define LOCALFOGSPHEREINSTANCE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC854520)
#define LOCALFOGSPHEREINSTANCE_GPIDPKOBNIJ_OFFSET UNITYSDK_OFFSET(0xC853FA0)
#define LOCALFOGSPHEREINSTANCE_UPDATEMATERIALBLOCK_OFFSET UNITYSDK_OFFSET(0xC854270)
#define LOCALFOGSPHEREINSTANCE_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xC8545E0)
#define LOCALFOGSPHEREINSTANCE_SETTSC_OFFSET UNITYSDK_OFFSET(0xC8546C0)
#define LOCALFOGSPHEREINSTANCE_SETENABLE_OFFSET UNITYSDK_OFFSET(0xC854880)
#define LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0xC8548E0)
#define LOCALFOGSPHEREINSTANCE_ONSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0xC854B90)
#define LOCALFOGSPHEREINSTANCE_ONOBJECTCREATEDASYNC_OFFSET UNITYSDK_OFFSET(0xC854C00)
#define LOCALFOGSPHEREINSTANCE_ONPUTTOPOOL_OFFSET UNITYSDK_OFFSET(0xC854D20)
#define LOCALFOGSPHEREINSTANCE_ONGETFROMPOOLASYNC_OFFSET UNITYSDK_OFFSET(0xC854D60)
#define LOCALFOGSPHEREINSTANCE_SETHOSTMANAGEDLIGHT_OFFSET UNITYSDK_OFFSET(0xC854DB0)
#define LOCALFOGSPHEREINSTANCE_GETTYPEID_OFFSET UNITYSDK_OFFSET(0xC854E00)
#define LOCALFOGSPHEREINSTANCE_GETQUALITYFILTER_OFFSET UNITYSDK_OFFSET(0xC854E50)
#define LOCALFOGSPHEREINSTANCE_ONRELEASE_OFFSET UNITYSDK_OFFSET(0xC854E90)
#define LOCALFOGSPHEREINSTANCE_ONOBJECTDESTROY_OFFSET UNITYSDK_OFFSET(0xC854ED0)
#define LOCALFOGSPHEREINSTANCE_ONUNSERIALIZEFINISH_OFFSET UNITYSDK_OFFSET(0xC854F10)
#define LOCALFOGSPHEREINSTANCE_ONPREUNSERIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0xC854F50)
#define LOCALFOGSPHEREINSTANCE_ONOBJECTENABLE_OFFSET UNITYSDK_OFFSET(0xC854FA0)
#define LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_0_OFFSET UNITYSDK_OFFSET(0xC855060)
#define LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_1_OFFSET UNITYSDK_OFFSET(0xC8550B0)
#define LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_2_OFFSET UNITYSDK_OFFSET(0xC855100)
#define LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_3_OFFSET UNITYSDK_OFFSET(0xC855150)
#define LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_4_OFFSET UNITYSDK_OFFSET(0xC8551A0)

namespace offsets {
struct LocalFogSphereInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49344u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lightQualityFilter = 0x28u;
    static constexpr ::std::size_t kField_LightQualityVersion = 0x2Cu;
    static constexpr ::std::size_t kField_overrideRenderQueue = 0x30u;
    static constexpr ::std::size_t kField_renderQueue = 0x34u;
    static constexpr ::std::size_t kField_blendMode = 0x38u;
    static constexpr ::std::size_t kField_enableGradient = 0x3Cu;
    static constexpr ::std::size_t kField_color = 0x40u;
    static constexpr ::std::size_t kField_scatterFadaRamp = 0x50u;
    static constexpr ::std::size_t kField_lower = 0x58u;
    static constexpr ::std::size_t kField_upper = 0x5Cu;
    static constexpr ::std::size_t kField_fadePointNear = 0x60u;
    static constexpr ::std::size_t kField_nearDensity = 0x64u;
    static constexpr ::std::size_t kField_fadePointFar = 0x68u;
    static constexpr ::std::size_t kField_farDensity = 0x6Cu;
    static constexpr ::std::size_t kField_blenderFogOn = 0x70u;
    static constexpr ::std::size_t kField_volumeFogOn = 0x71u;
    static constexpr ::std::size_t kField_additiveMaterial = 0x78u;
    static constexpr ::std::size_t kField_alphaBlendMaterial = 0x80u;
    static constexpr ::std::size_t kField_additiveGradientMaterial = 0x88u;
    static constexpr ::std::size_t kField_alphaBlendGradientMaterial = 0x90u;
    static constexpr ::std::size_t kField_KBLIDDNGJLI = 0x98u;
    static constexpr ::std::size_t kField_FLLKOLEFNMG = 0x9Cu;
    static constexpr ::std::size_t kField_ACDAFHAFPHI = 0xA0u;
    static constexpr ::std::size_t kField_OMPBEGMFNGM = 0xA8u;
    static constexpr ::std::size_t kField_GKFAFNFNPKA = 0xB0u;
    static constexpr ::std::uint32_t kStatic_DBCOFCOKNHA = 0x77480u;
    static constexpr ::std::uint32_t kStatic_LOADPOKNALM = 0x77488u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC854FE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC855040u;
    static constexpr ::std::uintptr_t kRva_get_material = 0xC853C70u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xC854020u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xC854450u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xC854520u;
    static constexpr ::std::uintptr_t kRva_GPIDPKOBNIJ = 0xC853FA0u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterialBlock = 0xC854270u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0xC8545E0u;
    static constexpr ::std::uintptr_t kRva_SetTSC = 0xC8546C0u;
    static constexpr ::std::uintptr_t kRva_SetEnable = 0xC854880u;
    static constexpr ::std::uintptr_t kRva_UnserializeAsync = 0xC8548E0u;
    static constexpr int kSlot_UnserializeAsync = 32;
    static constexpr ::std::uintptr_t kRva_OnSceneLightFading = 0xC854B90u;
    static constexpr int kSlot_OnSceneLightFading = 36;
    static constexpr ::std::uintptr_t kRva_OnObjectCreatedAsync = 0xC854C00u;
    static constexpr int kSlot_OnObjectCreatedAsync = 28;
    static constexpr ::std::uintptr_t kRva_OnPutToPool = 0xC854D20u;
    static constexpr int kSlot_OnPutToPool = 43;
    static constexpr ::std::uintptr_t kRva_OnGetFromPoolAsync = 0xC854D60u;
    static constexpr int kSlot_OnGetFromPoolAsync = 44;
    static constexpr ::std::uintptr_t kRva_SetHostManagedLight = 0xC854DB0u;
    static constexpr int kSlot_SetHostManagedLight = 30;
    static constexpr ::std::uintptr_t kRva_GetTypeID = 0xC854E00u;
    static constexpr int kSlot_GetTypeID = 31;
    static constexpr ::std::uintptr_t kRva_GetQualityFilter = 0xC854E50u;
    static constexpr int kSlot_GetQualityFilter = 33;
    static constexpr ::std::uintptr_t kRva_OnRelease = 0xC854E90u;
    static constexpr int kSlot_OnRelease = 45;
    static constexpr ::std::uintptr_t kRva_OnObjectDestroy = 0xC854ED0u;
    static constexpr int kSlot_OnObjectDestroy = 29;
    static constexpr ::std::uintptr_t kRva_OnUnserializeFinish = 0xC854F10u;
    static constexpr int kSlot_OnUnserializeFinish = 46;
    static constexpr ::std::uintptr_t kRva_OnPreUnserializeAsync = 0xC854F50u;
    static constexpr int kSlot_OnPreUnserializeAsync = 47;
    static constexpr ::std::uintptr_t kRva_OnObjectEnable = 0xC854FA0u;
    static constexpr int kSlot_OnObjectEnable = 48;
    static constexpr ::std::uintptr_t kRva_m_UnserializeAsync_b_u_39_0 = 0xC855060u;
    static constexpr ::std::uintptr_t kRva_m_UnserializeAsync_b_u_39_1 = 0xC8550B0u;
    static constexpr ::std::uintptr_t kRva_m_UnserializeAsync_b_u_39_2 = 0xC855100u;
    static constexpr ::std::uintptr_t kRva_m_UnserializeAsync_b_u_39_3 = 0xC855150u;
    static constexpr ::std::uintptr_t kRva_m_UnserializeAsync_b_u_39_4 = 0xC8551A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalFogSphereInstance_TypeDefinitionIndex = 49344u;
#pragma pack(push, 1)
class LocalFogSphereInstance : public ::ScenenLightManager::SceneManagedLightComponent1 {
public:
    using ExtraExportData = ::LocalFogSphereInstance__ExtraExportData;
    using FogBlendMode = ::LocalFogSphereInstance__FogBlendMode;
    using u_u_c_u_DisplayClass41_0 = ::LocalFogSphereInstance__u_u_c_u_DisplayClass41_0;
    ::RPG::CustomRP::CustomLightQualityFilter lightQualityFilter; // 0x28
    ::System::Int32 LightQualityVersion; // 0x2C
    ::System::Boolean overrideRenderQueue; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 renderQueue; // 0x34
    ::LocalFogSphereInstance__FogBlendMode blendMode; // 0x38
    ::System::Boolean enableGradient; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::UnityEngine::Color color; // 0x40
    ::UnityEngine::Texture* scatterFadaRamp; // 0x50
    ::System::Single lower; // 0x58
    ::System::Single upper; // 0x5C
    ::System::Single fadePointNear; // 0x60
    ::System::Single nearDensity; // 0x64
    ::System::Single fadePointFar; // 0x68
    ::System::Single farDensity; // 0x6C
    ::System::Boolean blenderFogOn; // 0x70
    ::System::Boolean volumeFogOn; // 0x71
    ::std::uint8_t _pad_0x72[0x6];
    ::UnityEngine::Material* additiveMaterial; // 0x78
    ::UnityEngine::Material* alphaBlendMaterial; // 0x80
    ::UnityEngine::Material* additiveGradientMaterial; // 0x88
    ::UnityEngine::Material* alphaBlendGradientMaterial; // 0x90
    ::System::Boolean KBLIDDNGJLI; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single FLLKOLEFNMG; // 0x9C
    ::UnityEngine::MaterialPropertyBlock* ACDAFHAFPHI; // 0xA0
    ::UnityEngine::Renderer* OMPBEGMFNGM; // 0xA8
    ::UnityEngine::Material* GKFAFNFNPKA; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_DBCOFCOKNHA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LocalFogSphereInstance_TypeDefinitionIndex, 0x77480u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LOADPOKNALM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LocalFogSphereInstance_TypeDefinitionIndex, 0x77488u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC854FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC855040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_material { static constexpr ::std::uintptr_t rva = 0xC853C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_material"; using Fn = Fn_get_material; };
    ::UnityEngine::Material* get_material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xC854020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xC854450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xC854520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPIDPKOBNIJ = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GPIDPKOBNIJ { static constexpr ::std::uintptr_t rva = 0xC853FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPIDPKOBNIJ"; using Fn = Fn_GPIDPKOBNIJ; };
    static ::System::Void GPIDPKOBNIJ(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_GPIDPKOBNIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_GPIDPKOBNIJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateMaterialBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterialBlock { static constexpr ::std::uintptr_t rva = 0xC854270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaterialBlock"; using Fn = Fn_UpdateMaterialBlock; };
    ::System::Void UpdateMaterialBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_UPDATEMATERIALBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_UPDATEMATERIALBLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0xC8545E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTSC = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTSC { static constexpr ::std::uintptr_t rva = 0xC8546C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTSC"; using Fn = Fn_SetTSC; };
    ::System::Void SetTSC(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_SETTSC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_SETTSC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnable { static constexpr ::std::uintptr_t rva = 0xC854880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnable"; using Fn = Fn_SetEnable; };
    ::System::Void SetEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_SETENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_SETENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnserializeAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*);
    struct Hook_UnserializeAsync { static constexpr ::std::uintptr_t rva = 0xC8548E0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "UnserializeAsync"; using Fn = Fn_UnserializeAsync; };
    ::System::Void UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_OnSceneLightFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnSceneLightFading { static constexpr ::std::uintptr_t rva = 0xC854B90u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnSceneLightFading"; using Fn = Fn_OnSceneLightFading; };
    ::System::Void OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_ONSCENELIGHTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_ONSCENELIGHTFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2);
    }
    using Fn_OnObjectCreatedAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_OnObjectCreatedAsync { static constexpr ::std::uintptr_t rva = 0xC854C00u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnObjectCreatedAsync"; using Fn = Fn_OnObjectCreatedAsync; };
    ::System::Void OnObjectCreatedAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_ONOBJECTCREATEDASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_ONOBJECTCREATEDASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectCreatedAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_OnPutToPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPutToPool { static constexpr ::std::uintptr_t rva = 0xC854D20u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnPutToPool"; using Fn = Fn_OnPutToPool; };
    ::System::Void OnPutToPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_ONPUTTOPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_ONPUTTOPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPutToPool() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_OnGetFromPoolAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_OnGetFromPoolAsync { static constexpr ::std::uintptr_t rva = 0xC854D60u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnGetFromPoolAsync"; using Fn = Fn_OnGetFromPoolAsync; };
    ::System::Void OnGetFromPoolAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_ONGETFROMPOOLASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_ONGETFROMPOOLASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGetFromPoolAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_SetHostManagedLight = ::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*);
    struct Hook_SetHostManagedLight { static constexpr ::std::uintptr_t rva = 0xC854DB0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetHostManagedLight"; using Fn = Fn_SetHostManagedLight; };
    ::System::Void SetHostManagedLight(::MEIGMBOLDOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_SETHOSTMANAGEDLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_SETHOSTMANAGEDLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetHostManagedLight(::MEIGMBOLDOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_GetTypeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeID { static constexpr ::std::uintptr_t rva = 0xC854E00u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetTypeID"; using Fn = Fn_GetTypeID; };
    ::System::Int32 GetTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_GETTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_GETTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetTypeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_GetQualityFilter = ::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*);
    struct Hook_GetQualityFilter { static constexpr ::std::uintptr_t rva = 0xC854E50u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetQualityFilter"; using Fn = Fn_GetQualityFilter; };
    ::RPG::CustomRP::CustomLightQualityFilter GetQualityFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_GETQUALITYFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_GETQUALITYFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::CustomRP::CustomLightQualityFilter CallVirtual_GetQualityFilter() {
        return ::unitysdk::invoke_virtual<::RPG::CustomRP::CustomLightQualityFilter>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_OnRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRelease { static constexpr ::std::uintptr_t rva = 0xC854E90u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OnRelease"; using Fn = Fn_OnRelease; };
    ::System::Void OnRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_ONRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_ONRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_OnObjectDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnObjectDestroy { static constexpr ::std::uintptr_t rva = 0xC854ED0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnObjectDestroy"; using Fn = Fn_OnObjectDestroy; };
    ::System::Void OnObjectDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_ONOBJECTDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_ONOBJECTDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_OnUnserializeFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUnserializeFinish { static constexpr ::std::uintptr_t rva = 0xC854F10u; static constexpr int slot = 46; static constexpr ::std::string_view name = "OnUnserializeFinish"; using Fn = Fn_OnUnserializeFinish; };
    ::System::Void OnUnserializeFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_ONUNSERIALIZEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_ONUNSERIALIZEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUnserializeFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_OnPreUnserializeAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_OnPreUnserializeAsync { static constexpr ::std::uintptr_t rva = 0xC854F50u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPreUnserializeAsync"; using Fn = Fn_OnPreUnserializeAsync; };
    ::System::Void OnPreUnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_ONPREUNSERIALIZEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_ONPREUNSERIALIZEASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPreUnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_OnObjectEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnObjectEnable { static constexpr ::std::uintptr_t rva = 0xC854FA0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "OnObjectEnable"; using Fn = Fn_OnObjectEnable; };
    ::System::Void OnObjectEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_ONOBJECTENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_ONOBJECTENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_m_UnserializeAsync_b_u_39_0 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_UnserializeAsync_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0xC855060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnserializeAsync>b__39_0"; using Fn = Fn_m_UnserializeAsync_b_u_39_0; };
    ::System::Void m_UnserializeAsync_b_u_39_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnserializeAsync_b_u_39_1 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_UnserializeAsync_b_u_39_1 { static constexpr ::std::uintptr_t rva = 0xC8550B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnserializeAsync>b__39_1"; using Fn = Fn_m_UnserializeAsync_b_u_39_1; };
    ::System::Void m_UnserializeAsync_b_u_39_1(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnserializeAsync_b_u_39_2 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_UnserializeAsync_b_u_39_2 { static constexpr ::std::uintptr_t rva = 0xC855100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnserializeAsync>b__39_2"; using Fn = Fn_m_UnserializeAsync_b_u_39_2; };
    ::System::Void m_UnserializeAsync_b_u_39_2(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnserializeAsync_b_u_39_3 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_UnserializeAsync_b_u_39_3 { static constexpr ::std::uintptr_t rva = 0xC855150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnserializeAsync>b__39_3"; using Fn = Fn_m_UnserializeAsync_b_u_39_3; };
    ::System::Void m_UnserializeAsync_b_u_39_3(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnserializeAsync_b_u_39_4 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_UnserializeAsync_b_u_39_4 { static constexpr ::std::uintptr_t rva = 0xC8551A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnserializeAsync>b__39_4"; using Fn = Fn_m_UnserializeAsync_b_u_39_4; };
    ::System::Void m_UnserializeAsync_b_u_39_4(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALFOGSPHEREINSTANCE_UNSERIALIZEASYNC_B_39_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalFogSphereInstance) == 0xB8, "LocalFogSphereInstance size mismatch");
static_assert(offsetof(LocalFogSphereInstance, lightQualityFilter) == 0x28, "LocalFogSphereInstance.lightQualityFilter offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, LightQualityVersion) == 0x2C, "LocalFogSphereInstance.LightQualityVersion offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, overrideRenderQueue) == 0x30, "LocalFogSphereInstance.overrideRenderQueue offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, renderQueue) == 0x34, "LocalFogSphereInstance.renderQueue offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, blendMode) == 0x38, "LocalFogSphereInstance.blendMode offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, enableGradient) == 0x3C, "LocalFogSphereInstance.enableGradient offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, color) == 0x40, "LocalFogSphereInstance.color offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, scatterFadaRamp) == 0x50, "LocalFogSphereInstance.scatterFadaRamp offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, lower) == 0x58, "LocalFogSphereInstance.lower offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, upper) == 0x5C, "LocalFogSphereInstance.upper offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, fadePointNear) == 0x60, "LocalFogSphereInstance.fadePointNear offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, nearDensity) == 0x64, "LocalFogSphereInstance.nearDensity offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, fadePointFar) == 0x68, "LocalFogSphereInstance.fadePointFar offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, farDensity) == 0x6C, "LocalFogSphereInstance.farDensity offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, blenderFogOn) == 0x70, "LocalFogSphereInstance.blenderFogOn offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, volumeFogOn) == 0x71, "LocalFogSphereInstance.volumeFogOn offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, additiveMaterial) == 0x78, "LocalFogSphereInstance.additiveMaterial offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, alphaBlendMaterial) == 0x80, "LocalFogSphereInstance.alphaBlendMaterial offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, additiveGradientMaterial) == 0x88, "LocalFogSphereInstance.additiveGradientMaterial offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, alphaBlendGradientMaterial) == 0x90, "LocalFogSphereInstance.alphaBlendGradientMaterial offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, KBLIDDNGJLI) == 0x98, "LocalFogSphereInstance.KBLIDDNGJLI offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, FLLKOLEFNMG) == 0x9C, "LocalFogSphereInstance.FLLKOLEFNMG offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, ACDAFHAFPHI) == 0xA0, "LocalFogSphereInstance.ACDAFHAFPHI offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, OMPBEGMFNGM) == 0xA8, "LocalFogSphereInstance.OMPBEGMFNGM offset mismatch");
static_assert(offsetof(LocalFogSphereInstance, GKFAFNFNPKA) == 0xB0, "LocalFogSphereInstance.GKFAFNFNPKA offset mismatch");
UNITYSDK_DIAG_POP
