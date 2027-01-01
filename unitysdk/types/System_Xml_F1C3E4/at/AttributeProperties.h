#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct AttributeProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1823u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AttributeProperties : ::System::UInt32 {
    DEFAULT_ = 0u,
    URI = 1u,
    BOOLEAN = 2u,
    NAME = 4u,
};
static_assert(sizeof(AttributeProperties) == 0x4, "AttributeProperties enum size mismatch");
} // namespace System::Xml
