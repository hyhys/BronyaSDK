#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Activation {
namespace offsets {
struct IActivator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1281u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IActivator_TypeDefinitionIndex = 1281u;
#pragma pack(push, 1)
class IActivator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IActivator) == 0x10, "IActivator size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Activation
