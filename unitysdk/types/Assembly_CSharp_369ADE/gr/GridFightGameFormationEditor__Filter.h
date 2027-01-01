#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameFormationEditor__Filter__Filter.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE498060)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTERROLE_OFFSET UNITYSDK_OFFSET(0xE4A38E0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTEREQUIP_OFFSET UNITYSDK_OFFSET(0xE4A3930)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CLEARROLEFILTER_OFFSET UNITYSDK_OFFSET(0xE4A3980)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GET_ISROLEFILTERACTIVE_OFFSET UNITYSDK_OFFSET(0xE4A39F0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GET_ISEQUIPFILTERACTIVE_OFFSET UNITYSDK_OFFSET(0xE4A3A40)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GET_ISFILTERACTIVE_OFFSET UNITYSDK_OFFSET(0xE4A3AD0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_SELECTRARITY_OFFSET UNITYSDK_OFFSET(0xE4A3B50)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_INITROLES_OFFSET UNITYSDK_OFFSET(0xE4992F0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_INITEQUIPS_OFFSET UNITYSDK_OFFSET(0xE499910)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETROLEOPTIONS_OFFSET UNITYSDK_OFFSET(0xE4A3BA0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETEQUIPOPTIONS_OFFSET UNITYSDK_OFFSET(0xE4A3D20)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETCOSTOPTIONS_OFFSET UNITYSDK_OFFSET(0xE4A3E50)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETEQUIPFILTEROPTIONS_OFFSET UNITYSDK_OFFSET(0xE4A3E90)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETMAINTRAITOPTIONS_OFFSET UNITYSDK_OFFSET(0xE4A3ED0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETSUBTRAITOPTIONS_OFFSET UNITYSDK_OFFSET(0xE4A3F10)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_OFFSET UNITYSDK_OFFSET(0xE4A3BF0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_OFFSET_2 UNITYSDK_OFFSET(0xE4A3D70)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CTOR_B_16_0_OFFSET UNITYSDK_OFFSET(0xE4A3F50)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CTOR_B_16_3_OFFSET UNITYSDK_OFFSET(0xE4A3FB0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CTOR_B_16_6_OFFSET UNITYSDK_OFFSET(0xE4A4010)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_B_32_0_OFFSET UNITYSDK_OFFSET(0xE4A4060)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_B_32_1_OFFSET UNITYSDK_OFFSET(0xE4A40A0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_B_33_0_OFFSET UNITYSDK_OFFSET(0xE4A4150)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__Filter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67366u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainTraitOptions = 0x10u;
    static constexpr ::std::size_t kField_CurEquipFilterOption = 0x18u;
    static constexpr ::std::size_t kField_m_AllRoles = 0x20u;
    static constexpr ::std::size_t kField_CurRoleFilterOption = 0x28u;
    static constexpr ::std::size_t kField_m_AllEquipOptions = 0x30u;
    static constexpr ::std::size_t kField_m_SubTraitOptions = 0x38u;
    static constexpr ::std::size_t kField_m_EquipTypeOptions = 0x40u;
    static constexpr ::std::size_t kField_m_AllEquips = 0x48u;
    static constexpr ::std::size_t kField_m_AllRoleOptions = 0x50u;
    static constexpr ::std::size_t kField_m_RarityOptions = 0x58u;
    static constexpr ::std::size_t kField_m_SelectRarity = 0x60u;
    static constexpr ::std::size_t kField_CurFilterType = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE498060u;
    static constexpr ::std::uintptr_t kRva_FilterRole = 0xE4A38E0u;
    static constexpr ::std::uintptr_t kRva_FilterEquip = 0xE4A3930u;
    static constexpr ::std::uintptr_t kRva_ClearRoleFilter = 0xE4A3980u;
    static constexpr ::std::uintptr_t kRva_get_IsRoleFilterActive = 0xE4A39F0u;
    static constexpr ::std::uintptr_t kRva_get_IsEquipFilterActive = 0xE4A3A40u;
    static constexpr ::std::uintptr_t kRva_get_IsFilterActive = 0xE4A3AD0u;
    static constexpr ::std::uintptr_t kRva_SelectRarity = 0xE4A3B50u;
    static constexpr ::std::uintptr_t kRva_InitRoles = 0xE4992F0u;
    static constexpr ::std::uintptr_t kRva_InitEquips = 0xE499910u;
    static constexpr ::std::uintptr_t kRva_GetRoleOptions = 0xE4A3BA0u;
    static constexpr ::std::uintptr_t kRva_GetEquipOptions = 0xE4A3D20u;
    static constexpr ::std::uintptr_t kRva_GetCostOptions = 0xE4A3E50u;
    static constexpr ::std::uintptr_t kRva_GetEquipFilterOptions = 0xE4A3E90u;
    static constexpr ::std::uintptr_t kRva_GetMainTraitOptions = 0xE4A3ED0u;
    static constexpr ::std::uintptr_t kRva_GetSubTraitOptions = 0xE4A3F10u;
    static constexpr ::std::uintptr_t kRva_m_Filter = 0xE4A3BF0u;
    static constexpr ::std::uintptr_t kRva_m_Filter_2 = 0xE4A3D70u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_16_0 = 0xE4A3F50u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_16_3 = 0xE4A3FB0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_16_6 = 0xE4A4010u;
    static constexpr ::std::uintptr_t kRva_u_u_Filter_b_u_32_0 = 0xE4A4060u;
    static constexpr ::std::uintptr_t kRva_u_u_Filter_b_u_32_1 = 0xE4A40A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Filter_b_u_33_0 = 0xE4A4150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__Filter_TypeDefinitionIndex = 67366u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__Filter : public ::Il2CppObject {
public:
    using FilterType = ::RPG::Client::GridFightGameFormationEditor__Filter__FilterType;
    using u_u_c = ::RPG::Client::GridFightGameFormationEditor__Filter__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationTraitOption*>* m_MainTraitOptions; // 0x10
    ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipFilterOption* CurEquipFilterOption; // 0x18
    ::Il2CppList<::RPG::Client::GridFightRole*>* m_AllRoles; // 0x20
    ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleFilterOption* CurRoleFilterOption; // 0x28
    ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption*>* m_AllEquipOptions; // 0x30
    ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationTraitOption*>* m_SubTraitOptions; // 0x38
    ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipFilterOption*>* m_EquipTypeOptions; // 0x40
    ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* m_AllEquips; // 0x48
    ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption*>* m_AllRoleOptions; // 0x50
    ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRarityOption*>* m_RarityOptions; // 0x58
    ::System::UInt32 m_SelectRarity; // 0x60
    ::RPG::Client::GridFightGameFormationEditor__Filter__FilterType CurFilterType; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE498060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FilterRole = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FilterRole { static constexpr ::std::uintptr_t rva = 0xE4A38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterRole"; using Fn = Fn_FilterRole; };
    ::System::Void FilterRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTERROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTERROLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FilterEquip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FilterEquip { static constexpr ::std::uintptr_t rva = 0xE4A3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterEquip"; using Fn = Fn_FilterEquip; };
    ::System::Void FilterEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTEREQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTEREQUIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearRoleFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRoleFilter { static constexpr ::std::uintptr_t rva = 0xE4A3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRoleFilter"; using Fn = Fn_ClearRoleFilter; };
    ::System::Void ClearRoleFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CLEARROLEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CLEARROLEFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRoleFilterActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRoleFilterActive { static constexpr ::std::uintptr_t rva = 0xE4A39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRoleFilterActive"; using Fn = Fn_get_IsRoleFilterActive; };
    ::System::Boolean get_IsRoleFilterActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GET_ISROLEFILTERACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GET_ISROLEFILTERACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEquipFilterActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEquipFilterActive { static constexpr ::std::uintptr_t rva = 0xE4A3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEquipFilterActive"; using Fn = Fn_get_IsEquipFilterActive; };
    ::System::Boolean get_IsEquipFilterActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GET_ISEQUIPFILTERACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GET_ISEQUIPFILTERACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFilterActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFilterActive { static constexpr ::std::uintptr_t rva = 0xE4A3AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFilterActive"; using Fn = Fn_get_IsFilterActive; };
    ::System::Boolean get_IsFilterActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GET_ISFILTERACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GET_ISFILTERACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectRarity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectRarity { static constexpr ::std::uintptr_t rva = 0xE4A3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectRarity"; using Fn = Fn_SelectRarity; };
    ::System::Void SelectRarity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_SELECTRARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_SELECTRARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitRoles = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightRole*>*, const ::MethodInfo*);
    struct Hook_InitRoles { static constexpr ::std::uintptr_t rva = 0xE4992F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRoles"; using Fn = Fn_InitRoles; };
    ::System::Void InitRoles(::Il2CppList<::RPG::Client::GridFightRole*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_INITROLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightRole*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_INITROLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitEquips = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>*, const ::MethodInfo*);
    struct Hook_InitEquips { static constexpr ::std::uintptr_t rva = 0xE499910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEquips"; using Fn = Fn_InitEquips; };
    ::System::Void InitEquips(::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_INITEQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_INITEQUIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRoleOptions = ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRoleOptions { static constexpr ::std::uintptr_t rva = 0xE4A3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleOptions"; using Fn = Fn_GetRoleOptions; };
    ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption*>* GetRoleOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETROLEOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETROLEOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipOptions = ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEquipOptions { static constexpr ::std::uintptr_t rva = 0xE4A3D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipOptions"; using Fn = Fn_GetEquipOptions; };
    ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption*>* GetEquipOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETEQUIPOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETEQUIPOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCostOptions = ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRarityOption*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCostOptions { static constexpr ::std::uintptr_t rva = 0xE4A3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCostOptions"; using Fn = Fn_GetCostOptions; };
    ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRarityOption*>* GetCostOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETCOSTOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRarityOption*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETCOSTOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipFilterOptions = ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipFilterOption*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEquipFilterOptions { static constexpr ::std::uintptr_t rva = 0xE4A3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipFilterOptions"; using Fn = Fn_GetEquipFilterOptions; };
    ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipFilterOption*>* GetEquipFilterOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETEQUIPFILTEROPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipFilterOption*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETEQUIPFILTEROPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMainTraitOptions = ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationTraitOption*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMainTraitOptions { static constexpr ::std::uintptr_t rva = 0xE4A3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainTraitOptions"; using Fn = Fn_GetMainTraitOptions; };
    ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationTraitOption*>* GetMainTraitOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETMAINTRAITOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationTraitOption*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETMAINTRAITOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubTraitOptions = ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationTraitOption*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubTraitOptions { static constexpr ::std::uintptr_t rva = 0xE4A3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubTraitOptions"; using Fn = Fn_GetSubTraitOptions; };
    ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationTraitOption*>* GetSubTraitOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETSUBTRAITOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationTraitOption*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_GETSUBTRAITOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Filter = ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption*>* (*)(void*, ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption*>*, const ::MethodInfo*);
    struct Hook_m_Filter { static constexpr ::std::uintptr_t rva = 0xE4A3BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Filter"; using Fn = Fn_m_Filter; };
    ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption*>* m_Filter(::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption*>* (*)(void*, ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Filter_2 = ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption*>* (*)(void*, ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption*>*, const ::MethodInfo*);
    struct Hook_m_Filter_2 { static constexpr ::std::uintptr_t rva = 0xE4A3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Filter"; using Fn = Fn_m_Filter_2; };
    ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption*>* m_Filter_2(::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption*>* (*)(void*, ::Il2CppList<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_16_0 = ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRarityOption* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xE4A3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__16_0"; using Fn = Fn_u_u_ctor_b_u_16_0; };
    ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRarityOption* u_u_ctor_b_u_16_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CTOR_B_16_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRarityOption* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CTOR_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_16_3 = ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationTraitOption* (*)(void*, ::RPG::GameCore::GridFightTraitBaseConfigRow*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_16_3 { static constexpr ::std::uintptr_t rva = 0xE4A3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__16_3"; using Fn = Fn_u_u_ctor_b_u_16_3; };
    ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationTraitOption* u_u_ctor_b_u_16_3(::RPG::GameCore::GridFightTraitBaseConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CTOR_B_16_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationTraitOption* (*)(void*, ::RPG::GameCore::GridFightTraitBaseConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CTOR_B_16_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_16_6 = ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationTraitOption* (*)(void*, ::RPG::GameCore::GridFightTraitBaseConfigRow*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_16_6 { static constexpr ::std::uintptr_t rva = 0xE4A4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__16_6"; using Fn = Fn_u_u_ctor_b_u_16_6; };
    ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationTraitOption* u_u_ctor_b_u_16_6(::RPG::GameCore::GridFightTraitBaseConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CTOR_B_16_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationTraitOption* (*)(void*, ::RPG::GameCore::GridFightTraitBaseConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_CTOR_B_16_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Filter_b_u_32_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption*, const ::MethodInfo*);
    struct Hook_u_u_Filter_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xE4A4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Filter>b__32_0"; using Fn = Fn_u_u_Filter_b_u_32_0; };
    ::System::Boolean u_u_Filter_b_u_32_0(::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_B_32_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_B_32_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Filter_b_u_32_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption*, const ::MethodInfo*);
    struct Hook_u_u_Filter_b_u_32_1 { static constexpr ::std::uintptr_t rva = 0xE4A40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Filter>b__32_1"; using Fn = Fn_u_u_Filter_b_u_32_1; };
    ::System::Boolean u_u_Filter_b_u_32_1(::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_B_32_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationRoleOption*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_B_32_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Filter_b_u_33_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption*, const ::MethodInfo*);
    struct Hook_u_u_Filter_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0xE4A4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Filter>b__33_0"; using Fn = Fn_u_u_Filter_b_u_33_0; };
    ::System::Boolean u_u_Filter_b_u_33_0(::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_B_33_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormationEditor__GridFightGameFormationEquipOption*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_FILTER_FILTER_B_33_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__Filter) == 0x68, "GridFightGameFormationEditor__Filter size mismatch");
static_assert(offsetof(GridFightGameFormationEditor__Filter, m_MainTraitOptions) == 0x10, "GridFightGameFormationEditor__Filter.m_MainTraitOptions offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__Filter, CurEquipFilterOption) == 0x18, "GridFightGameFormationEditor__Filter.CurEquipFilterOption offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__Filter, m_AllRoles) == 0x20, "GridFightGameFormationEditor__Filter.m_AllRoles offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__Filter, CurRoleFilterOption) == 0x28, "GridFightGameFormationEditor__Filter.CurRoleFilterOption offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__Filter, m_AllEquipOptions) == 0x30, "GridFightGameFormationEditor__Filter.m_AllEquipOptions offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__Filter, m_SubTraitOptions) == 0x38, "GridFightGameFormationEditor__Filter.m_SubTraitOptions offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__Filter, m_EquipTypeOptions) == 0x40, "GridFightGameFormationEditor__Filter.m_EquipTypeOptions offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__Filter, m_AllEquips) == 0x48, "GridFightGameFormationEditor__Filter.m_AllEquips offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__Filter, m_AllRoleOptions) == 0x50, "GridFightGameFormationEditor__Filter.m_AllRoleOptions offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__Filter, m_RarityOptions) == 0x58, "GridFightGameFormationEditor__Filter.m_RarityOptions offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__Filter, m_SelectRarity) == 0x60, "GridFightGameFormationEditor__Filter.m_SelectRarity offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__Filter, CurFilterType) == 0x64, "GridFightGameFormationEditor__Filter.CurFilterType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
