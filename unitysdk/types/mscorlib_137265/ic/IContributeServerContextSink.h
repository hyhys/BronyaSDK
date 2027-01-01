#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Contexts {
namespace offsets {
struct IContributeServerContextSink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1259u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IContributeServerContextSink_TypeDefinitionIndex = 1259u;
#pragma pack(push, 1)
class IContributeServerContextSink : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IContributeServerContextSink) == 0x10, "IContributeServerContextSink size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Contexts
