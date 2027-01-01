#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EReplayTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58540u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EReplayTag : ::System::Int32 {
    Undefine = 0,
    Stage = 1,
    Avatar = 2,
    Monster = 3,
    TrialPlayer = 4,
    InsertAction = 5,
    OneMore = 6,
    SnapshotHashMismatch = 7,
    OperationFail = 8,
    QuitBattle = 9,
    AutoBattle = 10,
    RandomCountMismatch = 11,
    StateKept3Frame = 12,
    VerifyTimeout = 13,
    ServerException = 14,
    ClientTag_Start = 15,
    Platform = 16,
    LocalExcelJson = 17,
    DEBUG_ForceVerifyError = 18,
    Tutorial = 19,
    OpBlockedBeforeBattle = 20,
    DEBUG_Suspension = 21,
};
static_assert(sizeof(EReplayTag) == 0x4, "EReplayTag enum size mismatch");
} // namespace RPG::GameCore
