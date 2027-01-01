#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__PSInfo__DLCResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48088u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__PSInfo__DLCResult_TypeDefinitionIndex = 48088u;
#pragma pack(push, 1)
class MHYSDKC__PSInfo__DLCResult : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__PSInfo__DLCResult) == 0x10, "MHYSDKC__PSInfo__DLCResult size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
