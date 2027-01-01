#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE681640)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GETPREPARATIONINDICATOR_OFFSET UNITYSDK_OFFSET(0xE681A60)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE681B70)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_ONTRAITCHANGE_OFFSET UNITYSDK_OFFSET(0xE681ED0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_DRESSTO_OFFSET UNITYSDK_OFFSET(0xE682110)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_CREATEPREVIEWEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE682240)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GETDRESSPREVIEW_OFFSET UNITYSDK_OFFSET(0xE682290)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_USECONSUMABLE_OFFSET UNITYSDK_OFFSET(0xE682990)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_NOTIFYEQUIPUNDRESSED_OFFSET UNITYSDK_OFFSET(0xE682AD0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_NOTIFYBONUS_OFFSET UNITYSDK_OFFSET(0xE682CC0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_NOTIFYAHATHREESTAR_OFFSET UNITYSDK_OFFSET(0xE682E20)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_EQUIPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE682F50)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_EQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE682F60)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_PROPERTY_OFFSET UNITYSDK_OFFSET(0xE683100)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_SKILLCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE683110)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE683120)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_STAR_OFFSET UNITYSDK_OFFSET(0xE683260)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE6832B0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_ROUNDHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE683320)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_DECORATECRAFTRECIPES_OFFSET UNITYSDK_OFFSET(0xE683390)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_CONTAINSMATERIALEQUIP_OFFSET UNITYSDK_OFFSET(0xE683A50)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_ISMATERIALEQUIP_OFFSET UNITYSDK_OFFSET(0xE683C50)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GETCRAFTRECIPE_OFFSET UNITYSDK_OFFSET(0xE682530)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GETEQUIPTRACK_OFFSET UNITYSDK_OFFSET(0xE681D00)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitElationLaughPointEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68392u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreparationIndicator = 0x30u;
    static constexpr ::std::size_t kField_m_EquipComponent_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Property_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SkillComponent_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE681640u;
    static constexpr ::std::uintptr_t kRva_GetPreparationIndicator = 0xE681A60u;
    static constexpr int kSlot_GetPreparationIndicator = 18;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE681B70u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_OnTraitChange = 0xE681ED0u;
    static constexpr int kSlot_OnTraitChange = 17;
    static constexpr ::std::uintptr_t kRva_DressTo = 0xE682110u;
    static constexpr ::std::uintptr_t kRva_CreatePreviewEquipItemData = 0xE682240u;
    static constexpr ::std::uintptr_t kRva_GetDressPreview = 0xE682290u;
    static constexpr ::std::uintptr_t kRva_UseConsumable = 0xE682990u;
    static constexpr ::std::uintptr_t kRva_NotifyEquipUndressed = 0xE682AD0u;
    static constexpr ::std::uintptr_t kRva_NotifyBonus = 0xE682CC0u;
    static constexpr ::std::uintptr_t kRva_NotifyAhaThreeStar = 0xE682E20u;
    static constexpr ::std::uintptr_t kRva_get_EquipComponent = 0xE682F50u;
    static constexpr ::std::uintptr_t kRva_get_EquipItemDatas = 0xE682F60u;
    static constexpr int kSlot_get_EquipItemDatas = 19;
    static constexpr ::std::uintptr_t kRva_get_Property = 0xE683100u;
    static constexpr ::std::uintptr_t kRva_get_SkillComponent = 0xE683110u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE683120u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xE683260u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xE6832B0u;
    static constexpr ::std::uintptr_t kRva_get_RoundHeadIconPath = 0xE683320u;
    static constexpr ::std::uintptr_t kRva_DecorateCraftRecipes = 0xE683390u;
    static constexpr ::std::uintptr_t kRva_m_ContainsMaterialEquip = 0xE683A50u;
    static constexpr ::std::uintptr_t kRva_m_IsMaterialEquip = 0xE683C50u;
    static constexpr ::std::uintptr_t kRva_m_GetCraftRecipe = 0xE682530u;
    static constexpr ::std::uintptr_t kRva_m_GetEquipTrack = 0xE681D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitElationLaughPointEffect_TypeDefinitionIndex = 68392u;
#pragma pack(push, 1)
class GridFightTraitElationLaughPointEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    ::RPG::Client::GridFightTraitElationLaughPointIndicator* m_PreparationIndicator; // 0x30
    ::RPG::Client::GridFightElationLaughPointEquipComponent* m_EquipComponent_k_u_BackingField; // 0x38
    ::RPG::Client::GridFightElationLaughPointProperty* m_Property_k_u_BackingField; // 0x40
    ::RPG::Client::GridFightElationLaughPointSkill* m_SkillComponent_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE681640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPreparationIndicator = ::RPG::Client::GridFightPreparationTraitEffectIndicator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreparationIndicator { static constexpr ::std::uintptr_t rva = 0xE681A60u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetPreparationIndicator"; using Fn = Fn_GetPreparationIndicator; };
    ::RPG::Client::GridFightPreparationTraitEffectIndicator* GetPreparationIndicator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GETPREPARATIONINDICATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPreparationTraitEffectIndicator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GETPREPARATIONINDICATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightPreparationTraitEffectIndicator* CallVirtual_GetPreparationIndicator() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightPreparationTraitEffectIndicator*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE681B70u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnTraitChange = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnTraitChange { static constexpr ::std::uintptr_t rva = 0xE681ED0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnTraitChange"; using Fn = Fn_OnTraitChange; };
    ::System::Void OnTraitChange(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_ONTRAITCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_ONTRAITCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTraitChange(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_DressTo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DressTo { static constexpr ::std::uintptr_t rva = 0xE682110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DressTo"; using Fn = Fn_DressTo; };
    ::System::Void DressTo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_DRESSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_DRESSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePreviewEquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePreviewEquipItemData { static constexpr ::std::uintptr_t rva = 0xE682240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePreviewEquipItemData"; using Fn = Fn_CreatePreviewEquipItemData; };
    ::RPG::Client::GridFightEquipItemData* CreatePreviewEquipItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_CREATEPREVIEWEQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_CREATEPREVIEWEQUIPITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDressPreview = ::RPG::Client::GridFightElationLaughPointDressPreview* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_GetDressPreview { static constexpr ::std::uintptr_t rva = 0xE682290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDressPreview"; using Fn = Fn_GetDressPreview; };
    ::RPG::Client::GridFightElationLaughPointDressPreview* GetDressPreview(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GETDRESSPREVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightElationLaughPointDressPreview* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GETDRESSPREVIEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseConsumable = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UseConsumable { static constexpr ::std::uintptr_t rva = 0xE682990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseConsumable"; using Fn = Fn_UseConsumable; };
    ::System::Void UseConsumable(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_USECONSUMABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_USECONSUMABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyEquipUndressed = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NotifyEquipUndressed { static constexpr ::std::uintptr_t rva = 0xE682AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyEquipUndressed"; using Fn = Fn_NotifyEquipUndressed; };
    ::System::Void NotifyEquipUndressed(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_NOTIFYEQUIPUNDRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_NOTIFYEQUIPUNDRESSED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyBonus = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*);
    struct Hook_NotifyBonus { static constexpr ::std::uintptr_t rva = 0xE682CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyBonus"; using Fn = Fn_NotifyBonus; };
    ::System::Void NotifyBonus(::RPG::Client::GridFightBonusResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_NOTIFYBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_NOTIFYBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyAhaThreeStar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyAhaThreeStar { static constexpr ::std::uintptr_t rva = 0xE682E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyAhaThreeStar"; using Fn = Fn_NotifyAhaThreeStar; };
    ::System::Void NotifyAhaThreeStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_NOTIFYAHATHREESTAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_NOTIFYAHATHREESTAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipComponent = ::RPG::Client::GridFightElationLaughPointEquipComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipComponent { static constexpr ::std::uintptr_t rva = 0xE682F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipComponent"; using Fn = Fn_get_EquipComponent; };
    ::RPG::Client::GridFightElationLaughPointEquipComponent* get_EquipComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_EQUIPCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightElationLaughPointEquipComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_EQUIPCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipItemDatas = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipItemDatas { static constexpr ::std::uintptr_t rva = 0xE682F60u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_EquipItemDatas"; using Fn = Fn_get_EquipItemDatas; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_EquipItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_EQUIPITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_EQUIPITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* CallVirtual_get_EquipItemDatas() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_Property = ::RPG::Client::GridFightElationLaughPointProperty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Property { static constexpr ::std::uintptr_t rva = 0xE683100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Property"; using Fn = Fn_get_Property; };
    ::RPG::Client::GridFightElationLaughPointProperty* get_Property(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_PROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightElationLaughPointProperty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_PROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillComponent = ::RPG::Client::GridFightElationLaughPointSkill* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillComponent { static constexpr ::std::uintptr_t rva = 0xE683110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillComponent"; using Fn = Fn_get_SkillComponent; };
    ::RPG::Client::GridFightElationLaughPointSkill* get_SkillComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_SKILLCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightElationLaughPointSkill* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_SKILLCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE683120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xE683260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xE6832B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundHeadIconPath { static constexpr ::std::uintptr_t rva = 0xE683320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundHeadIconPath"; using Fn = Fn_get_RoundHeadIconPath; };
    ::System::String* get_RoundHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_ROUNDHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GET_ROUNDHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DecorateCraftRecipes = ::Il2CppList<::RPG::Client::IGridFightEquipCraftRecipeEntry*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DecorateCraftRecipes { static constexpr ::std::uintptr_t rva = 0xE683390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecorateCraftRecipes"; using Fn = Fn_DecorateCraftRecipes; };
    static ::Il2CppList<::RPG::Client::IGridFightEquipCraftRecipeEntry*>* DecorateCraftRecipes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_DECORATECRAFTRECIPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IGridFightEquipCraftRecipeEntry*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_DECORATECRAFTRECIPES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ContainsMaterialEquip = ::System::Boolean (*)(::RPG::Client::GridFightEquipCraftRecipe*, const ::MethodInfo*);
    struct Hook_m_ContainsMaterialEquip { static constexpr ::std::uintptr_t rva = 0xE683A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ContainsMaterialEquip"; using Fn = Fn_m_ContainsMaterialEquip; };
    static ::System::Boolean m_ContainsMaterialEquip(::RPG::Client::GridFightEquipCraftRecipe* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_CONTAINSMATERIALEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightEquipCraftRecipe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_CONTAINSMATERIALEQUIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsMaterialEquip = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsMaterialEquip { static constexpr ::std::uintptr_t rva = 0xE683C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMaterialEquip"; using Fn = Fn_m_IsMaterialEquip; };
    static ::System::Boolean m_IsMaterialEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_ISMATERIALEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_ISMATERIALEQUIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetCraftRecipe = ::RPG::Client::GridFightEquipCraftRecipe* (*)(::RPG::Client::GridFightEquipItemData*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_GetCraftRecipe { static constexpr ::std::uintptr_t rva = 0xE682530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCraftRecipe"; using Fn = Fn_m_GetCraftRecipe; };
    static ::RPG::Client::GridFightEquipCraftRecipe* m_GetCraftRecipe(::RPG::Client::GridFightEquipItemData* a1, ::RPG::Client::GridFightEquipItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GETCRAFTRECIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipCraftRecipe* (*)(::RPG::Client::GridFightEquipItemData*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GETCRAFTRECIPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetEquipTrack = ::RPG::Client::GridFightEquipTrack* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEquipTrack { static constexpr ::std::uintptr_t rva = 0xE681D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEquipTrack"; using Fn = Fn_m_GetEquipTrack; };
    ::RPG::Client::GridFightEquipTrack* m_GetEquipTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GETEQUIPTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipTrack* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTEFFECT_GETEQUIPTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitElationLaughPointEffect) == 0x50, "GridFightTraitElationLaughPointEffect size mismatch");
static_assert(offsetof(GridFightTraitElationLaughPointEffect, m_PreparationIndicator) == 0x30, "GridFightTraitElationLaughPointEffect.m_PreparationIndicator offset mismatch");
static_assert(offsetof(GridFightTraitElationLaughPointEffect, m_EquipComponent_k_u_BackingField) == 0x38, "GridFightTraitElationLaughPointEffect.m_EquipComponent_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitElationLaughPointEffect, m_Property_k_u_BackingField) == 0x40, "GridFightTraitElationLaughPointEffect.m_Property_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitElationLaughPointEffect, m_SkillComponent_k_u_BackingField) == 0x48, "GridFightTraitElationLaughPointEffect.m_SkillComponent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
