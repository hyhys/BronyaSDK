#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Widget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48043u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__Widget_TypeDefinitionIndex = 48043u;
#pragma pack(push, 1)
class MHYSDKC__Widget : public ::Il2CppObject {
public:
    using WidgetType = ::MiHoYo::SDK::MHYSDKC__Widget__WidgetType;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__Widget) == 0x10, "MHYSDKC__Widget size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
