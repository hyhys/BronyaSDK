#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD566BF0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_ENTER_OFFSET UNITYSDK_OFFSET(0xD570230)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_TICK_OFFSET UNITYSDK_OFFSET(0xD570690)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_EXIT_OFFSET UNITYSDK_OFFSET(0xD570B50)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_SOLVETARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xD5702C0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_SETSETTLEDURATION_OFFSET UNITYSDK_OFFSET(0xD570610)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackComponent__AlleyPackSettleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77486u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Timer = 0x10u;
    static constexpr ::std::size_t kField_m_Owner = 0x18u;
    static constexpr ::std::size_t kField_m_SettleDuration = 0x20u;
    static constexpr ::std::size_t kField_m_TargetPosition = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD566BF0u;
    static constexpr ::std::uintptr_t kRva_Enter = 0xD570230u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD570690u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0xD570B50u;
    static constexpr int kSlot_Exit = 6;
    static constexpr ::std::uintptr_t kRva_m_SolveTargetPosition = 0xD5702C0u;
    static constexpr ::std::uintptr_t kRva_m_SetSettleDuration = 0xD570610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackComponent__AlleyPackSettleState_TypeDefinitionIndex = 77486u;
#pragma pack(push, 1)
class AlleyPackComponent__AlleyPackSettleState : public ::Il2CppObject {
public:
    ::KNKPLOGICFO* m_Timer; // 0x10
    ::RPG::Client::ActivityAlley::AlleyPackComponent* m_Owner; // 0x18
    ::System::Single m_SettleDuration; // 0x20
    ::UnityEngine::Vector3 m_TargetPosition; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD566BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xD570230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::RPG::Client::ActivityAlley::AlleyPackComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD570690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::RPG::Client::ActivityAlley::AlleyPackComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xD570B50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_SolveTargetPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SolveTargetPosition { static constexpr ::std::uintptr_t rva = 0xD5702C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SolveTargetPosition"; using Fn = Fn_m_SolveTargetPosition; };
    ::System::Void m_SolveTargetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_SOLVETARGETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_SOLVETARGETPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetSettleDuration = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetSettleDuration { static constexpr ::std::uintptr_t rva = 0xD570610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSettleDuration"; using Fn = Fn_m_SetSettleDuration; };
    ::System::Void m_SetSettleDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_SETSETTLEDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSETTLESTATE_SETSETTLEDURATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackComponent__AlleyPackSettleState) == 0x30, "AlleyPackComponent__AlleyPackSettleState size mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackSettleState, m_Timer) == 0x10, "AlleyPackComponent__AlleyPackSettleState.m_Timer offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackSettleState, m_Owner) == 0x18, "AlleyPackComponent__AlleyPackSettleState.m_Owner offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackSettleState, m_SettleDuration) == 0x20, "AlleyPackComponent__AlleyPackSettleState.m_SettleDuration offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackSettleState, m_TargetPosition) == 0x24, "AlleyPackComponent__AlleyPackSettleState.m_TargetPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
