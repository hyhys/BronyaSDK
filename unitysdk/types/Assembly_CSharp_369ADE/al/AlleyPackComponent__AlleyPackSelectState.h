#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD566BA0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_ENTER_OFFSET UNITYSDK_OFFSET(0xD56F3B0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_TICK_OFFSET UNITYSDK_OFFSET(0xD56F850)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_EXIT_OFFSET UNITYSDK_OFFSET(0xD5701A0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_SETSELECTDURATION_OFFSET UNITYSDK_OFFSET(0xD56F790)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_SOLVETARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xD56F450)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_TICKHOVER_OFFSET UNITYSDK_OFFSET(0xD56FA60)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_TICKHOVERMATCH_OFFSET UNITYSDK_OFFSET(0xD56FCE0)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackComponent__AlleyPackSelectState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77485u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner = 0x10u;
    static constexpr ::std::size_t kField_m_Timer = 0x18u;
    static constexpr ::std::size_t kField_m_IsHoverFinish = 0x20u;
    static constexpr ::std::size_t kField_m_IsHover = 0x21u;
    static constexpr ::std::size_t kField_m_TargetPosition = 0x24u;
    static constexpr ::std::size_t kField_m_SelectDuration = 0x30u;
    static constexpr ::std::size_t kField_m_HoverDuration = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD566BA0u;
    static constexpr ::std::uintptr_t kRva_Enter = 0xD56F3B0u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD56F850u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0xD5701A0u;
    static constexpr int kSlot_Exit = 6;
    static constexpr ::std::uintptr_t kRva_m_SetSelectDuration = 0xD56F790u;
    static constexpr ::std::uintptr_t kRva_m_SolveTargetPosition = 0xD56F450u;
    static constexpr ::std::uintptr_t kRva_m_TickHover = 0xD56FA60u;
    static constexpr ::std::uintptr_t kRva_m_TickHoverMatch = 0xD56FCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackComponent__AlleyPackSelectState_TypeDefinitionIndex = 77485u;
#pragma pack(push, 1)
class AlleyPackComponent__AlleyPackSelectState : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityAlley::AlleyPackComponent* m_Owner; // 0x10
    ::KNKPLOGICFO* m_Timer; // 0x18
    ::System::Boolean m_IsHoverFinish; // 0x20
    ::System::Boolean m_IsHover; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::UnityEngine::Vector3 m_TargetPosition; // 0x24
    ::System::Single m_SelectDuration; // 0x30
    ::System::Single m_HoverDuration; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD566BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xD56F3B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::RPG::Client::ActivityAlley::AlleyPackComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD56F850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::RPG::Client::ActivityAlley::AlleyPackComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xD5701A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_SetSelectDuration = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetSelectDuration { static constexpr ::std::uintptr_t rva = 0xD56F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSelectDuration"; using Fn = Fn_m_SetSelectDuration; };
    ::System::Void m_SetSelectDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_SETSELECTDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_SETSELECTDURATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SolveTargetPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SolveTargetPosition { static constexpr ::std::uintptr_t rva = 0xD56F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SolveTargetPosition"; using Fn = Fn_m_SolveTargetPosition; };
    ::System::Void m_SolveTargetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_SOLVETARGETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_SOLVETARGETPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickHover = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickHover { static constexpr ::std::uintptr_t rva = 0xD56FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickHover"; using Fn = Fn_m_TickHover; };
    ::System::Void m_TickHover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_TICKHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_TICKHOVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickHoverMatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickHoverMatch { static constexpr ::std::uintptr_t rva = 0xD56FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickHoverMatch"; using Fn = Fn_m_TickHoverMatch; };
    ::System::Void m_TickHoverMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_TICKHOVERMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKSELECTSTATE_TICKHOVERMATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackComponent__AlleyPackSelectState) == 0x38, "AlleyPackComponent__AlleyPackSelectState size mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackSelectState, m_Owner) == 0x10, "AlleyPackComponent__AlleyPackSelectState.m_Owner offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackSelectState, m_Timer) == 0x18, "AlleyPackComponent__AlleyPackSelectState.m_Timer offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackSelectState, m_IsHoverFinish) == 0x20, "AlleyPackComponent__AlleyPackSelectState.m_IsHoverFinish offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackSelectState, m_IsHover) == 0x21, "AlleyPackComponent__AlleyPackSelectState.m_IsHover offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackSelectState, m_TargetPosition) == 0x24, "AlleyPackComponent__AlleyPackSelectState.m_TargetPosition offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackSelectState, m_SelectDuration) == 0x30, "AlleyPackComponent__AlleyPackSelectState.m_SelectDuration offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackSelectState, m_HoverDuration) == 0x34, "AlleyPackComponent__AlleyPackSelectState.m_HoverDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
