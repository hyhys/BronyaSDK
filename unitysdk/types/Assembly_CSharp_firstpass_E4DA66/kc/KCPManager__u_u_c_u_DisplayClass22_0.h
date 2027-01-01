#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/kc/KCPLogLevel.h"

#define MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB951310)
#define MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS22_0_KCPKIBANAREPORT_B_0_OFFSET UNITYSDK_OFFSET(0xB9521C0)

namespace MiHoYo::SDK::KCP {
namespace offsets {
struct KCPManager__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48567u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventStr = 0x10u;
    static constexpr ::std::size_t kField_msg = 0x18u;
    static constexpr ::std::size_t kField_logLevel = 0x20u;
    static constexpr ::std::size_t kField_code = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB951310u;
    static constexpr ::std::uintptr_t kRva_m_KCPKibanaReport_b_u_0 = 0xB9521C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCPManager__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 48567u;
#pragma pack(push, 1)
class KCPManager__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::System::String* eventStr; // 0x10
    ::System::String* msg; // 0x18
    ::MiHoYo::SDK::KCP::KCPLogLevel logLevel; // 0x20
    ::System::Int32 code; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB951310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_KCPKibanaReport_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_KCPKibanaReport_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9521C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<KCPKibanaReport>b__0"; using Fn = Fn_m_KCPKibanaReport_b_u_0; };
    ::System::Void m_KCPKibanaReport_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS22_0_KCPKIBANAREPORT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS22_0_KCPKIBANAREPORT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCPManager__u_u_c_u_DisplayClass22_0) == 0x28, "KCPManager__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(KCPManager__u_u_c_u_DisplayClass22_0, eventStr) == 0x10, "KCPManager__u_u_c_u_DisplayClass22_0.eventStr offset mismatch");
static_assert(offsetof(KCPManager__u_u_c_u_DisplayClass22_0, msg) == 0x18, "KCPManager__u_u_c_u_DisplayClass22_0.msg offset mismatch");
static_assert(offsetof(KCPManager__u_u_c_u_DisplayClass22_0, logLevel) == 0x20, "KCPManager__u_u_c_u_DisplayClass22_0.logLevel offset mismatch");
static_assert(offsetof(KCPManager__u_u_c_u_DisplayClass22_0, code) == 0x24, "KCPManager__u_u_c_u_DisplayClass22_0.code offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::KCP
