#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_CTOR_OFFSET UNITYSDK_OFFSET(0xD6A9B70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_FLY_OFFSET UNITYSDK_OFFSET(0xD6A9390)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xD6A9730)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_SPAWNED_OFFSET UNITYSDK_OFFSET(0xD6A9770)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_ONCREATE_OFFSET UNITYSDK_OFFSET(0xD6A97B0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveFuncUnlockFly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78748u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJEOPKOBAGF = 0x18u;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x20u;
    static constexpr ::std::size_t kField_CEEAKCACHGJ = 0x28u;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x30u;
    static constexpr ::std::size_t kField_BKHMEKLPNHJ = 0x38u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x40u;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x48u;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0x50u;
    static constexpr ::std::size_t kField_AMIKEMOINMJ = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6A9B70u;
    static constexpr ::std::uintptr_t kRva_Fly = 0xD6A9390u;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xD6A9730u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xD6A9770u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xD6A97B0u;
    static constexpr int kSlot_OnCreate = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveFuncUnlockFly_TypeDefinitionIndex = 78748u;
#pragma pack(push, 1)
class IdleLiveFuncUnlockFly : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single LJEOPKOBAGF; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Transform* KNGEKPKBIDK; // 0x20
    ::UnityEngine::Transform* CEEAKCACHGJ; // 0x28
    ::UnityEngine::Transform* GNPBGAKIAHM; // 0x30
    ::RPG::Client::QuadricBezier* BKHMEKLPNHJ; // 0x38
    ::UnityEngine::Animation* KCOAILOHDND; // 0x40
    ::UnityEngine::UI::Text* GEPFFDDHPAI; // 0x48
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x50
    ::UnityEngine::Transform* AMIKEMOINMJ; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6A9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Fly = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::ActivityIdleLive::FuncUnlockUiData*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Fly { static constexpr ::std::uintptr_t rva = 0xD6A9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fly"; using Fn = Fn_Fly; };
    ::System::Void Fly(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::RPG::Client::ActivityIdleLive::FuncUnlockUiData* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_FLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::ActivityIdleLive::FuncUnlockUiData*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_FLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xD6A9730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xD6A9770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xD6A97B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLY_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveFuncUnlockFly) == 0x60, "IdleLiveFuncUnlockFly size mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFly, LJEOPKOBAGF) == 0x18, "IdleLiveFuncUnlockFly.LJEOPKOBAGF offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFly, KNGEKPKBIDK) == 0x20, "IdleLiveFuncUnlockFly.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFly, CEEAKCACHGJ) == 0x28, "IdleLiveFuncUnlockFly.CEEAKCACHGJ offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFly, GNPBGAKIAHM) == 0x30, "IdleLiveFuncUnlockFly.GNPBGAKIAHM offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFly, BKHMEKLPNHJ) == 0x38, "IdleLiveFuncUnlockFly.BKHMEKLPNHJ offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFly, KCOAILOHDND) == 0x40, "IdleLiveFuncUnlockFly.KCOAILOHDND offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFly, GEPFFDDHPAI) == 0x48, "IdleLiveFuncUnlockFly.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFly, LPMHMLOGPPN) == 0x50, "IdleLiveFuncUnlockFly.LPMHMLOGPPN offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFly, AMIKEMOINMJ) == 0x58, "IdleLiveFuncUnlockFly.AMIKEMOINMJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
