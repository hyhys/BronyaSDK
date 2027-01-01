#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFC3DC0)
#define MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS21_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DFC4570)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct Alert__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8471u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_button = 0x10u;
    static constexpr ::std::size_t kField_content = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_isShowClose = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFC3DC0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DFC4570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Alert__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 8471u;
#pragma pack(push, 1)
class Alert__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::System::String* button; // 0x10
    ::System::String* content; // 0x18
    ::MiHoYo::SDK::UI::Alert__OnAlertDelegate* callback; // 0x20
    ::System::Boolean isShowClose; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFC3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::Alert*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DFC4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::UI::Alert* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS21_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::Alert*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS21_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Alert__u_u_c_u_DisplayClass21_0) == 0x30, "Alert__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(Alert__u_u_c_u_DisplayClass21_0, button) == 0x10, "Alert__u_u_c_u_DisplayClass21_0.button offset mismatch");
static_assert(offsetof(Alert__u_u_c_u_DisplayClass21_0, content) == 0x18, "Alert__u_u_c_u_DisplayClass21_0.content offset mismatch");
static_assert(offsetof(Alert__u_u_c_u_DisplayClass21_0, callback) == 0x20, "Alert__u_u_c_u_DisplayClass21_0.callback offset mismatch");
static_assert(offsetof(Alert__u_u_c_u_DisplayClass21_0, isShowClose) == 0x28, "Alert__u_u_c_u_DisplayClass21_0.isShowClose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
