#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct FindObjectsSortMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4361u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FindObjectsSortMode : ::System::Int32 {
    None = 0,
    InstanceID = 1,
};
static_assert(sizeof(FindObjectsSortMode) == 0x4, "FindObjectsSortMode enum size mismatch");
} // namespace UnityEngine
