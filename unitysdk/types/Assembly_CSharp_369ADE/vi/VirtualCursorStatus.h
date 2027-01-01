#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct VirtualCursorStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76577u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VirtualCursorStatus : ::System::Int32 {
    Normal = 1,
    Highlight = 2,
    Selected = 3,
};
static_assert(sizeof(VirtualCursorStatus) == 0x4, "VirtualCursorStatus enum size mismatch");
} // namespace RPG::Client
