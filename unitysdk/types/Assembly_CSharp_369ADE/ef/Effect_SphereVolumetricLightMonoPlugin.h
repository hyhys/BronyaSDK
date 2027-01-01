#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0C9AE0)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTMONOPLUGIN_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0C9D50)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTMONOPLUGIN_GETVOLUMETRICLIGHTRESULTRT_OFFSET UNITYSDK_OFFSET(0xE0C9A10)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE0C9A90)

namespace RPG::Client {
namespace offsets {
struct Effect_SphereVolumetricLightMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73748u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Blockers = 0x30u;
    static constexpr ::std::size_t kField_Holes = 0x38u;
    static constexpr ::std::size_t kField_ForceBlockers = 0x40u;
    static constexpr ::std::size_t kField_PreviewCubemap = 0x48u;
    static constexpr ::std::size_t kField_PreviewSphercialMap = 0x50u;
    static constexpr ::std::size_t kField_CubemapSize = 0x58u;
    static constexpr ::std::size_t kField_SphericalMapSize = 0x5Cu;
    static constexpr ::std::size_t kField_RuntimeSphericalMap = 0x68u;
    static constexpr ::std::size_t kField_UseRuntimeSphericalMapInEditor = 0x70u;
    static constexpr ::std::size_t kField_RenderMaterial = 0x78u;
    static constexpr ::std::size_t kField_FilterMaterial = 0x80u;
    static constexpr ::std::size_t kField_RayMarchingSampleCount = 0x88u;
    static constexpr ::std::size_t kField_Downsample = 0x8Cu;
    static constexpr ::std::size_t kField_ECKEDEABAMM = 0x90u;
    static constexpr ::std::size_t kField_LightColorTint = 0x98u;
    static constexpr ::std::size_t kField_LightColorGradient = 0xA8u;
    static constexpr ::std::size_t kField_TransparentIntensity = 0xB0u;
    static constexpr ::std::size_t kField_LeafShakingNoiseTexture = 0xB8u;
    static constexpr ::std::size_t kField_LeafShakingNoiseTextureTiling = 0xC0u;
    static constexpr ::std::size_t kField_LeafShakingIntensity = 0xC8u;
    static constexpr ::std::size_t kField_LeafShakingSpeed = 0xCCu;
    static constexpr ::std::size_t kField_UsingFilters = 0xD0u;
    static constexpr ::std::size_t kField_FilteringCount = 0xD4u;
    static constexpr ::std::size_t kField_ColorSigma = 0xD8u;
    static constexpr ::std::size_t kField_KernelSigma = 0xDCu;
    static constexpr ::std::size_t kField_WorldPosSigma = 0xE0u;
    static constexpr ::std::size_t kField_SharpingFactor = 0xE4u;
    static constexpr ::std::uint32_t kStatic_IAJGOMMCFBE = 0x45B60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0C9AE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0C9D50u;
    static constexpr ::std::uintptr_t kRva_GetVolumetricLightResultRT = 0xE0C9A10u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE0C9A90u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_SphereVolumetricLightMonoPlugin_TypeDefinitionIndex = 73748u;
#pragma pack(push, 1)
class Effect_SphereVolumetricLightMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::UnityEngine::GameObject*>* Blockers; // 0x30
    ::Il2CppList<::UnityEngine::GameObject*>* Holes; // 0x38
    ::Il2CppList<::UnityEngine::GameObject*>* ForceBlockers; // 0x40
    ::UnityEngine::Cubemap* PreviewCubemap; // 0x48
    ::UnityEngine::RenderTexture* PreviewSphercialMap; // 0x50
    ::System::Int32 CubemapSize; // 0x58
    ::UnityEngine::Vector2Int SphericalMapSize; // 0x5C
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::Texture2D* RuntimeSphericalMap; // 0x68
    ::System::Boolean UseRuntimeSphericalMapInEditor; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::UnityEngine::Material* RenderMaterial; // 0x78
    ::UnityEngine::Material* FilterMaterial; // 0x80
    ::System::Int32 RayMarchingSampleCount; // 0x88
    ::System::Int32 Downsample; // 0x8C
    ::Il2CppObject* ECKEDEABAMM; // 0x90
    ::UnityEngine::Color LightColorTint; // 0x98
    ::UnityEngine::Gradient* LightColorGradient; // 0xA8
    ::System::Single TransparentIntensity; // 0xB0
    ::std::uint8_t _pad_0xB4[0x4];
    ::UnityEngine::Texture* LeafShakingNoiseTexture; // 0xB8
    ::UnityEngine::Vector2 LeafShakingNoiseTextureTiling; // 0xC0
    ::System::Single LeafShakingIntensity; // 0xC8
    ::System::Single LeafShakingSpeed; // 0xCC
    ::System::Boolean UsingFilters; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::System::Int32 FilteringCount; // 0xD4
    ::System::Single ColorSigma; // 0xD8
    ::System::Single KernelSigma; // 0xDC
    ::System::Single WorldPosSigma; // 0xE0
    ::System::Single SharpingFactor; // 0xE4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_IAJGOMMCFBE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(Effect_SphereVolumetricLightMonoPlugin_TypeDefinitionIndex, 0x45B60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0C9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0C9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTMONOPLUGIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTMONOPLUGIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetVolumetricLightResultRT = ::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVolumetricLightResultRT { static constexpr ::std::uintptr_t rva = 0xE0C9A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVolumetricLightResultRT"; using Fn = Fn_GetVolumetricLightResultRT; };
    ::UnityEngine::RenderTexture* GetVolumetricLightResultRT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTMONOPLUGIN_GETVOLUMETRICLIGHTRESULTRT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTMONOPLUGIN_GETVOLUMETRICLIGHTRESULTRT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE0C9A90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_SphereVolumetricLightMonoPlugin) == 0xE8, "Effect_SphereVolumetricLightMonoPlugin size mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, Blockers) == 0x30, "Effect_SphereVolumetricLightMonoPlugin.Blockers offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, Holes) == 0x38, "Effect_SphereVolumetricLightMonoPlugin.Holes offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, ForceBlockers) == 0x40, "Effect_SphereVolumetricLightMonoPlugin.ForceBlockers offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, PreviewCubemap) == 0x48, "Effect_SphereVolumetricLightMonoPlugin.PreviewCubemap offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, PreviewSphercialMap) == 0x50, "Effect_SphereVolumetricLightMonoPlugin.PreviewSphercialMap offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, CubemapSize) == 0x58, "Effect_SphereVolumetricLightMonoPlugin.CubemapSize offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, SphericalMapSize) == 0x5C, "Effect_SphereVolumetricLightMonoPlugin.SphericalMapSize offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, RuntimeSphericalMap) == 0x68, "Effect_SphereVolumetricLightMonoPlugin.RuntimeSphericalMap offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, UseRuntimeSphericalMapInEditor) == 0x70, "Effect_SphereVolumetricLightMonoPlugin.UseRuntimeSphericalMapInEditor offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, RenderMaterial) == 0x78, "Effect_SphereVolumetricLightMonoPlugin.RenderMaterial offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, FilterMaterial) == 0x80, "Effect_SphereVolumetricLightMonoPlugin.FilterMaterial offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, RayMarchingSampleCount) == 0x88, "Effect_SphereVolumetricLightMonoPlugin.RayMarchingSampleCount offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, Downsample) == 0x8C, "Effect_SphereVolumetricLightMonoPlugin.Downsample offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, ECKEDEABAMM) == 0x90, "Effect_SphereVolumetricLightMonoPlugin.ECKEDEABAMM offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, LightColorTint) == 0x98, "Effect_SphereVolumetricLightMonoPlugin.LightColorTint offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, LightColorGradient) == 0xA8, "Effect_SphereVolumetricLightMonoPlugin.LightColorGradient offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, TransparentIntensity) == 0xB0, "Effect_SphereVolumetricLightMonoPlugin.TransparentIntensity offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, LeafShakingNoiseTexture) == 0xB8, "Effect_SphereVolumetricLightMonoPlugin.LeafShakingNoiseTexture offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, LeafShakingNoiseTextureTiling) == 0xC0, "Effect_SphereVolumetricLightMonoPlugin.LeafShakingNoiseTextureTiling offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, LeafShakingIntensity) == 0xC8, "Effect_SphereVolumetricLightMonoPlugin.LeafShakingIntensity offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, LeafShakingSpeed) == 0xCC, "Effect_SphereVolumetricLightMonoPlugin.LeafShakingSpeed offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, UsingFilters) == 0xD0, "Effect_SphereVolumetricLightMonoPlugin.UsingFilters offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, FilteringCount) == 0xD4, "Effect_SphereVolumetricLightMonoPlugin.FilteringCount offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, ColorSigma) == 0xD8, "Effect_SphereVolumetricLightMonoPlugin.ColorSigma offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, KernelSigma) == 0xDC, "Effect_SphereVolumetricLightMonoPlugin.KernelSigma offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, WorldPosSigma) == 0xE0, "Effect_SphereVolumetricLightMonoPlugin.WorldPosSigma offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightMonoPlugin, SharpingFactor) == 0xE4, "Effect_SphereVolumetricLightMonoPlugin.SharpingFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
