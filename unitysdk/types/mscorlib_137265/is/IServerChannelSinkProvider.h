#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Channels {
namespace offsets {
struct IServerChannelSinkProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1275u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IServerChannelSinkProvider_TypeDefinitionIndex = 1275u;
#pragma pack(push, 1)
class IServerChannelSinkProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IServerChannelSinkProvider) == 0x10, "IServerChannelSinkProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Channels
