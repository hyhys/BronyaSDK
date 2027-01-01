#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/re/ReadOnlyCollectionBase.h"

namespace System::Diagnostics {
namespace offsets {
struct ProcessThreadCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2553u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProcessThreadCollection_TypeDefinitionIndex = 2553u;
#pragma pack(push, 1)
class ProcessThreadCollection : public ::System::Collections::ReadOnlyCollectionBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProcessThreadCollection) == 0x18, "ProcessThreadCollection size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
