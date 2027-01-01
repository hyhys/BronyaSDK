#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct PackingRules_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37257u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PackingRules : ::System::Int32 {
    Exact = 0,
    Aggressive = 1,
};
static_assert(sizeof(PackingRules) == 0x4, "PackingRules enum size mismatch");
} // namespace UnityEngine::Rendering
