#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Linq {
namespace offsets {
struct XStreamingElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3909u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_content = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XStreamingElement_TypeDefinitionIndex = 3909u;
#pragma pack(push, 1)
class XStreamingElement : public ::Il2CppObject {
public:
    ::System::Xml::Linq::XName* name; // 0x10
    ::Il2CppObject* content; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XStreamingElement) == 0x20, "XStreamingElement size mismatch");
static_assert(offsetof(XStreamingElement, name) == 0x10, "XStreamingElement.name offset mismatch");
static_assert(offsetof(XStreamingElement, content) == 0x18, "XStreamingElement.content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
