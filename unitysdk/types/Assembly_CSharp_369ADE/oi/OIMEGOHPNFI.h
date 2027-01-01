#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OIMEGOHPNFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81285u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIMEGOHPNFI_TypeDefinitionIndex = 81285u;
#pragma pack(push, 1)
class OIMEGOHPNFI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIMEGOHPNFI) == 0x10, "OIMEGOHPNFI size mismatch");
UNITYSDK_DIAG_POP
