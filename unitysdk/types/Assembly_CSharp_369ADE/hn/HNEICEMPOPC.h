#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HNEICEMPOPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85666u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNEICEMPOPC_TypeDefinitionIndex = 85666u;
#pragma pack(push, 1)
class HNEICEMPOPC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNEICEMPOPC) == 0x10, "HNEICEMPOPC size mismatch");
UNITYSDK_DIAG_POP
