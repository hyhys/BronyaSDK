#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHALLENGEACTIVITYREWARDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F61BB50)
#define RPG_GAMECORE_CHALLENGEACTIVITYREWARDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F61B4E0)

namespace RPG::GameCore {
namespace offsets {
struct ChallengeActivityRewardConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13388u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardIconPath = 0x10u;
    static constexpr ::std::size_t kField_ActivityRewardID = 0x18u;
    static constexpr ::std::size_t kField_Count = 0x1Cu;
    static constexpr ::std::size_t kField_Reward = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F61BB50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F61B4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeActivityRewardConfigRow_TypeDefinitionIndex = 13388u;
#pragma pack(push, 1)
class ChallengeActivityRewardConfigRow : public ::Il2CppObject {
public:
    ::System::String* RewardIconPath; // 0x10
    ::System::UInt32 ActivityRewardID; // 0x18
    ::System::UInt32 Count; // 0x1C
    ::System::UInt32 Reward; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F61BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEACTIVITYREWARDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEACTIVITYREWARDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeActivityRewardConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F61B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengeActivityRewardConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEACTIVITYREWARDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeActivityRewardConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEACTIVITYREWARDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeActivityRewardConfigRow) == 0x28, "ChallengeActivityRewardConfigRow size mismatch");
static_assert(offsetof(ChallengeActivityRewardConfigRow, RewardIconPath) == 0x10, "ChallengeActivityRewardConfigRow.RewardIconPath offset mismatch");
static_assert(offsetof(ChallengeActivityRewardConfigRow, ActivityRewardID) == 0x18, "ChallengeActivityRewardConfigRow.ActivityRewardID offset mismatch");
static_assert(offsetof(ChallengeActivityRewardConfigRow, Count) == 0x1C, "ChallengeActivityRewardConfigRow.Count offset mismatch");
static_assert(offsetof(ChallengeActivityRewardConfigRow, Reward) == 0x20, "ChallengeActivityRewardConfigRow.Reward offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
