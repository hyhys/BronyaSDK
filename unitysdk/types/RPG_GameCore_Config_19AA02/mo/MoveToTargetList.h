#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimStateLogicType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MOVETOTARGETLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F981BA0)
#define RPG_GAMECORE_MOVETOTARGETLIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F981A30)
#define RPG_GAMECORE_MOVETOTARGETLIST_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F981CF0)

namespace RPG::GameCore {
namespace offsets {
struct MoveToTargetList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23520u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AnimLogicState = 0x20u;
    static constexpr ::std::size_t kField_AnimStateName = 0x28u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x30u;
    static constexpr ::std::size_t kField_NormalizedTimeEnd = 0x38u;
    static constexpr ::std::size_t kField_NormalizedTransitionDuration = 0x40u;
    static constexpr ::std::size_t kField_NormalizedTimeWait = 0x48u;
    static constexpr ::std::size_t kField_MovingRangeList = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F981BA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F981A30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F981CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MoveToTargetList_TypeDefinitionIndex = 23520u;
#pragma pack(push, 1)
class MoveToTargetList : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AnimStateLogicType AnimLogicState; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* AnimStateName; // 0x28
    ::RPG::GameCore::DynamicFloat* NormalizedTimeStart; // 0x30
    ::RPG::GameCore::DynamicFloat* NormalizedTimeEnd; // 0x38
    ::RPG::GameCore::DynamicFloat* NormalizedTransitionDuration; // 0x40
    ::RPG::GameCore::DynamicFloat* NormalizedTimeWait; // 0x48
    ::Il2CppArray<::RPG::GameCore::AnimationMoveRange*>* MovingRangeList; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F981BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVETOTARGETLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVETOTARGETLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveToTargetList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F981A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MoveToTargetList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVETOTARGETLIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveToTargetList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVETOTARGETLIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveToTargetList*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F981CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MoveToTargetList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVETOTARGETLIST_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveToTargetList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVETOTARGETLIST_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MoveToTargetList) == 0x58, "MoveToTargetList size mismatch");
static_assert(offsetof(MoveToTargetList, TargetType) == 0x18, "MoveToTargetList.TargetType offset mismatch");
static_assert(offsetof(MoveToTargetList, AnimLogicState) == 0x20, "MoveToTargetList.AnimLogicState offset mismatch");
static_assert(offsetof(MoveToTargetList, AnimStateName) == 0x28, "MoveToTargetList.AnimStateName offset mismatch");
static_assert(offsetof(MoveToTargetList, NormalizedTimeStart) == 0x30, "MoveToTargetList.NormalizedTimeStart offset mismatch");
static_assert(offsetof(MoveToTargetList, NormalizedTimeEnd) == 0x38, "MoveToTargetList.NormalizedTimeEnd offset mismatch");
static_assert(offsetof(MoveToTargetList, NormalizedTransitionDuration) == 0x40, "MoveToTargetList.NormalizedTransitionDuration offset mismatch");
static_assert(offsetof(MoveToTargetList, NormalizedTimeWait) == 0x48, "MoveToTargetList.NormalizedTimeWait offset mismatch");
static_assert(offsetof(MoveToTargetList, MovingRangeList) == 0x50, "MoveToTargetList.MovingRangeList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
