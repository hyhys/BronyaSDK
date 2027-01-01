#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct NullValueHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9759u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NullValueHandling : ::System::Int32 {
    Include = 0,
    Ignore = 1,
};
static_assert(sizeof(NullValueHandling) == 0x4, "NullValueHandling enum size mismatch");
} // namespace Newtonsoft::Json
