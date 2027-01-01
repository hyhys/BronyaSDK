#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDD2DDB0)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDD2DDF0)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_BUILDPRIVILEGETREE_B_6_0_OFFSET UNITYSDK_OFFSET(0xDD2DE00)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_BUILDPRIVILEGETREE_B_6_1_OFFSET UNITYSDK_OFFSET(0xDD2DE30)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_GET_ACTIVATEDCOUNT_B_13_0_OFFSET UNITYSDK_OFFSET(0xDD2DE50)

namespace RPG::Client {
namespace offsets {
struct ChenLingPrivilegeInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64009u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xFF30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0xFF38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0xFF40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0xFF48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDD2DDB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD2DDF0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildPrivilegeTree_b_u_6_0 = 0xDD2DE00u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildPrivilegeTree_b_u_6_1 = 0xDD2DE30u;
    static constexpr ::std::uintptr_t kRva__get_ActivatedCount_b_u_13_0 = 0xDD2DE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingPrivilegeInfo__u_u_c_TypeDefinitionIndex = 64009u;
#pragma pack(push, 1)
class ChenLingPrivilegeInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ChenLingPrivilegeInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChenLingPrivilegeInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingPrivilegeInfo__u_u_c_TypeDefinitionIndex, 0xFF30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingPrivilegeInfo__u_u_c_TypeDefinitionIndex, 0xFF38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingPrivilegeInfo__u_u_c_TypeDefinitionIndex, 0xFF40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingPrivilegeInfo__u_u_c_TypeDefinitionIndex, 0xFF48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDD2DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD2DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildPrivilegeTree_b_u_6_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingPrivilegeTreeNode*, const ::MethodInfo*);
    struct Hook_u_u_BuildPrivilegeTree_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDD2DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildPrivilegeTree>b__6_0"; using Fn = Fn_u_u_BuildPrivilegeTree_b_u_6_0; };
    ::System::Boolean u_u_BuildPrivilegeTree_b_u_6_0(::RPG::Client::ChenLingPrivilegeTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_BUILDPRIVILEGETREE_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingPrivilegeTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_BUILDPRIVILEGETREE_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildPrivilegeTree_b_u_6_1 = ::System::UInt32 (*)(void*, ::RPG::Client::ChenLingPrivilegeTreeNode*, const ::MethodInfo*);
    struct Hook_u_u_BuildPrivilegeTree_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xDD2DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildPrivilegeTree>b__6_1"; using Fn = Fn_u_u_BuildPrivilegeTree_b_u_6_1; };
    ::System::UInt32 u_u_BuildPrivilegeTree_b_u_6_1(::RPG::Client::ChenLingPrivilegeTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_BUILDPRIVILEGETREE_B_6_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ChenLingPrivilegeTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_BUILDPRIVILEGETREE_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_ActivatedCount_b_u_13_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__get_ActivatedCount_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xDD2DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ActivatedCount>b__13_0"; using Fn = Fn__get_ActivatedCount_b_u_13_0; };
    ::System::Boolean _get_ActivatedCount_b_u_13_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_GET_ACTIVATEDCOUNT_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_U_U_C_GET_ACTIVATEDCOUNT_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingPrivilegeInfo__u_u_c) == 0x10, "ChenLingPrivilegeInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
