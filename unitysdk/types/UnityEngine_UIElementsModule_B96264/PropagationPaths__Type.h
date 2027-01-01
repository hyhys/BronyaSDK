#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct PropagationPaths__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6011u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropagationPaths__Type : ::System::Int32 {
    None = 0,
    TrickleDown = 1,
    BubbleUp = 2,
};
static_assert(sizeof(PropagationPaths__Type) == 0x4, "PropagationPaths__Type enum size mismatch");
} // namespace UnityEngine::UIElements
