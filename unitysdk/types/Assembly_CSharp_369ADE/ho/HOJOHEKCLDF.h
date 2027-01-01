#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HOJOHEKCLDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88000u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOJOHEKCLDF_TypeDefinitionIndex = 88000u;
#pragma pack(push, 1)
class HOJOHEKCLDF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOJOHEKCLDF) == 0x10, "HOJOHEKCLDF size mismatch");
UNITYSDK_DIAG_POP
