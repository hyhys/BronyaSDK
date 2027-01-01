#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"

#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC9ABB0)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS13_0_BINDMOBILE_B_0_OFFSET UNITYSDK_OFFSET(0x1DCA2D30)
#define MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS13_0_BINDMOBILE_B_1_OFFSET UNITYSDK_OFFSET(0x1DCA2E40)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BindManager__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9495u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC9ABB0u;
    static constexpr ::std::uintptr_t kRva_m_BindMobile_b_u_0 = 0x1DCA2D30u;
    static constexpr ::std::uintptr_t kRva_m_BindMobile_b_u_1 = 0x1DCA2E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 9495u;
#pragma pack(push, 1)
class BindManager__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_1; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC9ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindMobile_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_m_BindMobile_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCA2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BindMobile>b__0"; using Fn = Fn_m_BindMobile_b_u_0; };
    ::System::Void m_BindMobile_b_u_0(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS13_0_BINDMOBILE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS13_0_BINDMOBILE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BindMobile_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindMobile_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DCA2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BindMobile>b__1"; using Fn = Fn_m_BindMobile_b_u_1; };
    ::System::Void m_BindMobile_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS13_0_BINDMOBILE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMANAGER_U_U_C_U_DISPLAYCLASS13_0_BINDMOBILE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager__u_u_c_u_DisplayClass13_0) == 0x20, "BindManager__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass13_0, u_u_9_u_1) == 0x10, "BindManager__u_u_c_u_DisplayClass13_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass13_0, callback) == 0x18, "BindManager__u_u_c_u_DisplayClass13_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
