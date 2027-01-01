#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas {
namespace offsets {
struct IContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10135u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IContext_TypeDefinitionIndex = 10135u;
#pragma pack(push, 1)
class IContext : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IContext) == 0x10, "IContext size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
