#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

namespace System::Runtime::Remoting::Lifetime {
namespace offsets {
struct ISponsor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1239u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISponsor_TypeDefinitionIndex = 1239u;
#pragma pack(push, 1)
class ISponsor : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISponsor) == 0x10, "ISponsor size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Lifetime
