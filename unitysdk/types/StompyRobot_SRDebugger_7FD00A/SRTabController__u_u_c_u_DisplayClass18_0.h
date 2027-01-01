#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0FB90)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_U_DISPLAYCLASS18_0_ADDTAB_B_0_OFFSET UNITYSDK_OFFSET(0x20F0FEF0)

namespace SRDebugger::UI::Other {
namespace offsets {
struct SRTabController__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39602u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_tab = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0FB90u;
    static constexpr ::std::uintptr_t kRva_m_AddTab_b_u_0 = 0x20F0FEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRTabController__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 39602u;
#pragma pack(push, 1)
class SRTabController__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::SRDebugger::UI::Other::SRTabController* u_u_4_u_this; // 0x10
    ::SRDebugger::UI::Other::SRTab* tab; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddTab_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddTab_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20F0FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddTab>b__0"; using Fn = Fn_m_AddTab_b_u_0; };
    ::System::Void m_AddTab_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_U_DISPLAYCLASS18_0_ADDTAB_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_U_U_C_U_DISPLAYCLASS18_0_ADDTAB_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRTabController__u_u_c_u_DisplayClass18_0) == 0x20, "SRTabController__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(SRTabController__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x10, "SRTabController__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(SRTabController__u_u_c_u_DisplayClass18_0, tab) == 0x18, "SRTabController__u_u_c_u_DisplayClass18_0.tab offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
