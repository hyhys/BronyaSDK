#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_U_U_C_U_DISPLAYCLASS104_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEB9340)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_U_U_C_U_DISPLAYCLASS104_0_ADDBUTTONCLICK_B_0_OFFSET UNITYSDK_OFFSET(0x1DEB94C0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldEmailBindingDialog__u_u_c_u_DisplayClass104_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8926u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_action = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEB9340u;
    static constexpr ::std::uintptr_t kRva_m_AddButtonClick_b_u_0 = 0x1DEB94C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldEmailBindingDialog__u_u_c_u_DisplayClass104_0_TypeDefinitionIndex = 8926u;
#pragma pack(push, 1)
class HandheldEmailBindingDialog__u_u_c_u_DisplayClass104_0 : public ::Il2CppObject {
public:
    ::System::Action* action; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEB9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_U_U_C_U_DISPLAYCLASS104_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_U_U_C_U_DISPLAYCLASS104_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddButtonClick_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddButtonClick_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DEB94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddButtonClick>b__0"; using Fn = Fn_m_AddButtonClick_b_u_0; };
    ::System::Void m_AddButtonClick_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_U_U_C_U_DISPLAYCLASS104_0_ADDBUTTONCLICK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_U_U_C_U_DISPLAYCLASS104_0_ADDBUTTONCLICK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldEmailBindingDialog__u_u_c_u_DisplayClass104_0) == 0x18, "HandheldEmailBindingDialog__u_u_c_u_DisplayClass104_0 size mismatch");
static_assert(offsetof(HandheldEmailBindingDialog__u_u_c_u_DisplayClass104_0, action) == 0x10, "HandheldEmailBindingDialog__u_u_c_u_DisplayClass104_0.action offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
