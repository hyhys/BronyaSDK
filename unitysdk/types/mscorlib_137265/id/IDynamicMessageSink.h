#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Contexts {
namespace offsets {
struct IDynamicMessageSink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1260u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDynamicMessageSink_TypeDefinitionIndex = 1260u;
#pragma pack(push, 1)
class IDynamicMessageSink : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDynamicMessageSink) == 0x10, "IDynamicMessageSink size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Contexts
