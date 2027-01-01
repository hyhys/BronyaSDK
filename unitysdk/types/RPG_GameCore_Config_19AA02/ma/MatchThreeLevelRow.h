#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREELEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F91C1B0)
#define RPG_GAMECORE_MATCHTHREELEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F91B580)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12317u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VSTalkList = 0x10u;
    static constexpr ::std::size_t kField_EnvironmentID = 0x18u;
    static constexpr ::std::size_t kField_LevelImage = 0x20u;
    static constexpr ::std::size_t kField_LoseDesc = 0x28u;
    static constexpr ::std::size_t kField_Mode = 0x38u;
    static constexpr ::std::size_t kField_LevelID = 0x3Cu;
    static constexpr ::std::size_t kField_RewardID = 0x40u;
    static constexpr ::std::size_t kField_HPmax = 0x44u;
    static constexpr ::std::size_t kField_LevelDescription = 0x48u;
    static constexpr ::std::size_t kField_VictoryDesc = 0x58u;
    static constexpr ::std::size_t kField_OpponentID = 0x68u;
    static constexpr ::std::size_t kField_LevelMission = 0x6Cu;
    static constexpr ::std::size_t kField_TurnStep = 0x70u;
    static constexpr ::std::size_t kField_UnlockID = 0x74u;
    static constexpr ::std::size_t kField_GoMissionCondition = 0x78u;
    static constexpr ::std::size_t kField_OpponentBirdID = 0x7Cu;
    static constexpr ::std::size_t kField_LevelName = 0x80u;
    static constexpr ::std::size_t kField_MissionDescription = 0x90u;
    static constexpr ::std::size_t kField_PlayerID = 0xA0u;
    static constexpr ::std::size_t kField_PlayerBirdID = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F91C1B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F91B580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeLevelRow_TypeDefinitionIndex = 12317u;
#pragma pack(push, 1)
class MatchThreeLevelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* VSTalkList; // 0x10
    ::Il2CppArray<::System::UInt32>* EnvironmentID; // 0x18
    ::System::String* LevelImage; // 0x20
    ::RPG::Client::TextID LoseDesc; // 0x28
    ::System::UInt32 Mode; // 0x38
    ::System::UInt32 LevelID; // 0x3C
    ::System::UInt32 RewardID; // 0x40
    ::System::UInt32 HPmax; // 0x44
    ::RPG::Client::TextID LevelDescription; // 0x48
    ::RPG::Client::TextID VictoryDesc; // 0x58
    ::System::UInt32 OpponentID; // 0x68
    ::System::UInt32 LevelMission; // 0x6C
    ::System::UInt32 TurnStep; // 0x70
    ::System::UInt32 UnlockID; // 0x74
    ::System::UInt32 GoMissionCondition; // 0x78
    ::System::UInt32 OpponentBirdID; // 0x7C
    ::RPG::Client::TextID LevelName; // 0x80
    ::RPG::Client::TextID MissionDescription; // 0x90
    ::System::UInt32 PlayerID; // 0xA0
    ::System::UInt32 PlayerBirdID; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F91C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREELEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREELEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F91B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREELEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREELEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeLevelRow) == 0xA8, "MatchThreeLevelRow size mismatch");
static_assert(offsetof(MatchThreeLevelRow, VSTalkList) == 0x10, "MatchThreeLevelRow.VSTalkList offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, EnvironmentID) == 0x18, "MatchThreeLevelRow.EnvironmentID offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, LevelImage) == 0x20, "MatchThreeLevelRow.LevelImage offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, LoseDesc) == 0x28, "MatchThreeLevelRow.LoseDesc offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, Mode) == 0x38, "MatchThreeLevelRow.Mode offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, LevelID) == 0x3C, "MatchThreeLevelRow.LevelID offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, RewardID) == 0x40, "MatchThreeLevelRow.RewardID offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, HPmax) == 0x44, "MatchThreeLevelRow.HPmax offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, LevelDescription) == 0x48, "MatchThreeLevelRow.LevelDescription offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, VictoryDesc) == 0x58, "MatchThreeLevelRow.VictoryDesc offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, OpponentID) == 0x68, "MatchThreeLevelRow.OpponentID offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, LevelMission) == 0x6C, "MatchThreeLevelRow.LevelMission offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, TurnStep) == 0x70, "MatchThreeLevelRow.TurnStep offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, UnlockID) == 0x74, "MatchThreeLevelRow.UnlockID offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, GoMissionCondition) == 0x78, "MatchThreeLevelRow.GoMissionCondition offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, OpponentBirdID) == 0x7C, "MatchThreeLevelRow.OpponentBirdID offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, LevelName) == 0x80, "MatchThreeLevelRow.LevelName offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, MissionDescription) == 0x90, "MatchThreeLevelRow.MissionDescription offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, PlayerID) == 0xA0, "MatchThreeLevelRow.PlayerID offset mismatch");
static_assert(offsetof(MatchThreeLevelRow, PlayerBirdID) == 0xA4, "MatchThreeLevelRow.PlayerBirdID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
