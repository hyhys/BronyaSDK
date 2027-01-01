#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__CustomNoticeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48085u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__CustomNoticeType_TypeDefinitionIndex = 48085u;
#pragma pack(push, 1)
class MHYSDKC__CustomNoticeType : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__CustomNoticeType) == 0x10, "MHYSDKC__CustomNoticeType size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
