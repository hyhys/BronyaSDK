#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting {
namespace offsets {
struct IChannelInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1205u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IChannelInfo_TypeDefinitionIndex = 1205u;
#pragma pack(push, 1)
class IChannelInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IChannelInfo) == 0x10, "IChannelInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
