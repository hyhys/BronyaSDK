#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9DCDC0)
#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS38_0_FILEPARTRECEIVED_B_0_OFFSET UNITYSDK_OFFSET(0xB9E6FF0)
#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS38_0_FILEPARTRECEIVED_B_1_OFFSET UNITYSDK_OFFSET(0xB9E7020)
#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS38_0_FILEPARTRECEIVED_B_2_OFFSET UNITYSDK_OFFSET(0xB9E7140)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__u_u_c_u_DisplayClass38_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48280u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_file = 0x20u;
    static constexpr ::std::size_t kField_id = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9DCDC0u;
    static constexpr ::std::uintptr_t kRva_m_FilePartReceived_b_u_0 = 0xB9E6FF0u;
    static constexpr ::std::uintptr_t kRva_m_FilePartReceived_b_u_1 = 0xB9E7020u;
    static constexpr ::std::uintptr_t kRva_m_FilePartReceived_b_u_2 = 0xB9E7140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__u_u_c_u_DisplayClass38_0_TypeDefinitionIndex = 48280u;
#pragma pack(push, 1)
class SecurityTunnel__u_u_c_u_DisplayClass38_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::SecurityTunnel* u_u_4_u_this; // 0x10
    ::Il2CppObject* u_u_9_u_2; // 0x18
    ::MiHoYo::SDK::SecurityTunnel__File* file; // 0x20
    ::System::UInt64 id; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9DCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FilePartReceived_b_u_0 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::SecurityTunnel__File*, const ::MethodInfo*);
    struct Hook_m_FilePartReceived_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9E6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FilePartReceived>b__0"; using Fn = Fn_m_FilePartReceived_b_u_0; };
    ::System::Boolean m_FilePartReceived_b_u_0(::MiHoYo::SDK::SecurityTunnel__File* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS38_0_FILEPARTRECEIVED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::SecurityTunnel__File*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS38_0_FILEPARTRECEIVED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FilePartReceived_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_FilePartReceived_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB9E7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FilePartReceived>b__1"; using Fn = Fn_m_FilePartReceived_b_u_1; };
    ::System::Void m_FilePartReceived_b_u_1(::System::Boolean a1, ::Il2CppArray<::System::Byte>* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS38_0_FILEPARTRECEIVED_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS38_0_FILEPARTRECEIVED_B_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_FilePartReceived_b_u_2 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::SecurityTunnel__File*, const ::MethodInfo*);
    struct Hook_m_FilePartReceived_b_u_2 { static constexpr ::std::uintptr_t rva = 0xB9E7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FilePartReceived>b__2"; using Fn = Fn_m_FilePartReceived_b_u_2; };
    ::System::Boolean m_FilePartReceived_b_u_2(::MiHoYo::SDK::SecurityTunnel__File* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS38_0_FILEPARTRECEIVED_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::SecurityTunnel__File*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS38_0_FILEPARTRECEIVED_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__u_u_c_u_DisplayClass38_0) == 0x30, "SecurityTunnel__u_u_c_u_DisplayClass38_0 size mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass38_0, u_u_4_u_this) == 0x10, "SecurityTunnel__u_u_c_u_DisplayClass38_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass38_0, u_u_9_u_2) == 0x18, "SecurityTunnel__u_u_c_u_DisplayClass38_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass38_0, file) == 0x20, "SecurityTunnel__u_u_c_u_DisplayClass38_0.file offset mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass38_0, id) == 0x28, "SecurityTunnel__u_u_c_u_DisplayClass38_0.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
