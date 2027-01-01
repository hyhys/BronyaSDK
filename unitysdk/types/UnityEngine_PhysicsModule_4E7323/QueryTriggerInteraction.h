#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct QueryTriggerInteraction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5325u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QueryTriggerInteraction : ::System::Int32 {
    UseGlobal = 0,
    Ignore = 1,
    Collide = 2,
};
static_assert(sizeof(QueryTriggerInteraction) == 0x4, "QueryTriggerInteraction enum size mismatch");
} // namespace UnityEngine
