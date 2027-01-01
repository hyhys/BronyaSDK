#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct IDtdInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1806u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDtdInfo_TypeDefinitionIndex = 1806u;
#pragma pack(push, 1)
class IDtdInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDtdInfo) == 0x10, "IDtdInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
