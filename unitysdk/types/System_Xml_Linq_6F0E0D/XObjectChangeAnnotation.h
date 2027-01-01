#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Linq {
namespace offsets {
struct XObjectChangeAnnotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3887u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_changed = 0x10u;
    static constexpr ::std::size_t kField_changing = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XObjectChangeAnnotation_TypeDefinitionIndex = 3887u;
#pragma pack(push, 1)
class XObjectChangeAnnotation : public ::Il2CppObject {
public:
    ::Il2CppObject* changed; // 0x10
    ::Il2CppObject* changing; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XObjectChangeAnnotation) == 0x20, "XObjectChangeAnnotation size mismatch");
static_assert(offsetof(XObjectChangeAnnotation, changed) == 0x10, "XObjectChangeAnnotation.changed offset mismatch");
static_assert(offsetof(XObjectChangeAnnotation, changing) == 0x18, "XObjectChangeAnnotation.changing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
