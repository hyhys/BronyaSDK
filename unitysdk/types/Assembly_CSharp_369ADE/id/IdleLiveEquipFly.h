#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_CTOR_OFFSET UNITYSDK_OFFSET(0xD6A6040)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_FLY_OFFSET UNITYSDK_OFFSET(0xD6A5850)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_SETCANVAS_OFFSET UNITYSDK_OFFSET(0xD6A5C10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xD6A5CB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_SPAWNED_OFFSET UNITYSDK_OFFSET(0xD6A5CF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_ONCREATE_OFFSET UNITYSDK_OFFSET(0xD6A5D30)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveEquipFly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78747u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJEOPKOBAGF = 0x18u;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x20u;
    static constexpr ::std::size_t kField_CEEAKCACHGJ = 0x28u;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x30u;
    static constexpr ::std::size_t kField_BKHMEKLPNHJ = 0x38u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x40u;
    static constexpr ::std::size_t kField_KDHFKGMCKCJ = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6A6040u;
    static constexpr ::std::uintptr_t kRva_Fly = 0xD6A5850u;
    static constexpr ::std::uintptr_t kRva_SetCanvas = 0xD6A5C10u;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xD6A5CB0u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xD6A5CF0u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xD6A5D30u;
    static constexpr int kSlot_OnCreate = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveEquipFly_TypeDefinitionIndex = 78747u;
#pragma pack(push, 1)
class IdleLiveEquipFly : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single LJEOPKOBAGF; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Transform* KNGEKPKBIDK; // 0x20
    ::UnityEngine::Transform* CEEAKCACHGJ; // 0x28
    ::UnityEngine::Transform* GNPBGAKIAHM; // 0x30
    ::RPG::Client::QuadricBezier* BKHMEKLPNHJ; // 0x38
    ::UnityEngine::Animation* KCOAILOHDND; // 0x40
    ::RPG::Client::MonoUILayerOrderAdjuster* KDHFKGMCKCJ; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6A6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Fly = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*);
    struct Hook_Fly { static constexpr ::std::uintptr_t rva = 0xD6A5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fly"; using Fn = Fn_Fly; };
    ::System::Void Fly(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_FLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_FLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetCanvas = ::System::Void (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_SetCanvas { static constexpr ::std::uintptr_t rva = 0xD6A5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCanvas"; using Fn = Fn_SetCanvas; };
    ::System::Void SetCanvas(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_SETCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_SETCANVAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xD6A5CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xD6A5CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xD6A5D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLY_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveEquipFly) == 0x50, "IdleLiveEquipFly size mismatch");
static_assert(offsetof(IdleLiveEquipFly, LJEOPKOBAGF) == 0x18, "IdleLiveEquipFly.LJEOPKOBAGF offset mismatch");
static_assert(offsetof(IdleLiveEquipFly, KNGEKPKBIDK) == 0x20, "IdleLiveEquipFly.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(IdleLiveEquipFly, CEEAKCACHGJ) == 0x28, "IdleLiveEquipFly.CEEAKCACHGJ offset mismatch");
static_assert(offsetof(IdleLiveEquipFly, GNPBGAKIAHM) == 0x30, "IdleLiveEquipFly.GNPBGAKIAHM offset mismatch");
static_assert(offsetof(IdleLiveEquipFly, BKHMEKLPNHJ) == 0x38, "IdleLiveEquipFly.BKHMEKLPNHJ offset mismatch");
static_assert(offsetof(IdleLiveEquipFly, KCOAILOHDND) == 0x40, "IdleLiveEquipFly.KCOAILOHDND offset mismatch");
static_assert(offsetof(IdleLiveEquipFly, KDHFKGMCKCJ) == 0x48, "IdleLiveEquipFly.KDHFKGMCKCJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
