#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_CTOR_OFFSET UNITYSDK_OFFSET(0xD6B7B90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_SPAWNED_OFFSET UNITYSDK_OFFSET(0xD6B7470)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xD6B74B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_ONCREATE_OFFSET UNITYSDK_OFFSET(0xD6B74F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_SETREWARDNUM_OFFSET UNITYSDK_OFFSET(0xD6B7640)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_SETCANVAS_OFFSET UNITYSDK_OFFSET(0xD6B76A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_PLAY_OFFSET UNITYSDK_OFFSET(0xD6B7740)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xD6B7A00)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGemFly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78749u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x18u;
    static constexpr ::std::size_t kField_HPOHJAJLEHD = 0x1Cu;
    static constexpr ::std::size_t kField_PDBADDJDFAM = 0x20u;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x28u;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x30u;
    static constexpr ::std::size_t kField_EOIGEGHFJIJ = 0x38u;
    static constexpr ::std::size_t kField_KDHFKGMCKCJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6B7B90u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xD6B7470u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xD6B74B0u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xD6B74F0u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_SetRewardNum = 0xD6B7640u;
    static constexpr ::std::uintptr_t kRva_SetCanvas = 0xD6B76A0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xD6B7740u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xD6B7A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGemFly_TypeDefinitionIndex = 78749u;
#pragma pack(push, 1)
class IdleLiveGemFly : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single HBDJCFFDGDD; // 0x18
    ::System::Single HPOHJAJLEHD; // 0x1C
    ::UnityEngine::UI::Text* PDBADDJDFAM; // 0x20
    ::UnityEngine::Transform* KNGEKPKBIDK; // 0x28
    ::UnityEngine::Transform* GNPBGAKIAHM; // 0x30
    ::UnityEngine::Animation* EOIGEGHFJIJ; // 0x38
    ::RPG::Client::MonoUILayerOrderAdjuster* KDHFKGMCKCJ; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6B7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xD6B7470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xD6B74B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xD6B74F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetRewardNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRewardNum { static constexpr ::std::uintptr_t rva = 0xD6B7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRewardNum"; using Fn = Fn_SetRewardNum; };
    ::System::Void SetRewardNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_SETREWARDNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_SETREWARDNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCanvas = ::System::Void (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_SetCanvas { static constexpr ::std::uintptr_t rva = 0xD6B76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCanvas"; using Fn = Fn_SetCanvas; };
    ::System::Void SetCanvas(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_SETCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_SETCANVAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xD6B7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xD6B7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(::UnityEngine::Vector3 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGEMFLY_PLAYFADEIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGemFly) == 0x48, "IdleLiveGemFly size mismatch");
static_assert(offsetof(IdleLiveGemFly, HBDJCFFDGDD) == 0x18, "IdleLiveGemFly.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(IdleLiveGemFly, HPOHJAJLEHD) == 0x1C, "IdleLiveGemFly.HPOHJAJLEHD offset mismatch");
static_assert(offsetof(IdleLiveGemFly, PDBADDJDFAM) == 0x20, "IdleLiveGemFly.PDBADDJDFAM offset mismatch");
static_assert(offsetof(IdleLiveGemFly, KNGEKPKBIDK) == 0x28, "IdleLiveGemFly.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(IdleLiveGemFly, GNPBGAKIAHM) == 0x30, "IdleLiveGemFly.GNPBGAKIAHM offset mismatch");
static_assert(offsetof(IdleLiveGemFly, EOIGEGHFJIJ) == 0x38, "IdleLiveGemFly.EOIGEGHFJIJ offset mismatch");
static_assert(offsetof(IdleLiveGemFly, KDHFKGMCKCJ) == 0x40, "IdleLiveGemFly.KDHFKGMCKCJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
