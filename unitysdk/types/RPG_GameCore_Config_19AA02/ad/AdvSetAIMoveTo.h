#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSETAIMOVETO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F469830)
#define RPG_GAMECORE_ADVSETAIMOVETO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4697F0)
#define RPG_GAMECORE_ADVSETAIMOVETO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F469840)

namespace RPG::GameCore {
namespace offsets {
struct AdvSetAIMoveTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23251u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_EntityInstanceID = 0x20u;
    static constexpr ::std::size_t kField_GroupId = 0x28u;
    static constexpr ::std::size_t kField_PointID = 0x2Cu;
    static constexpr ::std::size_t kField_MotionFlag = 0x30u;
    static constexpr ::std::size_t kField_AlignRotation = 0x34u;
    static constexpr ::std::size_t kField_AccurateStop = 0x35u;
    static constexpr ::std::size_t kField_SkipStartTurn = 0x36u;
    static constexpr ::std::size_t kField_FinishAfterStop = 0x37u;
    static constexpr ::std::size_t kField_OnReach = 0x38u;
    static constexpr ::std::size_t kField_SpeedScale = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F469830u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4697F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F469840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSetAIMoveTo_TypeDefinitionIndex = 23251u;
#pragma pack(push, 1)
class AdvSetAIMoveTo : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* EntityInstanceID; // 0x20
    ::System::UInt32 GroupId; // 0x28
    ::System::UInt32 PointID; // 0x2C
    ::RPG::GameCore::CharacterMotionFlag MotionFlag; // 0x30
    ::System::Boolean AlignRotation; // 0x34
    ::System::Boolean AccurateStop; // 0x35
    ::System::Boolean SkipStartTurn; // 0x36
    ::System::Boolean FinishAfterStop; // 0x37
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnReach; // 0x38
    ::System::Single SpeedScale; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F469830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETAIMOVETO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETAIMOVETO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetAIMoveTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4697F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetAIMoveTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETAIMOVETO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetAIMoveTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETAIMOVETO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetAIMoveTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F469840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetAIMoveTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETAIMOVETO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetAIMoveTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETAIMOVETO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSetAIMoveTo) == 0x48, "AdvSetAIMoveTo size mismatch");
static_assert(offsetof(AdvSetAIMoveTo, TargetType) == 0x18, "AdvSetAIMoveTo.TargetType offset mismatch");
static_assert(offsetof(AdvSetAIMoveTo, EntityInstanceID) == 0x20, "AdvSetAIMoveTo.EntityInstanceID offset mismatch");
static_assert(offsetof(AdvSetAIMoveTo, GroupId) == 0x28, "AdvSetAIMoveTo.GroupId offset mismatch");
static_assert(offsetof(AdvSetAIMoveTo, PointID) == 0x2C, "AdvSetAIMoveTo.PointID offset mismatch");
static_assert(offsetof(AdvSetAIMoveTo, MotionFlag) == 0x30, "AdvSetAIMoveTo.MotionFlag offset mismatch");
static_assert(offsetof(AdvSetAIMoveTo, AlignRotation) == 0x34, "AdvSetAIMoveTo.AlignRotation offset mismatch");
static_assert(offsetof(AdvSetAIMoveTo, AccurateStop) == 0x35, "AdvSetAIMoveTo.AccurateStop offset mismatch");
static_assert(offsetof(AdvSetAIMoveTo, SkipStartTurn) == 0x36, "AdvSetAIMoveTo.SkipStartTurn offset mismatch");
static_assert(offsetof(AdvSetAIMoveTo, FinishAfterStop) == 0x37, "AdvSetAIMoveTo.FinishAfterStop offset mismatch");
static_assert(offsetof(AdvSetAIMoveTo, OnReach) == 0x38, "AdvSetAIMoveTo.OnReach offset mismatch");
static_assert(offsetof(AdvSetAIMoveTo, SpeedScale) == 0x40, "AdvSetAIMoveTo.SpeedScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
