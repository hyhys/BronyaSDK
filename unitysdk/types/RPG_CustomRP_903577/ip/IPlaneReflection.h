#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct IPlaneReflection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39223u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPlaneReflection_TypeDefinitionIndex = 39223u;
#pragma pack(push, 1)
class IPlaneReflection : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPlaneReflection) == 0x10, "IPlaneReflection size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
