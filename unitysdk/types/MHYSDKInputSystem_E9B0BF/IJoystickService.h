#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::InputSystem {
namespace offsets {
struct IJoystickService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10243u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJoystickService_TypeDefinitionIndex = 10243u;
#pragma pack(push, 1)
class IJoystickService : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJoystickService) == 0x10, "IJoystickService size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::InputSystem
