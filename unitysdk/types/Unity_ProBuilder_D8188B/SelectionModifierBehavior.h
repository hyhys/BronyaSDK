#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct SelectionModifierBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46320u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SelectionModifierBehavior : ::System::Int32 {
    Add = 0,
    Subtract = 1,
    Difference = 2,
};
static_assert(sizeof(SelectionModifierBehavior) == 0x4, "SelectionModifierBehavior enum size mismatch");
} // namespace UnityEngine::ProBuilder
