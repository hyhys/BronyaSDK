#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas {
namespace offsets {
struct IReactiveSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10185u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IReactiveSystem_TypeDefinitionIndex = 10185u;
#pragma pack(push, 1)
class IReactiveSystem : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IReactiveSystem) == 0x10, "IReactiveSystem size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
