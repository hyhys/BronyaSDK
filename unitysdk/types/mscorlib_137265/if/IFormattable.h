#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct IFormattable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 281u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFormattable_TypeDefinitionIndex = 281u;
#pragma pack(push, 1)
class IFormattable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFormattable) == 0x10, "IFormattable size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
