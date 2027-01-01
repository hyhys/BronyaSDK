#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IUI3DController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76306u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IUI3DController_TypeDefinitionIndex = 76306u;
#pragma pack(push, 1)
class IUI3DController : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IUI3DController) == 0x10, "IUI3DController size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
