#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FiveDimGameInstance__CreateLevelPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62829u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimGameInstance__CreateLevelPhase : ::System::Int32 {
    ReadyForCreation = 0,
    CreatingLevel = 1,
    CreatingLevelImmediately = 2,
    CreateFinish = 3,
    Destroyed = 4,
};
static_assert(sizeof(FiveDimGameInstance__CreateLevelPhase) == 0x4, "FiveDimGameInstance__CreateLevelPhase enum size mismatch");
} // namespace RPG::Client
