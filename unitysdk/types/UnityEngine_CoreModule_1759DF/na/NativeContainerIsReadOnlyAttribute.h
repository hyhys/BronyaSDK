#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

namespace Unity::Collections::LowLevel::Unsafe {
namespace offsets {
struct NativeContainerIsReadOnlyAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3993u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeContainerIsReadOnlyAttribute_TypeDefinitionIndex = 3993u;
#pragma pack(push, 1)
class NativeContainerIsReadOnlyAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeContainerIsReadOnlyAttribute) == 0x10, "NativeContainerIsReadOnlyAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Collections::LowLevel::Unsafe
