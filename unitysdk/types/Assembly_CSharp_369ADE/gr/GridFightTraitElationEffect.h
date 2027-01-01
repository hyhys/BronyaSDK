#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE67FC90)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ADDGETORBCALLBACK_OFFSET UNITYSDK_OFFSET(0xE67FBA0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ADDGETITEMCALLBACK_OFFSET UNITYSDK_OFFSET(0xE67FBF0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_CLEARCALLBACK_OFFSET UNITYSDK_OFFSET(0xE67FC40)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE6801C0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ONUPDATE_OFFSET_2 UNITYSDK_OFFSET(0xE6803E0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_UPDATEINTERNEL_OFFSET UNITYSDK_OFFSET(0xE680280)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_COMPOSITEEQUIP_OFFSET UNITYSDK_OFFSET(0xE680490)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_TRACKEQUIPUPDATE_OFFSET UNITYSDK_OFFSET(0xE6805C0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ONTRAITCHANGE_OFFSET UNITYSDK_OFFSET(0xE680610)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_REGISTERSUMMARIZER_OFFSET UNITYSDK_OFFSET(0xE6800F0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_EQUIPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE680AD0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_SET_EQUIPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE680AE0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_EQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE680AF0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_PROPERTYPROVIDER_OFFSET UNITYSDK_OFFSET(0xE680C30)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_SET_PROPERTYPROVIDER_OFFSET UNITYSDK_OFFSET(0xE680C40)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_SKILLCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE680C50)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_SET_SKILLCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE680C60)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_STAR_OFFSET UNITYSDK_OFFSET(0xE680C70)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_SET_STAR_OFFSET UNITYSDK_OFFSET(0xE680A20)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xE680CB0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_EFFECTPARAMS_OFFSET UNITYSDK_OFFSET(0xE680D80)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE680DE0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_ROUNDHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE680E50)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitElationEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68368u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyProvider_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OnGetOrb = 0x38u;
    static constexpr ::std::size_t kField_AdditionalProperties = 0x40u;
    static constexpr ::std::size_t kField_m_ParamConfigRow = 0x48u;
    static constexpr ::std::size_t kField_m_OnGetItem = 0x50u;
    static constexpr ::std::size_t kField_m_EquipComponent_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_SkillComponent_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_TrackEquipUpdate = 0x68u;
    static constexpr ::std::size_t kField_m_Star = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE67FC90u;
    static constexpr ::std::uintptr_t kRva_AddGetOrbCallback = 0xE67FBA0u;
    static constexpr ::std::uintptr_t kRva_AddGetItemCallback = 0xE67FBF0u;
    static constexpr ::std::uintptr_t kRva_ClearCallback = 0xE67FC40u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE6801C0u;
    static constexpr int kSlot_OnUpdate = 16;
    static constexpr ::std::uintptr_t kRva_OnUpdate_2 = 0xE6803E0u;
    static constexpr int kSlot_OnUpdate_2 = 15;
    static constexpr ::std::uintptr_t kRva_m_UpdateInternel = 0xE680280u;
    static constexpr ::std::uintptr_t kRva_CompositeEquip = 0xE680490u;
    static constexpr ::std::uintptr_t kRva_TrackEquipUpdate = 0xE6805C0u;
    static constexpr ::std::uintptr_t kRva_OnTraitChange = 0xE680610u;
    static constexpr int kSlot_OnTraitChange = 17;
    static constexpr ::std::uintptr_t kRva_m_RegisterSummarizer = 0xE6800F0u;
    static constexpr ::std::uintptr_t kRva_get_EquipComponent = 0xE680AD0u;
    static constexpr ::std::uintptr_t kRva_set_EquipComponent = 0xE680AE0u;
    static constexpr ::std::uintptr_t kRva_get_EquipItemDatas = 0xE680AF0u;
    static constexpr int kSlot_get_EquipItemDatas = 18;
    static constexpr ::std::uintptr_t kRva_get_PropertyProvider = 0xE680C30u;
    static constexpr ::std::uintptr_t kRva_set_PropertyProvider = 0xE680C40u;
    static constexpr ::std::uintptr_t kRva_get_SkillComponent = 0xE680C50u;
    static constexpr ::std::uintptr_t kRva_set_SkillComponent = 0xE680C60u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xE680C70u;
    static constexpr ::std::uintptr_t kRva_set_Star = 0xE680A20u;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xE680CB0u;
    static constexpr ::std::uintptr_t kRva_get_EffectParams = 0xE680D80u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xE680DE0u;
    static constexpr ::std::uintptr_t kRva_get_RoundHeadIconPath = 0xE680E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitElationEffect_TypeDefinitionIndex = 68368u;
#pragma pack(push, 1)
class GridFightTraitElationEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using GridFightTraitElationAddItemSummarizer = ::RPG::Client::GridFightTraitElationEffect__GridFightTraitElationAddItemSummarizer;
    using GridFightElationDressEquip = ::RPG::Client::GridFightTraitElationEffect__GridFightElationDressEquip;
    using GridFightTraitElationCompositeItemSummarizer = ::RPG::Client::GridFightTraitElationEffect__GridFightTraitElationCompositeItemSummarizer;
    ::RPG::Client::GridFightTraitEffectElationProperty* m_PropertyProvider_k_u_BackingField; // 0x30
    ::Il2CppObject* m_OnGetOrb; // 0x38
    ::Il2CppObject* AdditionalProperties; // 0x40
    ::RPG::GameCore::GridFightTraitEffectLayerParamConfigRow* m_ParamConfigRow; // 0x48
    ::Il2CppObject* m_OnGetItem; // 0x50
    ::RPG::Client::GridFightElationTraitEquipComponent* m_EquipComponent_k_u_BackingField; // 0x58
    ::RPG::Client::GridFightTraitEffectElationSkill* m_SkillComponent_k_u_BackingField; // 0x60
    ::System::UInt32 m_TrackEquipUpdate; // 0x68
    ::System::UInt32 m_Star; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE67FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddGetOrbCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddGetOrbCallback { static constexpr ::std::uintptr_t rva = 0xE67FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGetOrbCallback"; using Fn = Fn_AddGetOrbCallback; };
    ::System::Void AddGetOrbCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ADDGETORBCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ADDGETORBCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddGetItemCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddGetItemCallback { static constexpr ::std::uintptr_t rva = 0xE67FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGetItemCallback"; using Fn = Fn_AddGetItemCallback; };
    ::System::Void AddGetItemCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ADDGETITEMCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ADDGETITEMCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCallback { static constexpr ::std::uintptr_t rva = 0xE67FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCallback"; using Fn = Fn_ClearCallback; };
    ::System::Void ClearCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_CLEARCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_CLEARCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::JLKCBOIFJKC*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE6801C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::JLKCBOIFJKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLKCBOIFJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::JLKCBOIFJKC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnUpdate_2 = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate_2 { static constexpr ::std::uintptr_t rva = 0xE6803E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate_2; };
    ::System::Void OnUpdate_2(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ONUPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ONUPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate_2(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_UpdateInternel = ::System::Void (*)(void*, ::CHKCPJLBOGE*, const ::MethodInfo*);
    struct Hook_m_UpdateInternel { static constexpr ::std::uintptr_t rva = 0xE680280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInternel"; using Fn = Fn_m_UpdateInternel; };
    ::System::Void m_UpdateInternel(::CHKCPJLBOGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_UPDATEINTERNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHKCPJLBOGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_UPDATEINTERNEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompositeEquip = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CompositeEquip { static constexpr ::std::uintptr_t rva = 0xE680490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompositeEquip"; using Fn = Fn_CompositeEquip; };
    ::System::Void CompositeEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_COMPOSITEEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_COMPOSITEEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrackEquipUpdate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TrackEquipUpdate { static constexpr ::std::uintptr_t rva = 0xE6805C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackEquipUpdate"; using Fn = Fn_TrackEquipUpdate; };
    ::System::Void TrackEquipUpdate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_TRACKEQUIPUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_TRACKEQUIPUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTraitChange = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnTraitChange { static constexpr ::std::uintptr_t rva = 0xE680610u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnTraitChange"; using Fn = Fn_OnTraitChange; };
    ::System::Void OnTraitChange(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ONTRAITCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_ONTRAITCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTraitChange(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_m_RegisterSummarizer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterSummarizer { static constexpr ::std::uintptr_t rva = 0xE6800F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterSummarizer"; using Fn = Fn_m_RegisterSummarizer; };
    ::System::Void m_RegisterSummarizer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_REGISTERSUMMARIZER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_REGISTERSUMMARIZER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipComponent = ::RPG::Client::GridFightElationTraitEquipComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipComponent { static constexpr ::std::uintptr_t rva = 0xE680AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipComponent"; using Fn = Fn_get_EquipComponent; };
    ::RPG::Client::GridFightElationTraitEquipComponent* get_EquipComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_EQUIPCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightElationTraitEquipComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_EQUIPCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipComponent = ::System::Void (*)(void*, ::RPG::Client::GridFightElationTraitEquipComponent*, const ::MethodInfo*);
    struct Hook_set_EquipComponent { static constexpr ::std::uintptr_t rva = 0xE680AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipComponent"; using Fn = Fn_set_EquipComponent; };
    ::System::Void set_EquipComponent(::RPG::Client::GridFightElationTraitEquipComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_SET_EQUIPCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightElationTraitEquipComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_SET_EQUIPCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipItemDatas = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipItemDatas { static constexpr ::std::uintptr_t rva = 0xE680AF0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_EquipItemDatas"; using Fn = Fn_get_EquipItemDatas; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_EquipItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_EQUIPITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_EQUIPITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* CallVirtual_get_EquipItemDatas() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_PropertyProvider = ::RPG::Client::GridFightTraitEffectElationProperty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyProvider { static constexpr ::std::uintptr_t rva = 0xE680C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyProvider"; using Fn = Fn_get_PropertyProvider; };
    ::RPG::Client::GridFightTraitEffectElationProperty* get_PropertyProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_PROPERTYPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectElationProperty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_PROPERTYPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyProvider = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitEffectElationProperty*, const ::MethodInfo*);
    struct Hook_set_PropertyProvider { static constexpr ::std::uintptr_t rva = 0xE680C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyProvider"; using Fn = Fn_set_PropertyProvider; };
    ::System::Void set_PropertyProvider(::RPG::Client::GridFightTraitEffectElationProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_SET_PROPERTYPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitEffectElationProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_SET_PROPERTYPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillComponent = ::RPG::Client::GridFightTraitEffectElationSkill* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillComponent { static constexpr ::std::uintptr_t rva = 0xE680C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillComponent"; using Fn = Fn_get_SkillComponent; };
    ::RPG::Client::GridFightTraitEffectElationSkill* get_SkillComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_SKILLCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectElationSkill* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_SKILLCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillComponent = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitEffectElationSkill*, const ::MethodInfo*);
    struct Hook_set_SkillComponent { static constexpr ::std::uintptr_t rva = 0xE680C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillComponent"; using Fn = Fn_set_SkillComponent; };
    ::System::Void set_SkillComponent(::RPG::Client::GridFightTraitEffectElationSkill* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_SET_SKILLCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitEffectElationSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_SET_SKILLCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xE680C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Star = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Star { static constexpr ::std::uintptr_t rva = 0xE680A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Star"; using Fn = Fn_set_Star; };
    ::System::Void set_Star(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_SET_STAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_SET_STAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xE680CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::System::String* get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_SKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectParams { static constexpr ::std::uintptr_t rva = 0xE680D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectParams"; using Fn = Fn_get_EffectParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_EffectParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_EFFECTPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_EFFECTPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xE680DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundHeadIconPath { static constexpr ::std::uintptr_t rva = 0xE680E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundHeadIconPath"; using Fn = Fn_get_RoundHeadIconPath; };
    ::System::String* get_RoundHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_ROUNDHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GET_ROUNDHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitElationEffect) == 0x70, "GridFightTraitElationEffect size mismatch");
static_assert(offsetof(GridFightTraitElationEffect, m_PropertyProvider_k_u_BackingField) == 0x30, "GridFightTraitElationEffect.m_PropertyProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitElationEffect, m_OnGetOrb) == 0x38, "GridFightTraitElationEffect.m_OnGetOrb offset mismatch");
static_assert(offsetof(GridFightTraitElationEffect, AdditionalProperties) == 0x40, "GridFightTraitElationEffect.AdditionalProperties offset mismatch");
static_assert(offsetof(GridFightTraitElationEffect, m_ParamConfigRow) == 0x48, "GridFightTraitElationEffect.m_ParamConfigRow offset mismatch");
static_assert(offsetof(GridFightTraitElationEffect, m_OnGetItem) == 0x50, "GridFightTraitElationEffect.m_OnGetItem offset mismatch");
static_assert(offsetof(GridFightTraitElationEffect, m_EquipComponent_k_u_BackingField) == 0x58, "GridFightTraitElationEffect.m_EquipComponent_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitElationEffect, m_SkillComponent_k_u_BackingField) == 0x60, "GridFightTraitElationEffect.m_SkillComponent_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitElationEffect, m_TrackEquipUpdate) == 0x68, "GridFightTraitElationEffect.m_TrackEquipUpdate offset mismatch");
static_assert(offsetof(GridFightTraitElationEffect, m_Star) == 0x6C, "GridFightTraitElationEffect.m_Star offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
