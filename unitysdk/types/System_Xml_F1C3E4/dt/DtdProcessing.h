#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct DtdProcessing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1799u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DtdProcessing : ::System::Int32 {
    Prohibit = 0,
    Ignore = 1,
    Parse = 2,
};
static_assert(sizeof(DtdProcessing) == 0x4, "DtdProcessing enum size mismatch");
} // namespace System::Xml
