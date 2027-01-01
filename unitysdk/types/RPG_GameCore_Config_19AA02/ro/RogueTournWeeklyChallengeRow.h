#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNWEEKLYCHALLENGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFC7A0)
#define RPG_GAMECORE_ROGUETOURNWEEKLYCHALLENGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAFC400)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournWeeklyChallengeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15503u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayMonsterGroups3 = 0x10u;
    static constexpr ::std::size_t kField_DisplayFinalMonsterGroups = 0x18u;
    static constexpr ::std::size_t kField_DisplayMonsterGroups1 = 0x20u;
    static constexpr ::std::size_t kField_WeeklyContentDetailList = 0x28u;
    static constexpr ::std::size_t kField_DisplayMonsterGroups2 = 0x30u;
    static constexpr ::std::size_t kField_WeeklyContentList = 0x38u;
    static constexpr ::std::size_t kField_RewardID = 0x40u;
    static constexpr ::std::size_t kField_ChallengeID = 0x44u;
    static constexpr ::std::size_t kField_WeeklyName = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFC7A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAFC400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournWeeklyChallengeRow_TypeDefinitionIndex = 15503u;
#pragma pack(push, 1)
class RogueTournWeeklyChallengeRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DisplayMonsterGroups3; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DisplayFinalMonsterGroups; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DisplayMonsterGroups1; // 0x20
    ::Il2CppArray<::System::UInt32>* WeeklyContentDetailList; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DisplayMonsterGroups2; // 0x30
    ::Il2CppArray<::System::UInt32>* WeeklyContentList; // 0x38
    ::System::UInt32 RewardID; // 0x40
    ::System::UInt32 ChallengeID; // 0x44
    ::RPG::Client::TextID WeeklyName; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNWEEKLYCHALLENGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNWEEKLYCHALLENGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournWeeklyChallengeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAFC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournWeeklyChallengeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNWEEKLYCHALLENGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournWeeklyChallengeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNWEEKLYCHALLENGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournWeeklyChallengeRow) == 0x58, "RogueTournWeeklyChallengeRow size mismatch");
static_assert(offsetof(RogueTournWeeklyChallengeRow, DisplayMonsterGroups3) == 0x10, "RogueTournWeeklyChallengeRow.DisplayMonsterGroups3 offset mismatch");
static_assert(offsetof(RogueTournWeeklyChallengeRow, DisplayFinalMonsterGroups) == 0x18, "RogueTournWeeklyChallengeRow.DisplayFinalMonsterGroups offset mismatch");
static_assert(offsetof(RogueTournWeeklyChallengeRow, DisplayMonsterGroups1) == 0x20, "RogueTournWeeklyChallengeRow.DisplayMonsterGroups1 offset mismatch");
static_assert(offsetof(RogueTournWeeklyChallengeRow, WeeklyContentDetailList) == 0x28, "RogueTournWeeklyChallengeRow.WeeklyContentDetailList offset mismatch");
static_assert(offsetof(RogueTournWeeklyChallengeRow, DisplayMonsterGroups2) == 0x30, "RogueTournWeeklyChallengeRow.DisplayMonsterGroups2 offset mismatch");
static_assert(offsetof(RogueTournWeeklyChallengeRow, WeeklyContentList) == 0x38, "RogueTournWeeklyChallengeRow.WeeklyContentList offset mismatch");
static_assert(offsetof(RogueTournWeeklyChallengeRow, RewardID) == 0x40, "RogueTournWeeklyChallengeRow.RewardID offset mismatch");
static_assert(offsetof(RogueTournWeeklyChallengeRow, ChallengeID) == 0x44, "RogueTournWeeklyChallengeRow.ChallengeID offset mismatch");
static_assert(offsetof(RogueTournWeeklyChallengeRow, WeeklyName) == 0x48, "RogueTournWeeklyChallengeRow.WeeklyName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
