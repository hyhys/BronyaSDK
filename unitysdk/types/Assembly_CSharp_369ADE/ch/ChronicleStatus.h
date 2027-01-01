#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChronicleStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69207u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChronicleStatus : ::System::Int32 {
    UnKnown = 0,
    Locked = 1,
    Processing = 2,
    Prediction = 3,
    Finished = 4,
};
static_assert(sizeof(ChronicleStatus) == 0x4, "ChronicleStatus enum size mismatch");
} // namespace RPG::Client
