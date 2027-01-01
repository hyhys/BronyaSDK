#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics {
namespace offsets {
struct ProcessInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2550u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProcessInfo_TypeDefinitionIndex = 2550u;
#pragma pack(push, 1)
class ProcessInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProcessInfo) == 0x10, "ProcessInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
