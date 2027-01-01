#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct PayInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7613u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayInfo_TypeDefinitionIndex = 7613u;
#pragma pack(push, 1)
class PayInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayInfo) == 0x10, "PayInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
