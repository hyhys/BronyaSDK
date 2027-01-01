#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureAnimStateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTURETRIGGERANIMSTATEWITHMOVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F488EF0)
#define RPG_GAMECORE_ADVENTURETRIGGERANIMSTATEWITHMOVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F488EB0)
#define RPG_GAMECORE_ADVENTURETRIGGERANIMSTATEWITHMOVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F488F00)

namespace RPG::GameCore {
namespace offsets {
struct AdventureTriggerAnimStateWithMove_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21164u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AnimLogicState = 0x20u;
    static constexpr ::std::size_t kField_AnimStateName = 0x28u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x30u;
    static constexpr ::std::size_t kField_TransitionDuration = 0x34u;
    static constexpr ::std::size_t kField_StopWhenHitOthers = 0x38u;
    static constexpr ::std::size_t kField_ForbidCrossfade = 0x39u;
    static constexpr ::std::size_t kField_MovingRangeList = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F488EF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F488EB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F488F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureTriggerAnimStateWithMove_TypeDefinitionIndex = 21164u;
#pragma pack(push, 1)
class AdventureTriggerAnimStateWithMove : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AdventureAnimStateType AnimLogicState; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* AnimStateName; // 0x28
    ::System::Single NormalizedTimeStart; // 0x30
    ::System::Single TransitionDuration; // 0x34
    ::System::Boolean StopWhenHitOthers; // 0x38
    ::System::Boolean ForbidCrossfade; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::Il2CppArray<::RPG::GameCore::AdventureAnimationMoveRange*>* MovingRangeList; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F488EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETRIGGERANIMSTATEWITHMOVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETRIGGERANIMSTATEWITHMOVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerAnimStateWithMove**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F488EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureTriggerAnimStateWithMove** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETRIGGERANIMSTATEWITHMOVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerAnimStateWithMove**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETRIGGERANIMSTATEWITHMOVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerAnimStateWithMove*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F488F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureTriggerAnimStateWithMove* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETRIGGERANIMSTATEWITHMOVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerAnimStateWithMove*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETRIGGERANIMSTATEWITHMOVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureTriggerAnimStateWithMove) == 0x48, "AdventureTriggerAnimStateWithMove size mismatch");
static_assert(offsetof(AdventureTriggerAnimStateWithMove, TargetType) == 0x18, "AdventureTriggerAnimStateWithMove.TargetType offset mismatch");
static_assert(offsetof(AdventureTriggerAnimStateWithMove, AnimLogicState) == 0x20, "AdventureTriggerAnimStateWithMove.AnimLogicState offset mismatch");
static_assert(offsetof(AdventureTriggerAnimStateWithMove, AnimStateName) == 0x28, "AdventureTriggerAnimStateWithMove.AnimStateName offset mismatch");
static_assert(offsetof(AdventureTriggerAnimStateWithMove, NormalizedTimeStart) == 0x30, "AdventureTriggerAnimStateWithMove.NormalizedTimeStart offset mismatch");
static_assert(offsetof(AdventureTriggerAnimStateWithMove, TransitionDuration) == 0x34, "AdventureTriggerAnimStateWithMove.TransitionDuration offset mismatch");
static_assert(offsetof(AdventureTriggerAnimStateWithMove, StopWhenHitOthers) == 0x38, "AdventureTriggerAnimStateWithMove.StopWhenHitOthers offset mismatch");
static_assert(offsetof(AdventureTriggerAnimStateWithMove, ForbidCrossfade) == 0x39, "AdventureTriggerAnimStateWithMove.ForbidCrossfade offset mismatch");
static_assert(offsetof(AdventureTriggerAnimStateWithMove, MovingRangeList) == 0x40, "AdventureTriggerAnimStateWithMove.MovingRangeList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
