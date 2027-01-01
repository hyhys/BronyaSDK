#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

namespace MiHoYo::SDK::ReporterUtil {
namespace offsets {
struct Analyzer_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48507u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Analyzer_1_TypeDefinitionIndex = 48507u;
#pragma pack(push, 1)
class Analyzer_1 : public ::Il2CppObject {
public:
    using SortAction = ::MiHoYo::SDK::ReporterUtil::Analyzer_1__SortAction;
    using u_u_c = ::MiHoYo::SDK::ReporterUtil::Analyzer_1__u_u_c;
    using u_u_c_u_DisplayClass25_0_1 = ::MiHoYo::SDK::ReporterUtil::Analyzer_1__u_u_c_u_DisplayClass25_0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace MiHoYo::SDK::ReporterUtil
