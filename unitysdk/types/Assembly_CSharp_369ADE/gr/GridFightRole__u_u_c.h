#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE5EBF30)
#define RPG_CLIENT_GRIDFIGHTROLE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE5EBF70)
#define RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETFRONTFIRSTRECOMMENDEQUIP_B_7_0_OFFSET UNITYSDK_OFFSET(0xE5EBF80)
#define RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETBACKFIRSTRECOMMENDEQUIP_B_8_0_OFFSET UNITYSDK_OFFSET(0xE5EBFA0)
#define RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETFRONTSECONDRECOMMENDEQUIP_B_9_0_OFFSET UNITYSDK_OFFSET(0xE5EBFC0)
#define RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETBACKSECONDRECOMMENDEQUIP_B_10_0_OFFSET UNITYSDK_OFFSET(0xE5EBFE0)
#define RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETSECONDRECOMMENDEQUIP_B_11_0_OFFSET UNITYSDK_OFFSET(0xE5EC000)
#define RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GET_EQUIPS_B_34_0_OFFSET UNITYSDK_OFFSET(0xE5EC020)
#define RPG_CLIENT_GRIDFIGHTROLE_U_U_C_UPDATETRAITIDS_B_122_0_OFFSET UNITYSDK_OFFSET(0xE5EC050)
#define RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETEFFECTTRAITIDS_B_123_0_OFFSET UNITYSDK_OFFSET(0xE5EC070)
#define RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETEFFECTTRAITIDS_B_123_1_OFFSET UNITYSDK_OFFSET(0xE5EC0D0)

namespace RPG::Client {
namespace offsets {
struct GridFightRole__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x198E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_123_0 = 0x198E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x198F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x198F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x19900u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_123_1 = 0x19908u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x19910u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x19918u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_122_0 = 0x19920u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x19928u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE5EBF30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5EBF70u;
    static constexpr ::std::uintptr_t kRva_m_GetFrontFirstRecommendEquip_b_u_7_0 = 0xE5EBF80u;
    static constexpr ::std::uintptr_t kRva_m_GetBackFirstRecommendEquip_b_u_8_0 = 0xE5EBFA0u;
    static constexpr ::std::uintptr_t kRva_m_GetFrontSecondRecommendEquip_b_u_9_0 = 0xE5EBFC0u;
    static constexpr ::std::uintptr_t kRva_m_GetBackSecondRecommendEquip_b_u_10_0 = 0xE5EBFE0u;
    static constexpr ::std::uintptr_t kRva_m_GetSecondRecommendEquip_b_u_11_0 = 0xE5EC000u;
    static constexpr ::std::uintptr_t kRva__get_Equips_b_u_34_0 = 0xE5EC020u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateTraitIDs_b_u_122_0 = 0xE5EC050u;
    static constexpr ::std::uintptr_t kRva_u_u_GetEffectTraitIDs_b_u_123_0 = 0xE5EC070u;
    static constexpr ::std::uintptr_t kRva_u_u_GetEffectTraitIDs_b_u_123_1 = 0xE5EC0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRole__u_u_c_TypeDefinitionIndex = 67982u;
#pragma pack(push, 1)
class GridFightRole__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRole__u_u_c_TypeDefinitionIndex, 0x198E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_123_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRole__u_u_c_TypeDefinitionIndex, 0x198E8u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightRole__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightRole__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRole__u_u_c_TypeDefinitionIndex, 0x198F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRole__u_u_c_TypeDefinitionIndex, 0x198F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRole__u_u_c_TypeDefinitionIndex, 0x19900u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_123_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRole__u_u_c_TypeDefinitionIndex, 0x19908u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRole__u_u_c_TypeDefinitionIndex, 0x19910u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRole__u_u_c_TypeDefinitionIndex, 0x19918u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_122_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRole__u_u_c_TypeDefinitionIndex, 0x19920u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRole__u_u_c_TypeDefinitionIndex, 0x19928u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE5EBF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5EBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFrontFirstRecommendEquip_b_u_7_0 = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::GridFightRoleRecommendEquipConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetFrontFirstRecommendEquip_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE5EBF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFrontFirstRecommendEquip>b__7_0"; using Fn = Fn_m_GetFrontFirstRecommendEquip_b_u_7_0; };
    ::Il2CppArray<::System::UInt32>* m_GetFrontFirstRecommendEquip_b_u_7_0(::RPG::GameCore::GridFightRoleRecommendEquipConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETFRONTFIRSTRECOMMENDEQUIP_B_7_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::GridFightRoleRecommendEquipConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETFRONTFIRSTRECOMMENDEQUIP_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBackFirstRecommendEquip_b_u_8_0 = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::GridFightRoleRecommendEquipConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetBackFirstRecommendEquip_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xE5EBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBackFirstRecommendEquip>b__8_0"; using Fn = Fn_m_GetBackFirstRecommendEquip_b_u_8_0; };
    ::Il2CppArray<::System::UInt32>* m_GetBackFirstRecommendEquip_b_u_8_0(::RPG::GameCore::GridFightRoleRecommendEquipConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETBACKFIRSTRECOMMENDEQUIP_B_8_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::GridFightRoleRecommendEquipConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETBACKFIRSTRECOMMENDEQUIP_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFrontSecondRecommendEquip_b_u_9_0 = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::GridFightRoleRecommendEquipConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetFrontSecondRecommendEquip_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xE5EBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFrontSecondRecommendEquip>b__9_0"; using Fn = Fn_m_GetFrontSecondRecommendEquip_b_u_9_0; };
    ::Il2CppArray<::System::UInt32>* m_GetFrontSecondRecommendEquip_b_u_9_0(::RPG::GameCore::GridFightRoleRecommendEquipConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETFRONTSECONDRECOMMENDEQUIP_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::GridFightRoleRecommendEquipConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETFRONTSECONDRECOMMENDEQUIP_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBackSecondRecommendEquip_b_u_10_0 = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::GridFightRoleRecommendEquipConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetBackSecondRecommendEquip_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xE5EBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBackSecondRecommendEquip>b__10_0"; using Fn = Fn_m_GetBackSecondRecommendEquip_b_u_10_0; };
    ::Il2CppArray<::System::UInt32>* m_GetBackSecondRecommendEquip_b_u_10_0(::RPG::GameCore::GridFightRoleRecommendEquipConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETBACKSECONDRECOMMENDEQUIP_B_10_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::GridFightRoleRecommendEquipConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETBACKSECONDRECOMMENDEQUIP_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSecondRecommendEquip_b_u_11_0 = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::GridFightRoleRecommendEquipConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetSecondRecommendEquip_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xE5EC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSecondRecommendEquip>b__11_0"; using Fn = Fn_m_GetSecondRecommendEquip_b_u_11_0; };
    ::Il2CppArray<::System::UInt32>* m_GetSecondRecommendEquip_b_u_11_0(::RPG::GameCore::GridFightRoleRecommendEquipConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETSECONDRECOMMENDEQUIP_B_11_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::GridFightRoleRecommendEquipConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETSECONDRECOMMENDEQUIP_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_Equips_b_u_34_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook__get_Equips_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xE5EC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Equips>b__34_0"; using Fn = Fn__get_Equips_b_u_34_0; };
    ::System::Boolean _get_Equips_b_u_34_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GET_EQUIPS_B_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GET_EQUIPS_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_UpdateTraitIDs_b_u_122_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_u_u_UpdateTraitIDs_b_u_122_0 { static constexpr ::std::uintptr_t rva = 0xE5EC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateTraitIDs>b__122_0"; using Fn = Fn_u_u_UpdateTraitIDs_b_u_122_0; };
    ::System::UInt32 u_u_UpdateTraitIDs_b_u_122_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_U_U_C_UPDATETRAITIDS_B_122_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_U_U_C_UPDATETRAITIDS_B_122_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetEffectTraitIDs_b_u_123_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook_u_u_GetEffectTraitIDs_b_u_123_0 { static constexpr ::std::uintptr_t rva = 0xE5EC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetEffectTraitIDs>b__123_0"; using Fn = Fn_u_u_GetEffectTraitIDs_b_u_123_0; };
    ::System::Boolean u_u_GetEffectTraitIDs_b_u_123_0(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETEFFECTTRAITIDS_B_123_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETEFFECTTRAITIDS_B_123_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetEffectTraitIDs_b_u_123_1 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook_u_u_GetEffectTraitIDs_b_u_123_1 { static constexpr ::std::uintptr_t rva = 0xE5EC0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetEffectTraitIDs>b__123_1"; using Fn = Fn_u_u_GetEffectTraitIDs_b_u_123_1; };
    ::System::UInt32 u_u_GetEffectTraitIDs_b_u_123_1(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETEFFECTTRAITIDS_B_123_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_U_U_C_GETEFFECTTRAITIDS_B_123_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRole__u_u_c) == 0x10, "GridFightRole__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
