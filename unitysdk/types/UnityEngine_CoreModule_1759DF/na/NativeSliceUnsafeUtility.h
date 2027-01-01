#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::Collections::LowLevel::Unsafe {
namespace offsets {
struct NativeSliceUnsafeUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4005u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeSliceUnsafeUtility_TypeDefinitionIndex = 4005u;
#pragma pack(push, 1)
class NativeSliceUnsafeUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeSliceUnsafeUtility) == 0x10, "NativeSliceUnsafeUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Collections::LowLevel::Unsafe
