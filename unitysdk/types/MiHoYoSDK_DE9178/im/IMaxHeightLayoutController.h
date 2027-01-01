#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct IMaxHeightLayoutController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8075u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMaxHeightLayoutController_TypeDefinitionIndex = 8075u;
#pragma pack(push, 1)
class IMaxHeightLayoutController : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMaxHeightLayoutController) == 0x10, "IMaxHeightLayoutController size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
