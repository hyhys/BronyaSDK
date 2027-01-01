#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IMissionIcon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65528u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMissionIcon_TypeDefinitionIndex = 65528u;
#pragma pack(push, 1)
class IMissionIcon : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMissionIcon) == 0x10, "IMissionIcon size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
