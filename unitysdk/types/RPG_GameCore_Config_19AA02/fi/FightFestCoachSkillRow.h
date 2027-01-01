#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FightFestCoachType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIGHTFESTCOACHSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F743EC0)
#define RPG_GAMECORE_FIGHTFESTCOACHSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F743680)

namespace RPG::GameCore {
namespace offsets {
struct FightFestCoachSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13724u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FigurePath = 0x10u;
    static constexpr ::std::size_t kField_CoachSkillExtraDesc = 0x18u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x28u;
    static constexpr ::std::size_t kField_CoachType = 0x2Cu;
    static constexpr ::std::size_t kField_UnlockDesc = 0x30u;
    static constexpr ::std::size_t kField_SortWeight = 0x40u;
    static constexpr ::std::size_t kField_CoachItemID = 0x44u;
    static constexpr ::std::size_t kField_CoachSkillName = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F743EC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F743680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestCoachSkillRow_TypeDefinitionIndex = 13724u;
#pragma pack(push, 1)
class FightFestCoachSkillRow : public ::Il2CppObject {
public:
    ::System::String* FigurePath; // 0x10
    ::RPG::Client::TextID CoachSkillExtraDesc; // 0x18
    ::System::UInt32 MazeBuffID; // 0x28
    ::RPG::GameCore::FightFestCoachType CoachType; // 0x2C
    ::RPG::Client::TextID UnlockDesc; // 0x30
    ::System::UInt32 SortWeight; // 0x40
    ::System::UInt32 CoachItemID; // 0x44
    ::RPG::Client::TextID CoachSkillName; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F743EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTCOACHSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTCOACHSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestCoachSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F743680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FightFestCoachSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTCOACHSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestCoachSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTCOACHSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestCoachSkillRow) == 0x58, "FightFestCoachSkillRow size mismatch");
static_assert(offsetof(FightFestCoachSkillRow, FigurePath) == 0x10, "FightFestCoachSkillRow.FigurePath offset mismatch");
static_assert(offsetof(FightFestCoachSkillRow, CoachSkillExtraDesc) == 0x18, "FightFestCoachSkillRow.CoachSkillExtraDesc offset mismatch");
static_assert(offsetof(FightFestCoachSkillRow, MazeBuffID) == 0x28, "FightFestCoachSkillRow.MazeBuffID offset mismatch");
static_assert(offsetof(FightFestCoachSkillRow, CoachType) == 0x2C, "FightFestCoachSkillRow.CoachType offset mismatch");
static_assert(offsetof(FightFestCoachSkillRow, UnlockDesc) == 0x30, "FightFestCoachSkillRow.UnlockDesc offset mismatch");
static_assert(offsetof(FightFestCoachSkillRow, SortWeight) == 0x40, "FightFestCoachSkillRow.SortWeight offset mismatch");
static_assert(offsetof(FightFestCoachSkillRow, CoachItemID) == 0x44, "FightFestCoachSkillRow.CoachItemID offset mismatch");
static_assert(offsetof(FightFestCoachSkillRow, CoachSkillName) == 0x48, "FightFestCoachSkillRow.CoachSkillName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
