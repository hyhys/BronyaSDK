#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EvolveBuildStageStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66433u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolveBuildStageStatus : ::System::Int32 {
    Unknown = 0,
    Locked = 1,
    Unchallenged = 2,
    InProgress = 3,
    Challenged = 4,
};
static_assert(sizeof(EvolveBuildStageStatus) == 0x4, "EvolveBuildStageStatus enum size mismatch");
} // namespace RPG::Client
