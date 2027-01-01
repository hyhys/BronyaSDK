#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct LineInfoHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9888u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LineInfoHandling : ::System::Int32 {
    Ignore = 0,
    Load = 1,
};
static_assert(sizeof(LineInfoHandling) == 0x4, "LineInfoHandling enum size mismatch");
} // namespace Newtonsoft::Json::Linq
