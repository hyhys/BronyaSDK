#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JEMEIPMCICA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45694u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEMEIPMCICA_TypeDefinitionIndex = 45694u;
#pragma pack(push, 1)
class JEMEIPMCICA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEMEIPMCICA) == 0x10, "JEMEIPMCICA size mismatch");
UNITYSDK_DIAG_POP
