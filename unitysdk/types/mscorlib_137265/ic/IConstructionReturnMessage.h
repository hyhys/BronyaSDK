#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Activation {
namespace offsets {
struct IConstructionReturnMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1283u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IConstructionReturnMessage_TypeDefinitionIndex = 1283u;
#pragma pack(push, 1)
class IConstructionReturnMessage : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IConstructionReturnMessage) == 0x10, "IConstructionReturnMessage size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Activation
