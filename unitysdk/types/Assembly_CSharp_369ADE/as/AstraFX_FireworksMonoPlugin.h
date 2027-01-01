#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLEEAOLJPNA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFNPNPHCGJA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0x176B22B0)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_GETEMITTERS_OFFSET UNITYSDK_OFFSET(0x176AFD60)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_CACHEEMITTERS_OFFSET UNITYSDK_OFFSET(0x176ACEA0)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_INVALIDATEEMITTERCACHE_OFFSET UNITYSDK_OFFSET(0x176B1DA0)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_ADD_ONFIREWORKLAUNCHED_OFFSET UNITYSDK_OFFSET(0x176B1DB0)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_REMOVE_ONFIREWORKLAUNCHED_OFFSET UNITYSDK_OFFSET(0x176B1E30)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_ADD_ONFIREWORKEXPLODED_OFFSET UNITYSDK_OFFSET(0x176B1EB0)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_REMOVE_ONFIREWORKEXPLODED_OFFSET UNITYSDK_OFFSET(0x176B1F30)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_LAUNCH_OFFSET UNITYSDK_OFFSET(0x176B1FB0)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_LAUNCH_OFFSET_2 UNITYSDK_OFFSET(0x176B20B0)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_LAUNCHATWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x176B2210)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_FKIMDPOKEPI_OFFSET UNITYSDK_OFFSET(0x176AFD10)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_FHFMPGEAHJG_OFFSET UNITYSDK_OFFSET(0x176B0370)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_RESETSIMULATIONSTATE_OFFSET UNITYSDK_OFFSET(0x176B13E0)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_AFTERCREATERESOURCES_OFFSET UNITYSDK_OFFSET(0x176B1480)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_BEFOREEXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0x176B1530)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_AFTEREXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0x176B15E0)

namespace AstraFX::Fireworks {
namespace offsets {
struct AstraFX_FireworksMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50965u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_autoLaunch = 0x30u;
    static constexpr ::std::size_t kField_IHKDGPFDLAA = 0x38u;
    static constexpr ::std::size_t kField_OPHMEBKCICM = 0x40u;
    static constexpr ::std::size_t kField_fireworkTypes = 0x48u;
    static constexpr ::std::size_t kField_gravity = 0x50u;
    static constexpr ::std::size_t kField_airResistance = 0x54u;
    static constexpr ::std::size_t kField_ribbonUpdateInterval = 0x58u;
    static constexpr ::std::size_t kField_maxRocketLifetime = 0x5Cu;
    static constexpr ::std::size_t kField_rocketTrailMaterial = 0x60u;
    static constexpr ::std::size_t kField_rocketTrailWidth = 0x68u;
    static constexpr ::std::size_t kField_rocketTrailTime = 0x6Cu;
    static constexpr ::std::size_t kField_maxRocketTrails = 0x70u;
    static constexpr ::std::size_t kField_bakedGradientTexture = 0x78u;
    static constexpr ::std::size_t kField_OnFireworkLaunched = 0x80u;
    static constexpr ::std::size_t kField_OnFireworkExploded = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176B22B0u;
    static constexpr ::std::uintptr_t kRva_GetEmitters = 0x176AFD60u;
    static constexpr ::std::uintptr_t kRva_CacheEmitters = 0x176ACEA0u;
    static constexpr ::std::uintptr_t kRva_InvalidateEmitterCache = 0x176B1DA0u;
    static constexpr ::std::uintptr_t kRva_add_OnFireworkLaunched = 0x176B1DB0u;
    static constexpr ::std::uintptr_t kRva_remove_OnFireworkLaunched = 0x176B1E30u;
    static constexpr ::std::uintptr_t kRva_add_OnFireworkExploded = 0x176B1EB0u;
    static constexpr ::std::uintptr_t kRva_remove_OnFireworkExploded = 0x176B1F30u;
    static constexpr ::std::uintptr_t kRva_Launch = 0x176B1FB0u;
    static constexpr ::std::uintptr_t kRva_Launch_2 = 0x176B20B0u;
    static constexpr ::std::uintptr_t kRva_LaunchAtWorldPosition = 0x176B2210u;
    static constexpr ::std::uintptr_t kRva_FKIMDPOKEPI = 0x176AFD10u;
    static constexpr ::std::uintptr_t kRva_FHFMPGEAHJG = 0x176B0370u;
    static constexpr ::std::uintptr_t kRva_ResetSimulationState = 0x176B13E0u;
    static constexpr int kSlot_ResetSimulationState = 13;
    static constexpr ::std::uintptr_t kRva_AfterCreateResources = 0x176B1480u;
    static constexpr int kSlot_AfterCreateResources = 14;
    static constexpr ::std::uintptr_t kRva_BeforeExecutePasses = 0x176B1530u;
    static constexpr int kSlot_BeforeExecutePasses = 15;
    static constexpr ::std::uintptr_t kRva_AfterExecutePasses = 0x176B15E0u;
    static constexpr int kSlot_AfterExecutePasses = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFX_FireworksMonoPlugin_TypeDefinitionIndex = 50965u;
#pragma pack(push, 1)
class AstraFX_FireworksMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Boolean autoLaunch; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppArray<::AstraFX::Fireworks::AstraFX_FireworksEmitter*>* IHKDGPFDLAA; // 0x38
    ::System::Boolean OPHMEBKCICM; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppList<::AstraFX::Fireworks::FireworkType*>* fireworkTypes; // 0x48
    ::System::Single gravity; // 0x50
    ::System::Single airResistance; // 0x54
    ::System::Single ribbonUpdateInterval; // 0x58
    ::System::Single maxRocketLifetime; // 0x5C
    ::UnityEngine::Material* rocketTrailMaterial; // 0x60
    ::System::Single rocketTrailWidth; // 0x68
    ::System::Single rocketTrailTime; // 0x6C
    ::System::Int32 maxRocketTrails; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::Texture2D* bakedGradientTexture; // 0x78
    ::Il2CppObject* OnFireworkLaunched; // 0x80
    ::Il2CppObject* OnFireworkExploded; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176B22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEmitters = ::Il2CppArray<::AstraFX::Fireworks::AstraFX_FireworksEmitter*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEmitters { static constexpr ::std::uintptr_t rva = 0x176AFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmitters"; using Fn = Fn_GetEmitters; };
    ::Il2CppArray<::AstraFX::Fireworks::AstraFX_FireworksEmitter*>* GetEmitters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_GETEMITTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::AstraFX::Fireworks::AstraFX_FireworksEmitter*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_GETEMITTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CacheEmitters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CacheEmitters { static constexpr ::std::uintptr_t rva = 0x176ACEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheEmitters"; using Fn = Fn_CacheEmitters; };
    ::System::Void CacheEmitters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_CACHEEMITTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_CACHEEMITTERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvalidateEmitterCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateEmitterCache { static constexpr ::std::uintptr_t rva = 0x176B1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateEmitterCache"; using Fn = Fn_InvalidateEmitterCache; };
    ::System::Void InvalidateEmitterCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_INVALIDATEEMITTERCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_INVALIDATEEMITTERCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnFireworkLaunched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnFireworkLaunched { static constexpr ::std::uintptr_t rva = 0x176B1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnFireworkLaunched"; using Fn = Fn_add_OnFireworkLaunched; };
    ::System::Void add_OnFireworkLaunched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_ADD_ONFIREWORKLAUNCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_ADD_ONFIREWORKLAUNCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnFireworkLaunched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnFireworkLaunched { static constexpr ::std::uintptr_t rva = 0x176B1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnFireworkLaunched"; using Fn = Fn_remove_OnFireworkLaunched; };
    ::System::Void remove_OnFireworkLaunched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_REMOVE_ONFIREWORKLAUNCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_REMOVE_ONFIREWORKLAUNCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnFireworkExploded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnFireworkExploded { static constexpr ::std::uintptr_t rva = 0x176B1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnFireworkExploded"; using Fn = Fn_add_OnFireworkExploded; };
    ::System::Void add_OnFireworkExploded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_ADD_ONFIREWORKEXPLODED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_ADD_ONFIREWORKEXPLODED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnFireworkExploded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnFireworkExploded { static constexpr ::std::uintptr_t rva = 0x176B1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnFireworkExploded"; using Fn = Fn_remove_OnFireworkExploded; };
    ::System::Void remove_OnFireworkExploded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_REMOVE_ONFIREWORKEXPLODED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_REMOVE_ONFIREWORKEXPLODED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Launch = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_Launch { static constexpr ::std::uintptr_t rva = 0x176B1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Launch"; using Fn = Fn_Launch; };
    ::System::Void Launch(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_LAUNCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_LAUNCH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Launch_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, const ::MethodInfo*);
    struct Hook_Launch_2 { static constexpr ::std::uintptr_t rva = 0x176B20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Launch"; using Fn = Fn_Launch_2; };
    ::System::Void Launch_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_LAUNCH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_LAUNCH_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LaunchAtWorldPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_LaunchAtWorldPosition { static constexpr ::std::uintptr_t rva = 0x176B2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LaunchAtWorldPosition"; using Fn = Fn_LaunchAtWorldPosition; };
    ::System::Void LaunchAtWorldPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_LAUNCHATWORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_LAUNCHATWORLDPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FKIMDPOKEPI = ::System::Void (*)(void*, ::KFNPNPHCGJA, const ::MethodInfo*);
    struct Hook_FKIMDPOKEPI { static constexpr ::std::uintptr_t rva = 0x176AFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKIMDPOKEPI"; using Fn = Fn_FKIMDPOKEPI; };
    ::System::Void FKIMDPOKEPI(::KFNPNPHCGJA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_FKIMDPOKEPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFNPNPHCGJA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_FKIMDPOKEPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHFMPGEAHJG = ::System::Void (*)(void*, ::BLEEAOLJPNA, const ::MethodInfo*);
    struct Hook_FHFMPGEAHJG { static constexpr ::std::uintptr_t rva = 0x176B0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHFMPGEAHJG"; using Fn = Fn_FHFMPGEAHJG; };
    ::System::Void FHFMPGEAHJG(::BLEEAOLJPNA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_FHFMPGEAHJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLEEAOLJPNA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_FHFMPGEAHJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetSimulationState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSimulationState { static constexpr ::std::uintptr_t rva = 0x176B13E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ResetSimulationState"; using Fn = Fn_ResetSimulationState; };
    ::System::Void ResetSimulationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_RESETSIMULATIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_RESETSIMULATIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetSimulationState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_AfterCreateResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AfterCreateResources { static constexpr ::std::uintptr_t rva = 0x176B1480u; static constexpr int slot = 14; static constexpr ::std::string_view name = "AfterCreateResources"; using Fn = Fn_AfterCreateResources; };
    ::System::Void AfterCreateResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_AFTERCREATERESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_AFTERCREATERESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AfterCreateResources() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_BeforeExecutePasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeforeExecutePasses { static constexpr ::std::uintptr_t rva = 0x176B1530u; static constexpr int slot = 15; static constexpr ::std::string_view name = "BeforeExecutePasses"; using Fn = Fn_BeforeExecutePasses; };
    ::System::Void BeforeExecutePasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_BEFOREEXECUTEPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_BEFOREEXECUTEPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BeforeExecutePasses() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_AfterExecutePasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AfterExecutePasses { static constexpr ::std::uintptr_t rva = 0x176B15E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "AfterExecutePasses"; using Fn = Fn_AfterExecutePasses; };
    ::System::Void AfterExecutePasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_AFTEREXECUTEPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSMONOPLUGIN_AFTEREXECUTEPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AfterExecutePasses() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFX_FireworksMonoPlugin) == 0x90, "AstraFX_FireworksMonoPlugin size mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, autoLaunch) == 0x30, "AstraFX_FireworksMonoPlugin.autoLaunch offset mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, IHKDGPFDLAA) == 0x38, "AstraFX_FireworksMonoPlugin.IHKDGPFDLAA offset mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, OPHMEBKCICM) == 0x40, "AstraFX_FireworksMonoPlugin.OPHMEBKCICM offset mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, fireworkTypes) == 0x48, "AstraFX_FireworksMonoPlugin.fireworkTypes offset mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, gravity) == 0x50, "AstraFX_FireworksMonoPlugin.gravity offset mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, airResistance) == 0x54, "AstraFX_FireworksMonoPlugin.airResistance offset mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, ribbonUpdateInterval) == 0x58, "AstraFX_FireworksMonoPlugin.ribbonUpdateInterval offset mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, maxRocketLifetime) == 0x5C, "AstraFX_FireworksMonoPlugin.maxRocketLifetime offset mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, rocketTrailMaterial) == 0x60, "AstraFX_FireworksMonoPlugin.rocketTrailMaterial offset mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, rocketTrailWidth) == 0x68, "AstraFX_FireworksMonoPlugin.rocketTrailWidth offset mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, rocketTrailTime) == 0x6C, "AstraFX_FireworksMonoPlugin.rocketTrailTime offset mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, maxRocketTrails) == 0x70, "AstraFX_FireworksMonoPlugin.maxRocketTrails offset mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, bakedGradientTexture) == 0x78, "AstraFX_FireworksMonoPlugin.bakedGradientTexture offset mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, OnFireworkLaunched) == 0x80, "AstraFX_FireworksMonoPlugin.OnFireworkLaunched offset mismatch");
static_assert(offsetof(AstraFX_FireworksMonoPlugin, OnFireworkExploded) == 0x88, "AstraFX_FireworksMonoPlugin.OnFireworkExploded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace AstraFX::Fireworks
