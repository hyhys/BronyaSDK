#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ICsToLua_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61809u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICsToLua_TypeDefinitionIndex = 61809u;
#pragma pack(push, 1)
class ICsToLua : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICsToLua) == 0x10, "ICsToLua size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
