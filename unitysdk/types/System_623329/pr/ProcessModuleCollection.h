#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/re/ReadOnlyCollectionBase.h"

namespace System::Diagnostics {
namespace offsets {
struct ProcessModuleCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2551u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProcessModuleCollection_TypeDefinitionIndex = 2551u;
#pragma pack(push, 1)
class ProcessModuleCollection : public ::System::Collections::ReadOnlyCollectionBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProcessModuleCollection) == 0x18, "ProcessModuleCollection size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
