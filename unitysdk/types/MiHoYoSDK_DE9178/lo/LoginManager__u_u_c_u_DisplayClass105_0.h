#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/di/DialogType.h"

#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS105_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD1B630)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS105_0_SHOWTAPTAPLOGINVIEW_B_0_OFFSET UNITYSDK_OFFSET(0x1DD21EA0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass105_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9585u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_dialogType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD1B630u;
    static constexpr ::std::uintptr_t kRva_m_ShowTapTapLoginView_b_u_0 = 0x1DD21EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass105_0_TypeDefinitionIndex = 9585u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass105_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::LoginManager* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::DialogType dialogType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD1B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS105_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS105_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowTapTapLoginView_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::Win::TapTapToken*, const ::MethodInfo*);
    struct Hook_m_ShowTapTapLoginView_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD21EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowTapTapLoginView>b__0"; using Fn = Fn_m_ShowTapTapLoginView_b_u_0; };
    ::System::Void m_ShowTapTapLoginView_b_u_0(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::Win::TapTapToken* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS105_0_SHOWTAPTAPLOGINVIEW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::Win::TapTapToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS105_0_SHOWTAPTAPLOGINVIEW_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass105_0) == 0x20, "LoginManager__u_u_c_u_DisplayClass105_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass105_0, u_u_4_u_this) == 0x10, "LoginManager__u_u_c_u_DisplayClass105_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass105_0, dialogType) == 0x18, "LoginManager__u_u_c_u_DisplayClass105_0.dialogType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
