#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct MergeArrayHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9893u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MergeArrayHandling : ::System::Int32 {
    Concat = 0,
    Union = 1,
    Replace = 2,
    Merge = 3,
};
static_assert(sizeof(MergeArrayHandling) == 0x4, "MergeArrayHandling enum size mismatch");
} // namespace Newtonsoft::Json::Linq
