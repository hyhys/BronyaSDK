#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAINPARTYTEAMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF3430)
#define RPG_GAMECORE_TRAINPARTYTEAMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCF31A0)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyTeamRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15834u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PassengerList = 0x10u;
    static constexpr ::std::size_t kField_GridNum = 0x18u;
    static constexpr ::std::size_t kField_InitialMeetingSkill = 0x1Cu;
    static constexpr ::std::size_t kField_TeamName = 0x20u;
    static constexpr ::std::size_t kField_LeaderWorkingBuffID = 0x30u;
    static constexpr ::std::size_t kField_TeamID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF3430u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCF31A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyTeamRow_TypeDefinitionIndex = 15834u;
#pragma pack(push, 1)
class TrainPartyTeamRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PassengerList; // 0x10
    ::System::UInt32 GridNum; // 0x18
    ::System::UInt32 InitialMeetingSkill; // 0x1C
    ::RPG::Client::TextID TeamName; // 0x20
    ::System::UInt32 LeaderWorkingBuffID; // 0x30
    ::System::UInt32 TeamID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYTEAMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYTEAMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyTeamRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCF31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyTeamRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYTEAMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyTeamRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYTEAMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyTeamRow) == 0x38, "TrainPartyTeamRow size mismatch");
static_assert(offsetof(TrainPartyTeamRow, PassengerList) == 0x10, "TrainPartyTeamRow.PassengerList offset mismatch");
static_assert(offsetof(TrainPartyTeamRow, GridNum) == 0x18, "TrainPartyTeamRow.GridNum offset mismatch");
static_assert(offsetof(TrainPartyTeamRow, InitialMeetingSkill) == 0x1C, "TrainPartyTeamRow.InitialMeetingSkill offset mismatch");
static_assert(offsetof(TrainPartyTeamRow, TeamName) == 0x20, "TrainPartyTeamRow.TeamName offset mismatch");
static_assert(offsetof(TrainPartyTeamRow, LeaderWorkingBuffID) == 0x30, "TrainPartyTeamRow.LeaderWorkingBuffID offset mismatch");
static_assert(offsetof(TrainPartyTeamRow, TeamID) == 0x34, "TrainPartyTeamRow.TeamID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
