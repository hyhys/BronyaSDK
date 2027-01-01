#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaDatatypeVariety_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2084u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlSchemaDatatypeVariety : ::System::Int32 {
    Atomic = 0,
    List = 1,
    Union = 2,
};
static_assert(sizeof(XmlSchemaDatatypeVariety) == 0x4, "XmlSchemaDatatypeVariety enum size mismatch");
} // namespace System::Xml::Schema
