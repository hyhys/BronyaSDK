#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::XPath {
namespace offsets {
struct XPathNamespaceScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1975u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XPathNamespaceScope : ::System::Int32 {
    All = 0,
    ExcludeXml = 1,
    Local = 2,
};
static_assert(sizeof(XPathNamespaceScope) == 0x4, "XPathNamespaceScope enum size mismatch");
} // namespace System::Xml::XPath
