#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_OPERATIONMODULE_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE60C70)
#define RPG_CLIENT_OPERATIONMODULE_U_U_C_U_DISPLAYCLASS36_0_SETUPHTTPAUTHKEYPROMISED_B_0_OFFSET UNITYSDK_OFFSET(0xEE634C0)

namespace RPG::Client {
namespace offsets {
struct OperationModule__u_u_c_u_DisplayClass36_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69548u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_signType = 0x10u;
    static constexpr ::std::size_t kField_authKeyVer = 0x18u;
    static constexpr ::std::size_t kField_appID = 0x20u;
    static constexpr ::std::size_t kField_req = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE60C70u;
    static constexpr ::std::uintptr_t kRva_m_SetupHttpAuthKeyPromised_b_u_0 = 0xEE634C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OperationModule__u_u_c_u_DisplayClass36_0_TypeDefinitionIndex = 69548u;
#pragma pack(push, 1)
class OperationModule__u_u_c_u_DisplayClass36_0 : public ::Il2CppObject {
public:
    ::System::String* signType; // 0x10
    ::System::String* authKeyVer; // 0x18
    ::System::String* appID; // 0x20
    ::GHHJNCOAIJF* req; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE60C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupHttpAuthKeyPromised_b_u_0 = ::GHHJNCOAIJF* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SetupHttpAuthKeyPromised_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE634C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupHttpAuthKeyPromised>b__0"; using Fn = Fn_m_SetupHttpAuthKeyPromised_b_u_0; };
    ::GHHJNCOAIJF* m_SetupHttpAuthKeyPromised_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPERATIONMODULE_U_U_C_U_DISPLAYCLASS36_0_SETUPHTTPAUTHKEYPROMISED_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHHJNCOAIJF* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPERATIONMODULE_U_U_C_U_DISPLAYCLASS36_0_SETUPHTTPAUTHKEYPROMISED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OperationModule__u_u_c_u_DisplayClass36_0) == 0x30, "OperationModule__u_u_c_u_DisplayClass36_0 size mismatch");
static_assert(offsetof(OperationModule__u_u_c_u_DisplayClass36_0, signType) == 0x10, "OperationModule__u_u_c_u_DisplayClass36_0.signType offset mismatch");
static_assert(offsetof(OperationModule__u_u_c_u_DisplayClass36_0, authKeyVer) == 0x18, "OperationModule__u_u_c_u_DisplayClass36_0.authKeyVer offset mismatch");
static_assert(offsetof(OperationModule__u_u_c_u_DisplayClass36_0, appID) == 0x20, "OperationModule__u_u_c_u_DisplayClass36_0.appID offset mismatch");
static_assert(offsetof(OperationModule__u_u_c_u_DisplayClass36_0, req) == 0x28, "OperationModule__u_u_c_u_DisplayClass36_0.req offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
