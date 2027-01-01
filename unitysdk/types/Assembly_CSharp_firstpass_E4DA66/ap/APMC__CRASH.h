#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct APMC__CRASH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48354u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APMC__CRASH_TypeDefinitionIndex = 48354u;
#pragma pack(push, 1)
class APMC__CRASH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APMC__CRASH) == 0x10, "APMC__CRASH size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
