#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct Visibility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5916u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Visibility : ::System::Int32 {
    Visible = 0,
    Hidden = 1,
};
static_assert(sizeof(Visibility) == 0x4, "Visibility enum size mismatch");
} // namespace UnityEngine::UIElements
