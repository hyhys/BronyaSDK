#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

namespace System::Runtime::Remoting::Lifetime {
namespace offsets {
struct ILease_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1238u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILease_TypeDefinitionIndex = 1238u;
#pragma pack(push, 1)
class ILease : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILease) == 0x10, "ILease size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Lifetime
