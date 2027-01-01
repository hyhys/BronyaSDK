#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/li/LineInfo.h"

namespace System::Xml {
namespace offsets {
struct IDtdParserAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1812u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDtdParserAdapter_TypeDefinitionIndex = 1812u;
#pragma pack(push, 1)
class IDtdParserAdapter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDtdParserAdapter) == 0x10, "IDtdParserAdapter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
