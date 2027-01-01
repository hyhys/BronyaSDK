#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FightFestPhaseType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIGHTFESTPHASEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F746B40)
#define RPG_GAMECORE_FIGHTFESTPHASEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F746190)

namespace RPG::GameCore {
namespace offsets {
struct FightFestPhaseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13708u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MiniIconPath1 = 0x10u;
    static constexpr ::std::size_t kField_Board3DTexture = 0x18u;
    static constexpr ::std::size_t kField_PhaseTutorialParams = 0x20u;
    static constexpr ::std::size_t kField_IconPath2 = 0x28u;
    static constexpr ::std::size_t kField_LukaAnimTrigger = 0x30u;
    static constexpr ::std::size_t kField_IconPath1 = 0x38u;
    static constexpr ::std::size_t kField_UnlockSubMissionID = 0x40u;
    static constexpr ::std::size_t kField_PhaseType = 0x44u;
    static constexpr ::std::size_t kField_TargetTips = 0x48u;
    static constexpr ::std::size_t kField_PhaseTitle = 0x58u;
    static constexpr ::std::size_t kField_BoardTitle = 0x68u;
    static constexpr ::std::size_t kField_SortWeight = 0x78u;
    static constexpr ::std::size_t kField_PhaseID = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F746B40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F746190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestPhaseRow_TypeDefinitionIndex = 13708u;
#pragma pack(push, 1)
class FightFestPhaseRow : public ::Il2CppObject {
public:
    ::System::String* MiniIconPath1; // 0x10
    ::System::String* Board3DTexture; // 0x18
    ::Il2CppArray<::System::UInt32>* PhaseTutorialParams; // 0x20
    ::System::String* IconPath2; // 0x28
    ::System::String* LukaAnimTrigger; // 0x30
    ::System::String* IconPath1; // 0x38
    ::System::UInt32 UnlockSubMissionID; // 0x40
    ::RPG::GameCore::FightFestPhaseType PhaseType; // 0x44
    ::RPG::Client::TextID TargetTips; // 0x48
    ::RPG::Client::TextID PhaseTitle; // 0x58
    ::RPG::Client::TextID BoardTitle; // 0x68
    ::System::UInt32 SortWeight; // 0x78
    ::System::UInt32 PhaseID; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F746B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTPHASEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTPHASEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestPhaseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F746190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FightFestPhaseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTPHASEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestPhaseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTPHASEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestPhaseRow) == 0x80, "FightFestPhaseRow size mismatch");
static_assert(offsetof(FightFestPhaseRow, MiniIconPath1) == 0x10, "FightFestPhaseRow.MiniIconPath1 offset mismatch");
static_assert(offsetof(FightFestPhaseRow, Board3DTexture) == 0x18, "FightFestPhaseRow.Board3DTexture offset mismatch");
static_assert(offsetof(FightFestPhaseRow, PhaseTutorialParams) == 0x20, "FightFestPhaseRow.PhaseTutorialParams offset mismatch");
static_assert(offsetof(FightFestPhaseRow, IconPath2) == 0x28, "FightFestPhaseRow.IconPath2 offset mismatch");
static_assert(offsetof(FightFestPhaseRow, LukaAnimTrigger) == 0x30, "FightFestPhaseRow.LukaAnimTrigger offset mismatch");
static_assert(offsetof(FightFestPhaseRow, IconPath1) == 0x38, "FightFestPhaseRow.IconPath1 offset mismatch");
static_assert(offsetof(FightFestPhaseRow, UnlockSubMissionID) == 0x40, "FightFestPhaseRow.UnlockSubMissionID offset mismatch");
static_assert(offsetof(FightFestPhaseRow, PhaseType) == 0x44, "FightFestPhaseRow.PhaseType offset mismatch");
static_assert(offsetof(FightFestPhaseRow, TargetTips) == 0x48, "FightFestPhaseRow.TargetTips offset mismatch");
static_assert(offsetof(FightFestPhaseRow, PhaseTitle) == 0x58, "FightFestPhaseRow.PhaseTitle offset mismatch");
static_assert(offsetof(FightFestPhaseRow, BoardTitle) == 0x68, "FightFestPhaseRow.BoardTitle offset mismatch");
static_assert(offsetof(FightFestPhaseRow, SortWeight) == 0x78, "FightFestPhaseRow.SortWeight offset mismatch");
static_assert(offsetof(FightFestPhaseRow, PhaseID) == 0x7C, "FightFestPhaseRow.PhaseID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
