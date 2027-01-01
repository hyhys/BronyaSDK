#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct ProtocolWebViewInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7617u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolWebViewInfo_TypeDefinitionIndex = 7617u;
#pragma pack(push, 1)
class ProtocolWebViewInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolWebViewInfo) == 0x10, "ProtocolWebViewInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
