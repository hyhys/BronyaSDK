#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvCallbackCurveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51495u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnvCallbackCurveType : ::System::Int32 {
    TOD = 0,
};
static_assert(sizeof(EnvCallbackCurveType) == 0x4, "EnvCallbackCurveType enum size mismatch");
} // namespace EnviromentSystemV2Space
