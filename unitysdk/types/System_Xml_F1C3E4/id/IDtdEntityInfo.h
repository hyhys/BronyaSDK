#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct IDtdEntityInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1810u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDtdEntityInfo_TypeDefinitionIndex = 1810u;
#pragma pack(push, 1)
class IDtdEntityInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDtdEntityInfo) == 0x10, "IDtdEntityInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
