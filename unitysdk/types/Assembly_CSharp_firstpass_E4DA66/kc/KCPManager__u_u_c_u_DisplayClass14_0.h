#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__AuthInfo.h"

#define MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB950720)
#define MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS14_0_CONNECT_B_0_OFFSET UNITYSDK_OFFSET(0xB951D80)
#define MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS14_0_CONNECT_B_1_OFFSET UNITYSDK_OFFSET(0xB951E10)

namespace MiHoYo::SDK::KCP {
namespace offsets {
struct KCPManager__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48566u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_authInfo = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x50u;
    static constexpr ::std::size_t kField_strHost = 0x58u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x60u;
    static constexpr ::std::size_t kField_nPort = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB950720u;
    static constexpr ::std::uintptr_t kRva_m_Connect_b_u_0 = 0xB951D80u;
    static constexpr ::std::uintptr_t kRva_m_Connect_b_u_1 = 0xB951E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCPManager__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 48566u;
#pragma pack(push, 1)
class KCPManager__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::SecurityTunnel__AuthInfo authInfo; // 0x10
    ::System::Threading::WaitCallback* u_u_9_u_1; // 0x50
    ::System::String* strHost; // 0x58
    ::MiHoYo::SDK::KCP::KCPManager* u_u_4_u_this; // 0x60
    ::System::UInt16 nPort; // 0x68
    ::std::uint8_t _tail_pad_0x6A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB950720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Connect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Connect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB951D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Connect>b__0"; using Fn = Fn_m_Connect_b_u_0; };
    ::System::Void m_Connect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS14_0_CONNECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS14_0_CONNECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Connect_b_u_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Connect_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB951E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Connect>b__1"; using Fn = Fn_m_Connect_b_u_1; };
    ::System::Void m_Connect_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS14_0_CONNECT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KCP_KCPMANAGER_U_U_C_U_DISPLAYCLASS14_0_CONNECT_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCPManager__u_u_c_u_DisplayClass14_0) == 0x70, "KCPManager__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(KCPManager__u_u_c_u_DisplayClass14_0, authInfo) == 0x10, "KCPManager__u_u_c_u_DisplayClass14_0.authInfo offset mismatch");
static_assert(offsetof(KCPManager__u_u_c_u_DisplayClass14_0, u_u_9_u_1) == 0x50, "KCPManager__u_u_c_u_DisplayClass14_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(KCPManager__u_u_c_u_DisplayClass14_0, strHost) == 0x58, "KCPManager__u_u_c_u_DisplayClass14_0.strHost offset mismatch");
static_assert(offsetof(KCPManager__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x60, "KCPManager__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KCPManager__u_u_c_u_DisplayClass14_0, nPort) == 0x68, "KCPManager__u_u_c_u_DisplayClass14_0.nPort offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::KCP
