#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct IDtdAttributeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1808u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDtdAttributeInfo_TypeDefinitionIndex = 1808u;
#pragma pack(push, 1)
class IDtdAttributeInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDtdAttributeInfo) == 0x10, "IDtdAttributeInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
