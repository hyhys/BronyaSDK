#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CGAOBMGEDFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45381u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGAOBMGEDFI_TypeDefinitionIndex = 45381u;
#pragma pack(push, 1)
class CGAOBMGEDFI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGAOBMGEDFI) == 0x10, "CGAOBMGEDFI size mismatch");
UNITYSDK_DIAG_POP
