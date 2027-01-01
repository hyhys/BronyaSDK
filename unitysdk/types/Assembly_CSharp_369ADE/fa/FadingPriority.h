#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct FadingPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77314u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FadingPriority : ::System::Int32 {
    Critical = 0,
    High = 1,
    Normal = 2,
    Low = 3,
};
static_assert(sizeof(FadingPriority) == 0x4, "FadingPriority enum size mismatch");
} // namespace RPG::Client::OpenWorld
