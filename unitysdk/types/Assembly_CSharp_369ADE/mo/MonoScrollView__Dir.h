#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoScrollView__Dir_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75898u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoScrollView__Dir : ::System::Int32 {
    Horizontal = 0,
    Vertical = 1,
};
static_assert(sizeof(MonoScrollView__Dir) == 0x4, "MonoScrollView__Dir enum size mismatch");
} // namespace RPG::Client
