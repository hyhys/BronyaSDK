#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicStyleType.h"

#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF39F200)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3A41E0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_HASANYMAGICUNITCANCOMPOSE_OFFSET UNITYSDK_OFFSET(0xF39DE40)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETMAGICUNITCOUNT_OFFSET UNITYSDK_OFFSET(0xF39E170)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ISMAGICUNITCANUPGRADEWITHONEMORE_OFFSET UNITYSDK_OFFSET(0xF39E210)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_FINDASSOCIATEDMAGICSCEPTERS_OFFSET UNITYSDK_OFFSET(0xF39E310)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETMAGICUNITCOUNTINFO_OFFSET UNITYSDK_OFFSET(0xF39E760)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SCEPTERHASNEXTLEVEL_OFFSET UNITYSDK_OFFSET(0xF39E8E0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ISRECOMPRESERVEMAGICUNIT_OFFSET UNITYSDK_OFFSET(0xF39E960)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETSCEPTERCOUNTBYFUNCTYPE_OFFSET UNITYSDK_OFFSET(0xF39EBB0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GET_ISAUTODRESSINMAGICUNIT_OFFSET UNITYSDK_OFFSET(0xF39ED10)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SET_ISAUTODRESSINMAGICUNIT_OFFSET UNITYSDK_OFFSET(0xF39ED20)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REFRESHALLBUCKETS_OFFSET UNITYSDK_OFFSET(0xF39ED30)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ADDMAGICUNITINBUCKET_OFFSET UNITYSDK_OFFSET(0xF39EF90)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REMOVEMAGICUNITINBUCKET_OFFSET UNITYSDK_OFFSET(0xF39F0A0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_HASNEXTLEVEL_OFFSET UNITYSDK_OFFSET(0xF39E0F0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF39F320)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SYNCALL_OFFSET UNITYSDK_OFFSET(0xF39F650)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SYNCRECORD_OFFSET UNITYSDK_OFFSET(0xF3A0080)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SYNCAUTODRESSINMAGICUNIT_OFFSET UNITYSDK_OFFSET(0xF3A09D0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ADDMAGICSPECTOR_OFFSET UNITYSDK_OFFSET(0xF3A0A40)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REMOVEMAGICSPECTOR_OFFSET UNITYSDK_OFFSET(0xF3A0B20)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REFRESHMAGICSPECTOR_OFFSET UNITYSDK_OFFSET(0xF3A0CD0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_LEVELUPMAGICSPECTOR_OFFSET UNITYSDK_OFFSET(0xF3A0E60)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ADDMAGICUNIT_OFFSET UNITYSDK_OFFSET(0xF3A0F10)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REMOVEMAGICUNIT_OFFSET UNITYSDK_OFFSET(0xF3A1010)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REFRESHMAGICUNIT_OFFSET UNITYSDK_OFFSET(0xF3A11D0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CREATEFROMBATTLE_OFFSET UNITYSDK_OFFSET(0xF3A1440)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETSCEPTERITEM_OFFSET UNITYSDK_OFFSET(0xF3A0D60)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETUNITDATAITEM_OFFSET UNITYSDK_OFFSET(0xF3A1E80)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETUNITDATAITEMLISTBYMAGICUNIT_OFFSET UNITYSDK_OFFSET(0xF3A1F80)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_TRYGETBELONGSCEPTERDATAITEMBYUNITUID_OFFSET UNITYSDK_OFFSET(0xF3A2150)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLSCEPTERITEMS_OFFSET UNITYSDK_OFFSET(0xF3A2250)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLUNITITEMS_OFFSET UNITYSDK_OFFSET(0xF3A2290)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLUNEQUIPPEDUNITITEMS_OFFSET UNITYSDK_OFFSET(0xF3A22D0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_COUNTALLUNITITEMS_OFFSET UNITYSDK_OFFSET(0xF3A2560)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ISUNITEQUIPPED_OFFSET UNITYSDK_OFFSET(0xF3A2500)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETMAGICSCPTERTOTALPOWER_OFFSET UNITYSDK_OFFSET(0xF3A25B0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETMAGICSCPTERBASICPOWER_OFFSET UNITYSDK_OFFSET(0xF3A2C00)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETATTACHUNITBASICPOWER_OFFSET UNITYSDK_OFFSET(0xF3A2FA0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETPASSIVEUNITPERCENT_OFFSET UNITYSDK_OFFSET(0xF3A3400)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_COMPAREUNITPOWEREQUIPPEDONSCEPTER_OFFSET UNITYSDK_OFFSET(0xF3A3930)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETUNEQUIPPEDRECOMMAGICUNITSBYMOUNTTYPESTYLE_OFFSET UNITYSDK_OFFSET(0xF3A3A40)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETUNEQUIPPEDRECOMMAGICUNITSBYMOUNTTYPEFUNC_OFFSET UNITYSDK_OFFSET(0xF3A3C90)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CHECKISMAGICUNITCANCOMPOSE_OFFSET UNITYSDK_OFFSET(0xF3A3EE0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SETUNITSHOWNEWMARK_OFFSET UNITYSDK_OFFSET(0xF3A3F70)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CLEARUNITSHOWNEWMARK_OFFSET UNITYSDK_OFFSET(0xF3A3FE0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CLEARALLUNITSHOWNEWMARK_OFFSET UNITYSDK_OFFSET(0xF3A4050)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ISUNITSHOWNEWMARK_OFFSET UNITYSDK_OFFSET(0xF3A40F0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLUNITSHOWNEWMARKLIST_OFFSET UNITYSDK_OFFSET(0xF3A4150)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLSCEPTERITEMSASPOWERINTERFACEPOOLLIST_OFFSET UNITYSDK_OFFSET(0xF3A26F0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GET_UNITCOMPOSENEEDNUM_OFFSET UNITYSDK_OFFSET(0xF39DFE0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GET_STYLETYPE_OFFSET UNITYSDK_OFFSET(0xF3A41C0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SET_STYLETYPE_OFFSET UNITYSDK_OFFSET(0xF3A41D0)

namespace RPG::Client {
namespace offsets {
struct RogueMagicScepterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70574u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MagicUnitBuckets = 0x10u;
    static constexpr ::std::size_t kField_m_ComposeConsumeUnits = 0x18u;
    static constexpr ::std::size_t kField_m_UnitItems = 0x20u;
    static constexpr ::std::size_t kField_m_ShowNewMarkUnitUIDSet = 0x28u;
    static constexpr ::std::size_t kField_m_ScepterItems = 0x30u;
    static constexpr ::std::size_t kField_m_StyleType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_UnitComposeNeedNum = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsAutoDressInMagicUnit_k_u_BackingField = 0x40u;
    static constexpr ::std::uint32_t kStatic_m_MAX_UNIT_LEVEL = 0x15920u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF39F200u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3A41E0u;
    static constexpr ::std::uintptr_t kRva_HasAnyMagicUnitCanCompose = 0xF39DE40u;
    static constexpr ::std::uintptr_t kRva_GetMagicUnitCount = 0xF39E170u;
    static constexpr ::std::uintptr_t kRva_IsMagicUnitCanUpgradeWithOneMore = 0xF39E210u;
    static constexpr ::std::uintptr_t kRva_FindAssociatedMagicScepters = 0xF39E310u;
    static constexpr ::std::uintptr_t kRva_GetMagicUnitCountInfo = 0xF39E760u;
    static constexpr ::std::uintptr_t kRva_ScepterHasNextLevel = 0xF39E8E0u;
    static constexpr ::std::uintptr_t kRva_IsRecomPreserveMagicUnit = 0xF39E960u;
    static constexpr ::std::uintptr_t kRva_GetScepterCountByFuncType = 0xF39EBB0u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoDressInMagicUnit = 0xF39ED10u;
    static constexpr ::std::uintptr_t kRva_set_IsAutoDressInMagicUnit = 0xF39ED20u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAllBuckets = 0xF39ED30u;
    static constexpr ::std::uintptr_t kRva_m_AddMagicUnitInBucket = 0xF39EF90u;
    static constexpr ::std::uintptr_t kRva_m_RemoveMagicUnitInBucket = 0xF39F0A0u;
    static constexpr ::std::uintptr_t kRva_m_HasNextLevel = 0xF39E0F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF39F320u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncAll = 0xF39F650u;
    static constexpr ::std::uintptr_t kRva_SyncRecord = 0xF3A0080u;
    static constexpr ::std::uintptr_t kRva_SyncAutoDressInMagicUnit = 0xF3A09D0u;
    static constexpr ::std::uintptr_t kRva_AddMagicSpector = 0xF3A0A40u;
    static constexpr ::std::uintptr_t kRva_RemoveMagicSpector = 0xF3A0B20u;
    static constexpr ::std::uintptr_t kRva_RefreshMagicSpector = 0xF3A0CD0u;
    static constexpr ::std::uintptr_t kRva_LevelUpMagicSpector = 0xF3A0E60u;
    static constexpr ::std::uintptr_t kRva_AddMagicUnit = 0xF3A0F10u;
    static constexpr ::std::uintptr_t kRva_RemoveMagicUnit = 0xF3A1010u;
    static constexpr ::std::uintptr_t kRva_RefreshMagicUnit = 0xF3A11D0u;
    static constexpr ::std::uintptr_t kRva_CreateFromBattle = 0xF3A1440u;
    static constexpr ::std::uintptr_t kRva_GetScepterItem = 0xF3A0D60u;
    static constexpr ::std::uintptr_t kRva_GetUnitDataItem = 0xF3A1E80u;
    static constexpr ::std::uintptr_t kRva_GetUnitDataItemListByMagicUnit = 0xF3A1F80u;
    static constexpr ::std::uintptr_t kRva_TryGetBelongScepterDataItemByUnitUID = 0xF3A2150u;
    static constexpr ::std::uintptr_t kRva_GetAllScepterItems = 0xF3A2250u;
    static constexpr ::std::uintptr_t kRva_GetAllUnitItems = 0xF3A2290u;
    static constexpr ::std::uintptr_t kRva_GetAllUnequippedUnitItems = 0xF3A22D0u;
    static constexpr ::std::uintptr_t kRva_CountAllUnitItems = 0xF3A2560u;
    static constexpr ::std::uintptr_t kRva_IsUnitEquipped = 0xF3A2500u;
    static constexpr ::std::uintptr_t kRva_GetMagicScpterTotalPower = 0xF3A25B0u;
    static constexpr ::std::uintptr_t kRva_GetMagicScpterBasicPower = 0xF3A2C00u;
    static constexpr ::std::uintptr_t kRva_GetAttachUnitBasicPower = 0xF3A2FA0u;
    static constexpr ::std::uintptr_t kRva_GetPassiveUnitPercent = 0xF3A3400u;
    static constexpr ::std::uintptr_t kRva_CompareUnitPowerEquippedOnScepter = 0xF3A3930u;
    static constexpr ::std::uintptr_t kRva_GetUnequippedRecomMagicUnitsByMountTypeStyle = 0xF3A3A40u;
    static constexpr ::std::uintptr_t kRva_GetUnequippedRecomMagicUnitsByMountTypeFunc = 0xF3A3C90u;
    static constexpr ::std::uintptr_t kRva_CheckIsMagicUnitCanCompose = 0xF3A3EE0u;
    static constexpr ::std::uintptr_t kRva_SetUnitShowNewMark = 0xF3A3F70u;
    static constexpr ::std::uintptr_t kRva_ClearUnitShowNewMark = 0xF3A3FE0u;
    static constexpr ::std::uintptr_t kRva_ClearAllUnitShowNewMark = 0xF3A4050u;
    static constexpr ::std::uintptr_t kRva_IsUnitShowNewMark = 0xF3A40F0u;
    static constexpr ::std::uintptr_t kRva_GetAllUnitShowNewMarkList = 0xF3A4150u;
    static constexpr ::std::uintptr_t kRva_m_GetAllScepterItemsAsPowerInterfacePoolList = 0xF3A26F0u;
    static constexpr ::std::uintptr_t kRva_get_UnitComposeNeedNum = 0xF39DFE0u;
    static constexpr ::std::uintptr_t kRva_get_StyleType = 0xF3A41C0u;
    static constexpr ::std::uintptr_t kRva_set_StyleType = 0xF3A41D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicScepterInfo_TypeDefinitionIndex = 70574u;
#pragma pack(push, 1)
class RogueMagicScepterInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass31_0 = ::RPG::Client::RogueMagicScepterInfo__u_u_c_u_DisplayClass31_0;
    using u_u_c_u_DisplayClass32_0 = ::RPG::Client::RogueMagicScepterInfo__u_u_c_u_DisplayClass32_0;
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* m_MagicUnitBuckets; // 0x10
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* m_ComposeConsumeUnits; // 0x18
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* m_UnitItems; // 0x20
    ::Il2CppObject* m_ShowNewMarkUnitUIDSet; // 0x28
    ::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* m_ScepterItems; // 0x30
    ::RPG::GameCore::RogueMagicStyleType m_StyleType_k_u_BackingField; // 0x38
    ::System::UInt32 m_UnitComposeNeedNum; // 0x3C
    ::System::Boolean m_IsAutoDressInMagicUnit_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_MAX_UNIT_LEVEL() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueMagicScepterInfo_TypeDefinitionIndex, 0x15920u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF39F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3A41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HasAnyMagicUnitCanCompose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyMagicUnitCanCompose { static constexpr ::std::uintptr_t rva = 0xF39DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyMagicUnitCanCompose"; using Fn = Fn_HasAnyMagicUnitCanCompose; };
    ::System::Boolean HasAnyMagicUnitCanCompose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_HASANYMAGICUNITCANCOMPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_HASANYMAGICUNITCANCOMPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMagicUnitCount = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMagicUnitCount { static constexpr ::std::uintptr_t rva = 0xF39E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMagicUnitCount"; using Fn = Fn_GetMagicUnitCount; };
    ::System::UInt32 GetMagicUnitCount(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETMAGICUNITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETMAGICUNITCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsMagicUnitCanUpgradeWithOneMore = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMagicUnitCanUpgradeWithOneMore { static constexpr ::std::uintptr_t rva = 0xF39E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMagicUnitCanUpgradeWithOneMore"; using Fn = Fn_IsMagicUnitCanUpgradeWithOneMore; };
    ::System::Boolean IsMagicUnitCanUpgradeWithOneMore(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ISMAGICUNITCANUPGRADEWITHONEMORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ISMAGICUNITCANUPGRADEWITHONEMORE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindAssociatedMagicScepters = ::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*);
    struct Hook_FindAssociatedMagicScepters { static constexpr ::std::uintptr_t rva = 0xF39E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAssociatedMagicScepters"; using Fn = Fn_FindAssociatedMagicScepters; };
    ::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* FindAssociatedMagicScepters(::RPG::Client::RogueMagicUnitDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_FINDASSOCIATEDMAGICSCEPTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_FINDASSOCIATEDMAGICSCEPTERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMagicUnitCountInfo = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMagicUnitCountInfo { static constexpr ::std::uintptr_t rva = 0xF39E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMagicUnitCountInfo"; using Fn = Fn_GetMagicUnitCountInfo; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GetMagicUnitCountInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETMAGICUNITCOUNTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETMAGICUNITCOUNTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScepterHasNextLevel = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ScepterHasNextLevel { static constexpr ::std::uintptr_t rva = 0xF39E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScepterHasNextLevel"; using Fn = Fn_ScepterHasNextLevel; };
    ::System::Boolean ScepterHasNextLevel(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SCEPTERHASNEXTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SCEPTERHASNEXTLEVEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsRecomPreserveMagicUnit = ::System::Boolean (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*);
    struct Hook_IsRecomPreserveMagicUnit { static constexpr ::std::uintptr_t rva = 0xF39E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRecomPreserveMagicUnit"; using Fn = Fn_IsRecomPreserveMagicUnit; };
    ::System::Boolean IsRecomPreserveMagicUnit(::RPG::Client::RogueMagicUnitDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ISRECOMPRESERVEMAGICUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ISRECOMPRESERVEMAGICUNIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScepterCountByFuncType = ::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicScepterFuncType, const ::MethodInfo*);
    struct Hook_GetScepterCountByFuncType { static constexpr ::std::uintptr_t rva = 0xF39EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScepterCountByFuncType"; using Fn = Fn_GetScepterCountByFuncType; };
    ::System::UInt32 GetScepterCountByFuncType(::RPG::GameCore::RogueMagicScepterFuncType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETSCEPTERCOUNTBYFUNCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicScepterFuncType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETSCEPTERCOUNTBYFUNCTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAutoDressInMagicUnit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoDressInMagicUnit { static constexpr ::std::uintptr_t rva = 0xF39ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAutoDressInMagicUnit"; using Fn = Fn_get_IsAutoDressInMagicUnit; };
    ::System::Boolean get_IsAutoDressInMagicUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GET_ISAUTODRESSINMAGICUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GET_ISAUTODRESSINMAGICUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAutoDressInMagicUnit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAutoDressInMagicUnit { static constexpr ::std::uintptr_t rva = 0xF39ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAutoDressInMagicUnit"; using Fn = Fn_set_IsAutoDressInMagicUnit; };
    ::System::Void set_IsAutoDressInMagicUnit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SET_ISAUTODRESSINMAGICUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SET_ISAUTODRESSINMAGICUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshAllBuckets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAllBuckets { static constexpr ::std::uintptr_t rva = 0xF39ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAllBuckets"; using Fn = Fn_m_RefreshAllBuckets; };
    ::System::Void m_RefreshAllBuckets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REFRESHALLBUCKETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REFRESHALLBUCKETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddMagicUnitInBucket = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddMagicUnitInBucket { static constexpr ::std::uintptr_t rva = 0xF39EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddMagicUnitInBucket"; using Fn = Fn_m_AddMagicUnitInBucket; };
    ::System::Void m_AddMagicUnitInBucket(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ADDMAGICUNITINBUCKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ADDMAGICUNITINBUCKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RemoveMagicUnitInBucket = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RemoveMagicUnitInBucket { static constexpr ::std::uintptr_t rva = 0xF39F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveMagicUnitInBucket"; using Fn = Fn_m_RemoveMagicUnitInBucket; };
    ::System::Void m_RemoveMagicUnitInBucket(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REMOVEMAGICUNITINBUCKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REMOVEMAGICUNITINBUCKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HasNextLevel = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_HasNextLevel { static constexpr ::std::uintptr_t rva = 0xF39E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasNextLevel"; using Fn = Fn_m_HasNextLevel; };
    ::System::Boolean m_HasNextLevel(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_HASNEXTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_HASNEXTLEVEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF39F320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncAll = ::System::Void (*)(void*, ::PLBAMNCLBHB*, const ::MethodInfo*);
    struct Hook_SyncAll { static constexpr ::std::uintptr_t rva = 0xF39F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAll"; using Fn = Fn_SyncAll; };
    ::System::Void SyncAll(::PLBAMNCLBHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SYNCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLBAMNCLBHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SYNCALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRecord = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncRecord { static constexpr ::std::uintptr_t rva = 0xF3A0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRecord"; using Fn = Fn_SyncRecord; };
    ::System::Void SyncRecord(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SYNCRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SYNCRECORD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SyncAutoDressInMagicUnit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncAutoDressInMagicUnit { static constexpr ::std::uintptr_t rva = 0xF3A09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAutoDressInMagicUnit"; using Fn = Fn_SyncAutoDressInMagicUnit; };
    ::System::Void SyncAutoDressInMagicUnit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SYNCAUTODRESSINMAGICUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SYNCAUTODRESSINMAGICUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMagicSpector = ::System::Void (*)(void*, ::DNLKMHLAPHC*, const ::MethodInfo*);
    struct Hook_AddMagicSpector { static constexpr ::std::uintptr_t rva = 0xF3A0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMagicSpector"; using Fn = Fn_AddMagicSpector; };
    ::System::Void AddMagicSpector(::DNLKMHLAPHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ADDMAGICSPECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNLKMHLAPHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ADDMAGICSPECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveMagicSpector = ::System::Void (*)(void*, ::DNLKMHLAPHC*, const ::MethodInfo*);
    struct Hook_RemoveMagicSpector { static constexpr ::std::uintptr_t rva = 0xF3A0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveMagicSpector"; using Fn = Fn_RemoveMagicSpector; };
    ::System::Void RemoveMagicSpector(::DNLKMHLAPHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REMOVEMAGICSPECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNLKMHLAPHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REMOVEMAGICSPECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshMagicSpector = ::System::Void (*)(void*, ::DNLKMHLAPHC*, const ::MethodInfo*);
    struct Hook_RefreshMagicSpector { static constexpr ::std::uintptr_t rva = 0xF3A0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshMagicSpector"; using Fn = Fn_RefreshMagicSpector; };
    ::System::Void RefreshMagicSpector(::DNLKMHLAPHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REFRESHMAGICSPECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNLKMHLAPHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REFRESHMAGICSPECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LevelUpMagicSpector = ::System::Void (*)(void*, ::DNLKMHLAPHC*, const ::MethodInfo*);
    struct Hook_LevelUpMagicSpector { static constexpr ::std::uintptr_t rva = 0xF3A0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelUpMagicSpector"; using Fn = Fn_LevelUpMagicSpector; };
    ::System::Void LevelUpMagicSpector(::DNLKMHLAPHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_LEVELUPMAGICSPECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNLKMHLAPHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_LEVELUPMAGICSPECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMagicUnit = ::System::Void (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*);
    struct Hook_AddMagicUnit { static constexpr ::std::uintptr_t rva = 0xF3A0F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMagicUnit"; using Fn = Fn_AddMagicUnit; };
    ::System::Void AddMagicUnit(::MMBBHFNJILI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ADDMAGICUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ADDMAGICUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveMagicUnit = ::System::Void (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*);
    struct Hook_RemoveMagicUnit { static constexpr ::std::uintptr_t rva = 0xF3A1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveMagicUnit"; using Fn = Fn_RemoveMagicUnit; };
    ::System::Void RemoveMagicUnit(::MMBBHFNJILI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REMOVEMAGICUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REMOVEMAGICUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshMagicUnit = ::System::Void (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*);
    struct Hook_RefreshMagicUnit { static constexpr ::std::uintptr_t rva = 0xF3A11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshMagicUnit"; using Fn = Fn_RefreshMagicUnit; };
    ::System::Void RefreshMagicUnit(::MMBBHFNJILI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REFRESHMAGICUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_REFRESHMAGICUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFromBattle = ::RPG::Client::RogueMagicScepterInfo* (*)(::RPG::GameCore::BattleRogueMagicData*, const ::MethodInfo*);
    struct Hook_CreateFromBattle { static constexpr ::std::uintptr_t rva = 0xF3A1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromBattle"; using Fn = Fn_CreateFromBattle; };
    static ::RPG::Client::RogueMagicScepterInfo* CreateFromBattle(::RPG::GameCore::BattleRogueMagicData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CREATEFROMBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterInfo* (*)(::RPG::GameCore::BattleRogueMagicData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CREATEFROMBATTLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetScepterItem = ::RPG::Client::RogueMagicScepterDataItem* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScepterItem { static constexpr ::std::uintptr_t rva = 0xF3A0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScepterItem"; using Fn = Fn_GetScepterItem; };
    ::RPG::Client::RogueMagicScepterDataItem* GetScepterItem(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETSCEPTERITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterDataItem* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETSCEPTERITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUnitDataItem = ::RPG::Client::RogueMagicUnitDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUnitDataItem { static constexpr ::std::uintptr_t rva = 0xF3A1E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnitDataItem"; using Fn = Fn_GetUnitDataItem; };
    ::RPG::Client::RogueMagicUnitDataItem* GetUnitDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETUNITDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETUNITDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnitDataItemListByMagicUnit = ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUnitDataItemListByMagicUnit { static constexpr ::std::uintptr_t rva = 0xF3A1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnitDataItemListByMagicUnit"; using Fn = Fn_GetUnitDataItemListByMagicUnit; };
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* GetUnitDataItemListByMagicUnit(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETUNITDATAITEMLISTBYMAGICUNIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETUNITDATAITEMLISTBYMAGICUNIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetBelongScepterDataItemByUnitUID = ::RPG::Client::RogueMagicScepterDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetBelongScepterDataItemByUnitUID { static constexpr ::std::uintptr_t rva = 0xF3A2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetBelongScepterDataItemByUnitUID"; using Fn = Fn_TryGetBelongScepterDataItemByUnitUID; };
    ::RPG::Client::RogueMagicScepterDataItem* TryGetBelongScepterDataItemByUnitUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_TRYGETBELONGSCEPTERDATAITEMBYUNITUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_TRYGETBELONGSCEPTERDATAITEMBYUNITUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllScepterItems = ::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllScepterItems { static constexpr ::std::uintptr_t rva = 0xF3A2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllScepterItems"; using Fn = Fn_GetAllScepterItems; };
    ::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* GetAllScepterItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLSCEPTERITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLSCEPTERITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllUnitItems = ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUnitItems { static constexpr ::std::uintptr_t rva = 0xF3A2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnitItems"; using Fn = Fn_GetAllUnitItems; };
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* GetAllUnitItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLUNITITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLUNITITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllUnequippedUnitItems = ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUnequippedUnitItems { static constexpr ::std::uintptr_t rva = 0xF3A22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnequippedUnitItems"; using Fn = Fn_GetAllUnequippedUnitItems; };
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* GetAllUnequippedUnitItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLUNEQUIPPEDUNITITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLUNEQUIPPEDUNITITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CountAllUnitItems = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CountAllUnitItems { static constexpr ::std::uintptr_t rva = 0xF3A2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountAllUnitItems"; using Fn = Fn_CountAllUnitItems; };
    ::System::UInt32 CountAllUnitItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_COUNTALLUNITITEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_COUNTALLUNITITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUnitEquipped = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUnitEquipped { static constexpr ::std::uintptr_t rva = 0xF3A2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnitEquipped"; using Fn = Fn_IsUnitEquipped; };
    ::System::Boolean IsUnitEquipped(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ISUNITEQUIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ISUNITEQUIPPED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMagicScpterTotalPower = ::System::UInt32 (*)(void*, ::GIHIEMMKHIP*, const ::MethodInfo*);
    struct Hook_GetMagicScpterTotalPower { static constexpr ::std::uintptr_t rva = 0xF3A25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMagicScpterTotalPower"; using Fn = Fn_GetMagicScpterTotalPower; };
    ::System::UInt32 GetMagicScpterTotalPower(::GIHIEMMKHIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETMAGICSCPTERTOTALPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GIHIEMMKHIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETMAGICSCPTERTOTALPOWER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMagicScpterBasicPower = ::System::UInt32 (*)(void*, ::GIHIEMMKHIP*, const ::MethodInfo*);
    struct Hook_GetMagicScpterBasicPower { static constexpr ::std::uintptr_t rva = 0xF3A2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMagicScpterBasicPower"; using Fn = Fn_GetMagicScpterBasicPower; };
    ::System::UInt32 GetMagicScpterBasicPower(::GIHIEMMKHIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETMAGICSCPTERBASICPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GIHIEMMKHIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETMAGICSCPTERBASICPOWER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAttachUnitBasicPower = ::System::UInt32 (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, ::GIHIEMMKHIP*, const ::MethodInfo*);
    struct Hook_GetAttachUnitBasicPower { static constexpr ::std::uintptr_t rva = 0xF3A2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachUnitBasicPower"; using Fn = Fn_GetAttachUnitBasicPower; };
    ::System::UInt32 GetAttachUnitBasicPower(::RPG::Client::RogueMagicUnitDataItem* a1, ::GIHIEMMKHIP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETATTACHUNITBASICPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, ::GIHIEMMKHIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETATTACHUNITBASICPOWER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPassiveUnitPercent = ::System::Single (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, ::GIHIEMMKHIP*, const ::MethodInfo*);
    struct Hook_GetPassiveUnitPercent { static constexpr ::std::uintptr_t rva = 0xF3A3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassiveUnitPercent"; using Fn = Fn_GetPassiveUnitPercent; };
    ::System::Single GetPassiveUnitPercent(::RPG::Client::RogueMagicUnitDataItem* a1, ::GIHIEMMKHIP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETPASSIVEUNITPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, ::GIHIEMMKHIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETPASSIVEUNITPERCENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompareUnitPowerEquippedOnScepter = ::System::Int32 (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, ::System::UInt32, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*);
    struct Hook_CompareUnitPowerEquippedOnScepter { static constexpr ::std::uintptr_t rva = 0xF3A3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareUnitPowerEquippedOnScepter"; using Fn = Fn_CompareUnitPowerEquippedOnScepter; };
    ::System::Int32 CompareUnitPowerEquippedOnScepter(::RPG::Client::RogueMagicUnitDataItem* a1, ::System::UInt32 a2, ::RPG::Client::RogueMagicScepterDataItem* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_COMPAREUNITPOWEREQUIPPEDONSCEPTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, ::System::UInt32, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_COMPAREUNITPOWEREQUIPPEDONSCEPTER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetUnequippedRecomMagicUnitsByMountTypeStyle = ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::RPG::GameCore::RogueMagicStyleType, const ::MethodInfo*);
    struct Hook_GetUnequippedRecomMagicUnitsByMountTypeStyle { static constexpr ::std::uintptr_t rva = 0xF3A3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnequippedRecomMagicUnitsByMountTypeStyle"; using Fn = Fn_GetUnequippedRecomMagicUnitsByMountTypeStyle; };
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* GetUnequippedRecomMagicUnitsByMountTypeStyle(::RPG::GameCore::RogueMagicMountType a1, ::RPG::GameCore::RogueMagicStyleType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETUNEQUIPPEDRECOMMAGICUNITSBYMOUNTTYPESTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::RPG::GameCore::RogueMagicStyleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETUNEQUIPPEDRECOMMAGICUNITSBYMOUNTTYPESTYLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUnequippedRecomMagicUnitsByMountTypeFunc = ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::RPG::GameCore::RogueMagicScepterFuncType, const ::MethodInfo*);
    struct Hook_GetUnequippedRecomMagicUnitsByMountTypeFunc { static constexpr ::std::uintptr_t rva = 0xF3A3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnequippedRecomMagicUnitsByMountTypeFunc"; using Fn = Fn_GetUnequippedRecomMagicUnitsByMountTypeFunc; };
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* GetUnequippedRecomMagicUnitsByMountTypeFunc(::RPG::GameCore::RogueMagicMountType a1, ::RPG::GameCore::RogueMagicScepterFuncType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETUNEQUIPPEDRECOMMAGICUNITSBYMOUNTTYPEFUNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::RPG::GameCore::RogueMagicScepterFuncType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETUNEQUIPPEDRECOMMAGICUNITSBYMOUNTTYPEFUNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckIsMagicUnitCanCompose = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsMagicUnitCanCompose { static constexpr ::std::uintptr_t rva = 0xF3A3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsMagicUnitCanCompose"; using Fn = Fn_CheckIsMagicUnitCanCompose; };
    ::System::Boolean CheckIsMagicUnitCanCompose(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CHECKISMAGICUNITCANCOMPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CHECKISMAGICUNITCANCOMPOSE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetUnitShowNewMark = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetUnitShowNewMark { static constexpr ::std::uintptr_t rva = 0xF3A3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnitShowNewMark"; using Fn = Fn_SetUnitShowNewMark; };
    ::System::Void SetUnitShowNewMark(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SETUNITSHOWNEWMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SETUNITSHOWNEWMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearUnitShowNewMark = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ClearUnitShowNewMark { static constexpr ::std::uintptr_t rva = 0xF3A3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUnitShowNewMark"; using Fn = Fn_ClearUnitShowNewMark; };
    ::System::Void ClearUnitShowNewMark(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CLEARUNITSHOWNEWMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CLEARUNITSHOWNEWMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllUnitShowNewMark = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllUnitShowNewMark { static constexpr ::std::uintptr_t rva = 0xF3A4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllUnitShowNewMark"; using Fn = Fn_ClearAllUnitShowNewMark; };
    ::System::Void ClearAllUnitShowNewMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CLEARALLUNITSHOWNEWMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_CLEARALLUNITSHOWNEWMARK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUnitShowNewMark = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUnitShowNewMark { static constexpr ::std::uintptr_t rva = 0xF3A40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnitShowNewMark"; using Fn = Fn_IsUnitShowNewMark; };
    ::System::Boolean IsUnitShowNewMark(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ISUNITSHOWNEWMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_ISUNITSHOWNEWMARK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllUnitShowNewMarkList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUnitShowNewMarkList { static constexpr ::std::uintptr_t rva = 0xF3A4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnitShowNewMarkList"; using Fn = Fn_GetAllUnitShowNewMarkList; };
    ::Il2CppList<::System::UInt32>* GetAllUnitShowNewMarkList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLUNITSHOWNEWMARKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLUNITSHOWNEWMARKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllScepterItemsAsPowerInterfacePoolList = ::Il2CppObject* (*)(void*, ::GIHIEMMKHIP*, const ::MethodInfo*);
    struct Hook_m_GetAllScepterItemsAsPowerInterfacePoolList { static constexpr ::std::uintptr_t rva = 0xF3A26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAllScepterItemsAsPowerInterfacePoolList"; using Fn = Fn_m_GetAllScepterItemsAsPowerInterfacePoolList; };
    ::Il2CppObject* m_GetAllScepterItemsAsPowerInterfacePoolList(::GIHIEMMKHIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLSCEPTERITEMSASPOWERINTERFACEPOOLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GIHIEMMKHIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GETALLSCEPTERITEMSASPOWERINTERFACEPOOLLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnitComposeNeedNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitComposeNeedNum { static constexpr ::std::uintptr_t rva = 0xF39DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitComposeNeedNum"; using Fn = Fn_get_UnitComposeNeedNum; };
    ::System::UInt32 get_UnitComposeNeedNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GET_UNITCOMPOSENEEDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GET_UNITCOMPOSENEEDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StyleType = ::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleType { static constexpr ::std::uintptr_t rva = 0xF3A41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleType"; using Fn = Fn_get_StyleType; };
    ::RPG::GameCore::RogueMagicStyleType get_StyleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GET_STYLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_GET_STYLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StyleType = ::System::Void (*)(void*, ::RPG::GameCore::RogueMagicStyleType, const ::MethodInfo*);
    struct Hook_set_StyleType { static constexpr ::std::uintptr_t rva = 0xF3A41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StyleType"; using Fn = Fn_set_StyleType; };
    ::System::Void set_StyleType(::RPG::GameCore::RogueMagicStyleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SET_STYLETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMagicStyleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_SET_STYLETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicScepterInfo) == 0x48, "RogueMagicScepterInfo size mismatch");
static_assert(offsetof(RogueMagicScepterInfo, m_MagicUnitBuckets) == 0x10, "RogueMagicScepterInfo.m_MagicUnitBuckets offset mismatch");
static_assert(offsetof(RogueMagicScepterInfo, m_ComposeConsumeUnits) == 0x18, "RogueMagicScepterInfo.m_ComposeConsumeUnits offset mismatch");
static_assert(offsetof(RogueMagicScepterInfo, m_UnitItems) == 0x20, "RogueMagicScepterInfo.m_UnitItems offset mismatch");
static_assert(offsetof(RogueMagicScepterInfo, m_ShowNewMarkUnitUIDSet) == 0x28, "RogueMagicScepterInfo.m_ShowNewMarkUnitUIDSet offset mismatch");
static_assert(offsetof(RogueMagicScepterInfo, m_ScepterItems) == 0x30, "RogueMagicScepterInfo.m_ScepterItems offset mismatch");
static_assert(offsetof(RogueMagicScepterInfo, m_StyleType_k_u_BackingField) == 0x38, "RogueMagicScepterInfo.m_StyleType_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicScepterInfo, m_UnitComposeNeedNum) == 0x3C, "RogueMagicScepterInfo.m_UnitComposeNeedNum offset mismatch");
static_assert(offsetof(RogueMagicScepterInfo, m_IsAutoDressInMagicUnit_k_u_BackingField) == 0x40, "RogueMagicScepterInfo.m_IsAutoDressInMagicUnit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
