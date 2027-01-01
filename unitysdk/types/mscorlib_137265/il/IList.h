#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections {
namespace offsets {
struct IList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1487u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IList_TypeDefinitionIndex = 1487u;
#pragma pack(push, 1)
class IList : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IList) == 0x10, "IList size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
