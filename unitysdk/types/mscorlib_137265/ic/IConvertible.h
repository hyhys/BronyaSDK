#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

namespace System {
namespace offsets {
struct IConvertible_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 276u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IConvertible_TypeDefinitionIndex = 276u;
#pragma pack(push, 1)
class IConvertible : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IConvertible) == 0x10, "IConvertible size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
