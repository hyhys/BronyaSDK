#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/Touch.h"

namespace MiHoYo::SDK::InputSystem {
namespace offsets {
struct ICommonService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10241u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICommonService_TypeDefinitionIndex = 10241u;
#pragma pack(push, 1)
class ICommonService : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICommonService) == 0x10, "ICommonService size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::InputSystem
