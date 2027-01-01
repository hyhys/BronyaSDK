#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlTextWriter__NamespaceState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1863u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlTextWriter__NamespaceState : ::System::Int32 {
    Uninitialized = 0,
    NotDeclaredButInScope = 1,
    DeclaredButNotWrittenOut = 2,
    DeclaredAndWrittenOut = 3,
};
static_assert(sizeof(XmlTextWriter__NamespaceState) == 0x4, "XmlTextWriter__NamespaceState enum size mismatch");
} // namespace System::Xml
