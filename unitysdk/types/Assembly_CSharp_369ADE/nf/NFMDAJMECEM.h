#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NFMDAJMECEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57080u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFMDAJMECEM_TypeDefinitionIndex = 57080u;
#pragma pack(push, 1)
class NFMDAJMECEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFMDAJMECEM) == 0x10, "NFMDAJMECEM size mismatch");
UNITYSDK_DIAG_POP
