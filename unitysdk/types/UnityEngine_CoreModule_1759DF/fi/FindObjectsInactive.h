#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct FindObjectsInactive_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4362u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FindObjectsInactive : ::System::Int32 {
    Exclude = 0,
    Include = 1,
};
static_assert(sizeof(FindObjectsInactive) == 0x4, "FindObjectsInactive enum size mismatch");
} // namespace UnityEngine
