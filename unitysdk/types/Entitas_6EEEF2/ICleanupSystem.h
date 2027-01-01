#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas {
namespace offsets {
struct ICleanupSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10182u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICleanupSystem_TypeDefinitionIndex = 10182u;
#pragma pack(push, 1)
class ICleanupSystem : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICleanupSystem) == 0x10, "ICleanupSystem size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
