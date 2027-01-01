#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE9AB30)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS18_0_BINDEMAIL_B_0_OFFSET UNITYSDK_OFFSET(0x1DE9C180)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS18_0_BINDEMAIL_B_1_OFFSET UNITYSDK_OFFSET(0x1DE9C6D0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct BindManagerHandheld__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8846u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_OnBindResult = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE9AB30u;
    static constexpr ::std::uintptr_t kRva_m_BindEmail_b_u_0 = 0x1DE9C180u;
    static constexpr ::std::uintptr_t kRva_m_BindEmail_b_u_1 = 0x1DE9C6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerHandheld__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 8846u;
#pragma pack(push, 1)
class BindManagerHandheld__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerHandheld* u_u_4_u_this; // 0x10
    ::Il2CppObject* OnBindResult; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE9AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindEmail_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_BindEmail_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE9C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BindEmail>b__0"; using Fn = Fn_m_BindEmail_b_u_0; };
    ::System::Void m_BindEmail_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS18_0_BINDEMAIL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS18_0_BINDEMAIL_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindEmail_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_BindEmail_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DE9C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BindEmail>b__1"; using Fn = Fn_m_BindEmail_b_u_1; };
    ::System::Void m_BindEmail_b_u_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS18_0_BINDEMAIL_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS18_0_BINDEMAIL_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerHandheld__u_u_c_u_DisplayClass18_0) == 0x20, "BindManagerHandheld__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(BindManagerHandheld__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x10, "BindManagerHandheld__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BindManagerHandheld__u_u_c_u_DisplayClass18_0, OnBindResult) == 0x18, "BindManagerHandheld__u_u_c_u_DisplayClass18_0.OnBindResult offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
