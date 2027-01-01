#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Activation {
namespace offsets {
struct IConstructionCallMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1282u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IConstructionCallMessage_TypeDefinitionIndex = 1282u;
#pragma pack(push, 1)
class IConstructionCallMessage : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IConstructionCallMessage) == 0x10, "IConstructionCallMessage size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Activation
