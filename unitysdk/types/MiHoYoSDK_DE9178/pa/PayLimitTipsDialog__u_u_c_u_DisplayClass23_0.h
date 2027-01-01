#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD768B0)
#define MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_U_U_C_U_DISPLAYCLASS23_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DD778E0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct PayLimitTipsDialog__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9680u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bShowNotTips = 0x10u;
    static constexpr ::std::size_t kField_noticeAmount = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD768B0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DD778E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayLimitTipsDialog__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 9680u;
#pragma pack(push, 1)
class PayLimitTipsDialog__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::System::Boolean bShowNotTips; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 noticeAmount; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD768B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::PayLimitTipsDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD778E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::Win::PayLimitTipsDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_U_U_C_U_DISPLAYCLASS23_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::PayLimitTipsDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_U_U_C_U_DISPLAYCLASS23_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayLimitTipsDialog__u_u_c_u_DisplayClass23_0) == 0x18, "PayLimitTipsDialog__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(PayLimitTipsDialog__u_u_c_u_DisplayClass23_0, bShowNotTips) == 0x10, "PayLimitTipsDialog__u_u_c_u_DisplayClass23_0.bShowNotTips offset mismatch");
static_assert(offsetof(PayLimitTipsDialog__u_u_c_u_DisplayClass23_0, noticeAmount) == 0x14, "PayLimitTipsDialog__u_u_c_u_DisplayClass23_0.noticeAmount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
