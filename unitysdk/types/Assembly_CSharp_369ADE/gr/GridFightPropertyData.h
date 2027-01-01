#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xE5DFAF0)
#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE5E1CA0)
#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_ADDMODIFIERSOURCE_OFFSET UNITYSDK_OFFSET(0xE5E1D50)
#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0xE5E1E50)
#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xE5E2220)
#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTSP_OFFSET UNITYSDK_OFFSET(0xE5E2270)
#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTSPECIALSP_OFFSET UNITYSDK_OFFSET(0xE5E22C0)
#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTSPEED_OFFSET UNITYSDK_OFFSET(0xE5E2370)
#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTENERGYBAR_OFFSET UNITYSDK_OFFSET(0xE5E23C0)
#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CALCULATOR_OFFSET UNITYSDK_OFFSET(0xE5E2720)
#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETFINALVALUE_OFFSET UNITYSDK_OFFSET(0xE5E1EF0)
#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETEXCELPROPERTY_OFFSET UNITYSDK_OFFSET(0xE5E2780)
#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETAVATARRAWPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xE5E2FA0)
#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETINITIALENERGYBAR_OFFSET UNITYSDK_OFFSET(0xE5E2450)
#define RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETBACKPROPERTYMODIFIER_OFFSET UNITYSDK_OFFSET(0xE5E2E00)

namespace RPG::Client {
namespace offsets {
struct GridFightPropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67966u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Role = 0x10u;
    static constexpr ::std::size_t kField_m_FormulaContext = 0x18u;
    static constexpr ::std::size_t kField_m_ModifierSources = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_Calculator_k_u_BackingField = 0x19220u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE5DFAF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5E1CA0u;
    static constexpr ::std::uintptr_t kRva_AddModifierSource = 0xE5E1D50u;
    static constexpr ::std::uintptr_t kRva_GetProperty = 0xE5E1E50u;
    static constexpr int kSlot_GetProperty = 4;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xE5E2220u;
    static constexpr int kSlot_get_CurrentHP = 5;
    static constexpr ::std::uintptr_t kRva_get_CurrentSP = 0xE5E2270u;
    static constexpr int kSlot_get_CurrentSP = 6;
    static constexpr ::std::uintptr_t kRva_get_CurrentSpecialSP = 0xE5E22C0u;
    static constexpr int kSlot_get_CurrentSpecialSP = 7;
    static constexpr ::std::uintptr_t kRva_get_CurrentSpeed = 0xE5E2370u;
    static constexpr int kSlot_get_CurrentSpeed = 8;
    static constexpr ::std::uintptr_t kRva_get_CurrentEnergyBar = 0xE5E23C0u;
    static constexpr int kSlot_get_CurrentEnergyBar = 9;
    static constexpr ::std::uintptr_t kRva_get_Calculator = 0xE5E2720u;
    static constexpr ::std::uintptr_t kRva_m_GetFinalValue = 0xE5E1EF0u;
    static constexpr ::std::uintptr_t kRva_m_GetExcelProperty = 0xE5E2780u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarRawPropertyValue = 0xE5E2FA0u;
    static constexpr ::std::uintptr_t kRva_m_GetInitialEnergyBar = 0xE5E2450u;
    static constexpr ::std::uintptr_t kRva_m_GetBackPropertyModifier = 0xE5E2E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPropertyData_TypeDefinitionIndex = 67966u;
#pragma pack(push, 1)
class GridFightPropertyData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* m_Role; // 0x10
    ::IIHGOLOEGHC* m_FormulaContext; // 0x18
    ::Il2CppList<::FNCAJPNHGMN*>* m_ModifierSources; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ILEMEHDHELP** StaticGet_m_Calculator_k_u_BackingField() noexcept {
        return reinterpret_cast<::ILEMEHDHELP**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPropertyData_TypeDefinitionIndex, 0x19220u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE5DFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5E1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddModifierSource = ::System::Void (*)(void*, ::FNCAJPNHGMN*, const ::MethodInfo*);
    struct Hook_AddModifierSource { static constexpr ::std::uintptr_t rva = 0xE5E1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddModifierSource"; using Fn = Fn_AddModifierSource; };
    ::System::Void AddModifierSource(::FNCAJPNHGMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_ADDMODIFIERSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNCAJPNHGMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_ADDMODIFIERSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProperty = ::RPG::Client::GridFightRoleProperty* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetProperty { static constexpr ::std::uintptr_t rva = 0xE5E1E50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty; };
    ::RPG::Client::GridFightRoleProperty* GetProperty(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_GetProperty(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_CurrentHP = ::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xE5E2220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::RPG::Client::GridFightRoleProperty* get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_get_CurrentHP() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CurrentSP = ::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSP { static constexpr ::std::uintptr_t rva = 0xE5E2270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CurrentSP"; using Fn = Fn_get_CurrentSP; };
    ::RPG::Client::GridFightRoleProperty* get_CurrentSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_get_CurrentSP() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_CurrentSpecialSP = ::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSpecialSP { static constexpr ::std::uintptr_t rva = 0xE5E22C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CurrentSpecialSP"; using Fn = Fn_get_CurrentSpecialSP; };
    ::RPG::Client::GridFightRoleProperty* get_CurrentSpecialSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTSPECIALSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTSPECIALSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_get_CurrentSpecialSP() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CurrentSpeed = ::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSpeed { static constexpr ::std::uintptr_t rva = 0xE5E2370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CurrentSpeed"; using Fn = Fn_get_CurrentSpeed; };
    ::RPG::Client::GridFightRoleProperty* get_CurrentSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTSPEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_get_CurrentSpeed() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_CurrentEnergyBar = ::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEnergyBar { static constexpr ::std::uintptr_t rva = 0xE5E23C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CurrentEnergyBar"; using Fn = Fn_get_CurrentEnergyBar; };
    ::RPG::Client::GridFightRoleProperty* get_CurrentEnergyBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTENERGYBAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CURRENTENERGYBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_get_CurrentEnergyBar() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Calculator = ::ILEMEHDHELP* (*)(const ::MethodInfo*);
    struct Hook_get_Calculator { static constexpr ::std::uintptr_t rva = 0xE5E2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Calculator"; using Fn = Fn_get_Calculator; };
    static ::ILEMEHDHELP* get_Calculator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CALCULATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILEMEHDHELP* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GET_CALCULATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetFinalValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_m_GetFinalValue { static constexpr ::std::uintptr_t rva = 0xE5E1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFinalValue"; using Fn = Fn_m_GetFinalValue; };
    ::RPG::GameCore::FixPoint m_GetFinalValue(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETFINALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETFINALVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetExcelProperty = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_m_GetExcelProperty { static constexpr ::std::uintptr_t rva = 0xE5E2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetExcelProperty"; using Fn = Fn_m_GetExcelProperty; };
    ::RPG::GameCore::FixPoint m_GetExcelProperty(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETEXCELPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETEXCELPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAvatarRawPropertyValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_m_GetAvatarRawPropertyValue { static constexpr ::std::uintptr_t rva = 0xE5E2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvatarRawPropertyValue"; using Fn = Fn_m_GetAvatarRawPropertyValue; };
    ::RPG::GameCore::FixPoint m_GetAvatarRawPropertyValue(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETAVATARRAWPROPERTYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETAVATARRAWPROPERTYVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetInitialEnergyBar = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetInitialEnergyBar { static constexpr ::std::uintptr_t rva = 0xE5E2450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInitialEnergyBar"; using Fn = Fn_m_GetInitialEnergyBar; };
    ::RPG::GameCore::FixPoint m_GetInitialEnergyBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETINITIALENERGYBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETINITIALENERGYBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBackPropertyModifier = ::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_m_GetBackPropertyModifier { static constexpr ::std::uintptr_t rva = 0xE5E2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBackPropertyModifier"; using Fn = Fn_m_GetBackPropertyModifier; };
    ::OFAKEFLLHNP* m_GetBackPropertyModifier(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETBACKPROPERTYMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROPERTYDATA_GETBACKPROPERTYMODIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPropertyData) == 0x28, "GridFightPropertyData size mismatch");
static_assert(offsetof(GridFightPropertyData, m_Role) == 0x10, "GridFightPropertyData.m_Role offset mismatch");
static_assert(offsetof(GridFightPropertyData, m_FormulaContext) == 0x18, "GridFightPropertyData.m_FormulaContext offset mismatch");
static_assert(offsetof(GridFightPropertyData, m_ModifierSources) == 0x20, "GridFightPropertyData.m_ModifierSources offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
