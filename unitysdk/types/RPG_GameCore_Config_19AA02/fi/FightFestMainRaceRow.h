#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIGHTFESTMAINRACEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F744F70)
#define RPG_GAMECORE_FIGHTFESTMAINRACEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F744700)

namespace RPG::GameCore {
namespace offsets {
struct FightFestMainRaceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13710u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RaceBgFigurePath = 0x10u;
    static constexpr ::std::size_t kField_StageEndDesc = 0x18u;
    static constexpr ::std::size_t kField_FightPhaseID = 0x28u;
    static constexpr ::std::size_t kField_StageName = 0x30u;
    static constexpr ::std::size_t kField_RewardID = 0x40u;
    static constexpr ::std::size_t kField_MainRaceID = 0x44u;
    static constexpr ::std::size_t kField_TutorialID = 0x48u;
    static constexpr ::std::size_t kField_RedAvatarID = 0x4Cu;
    static constexpr ::std::size_t kField_BlueAvatarID = 0x50u;
    static constexpr ::std::size_t kField_EventID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F744F70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F744700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestMainRaceRow_TypeDefinitionIndex = 13710u;
#pragma pack(push, 1)
class FightFestMainRaceRow : public ::Il2CppObject {
public:
    ::System::String* RaceBgFigurePath; // 0x10
    ::RPG::Client::TextID StageEndDesc; // 0x18
    ::System::UInt32 FightPhaseID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID StageName; // 0x30
    ::System::UInt32 RewardID; // 0x40
    ::System::UInt32 MainRaceID; // 0x44
    ::System::UInt32 TutorialID; // 0x48
    ::System::UInt32 RedAvatarID; // 0x4C
    ::System::UInt32 BlueAvatarID; // 0x50
    ::System::UInt32 EventID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F744F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTMAINRACEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTMAINRACEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestMainRaceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F744700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FightFestMainRaceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTMAINRACEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestMainRaceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTMAINRACEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestMainRaceRow) == 0x58, "FightFestMainRaceRow size mismatch");
static_assert(offsetof(FightFestMainRaceRow, RaceBgFigurePath) == 0x10, "FightFestMainRaceRow.RaceBgFigurePath offset mismatch");
static_assert(offsetof(FightFestMainRaceRow, StageEndDesc) == 0x18, "FightFestMainRaceRow.StageEndDesc offset mismatch");
static_assert(offsetof(FightFestMainRaceRow, FightPhaseID) == 0x28, "FightFestMainRaceRow.FightPhaseID offset mismatch");
static_assert(offsetof(FightFestMainRaceRow, StageName) == 0x30, "FightFestMainRaceRow.StageName offset mismatch");
static_assert(offsetof(FightFestMainRaceRow, RewardID) == 0x40, "FightFestMainRaceRow.RewardID offset mismatch");
static_assert(offsetof(FightFestMainRaceRow, MainRaceID) == 0x44, "FightFestMainRaceRow.MainRaceID offset mismatch");
static_assert(offsetof(FightFestMainRaceRow, TutorialID) == 0x48, "FightFestMainRaceRow.TutorialID offset mismatch");
static_assert(offsetof(FightFestMainRaceRow, RedAvatarID) == 0x4C, "FightFestMainRaceRow.RedAvatarID offset mismatch");
static_assert(offsetof(FightFestMainRaceRow, BlueAvatarID) == 0x50, "FightFestMainRaceRow.BlueAvatarID offset mismatch");
static_assert(offsetof(FightFestMainRaceRow, EventID) == 0x54, "FightFestMainRaceRow.EventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
