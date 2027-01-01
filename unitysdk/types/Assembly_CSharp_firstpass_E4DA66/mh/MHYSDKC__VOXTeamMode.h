#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__VOXTeamMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48104u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__VOXTeamMode_TypeDefinitionIndex = 48104u;
#pragma pack(push, 1)
class MHYSDKC__VOXTeamMode : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__VOXTeamMode) == 0x10, "MHYSDKC__VOXTeamMode size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
