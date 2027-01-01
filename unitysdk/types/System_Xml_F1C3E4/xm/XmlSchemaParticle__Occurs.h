#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaParticle__Occurs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2207u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlSchemaParticle__Occurs : ::System::Int32 {
    None = 0,
    Min = 1,
    Max = 2,
};
static_assert(sizeof(XmlSchemaParticle__Occurs) == 0x4, "XmlSchemaParticle__Occurs enum size mismatch");
} // namespace System::Xml::Schema
