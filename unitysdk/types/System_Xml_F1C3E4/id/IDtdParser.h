#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct IDtdParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1811u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDtdParser_TypeDefinitionIndex = 1811u;
#pragma pack(push, 1)
class IDtdParser : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDtdParser) == 0x10, "IDtdParser size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
