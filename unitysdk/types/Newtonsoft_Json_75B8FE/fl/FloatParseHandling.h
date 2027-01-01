#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct FloatParseHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9720u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FloatParseHandling : ::System::Int32 {
    Double = 0,
    Decimal = 1,
};
static_assert(sizeof(FloatParseHandling) == 0x4, "FloatParseHandling enum size mismatch");
} // namespace Newtonsoft::Json
