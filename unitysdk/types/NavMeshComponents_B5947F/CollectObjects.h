#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::AI {
namespace offsets {
struct CollectObjects_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42985u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CollectObjects : ::System::Int32 {
    All = 0,
    Volume = 1,
    Children = 2,
};
static_assert(sizeof(CollectObjects) == 0x4, "CollectObjects enum size mismatch");
} // namespace UnityEngine::AI
