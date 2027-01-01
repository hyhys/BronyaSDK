#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct IMethodReturnMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1320u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMethodReturnMessage_TypeDefinitionIndex = 1320u;
#pragma pack(push, 1)
class IMethodReturnMessage : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMethodReturnMessage) == 0x10, "IMethodReturnMessage size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
