#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD55790)
#define MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_U_U_C_U_DISPLAYCLASS17_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DD55860)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaAlertWithTitle__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9436u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_confirmButtonText = 0x10u;
    static constexpr ::std::size_t kField_content = 0x18u;
    static constexpr ::std::size_t kField_title = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD55790u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DD55860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaAlertWithTitle__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 9436u;
#pragma pack(push, 1)
class OverseaAlertWithTitle__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::System::String* confirmButtonText; // 0x10
    ::System::String* content; // 0x18
    ::System::String* title; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD55790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::OverseaAlertWithTitle*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD55860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::Win::OverseaAlertWithTitle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_U_U_C_U_DISPLAYCLASS17_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::OverseaAlertWithTitle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_U_U_C_U_DISPLAYCLASS17_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaAlertWithTitle__u_u_c_u_DisplayClass17_0) == 0x28, "OverseaAlertWithTitle__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(OverseaAlertWithTitle__u_u_c_u_DisplayClass17_0, confirmButtonText) == 0x10, "OverseaAlertWithTitle__u_u_c_u_DisplayClass17_0.confirmButtonText offset mismatch");
static_assert(offsetof(OverseaAlertWithTitle__u_u_c_u_DisplayClass17_0, content) == 0x18, "OverseaAlertWithTitle__u_u_c_u_DisplayClass17_0.content offset mismatch");
static_assert(offsetof(OverseaAlertWithTitle__u_u_c_u_DisplayClass17_0, title) == 0x20, "OverseaAlertWithTitle__u_u_c_u_DisplayClass17_0.title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
