#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONDITIONCHECKER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE6FA40)
#define RPG_CLIENT_CONDITIONCHECKER_U_U_C_U_DISPLAYCLASS19_0_DOCHECKWITHPROMISE_B_0_OFFSET UNITYSDK_OFFSET(0xDE6FA90)

namespace RPG::Client {
namespace offsets {
struct ConditionChecker__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62320u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_checkResultPromise = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE6FA40u;
    static constexpr ::std::uintptr_t kRva_m_DoCheckWithPromise_b_u_0 = 0xDE6FA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConditionChecker__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 62320u;
#pragma pack(push, 1)
class ConditionChecker__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* checkResultPromise; // 0x10
    ::RPG::Client::ConditionChecker* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE6FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoCheckWithPromise_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoCheckWithPromise_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE6FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoCheckWithPromise>b__0"; using Fn = Fn_m_DoCheckWithPromise_b_u_0; };
    ::System::Void m_DoCheckWithPromise_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_U_U_C_U_DISPLAYCLASS19_0_DOCHECKWITHPROMISE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_U_U_C_U_DISPLAYCLASS19_0_DOCHECKWITHPROMISE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConditionChecker__u_u_c_u_DisplayClass19_0) == 0x20, "ConditionChecker__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(ConditionChecker__u_u_c_u_DisplayClass19_0, checkResultPromise) == 0x10, "ConditionChecker__u_u_c_u_DisplayClass19_0.checkResultPromise offset mismatch");
static_assert(offsetof(ConditionChecker__u_u_c_u_DisplayClass19_0, u_u_4_u_this) == 0x18, "ConditionChecker__u_u_c_u_DisplayClass19_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
