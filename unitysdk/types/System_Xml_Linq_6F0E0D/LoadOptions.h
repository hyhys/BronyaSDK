#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Linq {
namespace offsets {
struct LoadOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3901u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoadOptions : ::System::Int32 {
    None = 0,
    PreserveWhitespace = 1,
    SetBaseUri = 2,
    SetLineInfo = 4,
};
static_assert(sizeof(LoadOptions) == 0x4, "LoadOptions enum size mismatch");
} // namespace System::Xml::Linq
