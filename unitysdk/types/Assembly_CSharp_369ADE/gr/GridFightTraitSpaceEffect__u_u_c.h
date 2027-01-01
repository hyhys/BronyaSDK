#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE692A00)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE692A40)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_CALCULATEEQUIP_B_6_0_OFFSET UNITYSDK_OFFSET(0xE692A50)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_GET_BONUSTYPECONFIGS_B_57_0_OFFSET UNITYSDK_OFFSET(0xE692A80)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_GET_ENHANCETYPECONFIGS_B_59_0_OFFSET UNITYSDK_OFFSET(0xE692AE0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitSpaceEffect__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67066u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_59_0 = 0x23300u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_57_0 = 0x23308u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x23310u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x23318u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE692A00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE692A40u;
    static constexpr ::std::uintptr_t kRva_u_u_CalculateEquip_b_u_6_0 = 0xE692A50u;
    static constexpr ::std::uintptr_t kRva__get_BonusTypeConfigs_b_u_57_0 = 0xE692A80u;
    static constexpr ::std::uintptr_t kRva__get_EnhanceTypeConfigs_b_u_59_0 = 0xE692AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitSpaceEffect__u_u_c_TypeDefinitionIndex = 67066u;
#pragma pack(push, 1)
class GridFightTraitSpaceEffect__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_59_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitSpaceEffect__u_u_c_TypeDefinitionIndex, 0x23300u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_57_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitSpaceEffect__u_u_c_TypeDefinitionIndex, 0x23308u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitSpaceEffect__u_u_c_TypeDefinitionIndex, 0x23310u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightTraitSpaceEffect__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightTraitSpaceEffect__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitSpaceEffect__u_u_c_TypeDefinitionIndex, 0x23318u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE692A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE692A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CalculateEquip_b_u_6_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_u_u_CalculateEquip_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xE692A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalculateEquip>b__6_0"; using Fn = Fn_u_u_CalculateEquip_b_u_6_0; };
    ::System::Boolean u_u_CalculateEquip_b_u_6_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_CALCULATEEQUIP_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_CALCULATEEQUIP_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_BonusTypeConfigs_b_u_57_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*);
    struct Hook__get_BonusTypeConfigs_b_u_57_0 { static constexpr ::std::uintptr_t rva = 0xE692A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_BonusTypeConfigs>b__57_0"; using Fn = Fn__get_BonusTypeConfigs_b_u_57_0; };
    ::System::Boolean _get_BonusTypeConfigs_b_u_57_0(::RPG::Client::GridFightTraitBonusConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_GET_BONUSTYPECONFIGS_B_57_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_GET_BONUSTYPECONFIGS_B_57_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_EnhanceTypeConfigs_b_u_59_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*);
    struct Hook__get_EnhanceTypeConfigs_b_u_59_0 { static constexpr ::std::uintptr_t rva = 0xE692AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_EnhanceTypeConfigs>b__59_0"; using Fn = Fn__get_EnhanceTypeConfigs_b_u_59_0; };
    ::System::Boolean _get_EnhanceTypeConfigs_b_u_59_0(::RPG::Client::GridFightTraitBonusConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_GET_ENHANCETYPECONFIGS_B_59_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_U_U_C_GET_ENHANCETYPECONFIGS_B_59_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitSpaceEffect__u_u_c) == 0x10, "GridFightTraitSpaceEffect__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
