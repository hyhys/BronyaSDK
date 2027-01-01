#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EFAMAOBDJBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65549u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFAMAOBDJBC_TypeDefinitionIndex = 65549u;
#pragma pack(push, 1)
class EFAMAOBDJBC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFAMAOBDJBC) == 0x10, "EFAMAOBDJBC size mismatch");
UNITYSDK_DIAG_POP
