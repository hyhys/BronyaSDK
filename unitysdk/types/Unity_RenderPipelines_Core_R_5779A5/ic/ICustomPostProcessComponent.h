#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ICustomPostProcessComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37126u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICustomPostProcessComponent_TypeDefinitionIndex = 37126u;
#pragma pack(push, 1)
class ICustomPostProcessComponent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICustomPostProcessComponent) == 0x10, "ICustomPostProcessComponent size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
