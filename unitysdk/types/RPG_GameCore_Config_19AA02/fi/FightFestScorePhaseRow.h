#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIGHTFESTSCOREPHASEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F746E80)
#define RPG_GAMECORE_FIGHTFESTSCOREPHASEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F746B50)

namespace RPG::GameCore {
namespace offsets {
struct FightFestScorePhaseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13715u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetAvatarIcon = 0x10u;
    static constexpr ::std::size_t kField_TargetAvatarMiniIcon = 0x18u;
    static constexpr ::std::size_t kField_TargetAvatarName = 0x20u;
    static constexpr ::std::size_t kField_TargetTip = 0x30u;
    static constexpr ::std::size_t kField_TargetScore = 0x40u;
    static constexpr ::std::size_t kField_AvatarInfoID = 0x44u;
    static constexpr ::std::size_t kField_PhaseID = 0x48u;
    static constexpr ::std::size_t kField_RewardID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F746E80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F746B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestScorePhaseRow_TypeDefinitionIndex = 13715u;
#pragma pack(push, 1)
class FightFestScorePhaseRow : public ::Il2CppObject {
public:
    ::System::String* TargetAvatarIcon; // 0x10
    ::System::String* TargetAvatarMiniIcon; // 0x18
    ::RPG::Client::TextID TargetAvatarName; // 0x20
    ::RPG::Client::TextID TargetTip; // 0x30
    ::System::UInt32 TargetScore; // 0x40
    ::System::UInt32 AvatarInfoID; // 0x44
    ::System::UInt32 PhaseID; // 0x48
    ::System::UInt32 RewardID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F746E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTSCOREPHASEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTSCOREPHASEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestScorePhaseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F746B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FightFestScorePhaseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTSCOREPHASEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestScorePhaseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTSCOREPHASEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestScorePhaseRow) == 0x50, "FightFestScorePhaseRow size mismatch");
static_assert(offsetof(FightFestScorePhaseRow, TargetAvatarIcon) == 0x10, "FightFestScorePhaseRow.TargetAvatarIcon offset mismatch");
static_assert(offsetof(FightFestScorePhaseRow, TargetAvatarMiniIcon) == 0x18, "FightFestScorePhaseRow.TargetAvatarMiniIcon offset mismatch");
static_assert(offsetof(FightFestScorePhaseRow, TargetAvatarName) == 0x20, "FightFestScorePhaseRow.TargetAvatarName offset mismatch");
static_assert(offsetof(FightFestScorePhaseRow, TargetTip) == 0x30, "FightFestScorePhaseRow.TargetTip offset mismatch");
static_assert(offsetof(FightFestScorePhaseRow, TargetScore) == 0x40, "FightFestScorePhaseRow.TargetScore offset mismatch");
static_assert(offsetof(FightFestScorePhaseRow, AvatarInfoID) == 0x44, "FightFestScorePhaseRow.AvatarInfoID offset mismatch");
static_assert(offsetof(FightFestScorePhaseRow, PhaseID) == 0x48, "FightFestScorePhaseRow.PhaseID offset mismatch");
static_assert(offsetof(FightFestScorePhaseRow, RewardID) == 0x4C, "FightFestScorePhaseRow.RewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
