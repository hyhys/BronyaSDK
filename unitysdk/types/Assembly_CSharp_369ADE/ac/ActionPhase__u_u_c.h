#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC88530)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDC88570)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_U_U_C_REQUESTSELLHANDCARD_B_5_0_OFFSET UNITYSDK_OFFSET(0xDC88580)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ActionPhase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79863u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3930u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x3938u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC88530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC88570u;
    static constexpr ::std::uintptr_t kRva_m_RequestSellHandCard_b_u_5_0 = 0xDC88580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionPhase__u_u_c_TypeDefinitionIndex = 79863u;
#pragma pack(push, 1)
class ActionPhase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ChenLingBattle::ActionPhase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChenLingBattle::ActionPhase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActionPhase__u_u_c_TypeDefinitionIndex, 0x3930u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActionPhase__u_u_c_TypeDefinitionIndex, 0x3938u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC88530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC88570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestSellHandCard_b_u_5_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestSellHandCard_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xDC88580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestSellHandCard>b__5_0"; using Fn = Fn_m_RequestSellHandCard_b_u_5_0; };
    ::System::Void m_RequestSellHandCard_b_u_5_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_U_U_C_REQUESTSELLHANDCARD_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_U_U_C_REQUESTSELLHANDCARD_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionPhase__u_u_c) == 0x10, "ActionPhase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
