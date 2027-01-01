#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct NamespaceList__ListType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2168u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NamespaceList__ListType : ::System::Int32 {
    Any = 0,
    Other = 1,
    Set = 2,
};
static_assert(sizeof(NamespaceList__ListType) == 0x4, "NamespaceList__ListType enum size mismatch");
} // namespace System::Xml::Schema
