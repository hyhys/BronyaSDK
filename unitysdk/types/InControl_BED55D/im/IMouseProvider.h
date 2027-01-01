#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace InControl {
namespace offsets {
struct IMouseProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42496u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMouseProvider_TypeDefinitionIndex = 42496u;
#pragma pack(push, 1)
class IMouseProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMouseProvider) == 0x10, "IMouseProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
