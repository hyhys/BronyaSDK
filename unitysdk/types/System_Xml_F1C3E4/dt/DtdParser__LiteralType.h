#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct DtdParser__LiteralType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1934u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DtdParser__LiteralType : ::System::Int32 {
    AttributeValue = 0,
    EntityReplText = 1,
    SystemOrPublicID = 2,
};
static_assert(sizeof(DtdParser__LiteralType) == 0x4, "DtdParser__LiteralType enum size mismatch");
} // namespace System::Xml
