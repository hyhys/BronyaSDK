#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD9AC20)
#define MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_U_U_C_U_DISPLAYCLASS38_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DD9B030)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct SecondRealNameGrantMail__u_u_c_u_DisplayClass38_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9643u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_model = 0x10u;
    static constexpr ::std::size_t kField_isShowRedirect = 0x18u;
    static constexpr ::std::size_t kField_isShowOtherVerify = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD9AC20u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DD9B030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecondRealNameGrantMail__u_u_c_u_DisplayClass38_0_TypeDefinitionIndex = 9643u;
#pragma pack(push, 1)
class SecondRealNameGrantMail__u_u_c_u_DisplayClass38_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AccountModel* model; // 0x10
    ::System::Boolean isShowRedirect; // 0x18
    ::System::Boolean isShowOtherVerify; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD9AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::SecondRealNameGrantMail*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD9B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::Win::SecondRealNameGrantMail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_U_U_C_U_DISPLAYCLASS38_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::SecondRealNameGrantMail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAMEGRANTMAIL_U_U_C_U_DISPLAYCLASS38_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecondRealNameGrantMail__u_u_c_u_DisplayClass38_0) == 0x20, "SecondRealNameGrantMail__u_u_c_u_DisplayClass38_0 size mismatch");
static_assert(offsetof(SecondRealNameGrantMail__u_u_c_u_DisplayClass38_0, model) == 0x10, "SecondRealNameGrantMail__u_u_c_u_DisplayClass38_0.model offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail__u_u_c_u_DisplayClass38_0, isShowRedirect) == 0x18, "SecondRealNameGrantMail__u_u_c_u_DisplayClass38_0.isShowRedirect offset mismatch");
static_assert(offsetof(SecondRealNameGrantMail__u_u_c_u_DisplayClass38_0, isShowOtherVerify) == 0x19, "SecondRealNameGrantMail__u_u_c_u_DisplayClass38_0.isShowOtherVerify offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
