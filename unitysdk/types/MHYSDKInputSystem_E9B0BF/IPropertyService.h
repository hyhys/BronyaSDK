#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace MiHoYo::SDK::InputSystem {
namespace offsets {
struct IPropertyService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10247u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPropertyService_TypeDefinitionIndex = 10247u;
#pragma pack(push, 1)
class IPropertyService : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPropertyService) == 0x10, "IPropertyService size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::InputSystem
