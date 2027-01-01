#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Linq {
namespace offsets {
struct SaveOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3902u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SaveOptions : ::System::Int32 {
    None = 0,
    DisableFormatting = 1,
    OmitDuplicateNamespaces = 2,
};
static_assert(sizeof(SaveOptions) == 0x4, "SaveOptions enum size mismatch");
} // namespace System::Xml::Linq
