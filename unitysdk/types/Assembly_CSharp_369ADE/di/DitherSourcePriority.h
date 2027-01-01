#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DitherSourcePriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72008u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DitherSourcePriority : ::System::Int32 {
    Default = 0,
    Camera = 1,
    Logic = 2,
    Max = 3,
};
static_assert(sizeof(DitherSourcePriority) == 0x4, "DitherSourcePriority enum size mismatch");
} // namespace RPG::Client
