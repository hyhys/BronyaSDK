#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC07600)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_U_DISPLAYCLASS39_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DC084F0)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfirmWithJoypad__u_u_c_u_DisplayClass39_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8052u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strAcceptBtnText = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_strContent = 0x20u;
    static constexpr ::std::size_t kField_strCancelButtonText = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC07600u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DC084F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfirmWithJoypad__u_u_c_u_DisplayClass39_0_TypeDefinitionIndex = 8052u;
#pragma pack(push, 1)
class ConfirmWithJoypad__u_u_c_u_DisplayClass39_0 : public ::Il2CppObject {
public:
    ::System::String* strAcceptBtnText; // 0x10
    ::MiHoYo::SDK::ConfirmWithJoypad__OnConfirmDelegate* callback; // 0x18
    ::System::String* strContent; // 0x20
    ::System::String* strCancelButtonText; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC07600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::ConfirmWithJoypad*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC084F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::ConfirmWithJoypad* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_U_DISPLAYCLASS39_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ConfirmWithJoypad*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_U_U_C_U_DISPLAYCLASS39_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfirmWithJoypad__u_u_c_u_DisplayClass39_0) == 0x30, "ConfirmWithJoypad__u_u_c_u_DisplayClass39_0 size mismatch");
static_assert(offsetof(ConfirmWithJoypad__u_u_c_u_DisplayClass39_0, strAcceptBtnText) == 0x10, "ConfirmWithJoypad__u_u_c_u_DisplayClass39_0.strAcceptBtnText offset mismatch");
static_assert(offsetof(ConfirmWithJoypad__u_u_c_u_DisplayClass39_0, callback) == 0x18, "ConfirmWithJoypad__u_u_c_u_DisplayClass39_0.callback offset mismatch");
static_assert(offsetof(ConfirmWithJoypad__u_u_c_u_DisplayClass39_0, strContent) == 0x20, "ConfirmWithJoypad__u_u_c_u_DisplayClass39_0.strContent offset mismatch");
static_assert(offsetof(ConfirmWithJoypad__u_u_c_u_DisplayClass39_0, strCancelButtonText) == 0x28, "ConfirmWithJoypad__u_u_c_u_DisplayClass39_0.strCancelButtonText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
