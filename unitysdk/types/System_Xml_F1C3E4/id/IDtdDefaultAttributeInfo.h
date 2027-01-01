#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct IDtdDefaultAttributeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1809u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDtdDefaultAttributeInfo_TypeDefinitionIndex = 1809u;
#pragma pack(push, 1)
class IDtdDefaultAttributeInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDtdDefaultAttributeInfo) == 0x10, "IDtdDefaultAttributeInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
