#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E19B370)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_U_U_C_U_DISPLAYCLASS11_0_GETACTIVITYDYINGDELEGATE_B_0_OFFSET UNITYSDK_OFFSET(0x1E19B390)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct ActivityFilter__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1698u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_filterList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E19B370u;
    static constexpr ::std::uintptr_t kRva_m_GetActivityDyingDelegate_b_u_0 = 0x1E19B390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFilter__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 1698u;
#pragma pack(push, 1)
class ActivityFilter__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::System::Diagnostics::Tracing::ActivityFilter* filterList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E19B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActivityDyingDelegate_b_u_0 = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_m_GetActivityDyingDelegate_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E19B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetActivityDyingDelegate>b__0"; using Fn = Fn_m_GetActivityDyingDelegate_b_u_0; };
    ::System::Void m_GetActivityDyingDelegate_b_u_0(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_U_U_C_U_DISPLAYCLASS11_0_GETACTIVITYDYINGDELEGATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_U_U_C_U_DISPLAYCLASS11_0_GETACTIVITYDYINGDELEGATE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFilter__u_u_c_u_DisplayClass11_0) == 0x18, "ActivityFilter__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(ActivityFilter__u_u_c_u_DisplayClass11_0, filterList) == 0x10, "ActivityFilter__u_u_c_u_DisplayClass11_0.filterList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
