#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimStateLogicType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERANIMSTATEWITHMOVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD006F0)
#define RPG_GAMECORE_TRIGGERANIMSTATEWITHMOVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD005C0)
#define RPG_GAMECORE_TRIGGERANIMSTATEWITHMOVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD00800)

namespace RPG::GameCore {
namespace offsets {
struct TriggerAnimStateWithMove_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23523u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AnimLogicState = 0x20u;
    static constexpr ::std::size_t kField_AnimStateName = 0x28u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x30u;
    static constexpr ::std::size_t kField_NormalizedTimeEnd = 0x38u;
    static constexpr ::std::size_t kField_NormalizedTransitionDuration = 0x40u;
    static constexpr ::std::size_t kField_MovingRangeList = 0x48u;
    static constexpr ::std::size_t kField_EventList = 0x50u;
    static constexpr ::std::size_t kField_ForceStart = 0x58u;
    static constexpr ::std::size_t kField_WaitAnimState = 0x59u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD006F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD005C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD00800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerAnimStateWithMove_TypeDefinitionIndex = 23523u;
#pragma pack(push, 1)
class TriggerAnimStateWithMove : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AnimStateLogicType AnimLogicState; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* AnimStateName; // 0x28
    ::RPG::GameCore::DynamicFloat* NormalizedTimeStart; // 0x30
    ::RPG::GameCore::DynamicFloat* NormalizedTimeEnd; // 0x38
    ::RPG::GameCore::DynamicFloat* NormalizedTransitionDuration; // 0x40
    ::Il2CppArray<::RPG::GameCore::AnimationMoveRange*>* MovingRangeList; // 0x48
    ::Il2CppArray<::RPG::GameCore::AnimationTimeEvent*>* EventList; // 0x50
    ::System::Boolean ForceStart; // 0x58
    ::System::Boolean WaitAnimState; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD006F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERANIMSTATEWITHMOVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERANIMSTATEWITHMOVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimStateWithMove**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD005C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerAnimStateWithMove** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERANIMSTATEWITHMOVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimStateWithMove**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERANIMSTATEWITHMOVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimStateWithMove*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD00800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerAnimStateWithMove* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERANIMSTATEWITHMOVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimStateWithMove*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERANIMSTATEWITHMOVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerAnimStateWithMove) == 0x60, "TriggerAnimStateWithMove size mismatch");
static_assert(offsetof(TriggerAnimStateWithMove, TargetType) == 0x18, "TriggerAnimStateWithMove.TargetType offset mismatch");
static_assert(offsetof(TriggerAnimStateWithMove, AnimLogicState) == 0x20, "TriggerAnimStateWithMove.AnimLogicState offset mismatch");
static_assert(offsetof(TriggerAnimStateWithMove, AnimStateName) == 0x28, "TriggerAnimStateWithMove.AnimStateName offset mismatch");
static_assert(offsetof(TriggerAnimStateWithMove, NormalizedTimeStart) == 0x30, "TriggerAnimStateWithMove.NormalizedTimeStart offset mismatch");
static_assert(offsetof(TriggerAnimStateWithMove, NormalizedTimeEnd) == 0x38, "TriggerAnimStateWithMove.NormalizedTimeEnd offset mismatch");
static_assert(offsetof(TriggerAnimStateWithMove, NormalizedTransitionDuration) == 0x40, "TriggerAnimStateWithMove.NormalizedTransitionDuration offset mismatch");
static_assert(offsetof(TriggerAnimStateWithMove, MovingRangeList) == 0x48, "TriggerAnimStateWithMove.MovingRangeList offset mismatch");
static_assert(offsetof(TriggerAnimStateWithMove, EventList) == 0x50, "TriggerAnimStateWithMove.EventList offset mismatch");
static_assert(offsetof(TriggerAnimStateWithMove, ForceStart) == 0x58, "TriggerAnimStateWithMove.ForceStart offset mismatch");
static_assert(offsetof(TriggerAnimStateWithMove, WaitAnimState) == 0x59, "TriggerAnimStateWithMove.WaitAnimState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
