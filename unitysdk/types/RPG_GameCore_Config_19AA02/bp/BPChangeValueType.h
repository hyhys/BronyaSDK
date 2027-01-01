#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BPChangeValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25819u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BPChangeValueType : ::System::Int32 {
    Delta = 0,
    RawDelta = 1,
    TeamBpDelta = 2,
    UnclampedDelta = 3,
    UnclampedRawDelta = 4,
};
static_assert(sizeof(BPChangeValueType) == 0x4, "BPChangeValueType enum size mismatch");
} // namespace RPG::GameCore
