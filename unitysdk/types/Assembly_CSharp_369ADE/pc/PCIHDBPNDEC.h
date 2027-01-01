#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PCIHDBPNDEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58562u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCIHDBPNDEC_TypeDefinitionIndex = 58562u;
#pragma pack(push, 1)
class PCIHDBPNDEC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCIHDBPNDEC) == 0x10, "PCIHDBPNDEC size mismatch");
UNITYSDK_DIAG_POP
