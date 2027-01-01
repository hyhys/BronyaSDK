#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_POPUPDIALOG_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF7B0D0)
#define MIHOYO_SDK_POPUPDIALOG_U_U_C_U_DISPLAYCLASS25_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DF7B670)

namespace MiHoYo::SDK {
namespace offsets {
struct PopupDialog__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8063u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_topButtonTitle = 0x18u;
    static constexpr ::std::size_t kField_content = 0x20u;
    static constexpr ::std::size_t kField_bottomButtonTitle = 0x28u;
    static constexpr ::std::size_t kField_isShowBottom = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF7B0D0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DF7B670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PopupDialog__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 8063u;
#pragma pack(push, 1)
class PopupDialog__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PopupDialog__OnSelectedDelegate* callback; // 0x10
    ::System::String* topButtonTitle; // 0x18
    ::System::String* content; // 0x20
    ::System::String* bottomButtonTitle; // 0x28
    ::System::Boolean isShowBottom; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF7B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PopupDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF7B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::PopupDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_U_U_C_U_DISPLAYCLASS25_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PopupDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_U_U_C_U_DISPLAYCLASS25_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PopupDialog__u_u_c_u_DisplayClass25_0) == 0x38, "PopupDialog__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(PopupDialog__u_u_c_u_DisplayClass25_0, callback) == 0x10, "PopupDialog__u_u_c_u_DisplayClass25_0.callback offset mismatch");
static_assert(offsetof(PopupDialog__u_u_c_u_DisplayClass25_0, topButtonTitle) == 0x18, "PopupDialog__u_u_c_u_DisplayClass25_0.topButtonTitle offset mismatch");
static_assert(offsetof(PopupDialog__u_u_c_u_DisplayClass25_0, content) == 0x20, "PopupDialog__u_u_c_u_DisplayClass25_0.content offset mismatch");
static_assert(offsetof(PopupDialog__u_u_c_u_DisplayClass25_0, bottomButtonTitle) == 0x28, "PopupDialog__u_u_c_u_DisplayClass25_0.bottomButtonTitle offset mismatch");
static_assert(offsetof(PopupDialog__u_u_c_u_DisplayClass25_0, isShowBottom) == 0x30, "PopupDialog__u_u_c_u_DisplayClass25_0.isShowBottom offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
