#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MissingVideoProcessType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76556u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissingVideoProcessType : ::System::Int32 {
    MarkOnly = 0,
    RestartGame = 1,
};
static_assert(sizeof(MissingVideoProcessType) == 0x4, "MissingVideoProcessType enum size mismatch");
} // namespace RPG::Client
