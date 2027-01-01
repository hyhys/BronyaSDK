#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD562B0)
#define MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_U_U_C_U_DISPLAYCLASS22_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DD56670)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaConfirmWithTitle__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9438u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_title = 0x10u;
    static constexpr ::std::size_t kField_cancelButtonText = 0x18u;
    static constexpr ::std::size_t kField_content = 0x20u;
    static constexpr ::std::size_t kField_confirmButtonText = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD562B0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DD56670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaConfirmWithTitle__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 9438u;
#pragma pack(push, 1)
class OverseaConfirmWithTitle__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::System::String* title; // 0x10
    ::System::String* cancelButtonText; // 0x18
    ::System::String* content; // 0x20
    ::System::String* confirmButtonText; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD562B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::OverseaConfirmWithTitle*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD56670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::Win::OverseaConfirmWithTitle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_U_U_C_U_DISPLAYCLASS22_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::OverseaConfirmWithTitle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_U_U_C_U_DISPLAYCLASS22_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaConfirmWithTitle__u_u_c_u_DisplayClass22_0) == 0x30, "OverseaConfirmWithTitle__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(OverseaConfirmWithTitle__u_u_c_u_DisplayClass22_0, title) == 0x10, "OverseaConfirmWithTitle__u_u_c_u_DisplayClass22_0.title offset mismatch");
static_assert(offsetof(OverseaConfirmWithTitle__u_u_c_u_DisplayClass22_0, cancelButtonText) == 0x18, "OverseaConfirmWithTitle__u_u_c_u_DisplayClass22_0.cancelButtonText offset mismatch");
static_assert(offsetof(OverseaConfirmWithTitle__u_u_c_u_DisplayClass22_0, content) == 0x20, "OverseaConfirmWithTitle__u_u_c_u_DisplayClass22_0.content offset mismatch");
static_assert(offsetof(OverseaConfirmWithTitle__u_u_c_u_DisplayClass22_0, confirmButtonText) == 0x28, "OverseaConfirmWithTitle__u_u_c_u_DisplayClass22_0.confirmButtonText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
