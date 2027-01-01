#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ALERTWITHTITLE_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD3E80)
#define MIHOYO_SDK_ALERTWITHTITLE_U_U_C_U_DISPLAYCLASS19_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DBD3F70)

namespace MiHoYo::SDK {
namespace offsets {
struct AlertWithTitle__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8048u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_confirmCallback = 0x10u;
    static constexpr ::std::size_t kField_titleText = 0x18u;
    static constexpr ::std::size_t kField_confirmButtonText = 0x20u;
    static constexpr ::std::size_t kField_contentText = 0x28u;
    static constexpr ::std::size_t kField_bAutoHide = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD3E80u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DBD3F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlertWithTitle__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 8048u;
#pragma pack(push, 1)
class AlertWithTitle__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::System::Action* confirmCallback; // 0x10
    ::System::String* titleText; // 0x18
    ::System::String* confirmButtonText; // 0x20
    ::System::String* contentText; // 0x28
    ::System::Boolean bAutoHide; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTWITHTITLE_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTWITHTITLE_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::AlertWithTitle*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DBD3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::AlertWithTitle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTWITHTITLE_U_U_C_U_DISPLAYCLASS19_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AlertWithTitle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTWITHTITLE_U_U_C_U_DISPLAYCLASS19_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlertWithTitle__u_u_c_u_DisplayClass19_0) == 0x38, "AlertWithTitle__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(AlertWithTitle__u_u_c_u_DisplayClass19_0, confirmCallback) == 0x10, "AlertWithTitle__u_u_c_u_DisplayClass19_0.confirmCallback offset mismatch");
static_assert(offsetof(AlertWithTitle__u_u_c_u_DisplayClass19_0, titleText) == 0x18, "AlertWithTitle__u_u_c_u_DisplayClass19_0.titleText offset mismatch");
static_assert(offsetof(AlertWithTitle__u_u_c_u_DisplayClass19_0, confirmButtonText) == 0x20, "AlertWithTitle__u_u_c_u_DisplayClass19_0.confirmButtonText offset mismatch");
static_assert(offsetof(AlertWithTitle__u_u_c_u_DisplayClass19_0, contentText) == 0x28, "AlertWithTitle__u_u_c_u_DisplayClass19_0.contentText offset mismatch");
static_assert(offsetof(AlertWithTitle__u_u_c_u_DisplayClass19_0, bAutoHide) == 0x30, "AlertWithTitle__u_u_c_u_DisplayClass19_0.bAutoHide offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
