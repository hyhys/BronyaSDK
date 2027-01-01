#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF96E10)
#define MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS6_0_GETMAILVERIFYCODE_B_0_OFFSET UNITYSDK_OFFSET(0x1DFA20C0)

namespace MiHoYo::SDK {
namespace offsets {
struct RequestManager__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8111u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_actionTicket = 0x10u;
    static constexpr ::std::size_t kField_url = 0x18u;
    static constexpr ::std::size_t kField_actionType = 0x20u;
    static constexpr ::std::size_t kField_callback = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF96E10u;
    static constexpr ::std::uintptr_t kRva_m_GetMailVerifyCode_b_u_0 = 0x1DFA20C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequestManager__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 8111u;
#pragma pack(push, 1)
class RequestManager__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::String* actionTicket; // 0x10
    ::System::String* url; // 0x18
    ::System::String* actionType; // 0x20
    ::Il2CppObject* callback; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF96E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMailVerifyCode_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetMailVerifyCode_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DFA20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMailVerifyCode>b__0"; using Fn = Fn_m_GetMailVerifyCode_b_u_0; };
    ::System::Void m_GetMailVerifyCode_b_u_0(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS6_0_GETMAILVERIFYCODE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS6_0_GETMAILVERIFYCODE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequestManager__u_u_c_u_DisplayClass6_0) == 0x30, "RequestManager__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(RequestManager__u_u_c_u_DisplayClass6_0, actionTicket) == 0x10, "RequestManager__u_u_c_u_DisplayClass6_0.actionTicket offset mismatch");
static_assert(offsetof(RequestManager__u_u_c_u_DisplayClass6_0, url) == 0x18, "RequestManager__u_u_c_u_DisplayClass6_0.url offset mismatch");
static_assert(offsetof(RequestManager__u_u_c_u_DisplayClass6_0, actionType) == 0x20, "RequestManager__u_u_c_u_DisplayClass6_0.actionType offset mismatch");
static_assert(offsetof(RequestManager__u_u_c_u_DisplayClass6_0, callback) == 0x28, "RequestManager__u_u_c_u_DisplayClass6_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
