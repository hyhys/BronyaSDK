#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct IBrowserUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41062u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBrowserUI_TypeDefinitionIndex = 41062u;
#pragma pack(push, 1)
class IBrowserUI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBrowserUI) == 0x10, "IBrowserUI size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
