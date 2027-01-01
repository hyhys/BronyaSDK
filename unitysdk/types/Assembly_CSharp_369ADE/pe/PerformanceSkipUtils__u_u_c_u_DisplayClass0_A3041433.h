#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET UNITYSDK_OFFSET(0xEEB3E00)
#define RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_1_SHOWPERFORMANCESKIPDIALOG_B_2_OFFSET UNITYSDK_OFFSET(0xEEB47E0)

namespace RPG::Client {
namespace offsets {
struct PerformanceSkipUtils__u_u_c_u_DisplayClass0_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63282u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_secondConfirmDispatch = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEB3E00u;
    static constexpr ::std::uintptr_t kRva_m_ShowPerformanceSkipDialog_b_u_2 = 0xEEB47E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceSkipUtils__u_u_c_u_DisplayClass0_1_TypeDefinitionIndex = 63282u;
#pragma pack(push, 1)
class PerformanceSkipUtils__u_u_c_u_DisplayClass0_1 : public ::Il2CppObject {
public:
    ::RPG::Client::PerformanceSkipUtils__u_u_c_u_DisplayClass0_0* CS_u_8_u_locals1; // 0x10
    ::Il2CppObject* secondConfirmDispatch; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEB3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPerformanceSkipDialog_b_u_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ShowPerformanceSkipDialog_b_u_2 { static constexpr ::std::uintptr_t rva = 0xEEB47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPerformanceSkipDialog>b__2"; using Fn = Fn_m_ShowPerformanceSkipDialog_b_u_2; };
    ::System::Void m_ShowPerformanceSkipDialog_b_u_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_1_SHOWPERFORMANCESKIPDIALOG_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCESKIPUTILS_U_U_C_U_DISPLAYCLASS0_1_SHOWPERFORMANCESKIPDIALOG_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceSkipUtils__u_u_c_u_DisplayClass0_1) == 0x20, "PerformanceSkipUtils__u_u_c_u_DisplayClass0_1 size mismatch");
static_assert(offsetof(PerformanceSkipUtils__u_u_c_u_DisplayClass0_1, CS_u_8_u_locals1) == 0x10, "PerformanceSkipUtils__u_u_c_u_DisplayClass0_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(PerformanceSkipUtils__u_u_c_u_DisplayClass0_1, secondConfirmDispatch) == 0x18, "PerformanceSkipUtils__u_u_c_u_DisplayClass0_1.secondConfirmDispatch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
