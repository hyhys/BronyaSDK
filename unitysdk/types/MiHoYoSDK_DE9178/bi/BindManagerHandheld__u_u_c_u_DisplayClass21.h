#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE9AB50)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS21_0_REQUESTACTIONTICKET_B_0_OFFSET UNITYSDK_OFFSET(0x1DE9D270)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct BindManagerHandheld__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8848u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_actionType = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_account = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE9AB50u;
    static constexpr ::std::uintptr_t kRva_m_RequestActionTicket_b_u_0 = 0x1DE9D270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerHandheld__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 8848u;
#pragma pack(push, 1)
class BindManagerHandheld__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerHandheld* u_u_4_u_this; // 0x10
    ::System::String* actionType; // 0x18
    ::Il2CppObject* callback; // 0x20
    ::System::String* account; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE9AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestActionTicket_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RequestActionTicket_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE9D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestActionTicket>b__0"; using Fn = Fn_m_RequestActionTicket_b_u_0; };
    ::System::Void m_RequestActionTicket_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS21_0_REQUESTACTIONTICKET_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS21_0_REQUESTACTIONTICKET_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerHandheld__u_u_c_u_DisplayClass21_0) == 0x30, "BindManagerHandheld__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(BindManagerHandheld__u_u_c_u_DisplayClass21_0, u_u_4_u_this) == 0x10, "BindManagerHandheld__u_u_c_u_DisplayClass21_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BindManagerHandheld__u_u_c_u_DisplayClass21_0, actionType) == 0x18, "BindManagerHandheld__u_u_c_u_DisplayClass21_0.actionType offset mismatch");
static_assert(offsetof(BindManagerHandheld__u_u_c_u_DisplayClass21_0, callback) == 0x20, "BindManagerHandheld__u_u_c_u_DisplayClass21_0.callback offset mismatch");
static_assert(offsetof(BindManagerHandheld__u_u_c_u_DisplayClass21_0, account) == 0x28, "BindManagerHandheld__u_u_c_u_DisplayClass21_0.account offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
