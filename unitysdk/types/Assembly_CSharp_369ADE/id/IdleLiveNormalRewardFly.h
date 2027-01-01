#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_CTOR_OFFSET UNITYSDK_OFFSET(0xD6C3520)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_SPAWNED_OFFSET UNITYSDK_OFFSET(0xD6C2C60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xD6C2CA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_ONCREATE_OFFSET UNITYSDK_OFFSET(0xD6C2CE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_SETICON_OFFSET UNITYSDK_OFFSET(0xD6C2E50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_SETREWARDNUM_OFFSET UNITYSDK_OFFSET(0xD6C2EB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_PLAY_OFFSET UNITYSDK_OFFSET(0xD6C2F10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xD6C31D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_SETCANVAS_OFFSET UNITYSDK_OFFSET(0xD6C3480)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveNormalRewardFly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78758u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x18u;
    static constexpr ::std::size_t kField_FLEHEFOIANL = 0x20u;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0x28u;
    static constexpr ::std::size_t kField_PDBADDJDFAM = 0x30u;
    static constexpr ::std::size_t kField_EOIGEGHFJIJ = 0x38u;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x40u;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x48u;
    static constexpr ::std::size_t kField_KDHFKGMCKCJ = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6C3520u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xD6C2C60u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xD6C2CA0u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xD6C2CE0u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_SetIcon = 0xD6C2E50u;
    static constexpr ::std::uintptr_t kRva_SetRewardNum = 0xD6C2EB0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xD6C2F10u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xD6C31D0u;
    static constexpr ::std::uintptr_t kRva_SetCanvas = 0xD6C3480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveNormalRewardFly_TypeDefinitionIndex = 78758u;
#pragma pack(push, 1)
class IdleLiveNormalRewardFly : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single HBDJCFFDGDD; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::QuadricBezier* FLEHEFOIANL; // 0x20
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x28
    ::UnityEngine::UI::Text* PDBADDJDFAM; // 0x30
    ::UnityEngine::Animation* EOIGEGHFJIJ; // 0x38
    ::UnityEngine::Transform* KNGEKPKBIDK; // 0x40
    ::UnityEngine::Transform* GNPBGAKIAHM; // 0x48
    ::RPG::Client::MonoUILayerOrderAdjuster* KDHFKGMCKCJ; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6C3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xD6C2C60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xD6C2CA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xD6C2CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetIcon { static constexpr ::std::uintptr_t rva = 0xD6C2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIcon"; using Fn = Fn_SetIcon; };
    ::System::Void SetIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_SETICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_SETICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRewardNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRewardNum { static constexpr ::std::uintptr_t rva = 0xD6C2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRewardNum"; using Fn = Fn_SetRewardNum; };
    ::System::Void SetRewardNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_SETREWARDNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_SETREWARDNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::String*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xD6C2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Action* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Action*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xD6C31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(::UnityEngine::Vector3 a1, ::System::Action* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Action*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_PLAYFADEIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCanvas = ::System::Void (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_SetCanvas { static constexpr ::std::uintptr_t rva = 0xD6C3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCanvas"; using Fn = Fn_SetCanvas; };
    ::System::Void SetCanvas(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_SETCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENORMALREWARDFLY_SETCANVAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveNormalRewardFly) == 0x58, "IdleLiveNormalRewardFly size mismatch");
static_assert(offsetof(IdleLiveNormalRewardFly, HBDJCFFDGDD) == 0x18, "IdleLiveNormalRewardFly.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(IdleLiveNormalRewardFly, FLEHEFOIANL) == 0x20, "IdleLiveNormalRewardFly.FLEHEFOIANL offset mismatch");
static_assert(offsetof(IdleLiveNormalRewardFly, LPMHMLOGPPN) == 0x28, "IdleLiveNormalRewardFly.LPMHMLOGPPN offset mismatch");
static_assert(offsetof(IdleLiveNormalRewardFly, PDBADDJDFAM) == 0x30, "IdleLiveNormalRewardFly.PDBADDJDFAM offset mismatch");
static_assert(offsetof(IdleLiveNormalRewardFly, EOIGEGHFJIJ) == 0x38, "IdleLiveNormalRewardFly.EOIGEGHFJIJ offset mismatch");
static_assert(offsetof(IdleLiveNormalRewardFly, KNGEKPKBIDK) == 0x40, "IdleLiveNormalRewardFly.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(IdleLiveNormalRewardFly, GNPBGAKIAHM) == 0x48, "IdleLiveNormalRewardFly.GNPBGAKIAHM offset mismatch");
static_assert(offsetof(IdleLiveNormalRewardFly, KDHFKGMCKCJ) == 0x50, "IdleLiveNormalRewardFly.KDHFKGMCKCJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
