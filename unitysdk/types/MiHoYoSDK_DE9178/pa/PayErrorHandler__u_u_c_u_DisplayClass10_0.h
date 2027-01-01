#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0A890)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS10_0_OPENAGELIMITWEBPASSPORT_B_0_OFFSET UNITYSDK_OFFSET(0x1DF0AC50)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS10_0_OPENAGELIMITWEBPASSPORT_B_1_OFFSET UNITYSDK_OFFSET(0x1DF0AD40)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct PayErrorHandler__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8805u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_accountId = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_cookieToken = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF0A890u;
    static constexpr ::std::uintptr_t kRva_m_OpenAgeLimitWebPassport_b_u_0 = 0x1DF0AC50u;
    static constexpr ::std::uintptr_t kRva_m_OpenAgeLimitWebPassport_b_u_1 = 0x1DF0AD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayErrorHandler__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 8805u;
#pragma pack(push, 1)
class PayErrorHandler__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::System::String* accountId; // 0x10
    ::MiHoYo::SDK::PC::OS::PayErrorHandler* u_u_4_u_this; // 0x18
    ::System::String* cookieToken; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF0A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenAgeLimitWebPassport_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OpenAgeLimitWebPassport_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF0AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenAgeLimitWebPassport>b__0"; using Fn = Fn_m_OpenAgeLimitWebPassport_b_u_0; };
    ::System::Void m_OpenAgeLimitWebPassport_b_u_0(::MiHoYo::SDK::Web* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS10_0_OPENAGELIMITWEBPASSPORT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS10_0_OPENAGELIMITWEBPASSPORT_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OpenAgeLimitWebPassport_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_m_OpenAgeLimitWebPassport_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DF0AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenAgeLimitWebPassport>b__1"; using Fn = Fn_m_OpenAgeLimitWebPassport_b_u_1; };
    ::System::Void m_OpenAgeLimitWebPassport_b_u_1(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS10_0_OPENAGELIMITWEBPASSPORT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS10_0_OPENAGELIMITWEBPASSPORT_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayErrorHandler__u_u_c_u_DisplayClass10_0) == 0x28, "PayErrorHandler__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(PayErrorHandler__u_u_c_u_DisplayClass10_0, accountId) == 0x10, "PayErrorHandler__u_u_c_u_DisplayClass10_0.accountId offset mismatch");
static_assert(offsetof(PayErrorHandler__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x18, "PayErrorHandler__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PayErrorHandler__u_u_c_u_DisplayClass10_0, cookieToken) == 0x20, "PayErrorHandler__u_u_c_u_DisplayClass10_0.cookieToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
