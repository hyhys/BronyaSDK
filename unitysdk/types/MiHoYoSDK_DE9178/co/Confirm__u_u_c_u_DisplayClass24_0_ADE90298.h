#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_CONFIRM_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFCA440)
#define MIHOYO_SDK_UI_CONFIRM_U_U_C_U_DISPLAYCLASS24_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DFCAC00)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct Confirm__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8477u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancelButton = 0x10u;
    static constexpr ::std::size_t kField_okButton = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_content = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFCA440u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DFCAC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Confirm__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 8477u;
#pragma pack(push, 1)
class Confirm__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::System::String* cancelButton; // 0x10
    ::System::String* okButton; // 0x18
    ::MiHoYo::SDK::UI::Confirm__OnConfirmDelegate* callback; // 0x20
    ::System::String* content; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFCA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::Confirm*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DFCAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::UI::Confirm* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_U_U_C_U_DISPLAYCLASS24_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::Confirm*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_U_U_C_U_DISPLAYCLASS24_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Confirm__u_u_c_u_DisplayClass24_0) == 0x30, "Confirm__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(Confirm__u_u_c_u_DisplayClass24_0, cancelButton) == 0x10, "Confirm__u_u_c_u_DisplayClass24_0.cancelButton offset mismatch");
static_assert(offsetof(Confirm__u_u_c_u_DisplayClass24_0, okButton) == 0x18, "Confirm__u_u_c_u_DisplayClass24_0.okButton offset mismatch");
static_assert(offsetof(Confirm__u_u_c_u_DisplayClass24_0, callback) == 0x20, "Confirm__u_u_c_u_DisplayClass24_0.callback offset mismatch");
static_assert(offsetof(Confirm__u_u_c_u_DisplayClass24_0, content) == 0x28, "Confirm__u_u_c_u_DisplayClass24_0.content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
