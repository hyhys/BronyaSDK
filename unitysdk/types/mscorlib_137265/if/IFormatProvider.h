#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct IFormatProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 280u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFormatProvider_TypeDefinitionIndex = 280u;
#pragma pack(push, 1)
class IFormatProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFormatProvider) == 0x10, "IFormatProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
