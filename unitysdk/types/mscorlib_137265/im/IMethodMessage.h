#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct IMethodMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1319u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMethodMessage_TypeDefinitionIndex = 1319u;
#pragma pack(push, 1)
class IMethodMessage : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMethodMessage) == 0x10, "IMethodMessage size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
