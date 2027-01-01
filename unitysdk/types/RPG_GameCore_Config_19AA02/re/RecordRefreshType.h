#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RecordRefreshType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14576u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RecordRefreshType : ::System::Int32 {
    Unknown = 0,
    Countdown = 1,
    Weekly = 2,
    Immediately = 3,
    Never = 4,
};
static_assert(sizeof(RecordRefreshType) == 0x4, "RecordRefreshType enum size mismatch");
} // namespace RPG::GameCore
