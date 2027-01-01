#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ra/RankType.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/hn/HNBGMOIHOAN.h"

#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF2A3CB0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2AD3D0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xF2A4130)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_SERVERCACHENAME_OFFSET UNITYSDK_OFFSET(0xF2A8FA0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF2A9010)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_DEFAULTTIPSNAME_OFFSET UNITYSDK_OFFSET(0xF2A9080)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_PLANUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF2A91D0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_ISAPPLYING_OFFSET UNITYSDK_OFFSET(0xF2A9220)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_SLOTS_OFFSET UNITYSDK_OFFSET(0xF2A9300)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_RANKTYPE_OFFSET UNITYSDK_OFFSET(0xF2A9310)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_SET_RANKTYPE_OFFSET UNITYSDK_OFFSET(0xF2A9320)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETRELICITEMDATA_OFFSET UNITYSDK_OFFSET(0xF2A7660)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2A6420)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_REPLACERELIC_OFFSET UNITYSDK_OFFSET(0xF2A9CE0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATERELIC_OFFSET UNITYSDK_OFFSET(0xF2AA810)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETRELICPRESETEDITVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF2A6170)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ISEMPTYPLAN_OFFSET UNITYSDK_OFFSET(0xF2AACA0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_BUILDPROPERTYVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xF2A9630)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETRELICBYTYPEDICT_OFFSET UNITYSDK_OFFSET(0xF2AB260)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_BUILDSLOTVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xF2A9330)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPROPERTYVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xF2AA2D0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETDISPLAYPROPERTIES_OFFSET UNITYSDK_OFFSET(0xF2AAD00)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATESLOTVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xF2A9FE0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATERANK_OFFSET UNITYSDK_OFFSET(0xF2AB4E0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_SETPLANNAME_OFFSET UNITYSDK_OFFSET(0xF2AB7D0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ADDPLAN_OFFSET UNITYSDK_OFFSET(0xF2AB850)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ADDPLAN_OFFSET_2 UNITYSDK_OFFSET(0xF2ABA10)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ADDPLAN_OFFSET_3 UNITYSDK_OFFSET(0xF2AB8C0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPLANNAME_OFFSET UNITYSDK_OFFSET(0xF2ABD70)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPLANRELICS_OFFSET UNITYSDK_OFFSET(0xF2ABEB0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_DELETEPLAN_OFFSET UNITYSDK_OFFSET(0xF2AC210)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_HASEMPTYSLOT_OFFSET UNITYSDK_OFFSET(0xF2AC340)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETCURRENTEQUIPPEDSLOTS_OFFSET UNITYSDK_OFFSET(0xF2AC520)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETAFFECTEDAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF2AC960)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_APPLYPLAN_OFFSET UNITYSDK_OFFSET(0xF2ACB60)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETRELICITEMDATALIST_OFFSET UNITYSDK_OFFSET(0xF2AD250)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATERELIC_B_35_0_OFFSET UNITYSDK_OFFSET(0xF2AD460)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ADDPLAN_B_48_0_OFFSET UNITYSDK_OFFSET(0xF2AD520)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPLANNAME_B_49_0_OFFSET UNITYSDK_OFFSET(0xF2AD590)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPLANRELICS_B_50_1_OFFSET UNITYSDK_OFFSET(0xF2AD5E0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_DELETEPLAN_B_51_0_OFFSET UNITYSDK_OFFSET(0xF2AD640)

namespace RPG::Client {
namespace offsets {
struct RelicPresetPlanViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70021u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlanData = 0x10u;
    static constexpr ::std::size_t kField_RecommendSubAffixs = 0x18u;
    static constexpr ::std::size_t kField_m_CalculatorService = 0x20u;
    static constexpr ::std::size_t kField_PropertyViewModels = 0x28u;
    static constexpr ::std::size_t kField_DisplayProperties = 0x30u;
    static constexpr ::std::size_t kField_m_DataService = 0x38u;
    static constexpr ::std::size_t kField_m_Slots_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_NetworkService = 0x48u;
    static constexpr ::std::size_t kField_RecommendMainAffixs = 0x50u;
    static constexpr ::std::size_t kField_m_Model = 0x58u;
    static constexpr ::std::size_t kField_SourceType = 0x60u;
    static constexpr ::std::size_t kField_m_RankType_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_AvatarID = 0x68u;
    static constexpr ::std::uint32_t kStatic_SlotTypes = 0x6A120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2A3CB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2AD3D0u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xF2A4130u;
    static constexpr ::std::uintptr_t kRva_get_ServerCacheName = 0xF2A8FA0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF2A9010u;
    static constexpr ::std::uintptr_t kRva_get_DefaultTipsName = 0xF2A9080u;
    static constexpr ::std::uintptr_t kRva_get_PlanUniqueID = 0xF2A91D0u;
    static constexpr ::std::uintptr_t kRva_get_IsApplying = 0xF2A9220u;
    static constexpr ::std::uintptr_t kRva_get_Slots = 0xF2A9300u;
    static constexpr ::std::uintptr_t kRva_get_RankType = 0xF2A9310u;
    static constexpr ::std::uintptr_t kRva_set_RankType = 0xF2A9320u;
    static constexpr ::std::uintptr_t kRva_GetRelicItemData = 0xF2A7660u;
    static constexpr ::std::uintptr_t kRva_GetPlanData = 0xF2A6420u;
    static constexpr ::std::uintptr_t kRva_ReplaceRelic = 0xF2A9CE0u;
    static constexpr ::std::uintptr_t kRva_UpdateRelic = 0xF2AA810u;
    static constexpr ::std::uintptr_t kRva_GetRelicPresetEditViewModel = 0xF2A6170u;
    static constexpr ::std::uintptr_t kRva_IsEmptyPlan = 0xF2AACA0u;
    static constexpr ::std::uintptr_t kRva_m_BuildPropertyViewModels = 0xF2A9630u;
    static constexpr ::std::uintptr_t kRva_m_GetRelicByTypeDict = 0xF2AB260u;
    static constexpr ::std::uintptr_t kRva_m_BuildSlotViewModels = 0xF2A9330u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePropertyViewModels = 0xF2AA2D0u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplayProperties = 0xF2AAD00u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSlotViewModels = 0xF2A9FE0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRank = 0xF2AB4E0u;
    static constexpr ::std::uintptr_t kRva_SetPlanName = 0xF2AB7D0u;
    static constexpr ::std::uintptr_t kRva_AddPlan = 0xF2AB850u;
    static constexpr ::std::uintptr_t kRva_AddPlan_2 = 0xF2ABA10u;
    static constexpr ::std::uintptr_t kRva_AddPlan_3 = 0xF2AB8C0u;
    static constexpr ::std::uintptr_t kRva_UpdatePlanName = 0xF2ABD70u;
    static constexpr ::std::uintptr_t kRva_UpdatePlanRelics = 0xF2ABEB0u;
    static constexpr ::std::uintptr_t kRva_DeletePlan = 0xF2AC210u;
    static constexpr ::std::uintptr_t kRva_HasEmptySlot = 0xF2AC340u;
    static constexpr ::std::uintptr_t kRva_GetCurrentEquippedSlots = 0xF2AC520u;
    static constexpr ::std::uintptr_t kRva_GetAffectedAvatarIDs = 0xF2AC960u;
    static constexpr ::std::uintptr_t kRva_ApplyPlan = 0xF2ACB60u;
    static constexpr ::std::uintptr_t kRva_GetRelicItemDataList = 0xF2AD250u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRelic_b_u_35_0 = 0xF2AD460u;
    static constexpr ::std::uintptr_t kRva_m_AddPlan_b_u_48_0 = 0xF2AD520u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePlanName_b_u_49_0 = 0xF2AD590u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePlanRelics_b_u_50_1 = 0xF2AD5E0u;
    static constexpr ::std::uintptr_t kRva_m_DeletePlan_b_u_51_0 = 0xF2AD640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicPresetPlanViewModel_TypeDefinitionIndex = 70021u;
#pragma pack(push, 1)
class RelicPresetPlanViewModel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RelicPresetPlanViewModel__u_u_c;
    ::RPG::Client::RelicPresetPlanData* m_PlanData; // 0x10
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* RecommendSubAffixs; // 0x18
    ::NAPGKEGIKGN* m_CalculatorService; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::Client::RelicPresetPropertyViewModel*>* PropertyViewModels; // 0x28
    ::Il2CppList<::RPG::GameCore::AvatarPropertyType>* DisplayProperties; // 0x30
    ::FGOLMOBLNCN* m_DataService; // 0x38
    ::Il2CppList<::RPG::Client::RelicPresetSlotViewModel*>* m_Slots_k_u_BackingField; // 0x40
    ::BFAFDCJCAEC* m_NetworkService; // 0x48
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* RecommendMainAffixs; // 0x50
    ::RPG::Client::RelicPresetModel* m_Model; // 0x58
    ::HNBGMOIHOAN SourceType; // 0x60
    ::RPG::Client::RelicSmartSuit::RankType m_RankType_k_u_BackingField; // 0x64
    ::System::UInt32 AvatarID; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::RelicType>** StaticGet_SlotTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::RelicType>**>(::Il2CppClass::GetStaticFieldFromIndex(RelicPresetPlanViewModel_TypeDefinitionIndex, 0x6A120u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::HNBGMOIHOAN, ::RPG::Client::RelicPresetModel*, ::RPG::Client::RelicPresetPlanData*, ::FGOLMOBLNCN*, ::BFAFDCJCAEC*, ::NAPGKEGIKGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2A3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::HNBGMOIHOAN a2, ::RPG::Client::RelicPresetModel* a3, ::RPG::Client::RelicPresetPlanData* a4, ::FGOLMOBLNCN* a5, ::BFAFDCJCAEC* a6, ::NAPGKEGIKGN* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::HNBGMOIHOAN, ::RPG::Client::RelicPresetModel*, ::RPG::Client::RelicPresetPlanData*, ::FGOLMOBLNCN*, ::BFAFDCJCAEC*, ::NAPGKEGIKGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2AD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xF2A4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServerCacheName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerCacheName { static constexpr ::std::uintptr_t rva = 0xF2A8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerCacheName"; using Fn = Fn_get_ServerCacheName; };
    ::System::String* get_ServerCacheName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_SERVERCACHENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_SERVERCACHENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF2A9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultTipsName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultTipsName { static constexpr ::std::uintptr_t rva = 0xF2A9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultTipsName"; using Fn = Fn_get_DefaultTipsName; };
    ::System::String* get_DefaultTipsName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_DEFAULTTIPSNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_DEFAULTTIPSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlanUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanUniqueID { static constexpr ::std::uintptr_t rva = 0xF2A91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanUniqueID"; using Fn = Fn_get_PlanUniqueID; };
    ::System::UInt32 get_PlanUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_PLANUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_PLANUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsApplying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsApplying { static constexpr ::std::uintptr_t rva = 0xF2A9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsApplying"; using Fn = Fn_get_IsApplying; };
    ::System::Boolean get_IsApplying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_ISAPPLYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_ISAPPLYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slots = ::Il2CppList<::RPG::Client::RelicPresetSlotViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slots { static constexpr ::std::uintptr_t rva = 0xF2A9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slots"; using Fn = Fn_get_Slots; };
    ::Il2CppList<::RPG::Client::RelicPresetSlotViewModel*>* get_Slots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_SLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicPresetSlotViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_SLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankType = ::RPG::Client::RelicSmartSuit::RankType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankType { static constexpr ::std::uintptr_t rva = 0xF2A9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankType"; using Fn = Fn_get_RankType; };
    ::RPG::Client::RelicSmartSuit::RankType get_RankType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_RANKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RankType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GET_RANKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankType = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RankType, const ::MethodInfo*);
    struct Hook_set_RankType { static constexpr ::std::uintptr_t rva = 0xF2A9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankType"; using Fn = Fn_set_RankType; };
    ::System::Void set_RankType(::RPG::Client::RelicSmartSuit::RankType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_SET_RANKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RankType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_SET_RANKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelicItemData = ::RPG::Client::RelicItemData* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_GetRelicItemData { static constexpr ::std::uintptr_t rva = 0xF2A7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicItemData"; using Fn = Fn_GetRelicItemData; };
    ::RPG::Client::RelicItemData* GetRelicItemData(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETRELICITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETRELICITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlanData = ::RPG::Client::RelicPresetPlanData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlanData { static constexpr ::std::uintptr_t rva = 0xF2A6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlanData"; using Fn = Fn_GetPlanData; };
    ::RPG::Client::RelicPresetPlanData* GetPlanData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetPlanData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETPLANDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReplaceRelic = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReplaceRelic { static constexpr ::std::uintptr_t rva = 0xF2A9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceRelic"; using Fn = Fn_ReplaceRelic; };
    ::System::Void ReplaceRelic(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_REPLACERELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_REPLACERELIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRelic = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateRelic { static constexpr ::std::uintptr_t rva = 0xF2AA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRelic"; using Fn = Fn_UpdateRelic; };
    ::System::Void UpdateRelic(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATERELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATERELIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelicPresetEditViewModel = ::RPG::Client::RelicPresetEditViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRelicPresetEditViewModel { static constexpr ::std::uintptr_t rva = 0xF2A6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicPresetEditViewModel"; using Fn = Fn_GetRelicPresetEditViewModel; };
    ::RPG::Client::RelicPresetEditViewModel* GetRelicPresetEditViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETRELICPRESETEDITVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetEditViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETRELICPRESETEDITVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEmptyPlan = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmptyPlan { static constexpr ::std::uintptr_t rva = 0xF2AACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmptyPlan"; using Fn = Fn_IsEmptyPlan; };
    ::System::Boolean IsEmptyPlan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ISEMPTYPLAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ISEMPTYPLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildPropertyViewModels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildPropertyViewModels { static constexpr ::std::uintptr_t rva = 0xF2A9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildPropertyViewModels"; using Fn = Fn_m_BuildPropertyViewModels; };
    ::System::Void m_BuildPropertyViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_BUILDPROPERTYVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_BUILDPROPERTYVIEWMODELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRelicByTypeDict = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRelicByTypeDict { static constexpr ::std::uintptr_t rva = 0xF2AB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRelicByTypeDict"; using Fn = Fn_m_GetRelicByTypeDict; };
    ::Il2CppObject* m_GetRelicByTypeDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETRELICBYTYPEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETRELICBYTYPEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildSlotViewModels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildSlotViewModels { static constexpr ::std::uintptr_t rva = 0xF2A9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildSlotViewModels"; using Fn = Fn_m_BuildSlotViewModels; };
    ::System::Void m_BuildSlotViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_BUILDSLOTVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_BUILDSLOTVIEWMODELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePropertyViewModels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePropertyViewModels { static constexpr ::std::uintptr_t rva = 0xF2AA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePropertyViewModels"; using Fn = Fn_m_UpdatePropertyViewModels; };
    ::System::Void m_UpdatePropertyViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPROPERTYVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPROPERTYVIEWMODELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDisplayProperties = ::Il2CppList<::RPG::GameCore::AvatarPropertyType>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDisplayProperties { static constexpr ::std::uintptr_t rva = 0xF2AAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDisplayProperties"; using Fn = Fn_m_GetDisplayProperties; };
    ::Il2CppList<::RPG::GameCore::AvatarPropertyType>* m_GetDisplayProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETDISPLAYPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AvatarPropertyType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETDISPLAYPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateSlotViewModels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateSlotViewModels { static constexpr ::std::uintptr_t rva = 0xF2A9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSlotViewModels"; using Fn = Fn_m_UpdateSlotViewModels; };
    ::System::Void m_UpdateSlotViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATESLOTVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATESLOTVIEWMODELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRank = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRank { static constexpr ::std::uintptr_t rva = 0xF2AB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRank"; using Fn = Fn_m_UpdateRank; };
    ::System::Void m_UpdateRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATERANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATERANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPlanName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetPlanName { static constexpr ::std::uintptr_t rva = 0xF2AB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlanName"; using Fn = Fn_SetPlanName; };
    ::System::Void SetPlanName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_SETPLANNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_SETPLANNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPlan = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_AddPlan { static constexpr ::std::uintptr_t rva = 0xF2AB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPlan"; using Fn = Fn_AddPlan; };
    ::RPG::Client::Promises::IPromise* AddPlan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ADDPLAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ADDPLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddPlan_2 = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_AddPlan_2 { static constexpr ::std::uintptr_t rva = 0xF2ABA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPlan"; using Fn = Fn_AddPlan_2; };
    ::RPG::Client::Promises::IPromise* AddPlan_2(::System::String* a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ADDPLAN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ADDPLAN_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddPlan_3 = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, ::Il2CppList<::System::UInt32>*, ::FDJKLJGDCID, ::HNBGMOIHOAN, const ::MethodInfo*);
    struct Hook_AddPlan_3 { static constexpr ::std::uintptr_t rva = 0xF2AB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPlan"; using Fn = Fn_AddPlan_3; };
    ::RPG::Client::Promises::IPromise* AddPlan_3(::System::String* a1, ::Il2CppList<::System::UInt32>* a2, ::FDJKLJGDCID a3, ::HNBGMOIHOAN a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ADDPLAN_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, ::Il2CppList<::System::UInt32>*, ::FDJKLJGDCID, ::HNBGMOIHOAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ADDPLAN_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdatePlanName = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdatePlanName { static constexpr ::std::uintptr_t rva = 0xF2ABD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePlanName"; using Fn = Fn_UpdatePlanName; };
    ::RPG::Client::Promises::IPromise* UpdatePlanName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPLANNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPLANNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdatePlanRelics = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_UpdatePlanRelics { static constexpr ::std::uintptr_t rva = 0xF2ABEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePlanRelics"; using Fn = Fn_UpdatePlanRelics; };
    ::RPG::Client::Promises::IPromise* UpdatePlanRelics(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPLANRELICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPLANRELICS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeletePlan = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_DeletePlan { static constexpr ::std::uintptr_t rva = 0xF2AC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeletePlan"; using Fn = Fn_DeletePlan; };
    ::RPG::Client::Promises::IPromise* DeletePlan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_DELETEPLAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_DELETEPLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasEmptySlot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasEmptySlot { static constexpr ::std::uintptr_t rva = 0xF2AC340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEmptySlot"; using Fn = Fn_HasEmptySlot; };
    ::System::Boolean HasEmptySlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_HASEMPTYSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_HASEMPTYSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentEquippedSlots = ::Il2CppList<::RPG::Client::RelicPresetSlotViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentEquippedSlots { static constexpr ::std::uintptr_t rva = 0xF2AC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentEquippedSlots"; using Fn = Fn_GetCurrentEquippedSlots; };
    ::Il2CppList<::RPG::Client::RelicPresetSlotViewModel*>* GetCurrentEquippedSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETCURRENTEQUIPPEDSLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicPresetSlotViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETCURRENTEQUIPPEDSLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAffectedAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAffectedAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF2AC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAffectedAvatarIDs"; using Fn = Fn_GetAffectedAvatarIDs; };
    ::Il2CppList<::System::UInt32>* GetAffectedAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETAFFECTEDAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETAFFECTEDAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyPlan = ::System::Void (*)(void*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ApplyPlan { static constexpr ::std::uintptr_t rva = 0xF2ACB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyPlan"; using Fn = Fn_ApplyPlan; };
    ::System::Void ApplyPlan(::System::Boolean* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_APPLYPLAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_APPLYPLAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRelicItemDataList = ::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRelicItemDataList { static constexpr ::std::uintptr_t rva = 0xF2AD250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicItemDataList"; using Fn = Fn_GetRelicItemDataList; };
    ::Il2CppList<::RPG::Client::RelicItemData*>* GetRelicItemDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETRELICITEMDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_GETRELICITEMDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRelic_b_u_35_0 = ::System::Void (*)(void*, ::OIKGKBHIILL*, const ::MethodInfo*);
    struct Hook_m_UpdateRelic_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xF2AD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateRelic>b__35_0"; using Fn = Fn_m_UpdateRelic_b_u_35_0; };
    ::System::Void m_UpdateRelic_b_u_35_0(::OIKGKBHIILL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATERELIC_B_35_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKGKBHIILL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATERELIC_B_35_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPlan_b_u_48_0 = ::System::Void (*)(void*, ::MLANPONCIIC*, const ::MethodInfo*);
    struct Hook_m_AddPlan_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0xF2AD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddPlan>b__48_0"; using Fn = Fn_m_AddPlan_b_u_48_0; };
    ::System::Void m_AddPlan_b_u_48_0(::MLANPONCIIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ADDPLAN_B_48_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLANPONCIIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_ADDPLAN_B_48_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePlanName_b_u_49_0 = ::System::Void (*)(void*, ::OIKGKBHIILL*, const ::MethodInfo*);
    struct Hook_m_UpdatePlanName_b_u_49_0 { static constexpr ::std::uintptr_t rva = 0xF2AD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdatePlanName>b__49_0"; using Fn = Fn_m_UpdatePlanName_b_u_49_0; };
    ::System::Void m_UpdatePlanName_b_u_49_0(::OIKGKBHIILL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPLANNAME_B_49_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKGKBHIILL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPLANNAME_B_49_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePlanRelics_b_u_50_1 = ::System::Void (*)(void*, ::OIKGKBHIILL*, const ::MethodInfo*);
    struct Hook_m_UpdatePlanRelics_b_u_50_1 { static constexpr ::std::uintptr_t rva = 0xF2AD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdatePlanRelics>b__50_1"; using Fn = Fn_m_UpdatePlanRelics_b_u_50_1; };
    ::System::Void m_UpdatePlanRelics_b_u_50_1(::OIKGKBHIILL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPLANRELICS_B_50_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKGKBHIILL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_UPDATEPLANRELICS_B_50_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DeletePlan_b_u_51_0 = ::System::Void (*)(void*, ::FHHAHPNHACD*, const ::MethodInfo*);
    struct Hook_m_DeletePlan_b_u_51_0 { static constexpr ::std::uintptr_t rva = 0xF2AD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DeletePlan>b__51_0"; using Fn = Fn_m_DeletePlan_b_u_51_0; };
    ::System::Void m_DeletePlan_b_u_51_0(::FHHAHPNHACD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_DELETEPLAN_B_51_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHHAHPNHACD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_DELETEPLAN_B_51_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicPresetPlanViewModel) == 0x70, "RelicPresetPlanViewModel size mismatch");
static_assert(offsetof(RelicPresetPlanViewModel, m_PlanData) == 0x10, "RelicPresetPlanViewModel.m_PlanData offset mismatch");
static_assert(offsetof(RelicPresetPlanViewModel, RecommendSubAffixs) == 0x18, "RelicPresetPlanViewModel.RecommendSubAffixs offset mismatch");
static_assert(offsetof(RelicPresetPlanViewModel, m_CalculatorService) == 0x20, "RelicPresetPlanViewModel.m_CalculatorService offset mismatch");
static_assert(offsetof(RelicPresetPlanViewModel, PropertyViewModels) == 0x28, "RelicPresetPlanViewModel.PropertyViewModels offset mismatch");
static_assert(offsetof(RelicPresetPlanViewModel, DisplayProperties) == 0x30, "RelicPresetPlanViewModel.DisplayProperties offset mismatch");
static_assert(offsetof(RelicPresetPlanViewModel, m_DataService) == 0x38, "RelicPresetPlanViewModel.m_DataService offset mismatch");
static_assert(offsetof(RelicPresetPlanViewModel, m_Slots_k_u_BackingField) == 0x40, "RelicPresetPlanViewModel.m_Slots_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicPresetPlanViewModel, m_NetworkService) == 0x48, "RelicPresetPlanViewModel.m_NetworkService offset mismatch");
static_assert(offsetof(RelicPresetPlanViewModel, RecommendMainAffixs) == 0x50, "RelicPresetPlanViewModel.RecommendMainAffixs offset mismatch");
static_assert(offsetof(RelicPresetPlanViewModel, m_Model) == 0x58, "RelicPresetPlanViewModel.m_Model offset mismatch");
static_assert(offsetof(RelicPresetPlanViewModel, SourceType) == 0x60, "RelicPresetPlanViewModel.SourceType offset mismatch");
static_assert(offsetof(RelicPresetPlanViewModel, m_RankType_k_u_BackingField) == 0x64, "RelicPresetPlanViewModel.m_RankType_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicPresetPlanViewModel, AvatarID) == 0x68, "RelicPresetPlanViewModel.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
