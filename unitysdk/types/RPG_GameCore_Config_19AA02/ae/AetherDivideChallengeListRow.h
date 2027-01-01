#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ae/AetherDivideChallengeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AETHERDIVIDECHALLENGELISTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F48CFC0)
#define RPG_GAMECORE_AETHERDIVIDECHALLENGELISTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F48CA70)

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideChallengeListRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11222u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OpponentImagePath = 0x10u;
    static constexpr ::std::size_t kField_OpponentImageIconPath = 0x18u;
    static constexpr ::std::size_t kField_OpponentPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_VersusImagePath = 0x28u;
    static constexpr ::std::size_t kField_EventID = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::size_t kField_Signature = 0x38u;
    static constexpr ::std::size_t kField_MissionID = 0x48u;
    static constexpr ::std::size_t kField_RewardID = 0x4Cu;
    static constexpr ::std::size_t kField_ChallengeType = 0x50u;
    static constexpr ::std::size_t kField_BattleAreaID = 0x54u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x58u;
    static constexpr ::std::size_t kField_OpponentStrength = 0x5Cu;
    static constexpr ::std::size_t kField_OpponentName = 0x60u;
    static constexpr ::std::size_t kField_GroupID = 0x70u;
    static constexpr ::std::size_t kField_Rank = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F48CFC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F48CA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideChallengeListRow_TypeDefinitionIndex = 11222u;
#pragma pack(push, 1)
class AetherDivideChallengeListRow : public ::Il2CppObject {
public:
    ::System::String* OpponentImagePath; // 0x10
    ::System::String* OpponentImageIconPath; // 0x18
    ::System::String* OpponentPrefabPath; // 0x20
    ::System::String* VersusImagePath; // 0x28
    ::System::UInt32 EventID; // 0x30
    ::System::UInt32 ID; // 0x34
    ::RPG::Client::TextID Signature; // 0x38
    ::System::UInt32 MissionID; // 0x48
    ::System::UInt32 RewardID; // 0x4C
    ::RPG::GameCore::AetherDivideChallengeType ChallengeType; // 0x50
    ::System::UInt32 BattleAreaID; // 0x54
    ::System::UInt32 MazeBuffID; // 0x58
    ::System::UInt32 OpponentStrength; // 0x5C
    ::RPG::Client::TextID OpponentName; // 0x60
    ::System::UInt32 GroupID; // 0x70
    ::System::UInt32 Rank; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F48CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDECHALLENGELISTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDECHALLENGELISTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideChallengeListRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F48CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDivideChallengeListRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDECHALLENGELISTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideChallengeListRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDECHALLENGELISTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideChallengeListRow) == 0x78, "AetherDivideChallengeListRow size mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, OpponentImagePath) == 0x10, "AetherDivideChallengeListRow.OpponentImagePath offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, OpponentImageIconPath) == 0x18, "AetherDivideChallengeListRow.OpponentImageIconPath offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, OpponentPrefabPath) == 0x20, "AetherDivideChallengeListRow.OpponentPrefabPath offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, VersusImagePath) == 0x28, "AetherDivideChallengeListRow.VersusImagePath offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, EventID) == 0x30, "AetherDivideChallengeListRow.EventID offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, ID) == 0x34, "AetherDivideChallengeListRow.ID offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, Signature) == 0x38, "AetherDivideChallengeListRow.Signature offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, MissionID) == 0x48, "AetherDivideChallengeListRow.MissionID offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, RewardID) == 0x4C, "AetherDivideChallengeListRow.RewardID offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, ChallengeType) == 0x50, "AetherDivideChallengeListRow.ChallengeType offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, BattleAreaID) == 0x54, "AetherDivideChallengeListRow.BattleAreaID offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, MazeBuffID) == 0x58, "AetherDivideChallengeListRow.MazeBuffID offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, OpponentStrength) == 0x5C, "AetherDivideChallengeListRow.OpponentStrength offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, OpponentName) == 0x60, "AetherDivideChallengeListRow.OpponentName offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, GroupID) == 0x70, "AetherDivideChallengeListRow.GroupID offset mismatch");
static_assert(offsetof(AetherDivideChallengeListRow, Rank) == 0x74, "AetherDivideChallengeListRow.Rank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
