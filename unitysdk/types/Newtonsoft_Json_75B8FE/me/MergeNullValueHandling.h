#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct MergeNullValueHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9894u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MergeNullValueHandling : ::System::Int32 {
    Ignore = 0,
    Merge = 1,
};
static_assert(sizeof(MergeNullValueHandling) == 0x4, "MergeNullValueHandling enum size mismatch");
} // namespace Newtonsoft::Json::Linq
