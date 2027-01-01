#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OHFMIODPJFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62545u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHFMIODPJFG_TypeDefinitionIndex = 62545u;
#pragma pack(push, 1)
class OHFMIODPJFG : public ::Il2CppObject {
public:
    using GJIBDPIJJKA = ::OHFMIODPJFG__GJIBDPIJJKA;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHFMIODPJFG) == 0x10, "OHFMIODPJFG size mismatch");
UNITYSDK_DIAG_POP
