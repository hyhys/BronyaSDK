#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityRank.h"

#define RPG_CLIENT_FIGHTFESTCHALLENGERESULTINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xE2FC850)
#define RPG_CLIENT_FIGHTFESTCHALLENGERESULTINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF9630)

namespace RPG::Client {
namespace offsets {
struct FightFestChallengeResultInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66825u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChallengeLevelDataRef = 0x0u;
    static constexpr ::std::size_t kField_IsNewHigh = 0x8u;
    static constexpr ::std::size_t kField_IsNewHighLeftTurnCount = 0x9u;
    static constexpr ::std::size_t kField_Rank = 0xCu;
    static constexpr ::std::size_t kField_HistoryMaxRank = 0x10u;
    static constexpr ::std::size_t kField_LeftTurnCount = 0x14u;
    static constexpr ::std::size_t kField_HistoryMaxLeftTurnCount = 0x18u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE2FC850u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF9630u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestChallengeResultInfo_TypeDefinitionIndex = 66825u;
#pragma pack(push, 1)
struct FightFestChallengeResultInfo {
    ::RPG::Client::FightFestChallengeLevelData* ChallengeLevelDataRef; // 0x0
    ::System::Boolean IsNewHigh; // 0x8
    ::System::Boolean IsNewHighLeftTurnCount; // 0x9
    ::std::uint8_t _pad_0xA[0x2];
    ::RPG::GameCore::ActivityRank Rank; // 0xC
    ::RPG::GameCore::ActivityRank HistoryMaxRank; // 0x10
    ::System::UInt32 LeftTurnCount; // 0x14
    ::System::UInt32 HistoryMaxLeftTurnCount; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::RPG::Client::FightFestChallengeResultInfo (*)(::RPG::Client::FightFestChallengeLevelData*, ::RPG::GameCore::ActivityRank, ::RPG::GameCore::ActivityRank, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE2FC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FightFestChallengeResultInfo Create(::RPG::Client::FightFestChallengeLevelData* a1, ::RPG::GameCore::ActivityRank a2, ::RPG::GameCore::ActivityRank a3, ::System::UInt32 a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGERESULTINFO_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestChallengeResultInfo (*)(::RPG::Client::FightFestChallengeLevelData*, ::RPG::GameCore::ActivityRank, ::RPG::GameCore::ActivityRank, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGERESULTINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF9630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGERESULTINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGERESULTINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestChallengeResultInfo) == 0x20, "FightFestChallengeResultInfo size mismatch");
static_assert(offsetof(FightFestChallengeResultInfo, ChallengeLevelDataRef) == 0x0, "FightFestChallengeResultInfo.ChallengeLevelDataRef offset mismatch");
static_assert(offsetof(FightFestChallengeResultInfo, IsNewHigh) == 0x8, "FightFestChallengeResultInfo.IsNewHigh offset mismatch");
static_assert(offsetof(FightFestChallengeResultInfo, IsNewHighLeftTurnCount) == 0x9, "FightFestChallengeResultInfo.IsNewHighLeftTurnCount offset mismatch");
static_assert(offsetof(FightFestChallengeResultInfo, Rank) == 0xC, "FightFestChallengeResultInfo.Rank offset mismatch");
static_assert(offsetof(FightFestChallengeResultInfo, HistoryMaxRank) == 0x10, "FightFestChallengeResultInfo.HistoryMaxRank offset mismatch");
static_assert(offsetof(FightFestChallengeResultInfo, LeftTurnCount) == 0x14, "FightFestChallengeResultInfo.LeftTurnCount offset mismatch");
static_assert(offsetof(FightFestChallengeResultInfo, HistoryMaxLeftTurnCount) == 0x18, "FightFestChallengeResultInfo.HistoryMaxLeftTurnCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
