#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE5F19D0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE5F1A10)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_GETALLRANKBACKEQUIPMENTDESC_B_97_0_OFFSET UNITYSDK_OFFSET(0xE5F1A20)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_GETALLRANKBACKEQUIPMENTDESC_B_97_1_OFFSET UNITYSDK_OFFSET(0xE5F1A80)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_INITBACKRANKCONFIGS_B_100_0_OFFSET UNITYSDK_OFFSET(0xE5F1AF0)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleConfig__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67992u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_97_0 = 0x19F80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_97_1 = 0x19F88u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x19F90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_100_0 = 0x19F98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE5F19D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5F1A10u;
    static constexpr ::std::uintptr_t kRva_u_u_GetAllRankBackEquipmentDesc_b_u_97_0 = 0xE5F1A20u;
    static constexpr ::std::uintptr_t kRva_u_u_GetAllRankBackEquipmentDesc_b_u_97_1 = 0xE5F1A80u;
    static constexpr ::std::uintptr_t kRva_u_u_InitBackRankConfigs_b_u_100_0 = 0xE5F1AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleConfig__u_u_c_TypeDefinitionIndex = 67992u;
#pragma pack(push, 1)
class GridFightRoleConfig__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_97_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleConfig__u_u_c_TypeDefinitionIndex, 0x19F80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_97_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleConfig__u_u_c_TypeDefinitionIndex, 0x19F88u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightRoleConfig__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightRoleConfig__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleConfig__u_u_c_TypeDefinitionIndex, 0x19F90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_100_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleConfig__u_u_c_TypeDefinitionIndex, 0x19F98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE5F19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5F1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetAllRankBackEquipmentDesc_b_u_97_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightBackEquipmentConfig*, const ::MethodInfo*);
    struct Hook_u_u_GetAllRankBackEquipmentDesc_b_u_97_0 { static constexpr ::std::uintptr_t rva = 0xE5F1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetAllRankBackEquipmentDesc>b__97_0"; using Fn = Fn_u_u_GetAllRankBackEquipmentDesc_b_u_97_0; };
    ::System::UInt32 u_u_GetAllRankBackEquipmentDesc_b_u_97_0(::RPG::Client::GridFightBackEquipmentConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_GETALLRANKBACKEQUIPMENTDESC_B_97_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightBackEquipmentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_GETALLRANKBACKEQUIPMENTDESC_B_97_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetAllRankBackEquipmentDesc_b_u_97_1 = ::System::Int32 (*)(void*, ::RPG::Client::GridFightBackEquipmentConfig*, const ::MethodInfo*);
    struct Hook_u_u_GetAllRankBackEquipmentDesc_b_u_97_1 { static constexpr ::std::uintptr_t rva = 0xE5F1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetAllRankBackEquipmentDesc>b__97_1"; using Fn = Fn_u_u_GetAllRankBackEquipmentDesc_b_u_97_1; };
    ::System::Int32 u_u_GetAllRankBackEquipmentDesc_b_u_97_1(::RPG::Client::GridFightBackEquipmentConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_GETALLRANKBACKEQUIPMENTDESC_B_97_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightBackEquipmentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_GETALLRANKBACKEQUIPMENTDESC_B_97_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitBackRankConfigs_b_u_100_0 = ::System::Int32 (*)(void*, ::RPG::Client::GridFightBackRankConfig*, ::RPG::Client::GridFightBackRankConfig*, const ::MethodInfo*);
    struct Hook_u_u_InitBackRankConfigs_b_u_100_0 { static constexpr ::std::uintptr_t rva = 0xE5F1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitBackRankConfigs>b__100_0"; using Fn = Fn_u_u_InitBackRankConfigs_b_u_100_0; };
    ::System::Int32 u_u_InitBackRankConfigs_b_u_100_0(::RPG::Client::GridFightBackRankConfig* a1, ::RPG::Client::GridFightBackRankConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_INITBACKRANKCONFIGS_B_100_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightBackRankConfig*, ::RPG::Client::GridFightBackRankConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_U_U_C_INITBACKRANKCONFIGS_B_100_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleConfig__u_u_c) == 0x10, "GridFightRoleConfig__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
