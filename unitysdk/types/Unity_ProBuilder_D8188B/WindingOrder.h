#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct WindingOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46298u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WindingOrder : ::System::Int32 {
    Unknown = 0,
    Clockwise = 1,
    CounterClockwise = 2,
};
static_assert(sizeof(WindingOrder) == 0x4, "WindingOrder enum size mismatch");
} // namespace UnityEngine::ProBuilder
