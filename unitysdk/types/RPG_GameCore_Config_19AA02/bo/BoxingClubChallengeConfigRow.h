#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoxingClubActivityType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BOXINGCLUBCHALLENGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F539510)
#define RPG_GAMECORE_BOXINGCLUBCHALLENGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F538AA0)

namespace RPG::GameCore {
namespace offsets {
struct BoxingClubChallengeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13352u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StageGroupList = 0x10u;
    static constexpr ::std::size_t kField_SpecialAvatarIDList = 0x18u;
    static constexpr ::std::size_t kField_DamageType = 0x20u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_StageBuffAndGroupMap = 0x30u;
    static constexpr ::std::size_t kField_SpecialAvatarActivityModule = 0x38u;
    static constexpr ::std::size_t kField_IsSpecialChallenge = 0x3Cu;
    static constexpr ::std::size_t kField_ChallengeTip = 0x40u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x50u;
    static constexpr ::std::size_t kField_ChallengeTurnLimit = 0x54u;
    static constexpr ::std::size_t kField_ChallengeBuff = 0x58u;
    static constexpr ::std::size_t kField_PerfectTurn = 0x5Cu;
    static constexpr ::std::size_t kField_Type = 0x60u;
    static constexpr ::std::size_t kField_FirstPassRewardID = 0x64u;
    static constexpr ::std::size_t kField_ChallengeID = 0x68u;
    static constexpr ::std::size_t kField_PreChallengeID = 0x6Cu;
    static constexpr ::std::size_t kField_Name = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F539510u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F538AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingClubChallengeConfigRow_TypeDefinitionIndex = 13352u;
#pragma pack(push, 1)
class BoxingClubChallengeConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* StageGroupList; // 0x10
    ::Il2CppArray<::System::UInt32>* SpecialAvatarIDList; // 0x18
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* DamageType; // 0x20
    ::System::String* IconPath; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* StageBuffAndGroupMap; // 0x30
    ::System::UInt32 SpecialAvatarActivityModule; // 0x38
    ::System::Boolean IsSpecialChallenge; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::Client::TextID ChallengeTip; // 0x40
    ::System::UInt32 ActivityModuleID; // 0x50
    ::System::UInt32 ChallengeTurnLimit; // 0x54
    ::System::UInt32 ChallengeBuff; // 0x58
    ::System::UInt32 PerfectTurn; // 0x5C
    ::RPG::GameCore::BoxingClubActivityType Type; // 0x60
    ::System::UInt32 FirstPassRewardID; // 0x64
    ::System::UInt32 ChallengeID; // 0x68
    ::System::UInt32 PreChallengeID; // 0x6C
    ::RPG::Client::TextID Name; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F539510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGCLUBCHALLENGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGCLUBCHALLENGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubChallengeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F538AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BoxingClubChallengeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGCLUBCHALLENGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubChallengeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGCLUBCHALLENGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingClubChallengeConfigRow) == 0x80, "BoxingClubChallengeConfigRow size mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, StageGroupList) == 0x10, "BoxingClubChallengeConfigRow.StageGroupList offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, SpecialAvatarIDList) == 0x18, "BoxingClubChallengeConfigRow.SpecialAvatarIDList offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, DamageType) == 0x20, "BoxingClubChallengeConfigRow.DamageType offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, IconPath) == 0x28, "BoxingClubChallengeConfigRow.IconPath offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, StageBuffAndGroupMap) == 0x30, "BoxingClubChallengeConfigRow.StageBuffAndGroupMap offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, SpecialAvatarActivityModule) == 0x38, "BoxingClubChallengeConfigRow.SpecialAvatarActivityModule offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, IsSpecialChallenge) == 0x3C, "BoxingClubChallengeConfigRow.IsSpecialChallenge offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, ChallengeTip) == 0x40, "BoxingClubChallengeConfigRow.ChallengeTip offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, ActivityModuleID) == 0x50, "BoxingClubChallengeConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, ChallengeTurnLimit) == 0x54, "BoxingClubChallengeConfigRow.ChallengeTurnLimit offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, ChallengeBuff) == 0x58, "BoxingClubChallengeConfigRow.ChallengeBuff offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, PerfectTurn) == 0x5C, "BoxingClubChallengeConfigRow.PerfectTurn offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, Type) == 0x60, "BoxingClubChallengeConfigRow.Type offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, FirstPassRewardID) == 0x64, "BoxingClubChallengeConfigRow.FirstPassRewardID offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, ChallengeID) == 0x68, "BoxingClubChallengeConfigRow.ChallengeID offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, PreChallengeID) == 0x6C, "BoxingClubChallengeConfigRow.PreChallengeID offset mismatch");
static_assert(offsetof(BoxingClubChallengeConfigRow, Name) == 0x70, "BoxingClubChallengeConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
