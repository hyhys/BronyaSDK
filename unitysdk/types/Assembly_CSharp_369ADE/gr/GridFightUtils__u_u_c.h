#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6A7BF0)
#define RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE6A7C30)
#define RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_TRANSFERTOLAUNCHER_B_0_0_OFFSET UNITYSDK_OFFSET(0xE6A7C40)
#define RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_GETSTYLEREMARKROWS_B_23_0_OFFSET UNITYSDK_OFFSET(0xE6A8130)
#define RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_SORTTRAITIDSBYTEAM_B_55_1_OFFSET UNITYSDK_OFFSET(0xE6A8220)
#define RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_TRYSHOWNEWBIELOSEDIALOG_B_64_0_OFFSET UNITYSDK_OFFSET(0xE6A8240)

namespace RPG::Client {
namespace offsets {
struct GridFightUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67630u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x26090u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x26098u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_55_1 = 0x260A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x260A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_64_0 = 0x260B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6A7BF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6A7C30u;
    static constexpr ::std::uintptr_t kRva_m_TransferToLauncher_b_u_0_0 = 0xE6A7C40u;
    static constexpr ::std::uintptr_t kRva_u_u_GetStyleRemarkRows_b_u_23_0 = 0xE6A8130u;
    static constexpr ::std::uintptr_t kRva_m_SortTraitIDsByTeam_b_u_55_1 = 0xE6A8220u;
    static constexpr ::std::uintptr_t kRva_m_TryShowNewBieLoseDialog_b_u_64_0 = 0xE6A8240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUtils__u_u_c_TypeDefinitionIndex = 67630u;
#pragma pack(push, 1)
class GridFightUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightUtils__u_u_c_TypeDefinitionIndex, 0x26090u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightUtils__u_u_c_TypeDefinitionIndex, 0x26098u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_55_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightUtils__u_u_c_TypeDefinitionIndex, 0x260A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightUtils__u_u_c_TypeDefinitionIndex, 0x260A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_64_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightUtils__u_u_c_TypeDefinitionIndex, 0x260B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6A7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6A7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferToLauncher_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferToLauncher_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE6A7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferToLauncher>b__0_0"; using Fn = Fn_m_TransferToLauncher_b_u_0_0; };
    ::System::Void m_TransferToLauncher_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_TRANSFERTOLAUNCHER_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_TRANSFERTOLAUNCHER_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetStyleRemarkRows_b_u_23_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::GridFightRoleSkillStyleRemarkRow*, ::RPG::GameCore::GridFightRoleSkillStyleRemarkRow*, const ::MethodInfo*);
    struct Hook_u_u_GetStyleRemarkRows_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xE6A8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetStyleRemarkRows>b__23_0"; using Fn = Fn_u_u_GetStyleRemarkRows_b_u_23_0; };
    ::System::Int32 u_u_GetStyleRemarkRows_b_u_23_0(::RPG::GameCore::GridFightRoleSkillStyleRemarkRow* a1, ::RPG::GameCore::GridFightRoleSkillStyleRemarkRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_GETSTYLEREMARKROWS_B_23_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GridFightRoleSkillStyleRemarkRow*, ::RPG::GameCore::GridFightRoleSkillStyleRemarkRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_GETSTYLEREMARKROWS_B_23_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SortTraitIDsByTeam_b_u_55_1 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_m_SortTraitIDsByTeam_b_u_55_1 { static constexpr ::std::uintptr_t rva = 0xE6A8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortTraitIDsByTeam>b__55_1"; using Fn = Fn_m_SortTraitIDsByTeam_b_u_55_1; };
    ::System::UInt32 m_SortTraitIDsByTeam_b_u_55_1(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_SORTTRAITIDSBYTEAM_B_55_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_SORTTRAITIDSBYTEAM_B_55_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryShowNewBieLoseDialog_b_u_64_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TryShowNewBieLoseDialog_b_u_64_0 { static constexpr ::std::uintptr_t rva = 0xE6A8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryShowNewBieLoseDialog>b__64_0"; using Fn = Fn_m_TryShowNewBieLoseDialog_b_u_64_0; };
    ::System::Void m_TryShowNewBieLoseDialog_b_u_64_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_TRYSHOWNEWBIELOSEDIALOG_B_64_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_TRYSHOWNEWBIELOSEDIALOG_B_64_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUtils__u_u_c) == 0x10, "GridFightUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
