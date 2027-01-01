#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD89430)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS25_0_GETPHONEVERIFYCODE_B_0_OFFSET UNITYSDK_OFFSET(0x1DD8D380)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct RealNameManager__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9474u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_actionTicket = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_url = 0x20u;
    static constexpr ::std::size_t kField_actionType = 0x28u;
    static constexpr ::std::size_t kField_mobile = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD89430u;
    static constexpr ::std::uintptr_t kRva_m_GetPhoneVerifyCode_b_u_0 = 0x1DD8D380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealNameManager__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 9474u;
#pragma pack(push, 1)
class RealNameManager__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::System::String* actionTicket; // 0x10
    ::Il2CppObject* callback; // 0x18
    ::System::String* url; // 0x20
    ::System::String* actionType; // 0x28
    ::System::String* mobile; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD89430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPhoneVerifyCode_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetPhoneVerifyCode_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD8D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPhoneVerifyCode>b__0"; using Fn = Fn_m_GetPhoneVerifyCode_b_u_0; };
    ::System::Void m_GetPhoneVerifyCode_b_u_0(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS25_0_GETPHONEVERIFYCODE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_U_DISPLAYCLASS25_0_GETPHONEVERIFYCODE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealNameManager__u_u_c_u_DisplayClass25_0) == 0x38, "RealNameManager__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass25_0, actionTicket) == 0x10, "RealNameManager__u_u_c_u_DisplayClass25_0.actionTicket offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass25_0, callback) == 0x18, "RealNameManager__u_u_c_u_DisplayClass25_0.callback offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass25_0, url) == 0x20, "RealNameManager__u_u_c_u_DisplayClass25_0.url offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass25_0, actionType) == 0x28, "RealNameManager__u_u_c_u_DisplayClass25_0.actionType offset mismatch");
static_assert(offsetof(RealNameManager__u_u_c_u_DisplayClass25_0, mobile) == 0x30, "RealNameManager__u_u_c_u_DisplayClass25_0.mobile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
