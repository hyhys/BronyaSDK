#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD68ABB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD68ABE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_CREATE_B_0_0_OFFSET UNITYSDK_OFFSET(0xD68ABF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_CREATE_B_0_1_OFFSET UNITYSDK_OFFSET(0xD68AC10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_GETFIRSTREACHROWINDEX_B_3_0_OFFSET UNITYSDK_OFFSET(0xD68AC40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_ISALLNODEACTIVATED_B_4_0_OFFSET UNITYSDK_OFFSET(0xD68B060)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_ISALLNODEACTIVATED_B_4_1_OFFSET UNITYSDK_OFFSET(0xD68B190)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_HASANYIDLELIVETECHTREECANACTIVATE_B_5_0_OFFSET UNITYSDK_OFFSET(0xD68B1B0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveBaseTechTree__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78970u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x2F570u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0x2F578u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x2F580u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2F588u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x2F590u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x2F598u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x2F5A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD68ABB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD68ABE0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0_0 = 0xD68ABF0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0_1 = 0xD68AC10u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstReachRowIndex_b_u_3_0 = 0xD68AC40u;
    static constexpr ::std::uintptr_t kRva_m_IsAllNodeActivated_b_u_4_0 = 0xD68B060u;
    static constexpr ::std::uintptr_t kRva_m_IsAllNodeActivated_b_u_4_1 = 0xD68B190u;
    static constexpr ::std::uintptr_t kRva_m_HasAnyIdleLiveTechTreeCanActivate_b_u_5_0 = 0xD68B1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveBaseTechTree__u_u_c_TypeDefinitionIndex = 78970u;
#pragma pack(push, 1)
class IdleLiveBaseTechTree__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTechTree__u_u_c_TypeDefinitionIndex, 0x2F570u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTechTree__u_u_c_TypeDefinitionIndex, 0x2F578u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTechTree__u_u_c_TypeDefinitionIndex, 0x2F580u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTechTree__u_u_c_TypeDefinitionIndex, 0x2F588u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTechTree__u_u_c_TypeDefinitionIndex, 0x2F590u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTechTree__u_u_c_TypeDefinitionIndex, 0x2F598u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTechTree__u_u_c_TypeDefinitionIndex, 0x2F5A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD68ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD68ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0_0 = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xD68ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0_0"; using Fn = Fn_m_Create_b_u_0_0; };
    ::System::UInt32 m_Create_b_u_0_0(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_CREATE_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_CREATE_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_0_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xD68AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0_1"; using Fn = Fn_m_Create_b_u_0_1; };
    ::System::Boolean m_Create_b_u_0_1(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_CREATE_B_0_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_CREATE_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFirstReachRowIndex_b_u_3_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_m_GetFirstReachRowIndex_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xD68AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFirstReachRowIndex>b__3_0"; using Fn = Fn_m_GetFirstReachRowIndex_b_u_3_0; };
    ::System::Boolean m_GetFirstReachRowIndex_b_u_3_0(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_GETFIRSTREACHROWINDEX_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_GETFIRSTREACHROWINDEX_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsAllNodeActivated_b_u_4_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRow*, const ::MethodInfo*);
    struct Hook_m_IsAllNodeActivated_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xD68B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsAllNodeActivated>b__4_0"; using Fn = Fn_m_IsAllNodeActivated_b_u_4_0; };
    ::System::Boolean m_IsAllNodeActivated_b_u_4_0(::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_ISALLNODEACTIVATED_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_ISALLNODEACTIVATED_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsAllNodeActivated_b_u_4_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_m_IsAllNodeActivated_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xD68B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsAllNodeActivated>b__4_1"; using Fn = Fn_m_IsAllNodeActivated_b_u_4_1; };
    ::System::Boolean m_IsAllNodeActivated_b_u_4_1(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_ISALLNODEACTIVATED_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_ISALLNODEACTIVATED_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasAnyIdleLiveTechTreeCanActivate_b_u_5_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_m_HasAnyIdleLiveTechTreeCanActivate_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xD68B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasAnyIdleLiveTechTreeCanActivate>b__5_0"; using Fn = Fn_m_HasAnyIdleLiveTechTreeCanActivate_b_u_5_0; };
    ::System::Boolean m_HasAnyIdleLiveTechTreeCanActivate_b_u_5_0(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_HASANYIDLELIVETECHTREECANACTIVATE_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_U_U_C_HASANYIDLELIVETECHTREECANACTIVATE_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveBaseTechTree__u_u_c) == 0x10, "IdleLiveBaseTechTree__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
