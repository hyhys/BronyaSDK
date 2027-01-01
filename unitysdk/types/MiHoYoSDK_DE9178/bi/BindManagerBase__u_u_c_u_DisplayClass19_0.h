#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE97A00)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_U_DISPLAYCLASS19_0_SHOWEMAILBINDINGDIALOG_B_6_OFFSET UNITYSDK_OFFSET(0x1DE97F30)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct BindManagerBase__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8842u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dialog = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE97A00u;
    static constexpr ::std::uintptr_t kRva_m_ShowEmailBindingDialog_b_u_6 = 0x1DE97F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerBase__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 8842u;
#pragma pack(push, 1)
class BindManagerBase__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldEmailBindingDialog* dialog; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE97A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowEmailBindingDialog_b_u_6 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowEmailBindingDialog_b_u_6 { static constexpr ::std::uintptr_t rva = 0x1DE97F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowEmailBindingDialog>b__6"; using Fn = Fn_m_ShowEmailBindingDialog_b_u_6; };
    ::System::Void m_ShowEmailBindingDialog_b_u_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_U_DISPLAYCLASS19_0_SHOWEMAILBINDINGDIALOG_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_U_DISPLAYCLASS19_0_SHOWEMAILBINDINGDIALOG_B_6_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerBase__u_u_c_u_DisplayClass19_0) == 0x18, "BindManagerBase__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(BindManagerBase__u_u_c_u_DisplayClass19_0, dialog) == 0x10, "BindManagerBase__u_u_c_u_DisplayClass19_0.dialog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
