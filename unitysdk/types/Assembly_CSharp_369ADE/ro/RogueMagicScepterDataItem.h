#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CONDBHNGCNA.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF39B4E0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF39DCA0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF39B410)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATEDISPLAYITEM_OFFSET UNITYSDK_OFFSET(0xF393720)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATEDISPLAYITEM_OFFSET_2 UNITYSDK_OFFSET(0xF39B5C0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATEDISPLAYITEMDIFFCOMPMODIFIED_OFFSET UNITYSDK_OFFSET(0xF39B630)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATEFROMBATTLE_OFFSET UNITYSDK_OFFSET(0xF39B720)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF39B830)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xF39B4F0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETLOCKEDUNITS_OFFSET UNITYSDK_OFFSET(0xF39B9A0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETSLOTUNITDATAITEM_OFFSET UNITYSDK_OFFSET(0xF39BAF0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETALLSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xF39BCF0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETOPERABLESLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xF39BE60)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETSLOTUNITUID_OFFSET UNITYSDK_OFFSET(0xF39BB80)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_ISHAVINGUNIT_OFFSET UNITYSDK_OFFSET(0xF39BFB0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_FINDHAVINGUNITBYCATEGORY_OFFSET UNITYSDK_OFFSET(0xF39C000)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_FINDHAVINGUNITBYUNITID_OFFSET UNITYSDK_OFFSET(0xF39C100)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_ISEQUIPPEDUNITSHOWNOEFFECTMARK_OFFSET UNITYSDK_OFFSET(0xF39C200)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETTOTALPOWER_OFFSET UNITYSDK_OFFSET(0xF39C320)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETBASICPOWER_OFFSET UNITYSDK_OFFSET(0xF39C560)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_SCEPTERID_OFFSET UNITYSDK_OFFSET(0xF39C5C0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_SET_SCEPTERID_OFFSET UNITYSDK_OFFSET(0xF39C5D0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF39C5E0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF39C5F0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_FUNCTYPE_OFFSET UNITYSDK_OFFSET(0xF395310)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF39C600)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_BIGICONPATH_OFFSET UNITYSDK_OFFSET(0xF39C780)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_SCEPTERNAME_OFFSET UNITYSDK_OFFSET(0xF39C8A0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_SCEPTERBGDESC_OFFSET UNITYSDK_OFFSET(0xF39CA00)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_SCEPTERTRIGGERDESC_OFFSET UNITYSDK_OFFSET(0xF39CAE0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LOCKEDUNITEFFECT_OFFSET UNITYSDK_OFFSET(0xF39CD50)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LOCKEDUNITEFFECTSIMPLE_OFFSET UNITYSDK_OFFSET(0xF39D1D0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LOCKEDUNITEXTRAEFFECTS_OFFSET UNITYSDK_OFFSET(0xF39D650)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_STYLETYPE_OFFSET UNITYSDK_OFFSET(0xF39D9A0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LIMITRANGETYPE_OFFSET UNITYSDK_OFFSET(0xF39DAB0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_EFFECTTYPES_OFFSET UNITYSDK_OFFSET(0xF39DB50)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_BASICPOWER_OFFSET UNITYSDK_OFFSET(0xF39DBF0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF39DA40)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_DISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF39C720)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_MAZEBUFFROW_OFFSET UNITYSDK_OFFSET(0xF39CCA0)

namespace RPG::Client {
namespace offsets {
struct RogueMagicScepterDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70567u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BelongScepterInfo = 0x10u;
    static constexpr ::std::size_t kField_m_SlotDataImpl = 0x18u;
    static constexpr ::std::size_t kField_m_ScepterID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x24u;
    static constexpr ::std::uint32_t kStatic_MaxLevel = 0x2CE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF39B4E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF39DCA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF39B410u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayItem = 0xF393720u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayItem_2 = 0xF39B5C0u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayItemDiffCompModified = 0xF39B630u;
    static constexpr ::std::uintptr_t kRva_CreateFromBattle = 0xF39B720u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF39B830u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF39B4F0u;
    static constexpr ::std::uintptr_t kRva_GetLockedUnits = 0xF39B9A0u;
    static constexpr int kSlot_GetLockedUnits = 11;
    static constexpr ::std::uintptr_t kRva_GetSlotUnitDataItem = 0xF39BAF0u;
    static constexpr int kSlot_GetSlotUnitDataItem = 14;
    static constexpr ::std::uintptr_t kRva_GetAllSlotCount = 0xF39BCF0u;
    static constexpr int kSlot_GetAllSlotCount = 12;
    static constexpr ::std::uintptr_t kRva_GetOperableSlotCount = 0xF39BE60u;
    static constexpr ::std::uintptr_t kRva_GetSlotUnitUID = 0xF39BB80u;
    static constexpr int kSlot_GetSlotUnitUID = 13;
    static constexpr ::std::uintptr_t kRva_IsHavingUnit = 0xF39BFB0u;
    static constexpr ::std::uintptr_t kRva_FindHavingUnitByCategory = 0xF39C000u;
    static constexpr ::std::uintptr_t kRva_FindHavingUnitByUnitID = 0xF39C100u;
    static constexpr ::std::uintptr_t kRva_IsEquippedUnitShowNoEffectMark = 0xF39C200u;
    static constexpr ::std::uintptr_t kRva_GetTotalPower = 0xF39C320u;
    static constexpr ::std::uintptr_t kRva_GetBasicPower = 0xF39C560u;
    static constexpr ::std::uintptr_t kRva_get_ScepterID = 0xF39C5C0u;
    static constexpr int kSlot_get_ScepterID = 5;
    static constexpr ::std::uintptr_t kRva_set_ScepterID = 0xF39C5D0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF39C5E0u;
    static constexpr int kSlot_get_Level = 6;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF39C5F0u;
    static constexpr ::std::uintptr_t kRva_get_FuncType = 0xF395310u;
    static constexpr int kSlot_get_FuncType = 7;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF39C600u;
    static constexpr ::std::uintptr_t kRva_get_BigIconPath = 0xF39C780u;
    static constexpr ::std::uintptr_t kRva_get_ScepterName = 0xF39C8A0u;
    static constexpr ::std::uintptr_t kRva_get_ScepterBgDesc = 0xF39CA00u;
    static constexpr ::std::uintptr_t kRva_get_ScepterTriggerDesc = 0xF39CAE0u;
    static constexpr ::std::uintptr_t kRva_get_LockedUnitEffect = 0xF39CD50u;
    static constexpr ::std::uintptr_t kRva_get_LockedUnitEffectSimple = 0xF39D1D0u;
    static constexpr ::std::uintptr_t kRva_get_LockedUnitExtraEffects = 0xF39D650u;
    static constexpr ::std::uintptr_t kRva_get_StyleType = 0xF39D9A0u;
    static constexpr int kSlot_get_StyleType = 8;
    static constexpr ::std::uintptr_t kRva_get_LimitRangeType = 0xF39DAB0u;
    static constexpr int kSlot_get_LimitRangeType = 9;
    static constexpr ::std::uintptr_t kRva_get_EffectTypes = 0xF39DB50u;
    static constexpr int kSlot_get_EffectTypes = 10;
    static constexpr ::std::uintptr_t kRva_get_BasicPower = 0xF39DBF0u;
    static constexpr int kSlot_get_BasicPower = 15;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF39DA40u;
    static constexpr ::std::uintptr_t kRva_get_u_DisplayRow = 0xF39C720u;
    static constexpr ::std::uintptr_t kRva_get_u_MazeBuffRow = 0xF39CCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicScepterDataItem_TypeDefinitionIndex = 70567u;
#pragma pack(push, 1)
class RogueMagicScepterDataItem : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::RogueMagicScepterDataItem__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::RogueMagicScepterDataItem__u_u_c_u_DisplayClass15_0;
    ::RPG::Client::RogueMagicScepterInfo* m_BelongScepterInfo; // 0x10
    ::BBEHPOGADKM* m_SlotDataImpl; // 0x18
    ::System::UInt32 m_ScepterID_k_u_BackingField; // 0x20
    ::System::UInt32 m_Level_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_MaxLevel() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueMagicScepterDataItem_TypeDefinitionIndex, 0x2CE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF39B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF39DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueMagicScepterDataItem* (*)(::DNLKMHLAPHC*, ::RPG::Client::RogueMagicScepterInfo*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF39B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueMagicScepterDataItem* Create(::DNLKMHLAPHC* a1, ::RPG::Client::RogueMagicScepterInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterDataItem* (*)(::DNLKMHLAPHC*, ::RPG::Client::RogueMagicScepterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDisplayItem = ::RPG::Client::RogueMagicScepterDataItem* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateDisplayItem { static constexpr ::std::uintptr_t rva = 0xF393720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayItem"; using Fn = Fn_CreateDisplayItem; };
    static ::RPG::Client::RogueMagicScepterDataItem* CreateDisplayItem(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATEDISPLAYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterDataItem* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATEDISPLAYITEM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDisplayItem_2 = ::RPG::Client::RogueMagicScepterDataItem* (*)(::CONDBHNGCNA, const ::MethodInfo*);
    struct Hook_CreateDisplayItem_2 { static constexpr ::std::uintptr_t rva = 0xF39B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayItem"; using Fn = Fn_CreateDisplayItem_2; };
    static ::RPG::Client::RogueMagicScepterDataItem* CreateDisplayItem_2(::CONDBHNGCNA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATEDISPLAYITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterDataItem* (*)(::CONDBHNGCNA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATEDISPLAYITEM_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDisplayItemDiffCompModified = ::RPG::Client::RogueMagicScepterDataItem* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateDisplayItemDiffCompModified { static constexpr ::std::uintptr_t rva = 0xF39B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayItemDiffCompModified"; using Fn = Fn_CreateDisplayItemDiffCompModified; };
    static ::RPG::Client::RogueMagicScepterDataItem* CreateDisplayItemDiffCompModified(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATEDISPLAYITEMDIFFCOMPMODIFIED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterDataItem* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATEDISPLAYITEMDIFFCOMPMODIFIED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateFromBattle = ::RPG::Client::RogueMagicScepterDataItem* (*)(::RPG::GameCore::BattleRogueMagicData__Scepter*, ::RPG::Client::RogueMagicScepterInfo*, ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>*, ::Il2CppDictionary<::RPG::GameCore::RogueMagicMountType, ::System::UInt32>*, ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreateFromBattle { static constexpr ::std::uintptr_t rva = 0xF39B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromBattle"; using Fn = Fn_CreateFromBattle; };
    static ::RPG::Client::RogueMagicScepterDataItem* CreateFromBattle(::RPG::GameCore::BattleRogueMagicData__Scepter* a1, ::RPG::Client::RogueMagicScepterInfo* a2, ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* a3, ::Il2CppDictionary<::RPG::GameCore::RogueMagicMountType, ::System::UInt32>* a4, ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATEFROMBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterDataItem* (*)(::RPG::GameCore::BattleRogueMagicData__Scepter*, ::RPG::Client::RogueMagicScepterInfo*, ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>*, ::Il2CppDictionary<::RPG::GameCore::RogueMagicMountType, ::System::UInt32>*, ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_CREATEFROMBATTLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF39B830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DNLKMHLAPHC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF39B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DNLKMHLAPHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNLKMHLAPHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLockedUnits = ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLockedUnits { static constexpr ::std::uintptr_t rva = 0xF39B9A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetLockedUnits"; using Fn = Fn_GetLockedUnits; };
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* GetLockedUnits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETLOCKEDUNITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETLOCKEDUNITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* CallVirtual_GetLockedUnits() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetSlotUnitDataItem = ::RPG::Client::RogueMagicUnitDataItem* (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotUnitDataItem { static constexpr ::std::uintptr_t rva = 0xF39BAF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetSlotUnitDataItem"; using Fn = Fn_GetSlotUnitDataItem; };
    ::RPG::Client::RogueMagicUnitDataItem* GetSlotUnitDataItem(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETSLOTUNITDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETSLOTUNITDATAITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::RogueMagicUnitDataItem* CallVirtual_GetSlotUnitDataItem(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueMagicUnitDataItem*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_GetAllSlotCount = ::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, const ::MethodInfo*);
    struct Hook_GetAllSlotCount { static constexpr ::std::uintptr_t rva = 0xF39BCF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetAllSlotCount"; using Fn = Fn_GetAllSlotCount; };
    ::System::UInt32 GetAllSlotCount(::RPG::GameCore::RogueMagicMountType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETALLSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETALLSLOTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetAllSlotCount(::RPG::GameCore::RogueMagicMountType a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetOperableSlotCount = ::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, const ::MethodInfo*);
    struct Hook_GetOperableSlotCount { static constexpr ::std::uintptr_t rva = 0xF39BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOperableSlotCount"; using Fn = Fn_GetOperableSlotCount; };
    ::System::UInt32 GetOperableSlotCount(::RPG::GameCore::RogueMagicMountType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETOPERABLESLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETOPERABLESLOTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSlotUnitUID = ::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotUnitUID { static constexpr ::std::uintptr_t rva = 0xF39BB80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetSlotUnitUID"; using Fn = Fn_GetSlotUnitUID; };
    ::System::UInt32 GetSlotUnitUID(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETSLOTUNITUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETSLOTUNITUID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSlotUnitUID(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_IsHavingUnit = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsHavingUnit { static constexpr ::std::uintptr_t rva = 0xF39BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHavingUnit"; using Fn = Fn_IsHavingUnit; };
    ::System::Boolean IsHavingUnit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_ISHAVINGUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_ISHAVINGUNIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindHavingUnitByCategory = ::System::Void (*)(void*, ::RPG::GameCore::RogueMagicUnitCategory, ::RPG::Client::RogueMagicUnitDataItem**, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_FindHavingUnitByCategory { static constexpr ::std::uintptr_t rva = 0xF39C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindHavingUnitByCategory"; using Fn = Fn_FindHavingUnitByCategory; };
    ::System::Void FindHavingUnitByCategory(::RPG::GameCore::RogueMagicUnitCategory a1, ::RPG::Client::RogueMagicUnitDataItem** a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_FINDHAVINGUNITBYCATEGORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMagicUnitCategory, ::RPG::Client::RogueMagicUnitDataItem**, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_FINDHAVINGUNITBYCATEGORY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindHavingUnitByUnitID = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::RogueMagicUnitDataItem**, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_FindHavingUnitByUnitID { static constexpr ::std::uintptr_t rva = 0xF39C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindHavingUnitByUnitID"; using Fn = Fn_FindHavingUnitByUnitID; };
    ::System::Void FindHavingUnitByUnitID(::System::UInt32 a1, ::RPG::Client::RogueMagicUnitDataItem** a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_FINDHAVINGUNITBYUNITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::RogueMagicUnitDataItem**, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_FINDHAVINGUNITBYUNITID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsEquippedUnitShowNoEffectMark = ::System::Boolean (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*);
    struct Hook_IsEquippedUnitShowNoEffectMark { static constexpr ::std::uintptr_t rva = 0xF39C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEquippedUnitShowNoEffectMark"; using Fn = Fn_IsEquippedUnitShowNoEffectMark; };
    ::System::Boolean IsEquippedUnitShowNoEffectMark(::RPG::Client::RogueMagicUnitDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_ISEQUIPPEDUNITSHOWNOEFFECTMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_ISEQUIPPEDUNITSHOWNOEFFECTMARK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalPower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalPower { static constexpr ::std::uintptr_t rva = 0xF39C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalPower"; using Fn = Fn_GetTotalPower; };
    ::System::UInt32 GetTotalPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETTOTALPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETTOTALPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBasicPower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBasicPower { static constexpr ::std::uintptr_t rva = 0xF39C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBasicPower"; using Fn = Fn_GetBasicPower; };
    ::System::UInt32 GetBasicPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETBASICPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GETBASICPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScepterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScepterID { static constexpr ::std::uintptr_t rva = 0xF39C5C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ScepterID"; using Fn = Fn_get_ScepterID; };
    ::System::UInt32 get_ScepterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_SCEPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_SCEPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ScepterID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_ScepterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ScepterID { static constexpr ::std::uintptr_t rva = 0xF39C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScepterID"; using Fn = Fn_set_ScepterID; };
    ::System::Void set_ScepterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_SET_SCEPTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_SET_SCEPTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF39C5E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF39C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FuncType = ::RPG::GameCore::RogueMagicScepterFuncType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncType { static constexpr ::std::uintptr_t rva = 0xF395310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_FuncType"; using Fn = Fn_get_FuncType; };
    ::RPG::GameCore::RogueMagicScepterFuncType get_FuncType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_FUNCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicScepterFuncType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_FUNCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueMagicScepterFuncType CallVirtual_get_FuncType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueMagicScepterFuncType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF39C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BigIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BigIconPath { static constexpr ::std::uintptr_t rva = 0xF39C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BigIconPath"; using Fn = Fn_get_BigIconPath; };
    ::System::String* get_BigIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_BIGICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_BIGICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScepterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScepterName { static constexpr ::std::uintptr_t rva = 0xF39C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScepterName"; using Fn = Fn_get_ScepterName; };
    ::RPG::Client::TextID get_ScepterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_SCEPTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_SCEPTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScepterBgDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScepterBgDesc { static constexpr ::std::uintptr_t rva = 0xF39CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScepterBgDesc"; using Fn = Fn_get_ScepterBgDesc; };
    ::RPG::Client::TextID get_ScepterBgDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_SCEPTERBGDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_SCEPTERBGDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScepterTriggerDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScepterTriggerDesc { static constexpr ::std::uintptr_t rva = 0xF39CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScepterTriggerDesc"; using Fn = Fn_get_ScepterTriggerDesc; };
    ::System::String* get_ScepterTriggerDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_SCEPTERTRIGGERDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_SCEPTERTRIGGERDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedUnitEffect = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedUnitEffect { static constexpr ::std::uintptr_t rva = 0xF39CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedUnitEffect"; using Fn = Fn_get_LockedUnitEffect; };
    ::System::String* get_LockedUnitEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LOCKEDUNITEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LOCKEDUNITEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedUnitEffectSimple = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedUnitEffectSimple { static constexpr ::std::uintptr_t rva = 0xF39D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedUnitEffectSimple"; using Fn = Fn_get_LockedUnitEffectSimple; };
    ::System::String* get_LockedUnitEffectSimple(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LOCKEDUNITEFFECTSIMPLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LOCKEDUNITEFFECTSIMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedUnitExtraEffects = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedUnitExtraEffects { static constexpr ::std::uintptr_t rva = 0xF39D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedUnitExtraEffects"; using Fn = Fn_get_LockedUnitExtraEffects; };
    ::Il2CppArray<::System::UInt32>* get_LockedUnitExtraEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LOCKEDUNITEXTRAEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LOCKEDUNITEXTRAEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StyleType = ::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleType { static constexpr ::std::uintptr_t rva = 0xF39D9A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_StyleType"; using Fn = Fn_get_StyleType; };
    ::RPG::GameCore::RogueMagicStyleType get_StyleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_STYLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_STYLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueMagicStyleType CallVirtual_get_StyleType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueMagicStyleType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_LimitRangeType = ::RPG::GameCore::RogueMagicRangeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitRangeType { static constexpr ::std::uintptr_t rva = 0xF39DAB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_LimitRangeType"; using Fn = Fn_get_LimitRangeType; };
    ::RPG::GameCore::RogueMagicRangeType get_LimitRangeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LIMITRANGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicRangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_LIMITRANGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueMagicRangeType CallVirtual_get_LimitRangeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueMagicRangeType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_EffectTypes = ::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectTypes { static constexpr ::std::uintptr_t rva = 0xF39DB50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_EffectTypes"; using Fn = Fn_get_EffectTypes; };
    ::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>* get_EffectTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_EFFECTTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_EFFECTTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>* CallVirtual_get_EffectTypes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_BasicPower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BasicPower { static constexpr ::std::uintptr_t rva = 0xF39DBF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_BasicPower"; using Fn = Fn_get_BasicPower; };
    ::RPG::GameCore::FixPoint get_BasicPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_BASICPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_BASICPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_BasicPower() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueMagicScepterRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF39DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueMagicScepterRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicScepterRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DisplayRow = ::RPG::GameCore::RogueMagicScepterDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DisplayRow { static constexpr ::std::uintptr_t rva = 0xF39C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DisplayRow"; using Fn = Fn_get_u_DisplayRow; };
    ::RPG::GameCore::RogueMagicScepterDisplayRow* get_u_DisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_DISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicScepterDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_DISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MazeBuffRow = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MazeBuffRow { static constexpr ::std::uintptr_t rva = 0xF39CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MazeBuffRow"; using Fn = Fn_get_u_MazeBuffRow; };
    ::RPG::GameCore::MazeBuffRow* get_u_MazeBuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_MAZEBUFFROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_GET_MAZEBUFFROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicScepterDataItem) == 0x28, "RogueMagicScepterDataItem size mismatch");
static_assert(offsetof(RogueMagicScepterDataItem, m_BelongScepterInfo) == 0x10, "RogueMagicScepterDataItem.m_BelongScepterInfo offset mismatch");
static_assert(offsetof(RogueMagicScepterDataItem, m_SlotDataImpl) == 0x18, "RogueMagicScepterDataItem.m_SlotDataImpl offset mismatch");
static_assert(offsetof(RogueMagicScepterDataItem, m_ScepterID_k_u_BackingField) == 0x20, "RogueMagicScepterDataItem.m_ScepterID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicScepterDataItem, m_Level_k_u_BackingField) == 0x24, "RogueMagicScepterDataItem.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
