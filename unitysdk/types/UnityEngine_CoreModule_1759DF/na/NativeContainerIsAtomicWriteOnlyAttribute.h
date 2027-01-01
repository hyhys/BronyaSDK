#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

namespace Unity::Collections::LowLevel::Unsafe {
namespace offsets {
struct NativeContainerIsAtomicWriteOnlyAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3994u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeContainerIsAtomicWriteOnlyAttribute_TypeDefinitionIndex = 3994u;
#pragma pack(push, 1)
class NativeContainerIsAtomicWriteOnlyAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeContainerIsAtomicWriteOnlyAttribute) == 0x10, "NativeContainerIsAtomicWriteOnlyAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Collections::LowLevel::Unsafe
