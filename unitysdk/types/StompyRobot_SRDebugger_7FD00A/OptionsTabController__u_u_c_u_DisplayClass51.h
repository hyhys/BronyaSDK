#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20F190C0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_U_U_C_U_DISPLAYCLASS51_0_CREATECATEGORY_B_1_OFFSET UNITYSDK_OFFSET(0x20F1A560)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_U_U_C_U_DISPLAYCLASS51_0_CREATECATEGORY_B_2_OFFSET UNITYSDK_OFFSET(0x20F1A590)

namespace SRDebugger::UI::Tabs {
namespace offsets {
struct OptionsTabController__u_u_c_u_DisplayClass51_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39581u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_categoryInstance = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F190C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateCategory_b_u_1 = 0x20F1A560u;
    static constexpr ::std::uintptr_t kRva_m_CreateCategory_b_u_2 = 0x20F1A590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionsTabController__u_u_c_u_DisplayClass51_0_TypeDefinitionIndex = 39581u;
#pragma pack(push, 1)
class OptionsTabController__u_u_c_u_DisplayClass51_0 : public ::Il2CppObject {
public:
    ::SRDebugger::UI::Tabs::OptionsTabController* u_u_4_u_this; // 0x10
    ::SRDebugger::UI::Tabs::OptionsTabController__CategoryInstance* categoryInstance; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F190C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateCategory_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CreateCategory_b_u_1 { static constexpr ::std::uintptr_t rva = 0x20F1A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateCategory>b__1"; using Fn = Fn_m_CreateCategory_b_u_1; };
    ::System::Void m_CreateCategory_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_U_U_C_U_DISPLAYCLASS51_0_CREATECATEGORY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_U_U_C_U_DISPLAYCLASS51_0_CREATECATEGORY_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateCategory_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateCategory_b_u_2 { static constexpr ::std::uintptr_t rva = 0x20F1A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateCategory>b__2"; using Fn = Fn_m_CreateCategory_b_u_2; };
    ::System::Void m_CreateCategory_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_U_U_C_U_DISPLAYCLASS51_0_CREATECATEGORY_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_U_U_C_U_DISPLAYCLASS51_0_CREATECATEGORY_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionsTabController__u_u_c_u_DisplayClass51_0) == 0x20, "OptionsTabController__u_u_c_u_DisplayClass51_0 size mismatch");
static_assert(offsetof(OptionsTabController__u_u_c_u_DisplayClass51_0, u_u_4_u_this) == 0x10, "OptionsTabController__u_u_c_u_DisplayClass51_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OptionsTabController__u_u_c_u_DisplayClass51_0, categoryInstance) == 0x18, "OptionsTabController__u_u_c_u_DisplayClass51_0.categoryInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Tabs
