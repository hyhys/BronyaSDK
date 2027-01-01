#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct BindingSourceListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42427u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindingSourceListener_TypeDefinitionIndex = 42427u;
#pragma pack(push, 1)
class BindingSourceListener : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindingSourceListener) == 0x10, "BindingSourceListener size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
