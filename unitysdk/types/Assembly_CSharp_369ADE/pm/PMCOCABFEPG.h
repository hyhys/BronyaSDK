#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PMCOCABFEPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84101u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMCOCABFEPG_TypeDefinitionIndex = 84101u;
#pragma pack(push, 1)
class PMCOCABFEPG : public ::Il2CppObject {
public:
    using AttributeState = ::PMCOCABFEPG__AttributeState;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMCOCABFEPG) == 0x10, "PMCOCABFEPG size mismatch");
UNITYSDK_DIAG_POP
