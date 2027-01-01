#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD6E1310)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E1340)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_INIT_B_1_0_OFFSET UNITYSDK_OFFSET(0xD6E1350)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_GETALLACTIVATENODES_B_9_0_OFFSET UNITYSDK_OFFSET(0xD6E1370)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_HASANYIDLELIVETECHTREECANACTIVATE_B_11_0_OFFSET UNITYSDK_OFFSET(0xD6E1480)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_HASANYACTIVATEDNODE_B_12_0_OFFSET UNITYSDK_OFFSET(0xD6E14E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_GETPOWERFACTOR_B_17_1_OFFSET UNITYSDK_OFFSET(0xD6E1500)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTechTreeInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78977u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x36B40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_1 = 0x36B48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x36B50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x36B58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x36B60u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x36B68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD6E1310u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E1340u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_0 = 0xD6E1350u;
    static constexpr ::std::uintptr_t kRva_m_GetAllActivateNodes_b_u_9_0 = 0xD6E1370u;
    static constexpr ::std::uintptr_t kRva_m_HasAnyIdleLiveTechTreeCanActivate_b_u_11_0 = 0xD6E1480u;
    static constexpr ::std::uintptr_t kRva_m_HasAnyActivatedNode_b_u_12_0 = 0xD6E14E0u;
    static constexpr ::std::uintptr_t kRva_m_GetPowerFactor_b_u_17_1 = 0xD6E1500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTechTreeInfo__u_u_c_TypeDefinitionIndex = 78977u;
#pragma pack(push, 1)
class IdleLiveTechTreeInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveTechTreeInfo__u_u_c_TypeDefinitionIndex, 0x36B40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveTechTreeInfo__u_u_c_TypeDefinitionIndex, 0x36B48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveTechTreeInfo__u_u_c_TypeDefinitionIndex, 0x36B50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveTechTreeInfo__u_u_c_TypeDefinitionIndex, 0x36B58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveTechTreeInfo__u_u_c_TypeDefinitionIndex, 0x36B60u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveTechTreeInfo__u_u_c_TypeDefinitionIndex, 0x36B68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD6E1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E1340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xD6E1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_0"; using Fn = Fn_m_Init_b_u_1_0; };
    ::System::Boolean m_Init_b_u_1_0(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_INIT_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_INIT_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllActivateNodes_b_u_9_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_m_GetAllActivateNodes_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xD6E1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllActivateNodes>b__9_0"; using Fn = Fn_m_GetAllActivateNodes_b_u_9_0; };
    ::System::Boolean m_GetAllActivateNodes_b_u_9_0(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_GETALLACTIVATENODES_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_GETALLACTIVATENODES_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasAnyIdleLiveTechTreeCanActivate_b_u_11_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree*, const ::MethodInfo*);
    struct Hook_m_HasAnyIdleLiveTechTreeCanActivate_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xD6E1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasAnyIdleLiveTechTreeCanActivate>b__11_0"; using Fn = Fn_m_HasAnyIdleLiveTechTreeCanActivate_b_u_11_0; };
    ::System::Boolean m_HasAnyIdleLiveTechTreeCanActivate_b_u_11_0(::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_HASANYIDLELIVETECHTREECANACTIVATE_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_HASANYIDLELIVETECHTREECANACTIVATE_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasAnyActivatedNode_b_u_12_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_m_HasAnyActivatedNode_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xD6E14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasAnyActivatedNode>b__12_0"; using Fn = Fn_m_HasAnyActivatedNode_b_u_12_0; };
    ::System::Boolean m_HasAnyActivatedNode_b_u_12_0(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_HASANYACTIVATEDNODE_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_HASANYACTIVATEDNODE_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPowerFactor_b_u_17_1 = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_m_GetPowerFactor_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0xD6E1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPowerFactor>b__17_1"; using Fn = Fn_m_GetPowerFactor_b_u_17_1; };
    ::RPG::GameCore::FixPoint m_GetPowerFactor_b_u_17_1(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_GETPOWERFACTOR_B_17_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_GETPOWERFACTOR_B_17_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTechTreeInfo__u_u_c) == 0x10, "IdleLiveTechTreeInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
