#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BLHEACONEGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84780u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLHEACONEGF_TypeDefinitionIndex = 84780u;
#pragma pack(push, 1)
class BLHEACONEGF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLHEACONEGF) == 0x10, "BLHEACONEGF size mismatch");
UNITYSDK_DIAG_POP
