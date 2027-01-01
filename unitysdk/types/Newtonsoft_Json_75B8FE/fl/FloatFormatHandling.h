#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct FloatFormatHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9719u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FloatFormatHandling : ::System::Int32 {
    String = 0,
    Symbol = 1,
    DefaultValue = 2,
};
static_assert(sizeof(FloatFormatHandling) == 0x4, "FloatFormatHandling enum size mismatch");
} // namespace Newtonsoft::Json
