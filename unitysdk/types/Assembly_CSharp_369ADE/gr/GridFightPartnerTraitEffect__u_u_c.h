#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE53F8C0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE53F900)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_GET_BONUSTRAITCONFIGS_B_25_0_OFFSET UNITYSDK_OFFSET(0xE53F910)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_GET_BONUSTRAITS_B_27_0_OFFSET UNITYSDK_OFFSET(0xE53F970)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_GETCOPYEQUIPDATA_B_36_0_OFFSET UNITYSDK_OFFSET(0xE53F9D0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_GET_ROLEOPTIONS_B_48_0_OFFSET UNITYSDK_OFFSET(0xE53FA20)

namespace RPG::Client {
namespace offsets {
struct GridFightPartnerTraitEffect__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68455u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x12D90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_0 = 0x12D98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x12DA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x12DA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_48_0 = 0x12DB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE53F8C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE53F900u;
    static constexpr ::std::uintptr_t kRva__get_BonusTraitConfigs_b_u_25_0 = 0xE53F910u;
    static constexpr ::std::uintptr_t kRva__get_BonusTraits_b_u_27_0 = 0xE53F970u;
    static constexpr ::std::uintptr_t kRva_m_GetCopyEquipData_b_u_36_0 = 0xE53F9D0u;
    static constexpr ::std::uintptr_t kRva__get_RoleOptions_b_u_48_0 = 0xE53FA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPartnerTraitEffect__u_u_c_TypeDefinitionIndex = 68455u;
#pragma pack(push, 1)
class GridFightPartnerTraitEffect__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPartnerTraitEffect__u_u_c_TypeDefinitionIndex, 0x12D90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPartnerTraitEffect__u_u_c_TypeDefinitionIndex, 0x12D98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPartnerTraitEffect__u_u_c_TypeDefinitionIndex, 0x12DA0u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightPartnerTraitEffect__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightPartnerTraitEffect__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPartnerTraitEffect__u_u_c_TypeDefinitionIndex, 0x12DA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_48_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPartnerTraitEffect__u_u_c_TypeDefinitionIndex, 0x12DB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE53F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE53F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_BonusTraitConfigs_b_u_25_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook__get_BonusTraitConfigs_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xE53F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_BonusTraitConfigs>b__25_0"; using Fn = Fn__get_BonusTraitConfigs_b_u_25_0; };
    ::System::Boolean _get_BonusTraitConfigs_b_u_25_0(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_GET_BONUSTRAITCONFIGS_B_25_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_GET_BONUSTRAITCONFIGS_B_25_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_BonusTraits_b_u_27_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook__get_BonusTraits_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xE53F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_BonusTraits>b__27_0"; using Fn = Fn__get_BonusTraits_b_u_27_0; };
    ::System::Boolean _get_BonusTraits_b_u_27_0(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_GET_BONUSTRAITS_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_GET_BONUSTRAITS_B_27_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCopyEquipData_b_u_36_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_GetCopyEquipData_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xE53F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCopyEquipData>b__36_0"; using Fn = Fn_m_GetCopyEquipData_b_u_36_0; };
    ::System::Boolean m_GetCopyEquipData_b_u_36_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_GETCOPYEQUIPDATA_B_36_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_GETCOPYEQUIPDATA_B_36_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_RoleOptions_b_u_48_0 = ::RPG::Client::GridFightPartnerOption* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook__get_RoleOptions_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0xE53FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RoleOptions>b__48_0"; using Fn = Fn__get_RoleOptions_b_u_48_0; };
    ::RPG::Client::GridFightPartnerOption* _get_RoleOptions_b_u_48_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_GET_ROLEOPTIONS_B_48_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPartnerOption* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_U_U_C_GET_ROLEOPTIONS_B_48_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPartnerTraitEffect__u_u_c) == 0x10, "GridFightPartnerTraitEffect__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
