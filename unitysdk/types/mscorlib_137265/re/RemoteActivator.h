#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"

namespace System::Runtime::Remoting::Activation {
namespace offsets {
struct RemoteActivator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1284u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemoteActivator_TypeDefinitionIndex = 1284u;
#pragma pack(push, 1)
class RemoteActivator : public ::System::MarshalByRefObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemoteActivator) == 0x18, "RemoteActivator size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Activation
