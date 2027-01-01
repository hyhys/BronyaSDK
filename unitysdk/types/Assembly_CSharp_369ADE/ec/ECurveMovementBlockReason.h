#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ECurveMovementBlockReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71694u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECurveMovementBlockReason : ::System::Int32 {
    Unknown = 0,
    EndOfPath = 1,
    OtherMovementObject = 2,
    Disconnect = 3,
};
static_assert(sizeof(ECurveMovementBlockReason) == 0x4, "ECurveMovementBlockReason enum size mismatch");
} // namespace RPG::Client
