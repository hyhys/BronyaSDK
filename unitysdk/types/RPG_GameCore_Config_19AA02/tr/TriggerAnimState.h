#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimStateLogicType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERANIMSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFFD70)
#define RPG_GAMECORE_TRIGGERANIMSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCFFD30)
#define RPG_GAMECORE_TRIGGERANIMSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCFFEE0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23947u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AnimLogicState = 0x20u;
    static constexpr ::std::size_t kField_AnimStateName = 0x28u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x30u;
    static constexpr ::std::size_t kField_NormalizedTimeEnd = 0x38u;
    static constexpr ::std::size_t kField_NormalizedTimeWait = 0x40u;
    static constexpr ::std::size_t kField_NormalizedTransitionDuration = 0x48u;
    static constexpr ::std::size_t kField_ForceStart = 0x50u;
    static constexpr ::std::size_t kField_RandomHitAngle = 0x51u;
    static constexpr ::std::size_t kField_WaitAnimState = 0x52u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCFFD70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCFFD30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCFFEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerAnimState_TypeDefinitionIndex = 23947u;
#pragma pack(push, 1)
class TriggerAnimState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AnimStateLogicType AnimLogicState; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* AnimStateName; // 0x28
    ::RPG::GameCore::DynamicFloat* NormalizedTimeStart; // 0x30
    ::RPG::GameCore::DynamicFloat* NormalizedTimeEnd; // 0x38
    ::RPG::GameCore::DynamicFloat* NormalizedTimeWait; // 0x40
    ::RPG::GameCore::DynamicFloat* NormalizedTransitionDuration; // 0x48
    ::System::Boolean ForceStart; // 0x50
    ::System::Boolean RandomHitAngle; // 0x51
    ::System::Boolean WaitAnimState; // 0x52
    ::std::uint8_t _tail_pad_0x53[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCFFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERANIMSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERANIMSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCFFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerAnimState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERANIMSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERANIMSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCFFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERANIMSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERANIMSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerAnimState) == 0x58, "TriggerAnimState size mismatch");
static_assert(offsetof(TriggerAnimState, TargetType) == 0x18, "TriggerAnimState.TargetType offset mismatch");
static_assert(offsetof(TriggerAnimState, AnimLogicState) == 0x20, "TriggerAnimState.AnimLogicState offset mismatch");
static_assert(offsetof(TriggerAnimState, AnimStateName) == 0x28, "TriggerAnimState.AnimStateName offset mismatch");
static_assert(offsetof(TriggerAnimState, NormalizedTimeStart) == 0x30, "TriggerAnimState.NormalizedTimeStart offset mismatch");
static_assert(offsetof(TriggerAnimState, NormalizedTimeEnd) == 0x38, "TriggerAnimState.NormalizedTimeEnd offset mismatch");
static_assert(offsetof(TriggerAnimState, NormalizedTimeWait) == 0x40, "TriggerAnimState.NormalizedTimeWait offset mismatch");
static_assert(offsetof(TriggerAnimState, NormalizedTransitionDuration) == 0x48, "TriggerAnimState.NormalizedTransitionDuration offset mismatch");
static_assert(offsetof(TriggerAnimState, ForceStart) == 0x50, "TriggerAnimState.ForceStart offset mismatch");
static_assert(offsetof(TriggerAnimState, RandomHitAngle) == 0x51, "TriggerAnimState.RandomHitAngle offset mismatch");
static_assert(offsetof(TriggerAnimState, WaitAnimState) == 0x52, "TriggerAnimState.WaitAnimState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
