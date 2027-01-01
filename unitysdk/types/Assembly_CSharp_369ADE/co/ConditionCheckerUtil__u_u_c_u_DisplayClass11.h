#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONDITIONCHECKERUTIL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE71410)
#define RPG_CLIENT_CONDITIONCHECKERUTIL_U_U_C_U_DISPLAYCLASS11_0_WAITCONDITIONSNOTMET_B_0_OFFSET UNITYSDK_OFFSET(0xDE71490)

namespace RPG::Client {
namespace offsets {
struct ConditionCheckerUtil__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62324u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callBack = 0x10u;
    static constexpr ::std::size_t kField_handle = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE71410u;
    static constexpr ::std::uintptr_t kRva_m_WaitConditionsNotMet_b_u_0 = 0xDE71490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConditionCheckerUtil__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 62324u;
#pragma pack(push, 1)
class ConditionCheckerUtil__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::System::Action* callBack; // 0x10
    ::RPG::Client::ConditionCheckerHandle* handle; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE71410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WaitConditionsNotMet_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_WaitConditionsNotMet_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE71490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<WaitConditionsNotMet>b__0"; using Fn = Fn_m_WaitConditionsNotMet_b_u_0; };
    ::System::Void m_WaitConditionsNotMet_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKERUTIL_U_U_C_U_DISPLAYCLASS11_0_WAITCONDITIONSNOTMET_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKERUTIL_U_U_C_U_DISPLAYCLASS11_0_WAITCONDITIONSNOTMET_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConditionCheckerUtil__u_u_c_u_DisplayClass11_0) == 0x20, "ConditionCheckerUtil__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(ConditionCheckerUtil__u_u_c_u_DisplayClass11_0, callBack) == 0x10, "ConditionCheckerUtil__u_u_c_u_DisplayClass11_0.callBack offset mismatch");
static_assert(offsetof(ConditionCheckerUtil__u_u_c_u_DisplayClass11_0, handle) == 0x18, "ConditionCheckerUtil__u_u_c_u_DisplayClass11_0.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
