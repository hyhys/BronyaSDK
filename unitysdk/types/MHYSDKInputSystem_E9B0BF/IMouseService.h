#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::InputSystem {
namespace offsets {
struct IMouseService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10246u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMouseService_TypeDefinitionIndex = 10246u;
#pragma pack(push, 1)
class IMouseService : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMouseService) == 0x10, "IMouseService size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::InputSystem
