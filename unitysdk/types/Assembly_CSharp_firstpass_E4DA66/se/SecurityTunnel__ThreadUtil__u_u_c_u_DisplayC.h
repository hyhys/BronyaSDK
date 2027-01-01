#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9EB470)
#define MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_0_ENQUEUE_B_0_OFFSET UNITYSDK_OFFSET(0xB9EBEA0)
#define MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_0_ENQUEUE_B_1_OFFSET UNITYSDK_OFFSET(0xB9EBEC0)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48273u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callBack = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9EB470u;
    static constexpr ::std::uintptr_t kRva_m_Enqueue_b_u_0 = 0xB9EBEA0u;
    static constexpr ::std::uintptr_t kRva_m_Enqueue_b_u_1 = 0xB9EBEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 48273u;
#pragma pack(push, 1)
class SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::Threading::WaitCallback* callBack; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9EB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Enqueue_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Enqueue_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9EBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Enqueue>b__0"; using Fn = Fn_m_Enqueue_b_u_0; };
    ::System::Void m_Enqueue_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_0_ENQUEUE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_0_ENQUEUE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Enqueue_b_u_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Enqueue_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB9EBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Enqueue>b__1"; using Fn = Fn_m_Enqueue_b_u_1; };
    ::System::Void m_Enqueue_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_0_ENQUEUE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_0_ENQUEUE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_0) == 0x18, "SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_0, callBack) == 0x10, "SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_0.callBack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
