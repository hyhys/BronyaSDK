#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

namespace Unity::Collections::LowLevel::Unsafe {
namespace offsets {
struct NativeSetThreadIndexAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3998u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeSetThreadIndexAttribute_TypeDefinitionIndex = 3998u;
#pragma pack(push, 1)
class NativeSetThreadIndexAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeSetThreadIndexAttribute) == 0x10, "NativeSetThreadIndexAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Collections::LowLevel::Unsafe
