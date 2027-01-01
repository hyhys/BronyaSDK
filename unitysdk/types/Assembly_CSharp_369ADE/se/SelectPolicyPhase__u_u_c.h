#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDCB0A60)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDCB0AA0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_REFRESHPOLICY_B_3_0_OFFSET UNITYSDK_OFFSET(0xDCB0AB0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_SELECTPOLICY_B_6_1_OFFSET UNITYSDK_OFFSET(0xDCB0AC0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_REQUESTSELLHANDCARD_B_8_0_OFFSET UNITYSDK_OFFSET(0xDCB0AD0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SelectPolicyPhase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79894u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x8570u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x8578u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x8580u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x8588u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDCB0A60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCB0AA0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPolicy_b_u_3_0 = 0xDCB0AB0u;
    static constexpr ::std::uintptr_t kRva_m_SelectPolicy_b_u_6_1 = 0xDCB0AC0u;
    static constexpr ::std::uintptr_t kRva_m_RequestSellHandCard_b_u_8_0 = 0xDCB0AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectPolicyPhase__u_u_c_TypeDefinitionIndex = 79894u;
#pragma pack(push, 1)
class SelectPolicyPhase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SelectPolicyPhase__u_u_c_TypeDefinitionIndex, 0x8570u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SelectPolicyPhase__u_u_c_TypeDefinitionIndex, 0x8578u));
    }
    [[nodiscard]] static ::RPG::Client::ChenLingBattle::SelectPolicyPhase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChenLingBattle::SelectPolicyPhase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SelectPolicyPhase__u_u_c_TypeDefinitionIndex, 0x8580u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SelectPolicyPhase__u_u_c_TypeDefinitionIndex, 0x8588u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDCB0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCB0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshPolicy_b_u_3_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RefreshPolicy_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xDCB0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshPolicy>b__3_0"; using Fn = Fn_m_RefreshPolicy_b_u_3_0; };
    ::System::Void m_RefreshPolicy_b_u_3_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_REFRESHPOLICY_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_REFRESHPOLICY_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SelectPolicy_b_u_6_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_SelectPolicy_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xDCB0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectPolicy>b__6_1"; using Fn = Fn_m_SelectPolicy_b_u_6_1; };
    ::System::Void m_SelectPolicy_b_u_6_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_SELECTPOLICY_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_SELECTPOLICY_B_6_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestSellHandCard_b_u_8_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestSellHandCard_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xDCB0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestSellHandCard>b__8_0"; using Fn = Fn_m_RequestSellHandCard_b_u_8_0; };
    ::System::Void m_RequestSellHandCard_b_u_8_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_REQUESTSELLHANDCARD_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASE_U_U_C_REQUESTSELLHANDCARD_B_8_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectPolicyPhase__u_u_c) == 0x10, "SelectPolicyPhase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
