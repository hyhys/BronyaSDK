#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E19B380)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_U_U_C_U_DISPLAYCLASS13_0_TRIMACTIVEACTIVITYSTORE_B_0_OFFSET UNITYSDK_OFFSET(0x1E19B4E0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct ActivityFilter__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1699u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tickNow = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E19B380u;
    static constexpr ::std::uintptr_t kRva_m_TrimActiveActivityStore_b_u_0 = 0x1E19B4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFilter__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 1699u;
#pragma pack(push, 1)
class ActivityFilter__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::System::Int32 tickNow; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E19B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrimActiveActivityStore_b_u_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TrimActiveActivityStore_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E19B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TrimActiveActivityStore>b__0"; using Fn = Fn_m_TrimActiveActivityStore_b_u_0; };
    ::System::Int32 m_TrimActiveActivityStore_b_u_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_U_U_C_U_DISPLAYCLASS13_0_TRIMACTIVEACTIVITYSTORE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_U_U_C_U_DISPLAYCLASS13_0_TRIMACTIVEACTIVITYSTORE_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFilter__u_u_c_u_DisplayClass13_0) == 0x18, "ActivityFilter__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(ActivityFilter__u_u_c_u_DisplayClass13_0, tickNow) == 0x10, "ActivityFilter__u_u_c_u_DisplayClass13_0.tickNow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
