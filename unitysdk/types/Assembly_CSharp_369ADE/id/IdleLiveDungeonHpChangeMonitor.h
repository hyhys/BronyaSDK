#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD69AB20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD699F80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_START_OFFSET UNITYSDK_OFFSET(0xD69A4E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_INITTOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD69A6E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_SETTOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD69A850)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_REGISTERBOSSHPCHANGELISTENER_OFFSET UNITYSDK_OFFSET(0xD69A8A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_GETBOSSENTITY_OFFSET UNITYSDK_OFFSET(0xD69A100)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_ONBOSSHPCHANGE_OFFSET UNITYSDK_OFFSET(0xD69A980)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonHpChangeMonitor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78744u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BossHpChangeListeners = 0x18u;
    static constexpr ::std::size_t kField_m_TotalProgress = 0x20u;
    static constexpr ::std::size_t kField_m_InitialBossHp = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD69AB20u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD699F80u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD69A4E0u;
    static constexpr ::std::uintptr_t kRva_m_InitTotalProgress = 0xD69A6E0u;
    static constexpr ::std::uintptr_t kRva_SetTotalProgress = 0xD69A850u;
    static constexpr ::std::uintptr_t kRva_RegisterBossHpChangeListener = 0xD69A8A0u;
    static constexpr ::std::uintptr_t kRva_m_GetBossEntity = 0xD69A100u;
    static constexpr ::std::uintptr_t kRva_m_OnBossHpChange = 0xD69A980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonHpChangeMonitor_TypeDefinitionIndex = 78744u;
#pragma pack(push, 1)
class IdleLiveDungeonHpChangeMonitor : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::Il2CppObject*>* m_BossHpChangeListeners; // 0x18
    ::System::Int32 m_TotalProgress; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::FixPoint m_InitialBossHp; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD69AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD699F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD69A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTotalProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTotalProgress { static constexpr ::std::uintptr_t rva = 0xD69A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTotalProgress"; using Fn = Fn_m_InitTotalProgress; };
    ::System::Void m_InitTotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_INITTOTALPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_INITTOTALPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTotalProgress = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTotalProgress { static constexpr ::std::uintptr_t rva = 0xD69A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTotalProgress"; using Fn = Fn_SetTotalProgress; };
    ::System::Void SetTotalProgress(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_SETTOTALPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_SETTOTALPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterBossHpChangeListener = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterBossHpChangeListener { static constexpr ::std::uintptr_t rva = 0xD69A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBossHpChangeListener"; using Fn = Fn_RegisterBossHpChangeListener; };
    ::System::Void RegisterBossHpChangeListener(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_REGISTERBOSSHPCHANGELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_REGISTERBOSSHPCHANGELISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBossEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBossEntity { static constexpr ::std::uintptr_t rva = 0xD69A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBossEntity"; using Fn = Fn_m_GetBossEntity; };
    ::RPG::GameCore::GameEntity* m_GetBossEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_GETBOSSENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_GETBOSSENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBossHpChange = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_m_OnBossHpChange { static constexpr ::std::uintptr_t rva = 0xD69A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBossHpChange"; using Fn = Fn_m_OnBossHpChange; };
    ::System::Void m_OnBossHpChange(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_ONBOSSHPCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONHPCHANGEMONITOR_ONBOSSHPCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonHpChangeMonitor) == 0x30, "IdleLiveDungeonHpChangeMonitor size mismatch");
static_assert(offsetof(IdleLiveDungeonHpChangeMonitor, m_BossHpChangeListeners) == 0x18, "IdleLiveDungeonHpChangeMonitor.m_BossHpChangeListeners offset mismatch");
static_assert(offsetof(IdleLiveDungeonHpChangeMonitor, m_TotalProgress) == 0x20, "IdleLiveDungeonHpChangeMonitor.m_TotalProgress offset mismatch");
static_assert(offsetof(IdleLiveDungeonHpChangeMonitor, m_InitialBossHp) == 0x28, "IdleLiveDungeonHpChangeMonitor.m_InitialBossHp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
