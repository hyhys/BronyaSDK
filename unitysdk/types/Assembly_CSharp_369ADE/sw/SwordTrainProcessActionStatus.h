#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SwordTrainProcessActionStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64559u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainProcessActionStatus : ::System::Int32 {
    UnKnown = 0,
    Waiting = 1,
    Doing = 2,
    Done = 3,
};
static_assert(sizeof(SwordTrainProcessActionStatus) == 0x4, "SwordTrainProcessActionStatus enum size mismatch");
} // namespace RPG::Client
