#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Channels {
namespace offsets {
struct IClientChannelSinkProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1273u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IClientChannelSinkProvider_TypeDefinitionIndex = 1273u;
#pragma pack(push, 1)
class IClientChannelSinkProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IClientChannelSinkProvider) == 0x10, "IClientChannelSinkProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Channels
