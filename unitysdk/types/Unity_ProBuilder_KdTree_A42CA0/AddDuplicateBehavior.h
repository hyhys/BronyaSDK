#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder::KdTree {
namespace offsets {
struct AddDuplicateBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40308u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AddDuplicateBehavior : ::System::Int32 {
    Skip = 0,
    Error = 1,
    Update = 2,
    Collect = 3,
};
static_assert(sizeof(AddDuplicateBehavior) == 0x4, "AddDuplicateBehavior enum size mismatch");
} // namespace UnityEngine::ProBuilder::KdTree
