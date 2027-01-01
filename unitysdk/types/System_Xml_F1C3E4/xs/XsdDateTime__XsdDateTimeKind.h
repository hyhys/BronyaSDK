#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XsdDateTime__XsdDateTimeKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2236u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XsdDateTime__XsdDateTimeKind : ::System::Int32 {
    Unspecified = 0,
    Zulu = 1,
    LocalWestOfZulu = 2,
    LocalEastOfZulu = 3,
};
static_assert(sizeof(XsdDateTime__XsdDateTimeKind) == 0x4, "XsdDateTime__XsdDateTimeKind enum size mismatch");
} // namespace System::Xml::Schema
