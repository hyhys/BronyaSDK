#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Contexts {
namespace offsets {
struct IContributeDynamicSink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1256u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IContributeDynamicSink_TypeDefinitionIndex = 1256u;
#pragma pack(push, 1)
class IContributeDynamicSink : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IContributeDynamicSink) == 0x10, "IContributeDynamicSink size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Contexts
