#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Widget__WidgetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48044u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC__Widget__WidgetType_TypeDefinitionIndex = 48044u;
#pragma pack(push, 1)
class MHYSDKC__Widget__WidgetType : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC__Widget__WidgetType) == 0x10, "MHYSDKC__Widget__WidgetType size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
