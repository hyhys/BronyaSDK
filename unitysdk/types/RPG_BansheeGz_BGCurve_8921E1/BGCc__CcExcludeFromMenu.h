#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCEXCLUDEFROMMENU_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4C4E60)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCc__CcExcludeFromMenu_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37572u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4C4E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCc__CcExcludeFromMenu_TypeDefinitionIndex = 37572u;
#pragma pack(push, 1)
class BGCc__CcExcludeFromMenu : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4C4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCEXCLUDEFROMMENU_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CCEXCLUDEFROMMENU_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCc__CcExcludeFromMenu) == 0x10, "BGCc__CcExcludeFromMenu size mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
