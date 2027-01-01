#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreeV2FirstRoleType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEV2LEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9216B0)
#define RPG_GAMECORE_MATCHTHREEV2LEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F920F90)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2LevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12352u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VSTalk = 0x10u;
    static constexpr ::std::size_t kField_EnvironmentIDList = 0x18u;
    static constexpr ::std::size_t kField_LevelImage = 0x20u;
    static constexpr ::std::size_t kField_OpponentBattleItemMap = 0x28u;
    static constexpr ::std::size_t kField_RecommendBirdList = 0x30u;
    static constexpr ::std::size_t kField_RecommendBattleItemList = 0x38u;
    static constexpr ::std::size_t kField_SpecialRuleIDList = 0x40u;
    static constexpr ::std::size_t kField_OpponentID = 0x48u;
    static constexpr ::std::size_t kField_PreLevel = 0x4Cu;
    static constexpr ::std::size_t kField_PreSubmission = 0x50u;
    static constexpr ::std::size_t kField_FirstType = 0x54u;
    static constexpr ::std::size_t kField_LoseDesc = 0x58u;
    static constexpr ::std::size_t kField_VictoryDesc = 0x68u;
    static constexpr ::std::size_t kField_PlayerBirdID = 0x78u;
    static constexpr ::std::size_t kField_LevelID = 0x7Cu;
    static constexpr ::std::size_t kField_LevelName = 0x80u;
    static constexpr ::std::size_t kField_MaxRatioPowerDiff = 0x90u;
    static constexpr ::std::size_t kField_OpponentBirdID = 0x94u;
    static constexpr ::std::size_t kField_TurnStep = 0x98u;
    static constexpr ::std::size_t kField_PlayerID = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9216B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F920F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2LevelRow_TypeDefinitionIndex = 12352u;
#pragma pack(push, 1)
class MatchThreeV2LevelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* VSTalk; // 0x10
    ::Il2CppArray<::System::UInt32>* EnvironmentIDList; // 0x18
    ::System::String* LevelImage; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* OpponentBattleItemMap; // 0x28
    ::Il2CppArray<::System::UInt32>* RecommendBirdList; // 0x30
    ::Il2CppArray<::System::UInt32>* RecommendBattleItemList; // 0x38
    ::Il2CppArray<::System::UInt32>* SpecialRuleIDList; // 0x40
    ::System::UInt32 OpponentID; // 0x48
    ::System::UInt32 PreLevel; // 0x4C
    ::System::UInt32 PreSubmission; // 0x50
    ::RPG::GameCore::MatchThreeV2FirstRoleType FirstType; // 0x54
    ::RPG::Client::TextID LoseDesc; // 0x58
    ::RPG::Client::TextID VictoryDesc; // 0x68
    ::System::UInt32 PlayerBirdID; // 0x78
    ::System::UInt32 LevelID; // 0x7C
    ::RPG::Client::TextID LevelName; // 0x80
    ::System::UInt32 MaxRatioPowerDiff; // 0x90
    ::System::UInt32 OpponentBirdID; // 0x94
    ::System::UInt32 TurnStep; // 0x98
    ::System::UInt32 PlayerID; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9216B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2LEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2LEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2LevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F920F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeV2LevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2LEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2LevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2LEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2LevelRow) == 0xA0, "MatchThreeV2LevelRow size mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, VSTalk) == 0x10, "MatchThreeV2LevelRow.VSTalk offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, EnvironmentIDList) == 0x18, "MatchThreeV2LevelRow.EnvironmentIDList offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, LevelImage) == 0x20, "MatchThreeV2LevelRow.LevelImage offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, OpponentBattleItemMap) == 0x28, "MatchThreeV2LevelRow.OpponentBattleItemMap offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, RecommendBirdList) == 0x30, "MatchThreeV2LevelRow.RecommendBirdList offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, RecommendBattleItemList) == 0x38, "MatchThreeV2LevelRow.RecommendBattleItemList offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, SpecialRuleIDList) == 0x40, "MatchThreeV2LevelRow.SpecialRuleIDList offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, OpponentID) == 0x48, "MatchThreeV2LevelRow.OpponentID offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, PreLevel) == 0x4C, "MatchThreeV2LevelRow.PreLevel offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, PreSubmission) == 0x50, "MatchThreeV2LevelRow.PreSubmission offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, FirstType) == 0x54, "MatchThreeV2LevelRow.FirstType offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, LoseDesc) == 0x58, "MatchThreeV2LevelRow.LoseDesc offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, VictoryDesc) == 0x68, "MatchThreeV2LevelRow.VictoryDesc offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, PlayerBirdID) == 0x78, "MatchThreeV2LevelRow.PlayerBirdID offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, LevelID) == 0x7C, "MatchThreeV2LevelRow.LevelID offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, LevelName) == 0x80, "MatchThreeV2LevelRow.LevelName offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, MaxRatioPowerDiff) == 0x90, "MatchThreeV2LevelRow.MaxRatioPowerDiff offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, OpponentBirdID) == 0x94, "MatchThreeV2LevelRow.OpponentBirdID offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, TurnStep) == 0x98, "MatchThreeV2LevelRow.TurnStep offset mismatch");
static_assert(offsetof(MatchThreeV2LevelRow, PlayerID) == 0x9C, "MatchThreeV2LevelRow.PlayerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
