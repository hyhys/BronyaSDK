#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ListView__BackendKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75850u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ListView__BackendKind : ::System::Int32 {
    None = 0,
    Static = 1,
    Loop2 = 2,
    Grid = 3,
    Staggered = 4,
    Flexible = 5,
    Layout = 6,
};
static_assert(sizeof(ListView__BackendKind) == 0x4, "ListView__BackendKind enum size mismatch");
} // namespace RPG::Client
