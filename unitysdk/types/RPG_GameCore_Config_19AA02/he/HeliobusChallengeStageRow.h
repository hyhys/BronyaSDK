#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HELIOBUSCHALLENGESTAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F84B9E0)
#define RPG_GAMECORE_HELIOBUSCHALLENGESTAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F84B470)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusChallengeStageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14284u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterList = 0x10u;
    static constexpr ::std::size_t kField_HeliobusSkillRecList = 0x18u;
    static constexpr ::std::size_t kField_BattleTargetList = 0x20u;
    static constexpr ::std::size_t kField_PlaneID = 0x28u;
    static constexpr ::std::size_t kField_FloorID = 0x2Cu;
    static constexpr ::std::size_t kField_ChallengeID = 0x30u;
    static constexpr ::std::size_t kField_PreChallengeID = 0x34u;
    static constexpr ::std::size_t kField_HeliobusMazeBuff = 0x38u;
    static constexpr ::std::size_t kField_HeliobusChallengeHard = 0x3Cu;
    static constexpr ::std::size_t kField_BattleAreaID = 0x40u;
    static constexpr ::std::size_t kField_ChallengeName = 0x48u;
    static constexpr ::std::size_t kField_ChallengeDesc = 0x58u;
    static constexpr ::std::size_t kField_RewardID = 0x68u;
    static constexpr ::std::size_t kField_EventID = 0x6Cu;
    static constexpr ::std::size_t kField_UnlockPhase = 0x70u;
    static constexpr ::std::size_t kField_BattleAreaGroupID = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F84B9E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F84B470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusChallengeStageRow_TypeDefinitionIndex = 14284u;
#pragma pack(push, 1)
class HeliobusChallengeStageRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MonsterList; // 0x10
    ::Il2CppArray<::System::UInt32>* HeliobusSkillRecList; // 0x18
    ::Il2CppArray<::System::UInt32>* BattleTargetList; // 0x20
    ::System::UInt32 PlaneID; // 0x28
    ::System::UInt32 FloorID; // 0x2C
    ::System::UInt32 ChallengeID; // 0x30
    ::System::UInt32 PreChallengeID; // 0x34
    ::System::UInt32 HeliobusMazeBuff; // 0x38
    ::System::UInt32 HeliobusChallengeHard; // 0x3C
    ::System::UInt32 BattleAreaID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID ChallengeName; // 0x48
    ::RPG::Client::TextID ChallengeDesc; // 0x58
    ::System::UInt32 RewardID; // 0x68
    ::System::UInt32 EventID; // 0x6C
    ::System::UInt32 UnlockPhase; // 0x70
    ::System::UInt32 BattleAreaGroupID; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F84B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSCHALLENGESTAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSCHALLENGESTAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusChallengeStageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F84B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusChallengeStageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSCHALLENGESTAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusChallengeStageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSCHALLENGESTAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusChallengeStageRow) == 0x78, "HeliobusChallengeStageRow size mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, MonsterList) == 0x10, "HeliobusChallengeStageRow.MonsterList offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, HeliobusSkillRecList) == 0x18, "HeliobusChallengeStageRow.HeliobusSkillRecList offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, BattleTargetList) == 0x20, "HeliobusChallengeStageRow.BattleTargetList offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, PlaneID) == 0x28, "HeliobusChallengeStageRow.PlaneID offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, FloorID) == 0x2C, "HeliobusChallengeStageRow.FloorID offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, ChallengeID) == 0x30, "HeliobusChallengeStageRow.ChallengeID offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, PreChallengeID) == 0x34, "HeliobusChallengeStageRow.PreChallengeID offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, HeliobusMazeBuff) == 0x38, "HeliobusChallengeStageRow.HeliobusMazeBuff offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, HeliobusChallengeHard) == 0x3C, "HeliobusChallengeStageRow.HeliobusChallengeHard offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, BattleAreaID) == 0x40, "HeliobusChallengeStageRow.BattleAreaID offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, ChallengeName) == 0x48, "HeliobusChallengeStageRow.ChallengeName offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, ChallengeDesc) == 0x58, "HeliobusChallengeStageRow.ChallengeDesc offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, RewardID) == 0x68, "HeliobusChallengeStageRow.RewardID offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, EventID) == 0x6C, "HeliobusChallengeStageRow.EventID offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, UnlockPhase) == 0x70, "HeliobusChallengeStageRow.UnlockPhase offset mismatch");
static_assert(offsetof(HeliobusChallengeStageRow, BattleAreaGroupID) == 0x74, "HeliobusChallengeStageRow.BattleAreaGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
