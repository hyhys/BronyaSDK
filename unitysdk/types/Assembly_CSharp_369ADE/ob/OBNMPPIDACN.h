#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OBNMPPIDACN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88059u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBNMPPIDACN_TypeDefinitionIndex = 88059u;
#pragma pack(push, 1)
class OBNMPPIDACN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBNMPPIDACN) == 0x10, "OBNMPPIDACN size mismatch");
UNITYSDK_DIAG_POP
