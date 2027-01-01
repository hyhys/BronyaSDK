#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct ElementProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1822u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElementProperties : ::System::UInt32 {
    DEFAULT_ = 0u,
    URI_PARENT = 1u,
    BOOL_PARENT = 2u,
    NAME_PARENT = 4u,
    EMPTY = 8u,
    NO_ENTITIES = 16u,
    HEAD = 32u,
    BLOCK_WS = 64u,
    HAS_NS = 128u,
};
static_assert(sizeof(ElementProperties) == 0x4, "ElementProperties enum size mismatch");
} // namespace System::Xml
