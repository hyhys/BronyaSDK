#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FEEDKBAABMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65151u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEEDKBAABMP_TypeDefinitionIndex = 65151u;
#pragma pack(push, 1)
class FEEDKBAABMP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEEDKBAABMP) == 0x10, "FEEDKBAABMP size mismatch");
UNITYSDK_DIAG_POP
