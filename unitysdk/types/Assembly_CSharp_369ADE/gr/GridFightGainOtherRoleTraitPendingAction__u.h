#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE48C400)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE48C440)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_U_U_C_REFRESHCANDIDATEROLES_B_26_1_OFFSET UNITYSDK_OFFSET(0xE48C450)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_U_U_C_REFRESHCANDIDATEROLES_B_26_0_OFFSET UNITYSDK_OFFSET(0xE48C4F0)

namespace RPG::Client {
namespace offsets {
struct GridFightGainOtherRoleTraitPendingAction__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67896u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_1 = 0x4D30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x4D38u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4D40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE48C400u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE48C440u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshCandidateRoles_b_u_26_1 = 0xE48C450u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshCandidateRoles_b_u_26_0 = 0xE48C4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGainOtherRoleTraitPendingAction__u_u_c_TypeDefinitionIndex = 67896u;
#pragma pack(push, 1)
class GridFightGainOtherRoleTraitPendingAction__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGainOtherRoleTraitPendingAction__u_u_c_TypeDefinitionIndex, 0x4D30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGainOtherRoleTraitPendingAction__u_u_c_TypeDefinitionIndex, 0x4D38u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightGainOtherRoleTraitPendingAction__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGainOtherRoleTraitPendingAction__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGainOtherRoleTraitPendingAction__u_u_c_TypeDefinitionIndex, 0x4D40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE48C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE48C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshCandidateRoles_b_u_26_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_RefreshCandidateRoles_b_u_26_1 { static constexpr ::std::uintptr_t rva = 0xE48C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshCandidateRoles>b__26_1"; using Fn = Fn_u_u_RefreshCandidateRoles_b_u_26_1; };
    ::System::Boolean u_u_RefreshCandidateRoles_b_u_26_1(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_U_U_C_REFRESHCANDIDATEROLES_B_26_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_U_U_C_REFRESHCANDIDATEROLES_B_26_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshCandidateRoles_b_u_26_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_RefreshCandidateRoles_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xE48C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshCandidateRoles>b__26_0"; using Fn = Fn_u_u_RefreshCandidateRoles_b_u_26_0; };
    ::System::UInt32 u_u_RefreshCandidateRoles_b_u_26_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_U_U_C_REFRESHCANDIDATEROLES_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION_U_U_C_REFRESHCANDIDATEROLES_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGainOtherRoleTraitPendingAction__u_u_c) == 0x10, "GridFightGainOtherRoleTraitPendingAction__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
