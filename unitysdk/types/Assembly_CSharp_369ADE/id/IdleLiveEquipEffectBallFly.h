#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eq/EquipBallFadeOutType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_CTOR_OFFSET UNITYSDK_OFFSET(0xD6A57B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_CCTOR_OFFSET UNITYSDK_OFFSET(0xD6A57C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_SPAWNED_OFFSET UNITYSDK_OFFSET(0xD6A4EC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xD6A4F00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_ONCREATE_OFFSET UNITYSDK_OFFSET(0xD6A4F40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_PLAYSTATE_OFFSET UNITYSDK_OFFSET(0xD6A5140)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_PLAY_OFFSET UNITYSDK_OFFSET(0xD6A51A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_CMJNCKOBBAA_OFFSET UNITYSDK_OFFSET(0xD6A5730)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveEquipEffectBallFly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78746u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCKKNPIILDM = 0x18u;
    static constexpr ::std::size_t kField_NPCNGNPLIGL = 0x1Cu;
    static constexpr ::std::size_t kField_JFFBAABEHBL = 0x20u;
    static constexpr ::std::size_t kField_FLEHEFOIANL = 0x28u;
    static constexpr ::std::size_t kField_EOIGEGHFJIJ = 0x30u;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x38u;
    static constexpr ::std::size_t kField_CEEAKCACHGJ = 0x40u;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x48u;
    static constexpr ::std::size_t kField_LOPDDKFEJEH = 0x50u;
    static constexpr ::std::uint32_t kStatic_IJBMMFACMIO = 0x31DA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6A57B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD6A57C0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xD6A4EC0u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xD6A4F00u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xD6A4F40u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_PlayState = 0xD6A5140u;
    static constexpr ::std::uintptr_t kRva_Play = 0xD6A51A0u;
    static constexpr ::std::uintptr_t kRva_CMJNCKOBBAA = 0xD6A5730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveEquipEffectBallFly_TypeDefinitionIndex = 78746u;
#pragma pack(push, 1)
class IdleLiveEquipEffectBallFly : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single LCKKNPIILDM; // 0x18
    ::System::Single NPCNGNPLIGL; // 0x1C
    ::RPG::Client::ActivityIdleLive::EquipBallFadeOutType JFFBAABEHBL; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::QuadricBezier* FLEHEFOIANL; // 0x28
    ::UnityEngine::Animation* EOIGEGHFJIJ; // 0x30
    ::UnityEngine::RectTransform* KNGEKPKBIDK; // 0x38
    ::UnityEngine::RectTransform* CEEAKCACHGJ; // 0x40
    ::UnityEngine::RectTransform* GNPBGAKIAHM; // 0x48
    ::RPG::Client::UIStateCtrl* LOPDDKFEJEH; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_IJBMMFACMIO() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveEquipEffectBallFly_TypeDefinitionIndex, 0x31DA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6A57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD6A57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xD6A4EC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xD6A4F00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xD6A4F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PlayState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayState { static constexpr ::std::uintptr_t rva = 0xD6A5140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayState"; using Fn = Fn_PlayState; };
    ::System::Void PlayState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_PLAYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_PLAYSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::ActivityIdleLive::EquipBallFadeOutType, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xD6A51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::RPG::Client::ActivityIdleLive::EquipBallFadeOutType a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::ActivityIdleLive::EquipBallFadeOutType, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CMJNCKOBBAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMJNCKOBBAA { static constexpr ::std::uintptr_t rva = 0xD6A5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMJNCKOBBAA"; using Fn = Fn_CMJNCKOBBAA; };
    ::System::Void CMJNCKOBBAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_CMJNCKOBBAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPEFFECTBALLFLY_CMJNCKOBBAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveEquipEffectBallFly) == 0x58, "IdleLiveEquipEffectBallFly size mismatch");
static_assert(offsetof(IdleLiveEquipEffectBallFly, LCKKNPIILDM) == 0x18, "IdleLiveEquipEffectBallFly.LCKKNPIILDM offset mismatch");
static_assert(offsetof(IdleLiveEquipEffectBallFly, NPCNGNPLIGL) == 0x1C, "IdleLiveEquipEffectBallFly.NPCNGNPLIGL offset mismatch");
static_assert(offsetof(IdleLiveEquipEffectBallFly, JFFBAABEHBL) == 0x20, "IdleLiveEquipEffectBallFly.JFFBAABEHBL offset mismatch");
static_assert(offsetof(IdleLiveEquipEffectBallFly, FLEHEFOIANL) == 0x28, "IdleLiveEquipEffectBallFly.FLEHEFOIANL offset mismatch");
static_assert(offsetof(IdleLiveEquipEffectBallFly, EOIGEGHFJIJ) == 0x30, "IdleLiveEquipEffectBallFly.EOIGEGHFJIJ offset mismatch");
static_assert(offsetof(IdleLiveEquipEffectBallFly, KNGEKPKBIDK) == 0x38, "IdleLiveEquipEffectBallFly.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(IdleLiveEquipEffectBallFly, CEEAKCACHGJ) == 0x40, "IdleLiveEquipEffectBallFly.CEEAKCACHGJ offset mismatch");
static_assert(offsetof(IdleLiveEquipEffectBallFly, GNPBGAKIAHM) == 0x48, "IdleLiveEquipEffectBallFly.GNPBGAKIAHM offset mismatch");
static_assert(offsetof(IdleLiveEquipEffectBallFly, LOPDDKFEJEH) == 0x50, "IdleLiveEquipEffectBallFly.LOPDDKFEJEH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
