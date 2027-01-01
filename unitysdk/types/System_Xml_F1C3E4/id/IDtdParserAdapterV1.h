#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct IDtdParserAdapterV1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1814u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDtdParserAdapterV1_TypeDefinitionIndex = 1814u;
#pragma pack(push, 1)
class IDtdParserAdapterV1 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDtdParserAdapterV1) == 0x10, "IDtdParserAdapterV1 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
