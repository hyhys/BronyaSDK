#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct IColorState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8072u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IColorState_TypeDefinitionIndex = 8072u;
#pragma pack(push, 1)
class IColorState : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IColorState) == 0x10, "IColorState size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
