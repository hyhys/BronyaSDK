#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pa/PayVendor.h"

#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD5C6D0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_U_U_C_U_DISPLAYCLASS67_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DD611E0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaPayDialog__u_u_c_u_DisplayClass67_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9676u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_info = 0x10u;
    static constexpr ::std::size_t kField_vendorsObject = 0x18u;
    static constexpr ::std::size_t kField_vendor = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD5C6D0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DD611E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaPayDialog__u_u_c_u_DisplayClass67_0_TypeDefinitionIndex = 9676u;
#pragma pack(push, 1)
class OverseaPayDialog__u_u_c_u_DisplayClass67_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::JSONNode* info; // 0x10
    ::MiHoYo::SDK::JSONObject* vendorsObject; // 0x18
    ::MiHoYo::SDK::PayVendor vendor; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD5C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::OverseaPayDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD611E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::Win::OverseaPayDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_U_U_C_U_DISPLAYCLASS67_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::OverseaPayDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_U_U_C_U_DISPLAYCLASS67_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaPayDialog__u_u_c_u_DisplayClass67_0) == 0x28, "OverseaPayDialog__u_u_c_u_DisplayClass67_0 size mismatch");
static_assert(offsetof(OverseaPayDialog__u_u_c_u_DisplayClass67_0, info) == 0x10, "OverseaPayDialog__u_u_c_u_DisplayClass67_0.info offset mismatch");
static_assert(offsetof(OverseaPayDialog__u_u_c_u_DisplayClass67_0, vendorsObject) == 0x18, "OverseaPayDialog__u_u_c_u_DisplayClass67_0.vendorsObject offset mismatch");
static_assert(offsetof(OverseaPayDialog__u_u_c_u_DisplayClass67_0, vendor) == 0x20, "OverseaPayDialog__u_u_c_u_DisplayClass67_0.vendor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
