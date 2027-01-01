#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SYSTEMOPENMODULE_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF62DB80)
#define RPG_CLIENT_SYSTEMOPENMODULE_U_U_C_U_DISPLAYCLASS50_0_CONDITIONPREPARED_B_0_OFFSET UNITYSDK_OFFSET(0xF62E8F0)

namespace RPG::Client {
namespace offsets {
struct SystemOpenModule__u_u_c_u_DisplayClass50_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71170u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF62DB80u;
    static constexpr ::std::uintptr_t kRva_m_ConditionPrepared_b_u_0 = 0xF62E8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SystemOpenModule__u_u_c_u_DisplayClass50_0_TypeDefinitionIndex = 71170u;
#pragma pack(push, 1)
class SystemOpenModule__u_u_c_u_DisplayClass50_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF62DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConditionPrepared_b_u_0 = ::System::Void (*)(void*, ::Il2CppList<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_m_ConditionPrepared_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF62E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConditionPrepared>b__0"; using Fn = Fn_m_ConditionPrepared_b_u_0; };
    ::System::Void m_ConditionPrepared_b_u_0(::Il2CppList<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_U_U_C_U_DISPLAYCLASS50_0_CONDITIONPREPARED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_U_U_C_U_DISPLAYCLASS50_0_CONDITIONPREPARED_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SystemOpenModule__u_u_c_u_DisplayClass50_0) == 0x18, "SystemOpenModule__u_u_c_u_DisplayClass50_0 size mismatch");
static_assert(offsetof(SystemOpenModule__u_u_c_u_DisplayClass50_0, promise) == 0x10, "SystemOpenModule__u_u_c_u_DisplayClass50_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
