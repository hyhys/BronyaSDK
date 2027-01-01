#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct Formatting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1861u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Formatting : ::System::Int32 {
    None = 0,
    Indented = 1,
};
static_assert(sizeof(Formatting) == 0x4, "Formatting enum size mismatch");
} // namespace System::Xml
