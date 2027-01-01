#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF38B620)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETMONSTERDROPITEMELITEDROPID_OFFSET UNITYSDK_OFFSET(0xF38D4D0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xF38BD70)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETMAXAVAILROGUESCORE_OFFSET UNITYSDK_OFFSET(0xF38DB50)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETFIRSTREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xF38DFB0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETMONSTERDROPITEMDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF38E070)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETDISPLAYMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xF38E120)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCACHEDLINEUP_OFFSET UNITYSDK_OFFSET(0xF38E3D0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_SETCACHEDLINEUP_OFFSET UNITYSDK_OFFSET(0xF38E660)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCACHEDSTYLETYPE_OFFSET UNITYSDK_OFFSET(0xF38E9D0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_SETCACHEDSTYLETYPE_OFFSET UNITYSDK_OFFSET(0xF38EBA0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCUSTOMSTAGEDISPLAYSCEPTER_OFFSET UNITYSDK_OFFSET(0xF38EDC0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCUSTOMSTAGEDISPLAYUNIT_OFFSET UNITYSDK_OFFSET(0xF38EE10)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCUSTOMSTAGEDISPLAYMIRACLE_OFFSET UNITYSDK_OFFSET(0xF38EE60)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_ISCUSTOMAREA_OFFSET UNITYSDK_OFFSET(0xF38EEB0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xF38EF00)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xF38EF10)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF38EF20)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_AREAINDEX_OFFSET UNITYSDK_OFFSET(0xF38EFE0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_AREAGROUP_OFFSET UNITYSDK_OFFSET(0xF38CA10)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_UNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xF38F080)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_LAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xF38F190)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISHARD_OFFSET UNITYSDK_OFFSET(0xF38F2D0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF38F370)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF38F380)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISFIRSTPASSED_OFFSET UNITYSDK_OFFSET(0xF38F390)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_ISFIRSTPASSED_OFFSET UNITYSDK_OFFSET(0xF38F3A0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISFIRSTREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xF38F3B0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_ISFIRSTREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xF38F3C0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_MAXPASSEDLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xF38F3D0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_MAXPASSEDLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xF38F3E0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISOPTIONALLAYERPASSED_OFFSET UNITYSDK_OFFSET(0xF38F3F0)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_MAXPASSEDDIFFCOMPLEVEL_OFFSET UNITYSDK_OFFSET(0xF38F540)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_MAXPASSEDDIFFCOMPLEVEL_OFFSET UNITYSDK_OFFSET(0xF38F550)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_RECORDDATAITEM_OFFSET UNITYSDK_OFFSET(0xF38F560)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_RECORDDATAITEM_OFFSET UNITYSDK_OFFSET(0xF38F570)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_DEFAULTSTYLETYPE_OFFSET UNITYSDK_OFFSET(0xF38F580)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_CUSTOMSTAGEUI3DIMGPATH_OFFSET UNITYSDK_OFFSET(0xF38F620)
#define RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF38DF50)

namespace RPG::Client {
namespace offsets {
struct RogueMagicAreaDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70531u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecordDataItem_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HyperParams = 0x18u;
    static constexpr ::std::size_t kField_m_MaxPassedDiffCompLevel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsFirstRewardTaken_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsFirstPassed_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField_m_MaxPassedLayerIndex_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF38B620u;
    static constexpr ::std::uintptr_t kRva_GetMonsterDropItemEliteDropID = 0xF38D4D0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF38BD70u;
    static constexpr ::std::uintptr_t kRva_GetMaxAvailRogueScore = 0xF38DB50u;
    static constexpr ::std::uintptr_t kRva_GetFirstRewardItems = 0xF38DFB0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterDropItemDisplayData = 0xF38E070u;
    static constexpr ::std::uintptr_t kRva_GetDisplayMonsterData = 0xF38E120u;
    static constexpr ::std::uintptr_t kRva_GetCachedLineup = 0xF38E3D0u;
    static constexpr ::std::uintptr_t kRva_SetCachedLineup = 0xF38E660u;
    static constexpr ::std::uintptr_t kRva_GetCachedStyleType = 0xF38E9D0u;
    static constexpr ::std::uintptr_t kRva_SetCachedStyleType = 0xF38EBA0u;
    static constexpr ::std::uintptr_t kRva_GetCustomStageDisplayScepter = 0xF38EDC0u;
    static constexpr ::std::uintptr_t kRva_GetCustomStageDisplayUnit = 0xF38EE10u;
    static constexpr ::std::uintptr_t kRva_GetCustomStageDisplayMiracle = 0xF38EE60u;
    static constexpr ::std::uintptr_t kRva_IsCustomArea = 0xF38EEB0u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xF38EF00u;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xF38EF10u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF38EF20u;
    static constexpr ::std::uintptr_t kRva_get_AreaIndex = 0xF38EFE0u;
    static constexpr ::std::uintptr_t kRva_get_AreaGroup = 0xF38CA10u;
    static constexpr ::std::uintptr_t kRva_get_UnlockDesc = 0xF38F080u;
    static constexpr ::std::uintptr_t kRva_get_LayerCount = 0xF38F190u;
    static constexpr ::std::uintptr_t kRva_get_IsHard = 0xF38F2D0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF38F370u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF38F380u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstPassed = 0xF38F390u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstPassed = 0xF38F3A0u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstRewardTaken = 0xF38F3B0u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstRewardTaken = 0xF38F3C0u;
    static constexpr ::std::uintptr_t kRva_get_MaxPassedLayerIndex = 0xF38F3D0u;
    static constexpr ::std::uintptr_t kRva_set_MaxPassedLayerIndex = 0xF38F3E0u;
    static constexpr ::std::uintptr_t kRva_get_IsOptionalLayerPassed = 0xF38F3F0u;
    static constexpr ::std::uintptr_t kRva_get_MaxPassedDiffCompLevel = 0xF38F540u;
    static constexpr ::std::uintptr_t kRva_set_MaxPassedDiffCompLevel = 0xF38F550u;
    static constexpr ::std::uintptr_t kRva_get_RecordDataItem = 0xF38F560u;
    static constexpr ::std::uintptr_t kRva_set_RecordDataItem = 0xF38F570u;
    static constexpr ::std::uintptr_t kRva_get_DefaultStyleType = 0xF38F580u;
    static constexpr ::std::uintptr_t kRva_get_CustomStageUI3DImgPath = 0xF38F620u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF38DF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicAreaDataItem_TypeDefinitionIndex = 70531u;
#pragma pack(push, 1)
class RogueMagicAreaDataItem : public ::Il2CppObject {
public:
    ::RPG::Client::RogueMagicFinishRecordDataItem* m_RecordDataItem_k_u_BackingField; // 0x10
    ::Il2CppList<::OJDIPBBEIOB*>* m_HyperParams; // 0x18
    ::System::UInt32 m_MaxPassedDiffCompLevel_k_u_BackingField; // 0x20
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x24
    ::System::Boolean m_IsFirstRewardTaken_k_u_BackingField; // 0x28
    ::System::Boolean m_IsFirstPassed_k_u_BackingField; // 0x29
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::UInt32 m_MaxPassedLayerIndex_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueMagicAreaRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF38B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueMagicAreaRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMagicAreaRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMonsterDropItemEliteDropID = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterDropItemEliteDropID { static constexpr ::std::uintptr_t rva = 0xF38D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterDropItemEliteDropID"; using Fn = Fn_GetMonsterDropItemEliteDropID; };
    static ::System::UInt32 GetMonsterDropItemEliteDropID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETMONSTERDROPITEMELITEDROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETMONSTERDROPITEMELITEDROPID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::IFCNLKPPPHK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF38BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::IFCNLKPPPHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFCNLKPPPHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxAvailRogueScore = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMaxAvailRogueScore { static constexpr ::std::uintptr_t rva = 0xF38DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxAvailRogueScore"; using Fn = Fn_GetMaxAvailRogueScore; };
    ::System::UInt32 GetMaxAvailRogueScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETMAXAVAILROGUESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETMAXAVAILROGUESCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstRewardItems = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstRewardItems { static constexpr ::std::uintptr_t rva = 0xF38DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstRewardItems"; using Fn = Fn_GetFirstRewardItems; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetFirstRewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETFIRSTREWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETFIRSTREWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonsterDropItemDisplayData = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterDropItemDisplayData { static constexpr ::std::uintptr_t rva = 0xF38E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterDropItemDisplayData"; using Fn = Fn_GetMonsterDropItemDisplayData; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetMonsterDropItemDisplayData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETMONSTERDROPITEMDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETMONSTERDROPITEMDISPLAYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDisplayMonsterData = ::RPG::Client::MonsterData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayMonsterData { static constexpr ::std::uintptr_t rva = 0xF38E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayMonsterData"; using Fn = Fn_GetDisplayMonsterData; };
    ::RPG::Client::MonsterData* GetDisplayMonsterData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETDISPLAYMONSTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETDISPLAYMONSTERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCachedLineup = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCachedLineup { static constexpr ::std::uintptr_t rva = 0xF38E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedLineup"; using Fn = Fn_GetCachedLineup; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetCachedLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCACHEDLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCACHEDLINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCachedLineup = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetCachedLineup { static constexpr ::std::uintptr_t rva = 0xF38E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCachedLineup"; using Fn = Fn_SetCachedLineup; };
    ::System::Void SetCachedLineup(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_SETCACHEDLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_SETCACHEDLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCachedStyleType = ::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*);
    struct Hook_GetCachedStyleType { static constexpr ::std::uintptr_t rva = 0xF38E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedStyleType"; using Fn = Fn_GetCachedStyleType; };
    ::RPG::GameCore::RogueMagicStyleType GetCachedStyleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCACHEDSTYLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCACHEDSTYLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCachedStyleType = ::System::Void (*)(void*, ::RPG::GameCore::RogueMagicStyleType, const ::MethodInfo*);
    struct Hook_SetCachedStyleType { static constexpr ::std::uintptr_t rva = 0xF38EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCachedStyleType"; using Fn = Fn_SetCachedStyleType; };
    ::System::Void SetCachedStyleType(::RPG::GameCore::RogueMagicStyleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_SETCACHEDSTYLETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMagicStyleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_SETCACHEDSTYLETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCustomStageDisplayScepter = ::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCustomStageDisplayScepter { static constexpr ::std::uintptr_t rva = 0xF38EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomStageDisplayScepter"; using Fn = Fn_GetCustomStageDisplayScepter; };
    ::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* GetCustomStageDisplayScepter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCUSTOMSTAGEDISPLAYSCEPTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCUSTOMSTAGEDISPLAYSCEPTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCustomStageDisplayUnit = ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCustomStageDisplayUnit { static constexpr ::std::uintptr_t rva = 0xF38EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomStageDisplayUnit"; using Fn = Fn_GetCustomStageDisplayUnit; };
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* GetCustomStageDisplayUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCUSTOMSTAGEDISPLAYUNIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCUSTOMSTAGEDISPLAYUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCustomStageDisplayMiracle = ::Il2CppList<::RPG::Client::IRogueMiracle*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCustomStageDisplayMiracle { static constexpr ::std::uintptr_t rva = 0xF38EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomStageDisplayMiracle"; using Fn = Fn_GetCustomStageDisplayMiracle; };
    ::Il2CppList<::RPG::Client::IRogueMiracle*>* GetCustomStageDisplayMiracle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCUSTOMSTAGEDISPLAYMIRACLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueMiracle*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GETCUSTOMSTAGEDISPLAYMIRACLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCustomArea = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCustomArea { static constexpr ::std::uintptr_t rva = 0xF38EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCustomArea"; using Fn = Fn_IsCustomArea; };
    ::System::Boolean IsCustomArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_ISCUSTOMAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_ISCUSTOMAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xF38EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xF38EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF38EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaIndex { static constexpr ::std::uintptr_t rva = 0xF38EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaIndex"; using Fn = Fn_get_AreaIndex; };
    ::System::UInt32 get_AreaIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_AREAINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_AREAINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaGroup = ::RPG::GameCore::RogueMagicAreaGroupID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaGroup { static constexpr ::std::uintptr_t rva = 0xF38CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaGroup"; using Fn = Fn_get_AreaGroup; };
    ::RPG::GameCore::RogueMagicAreaGroupID get_AreaGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_AREAGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicAreaGroupID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_AREAGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockDesc { static constexpr ::std::uintptr_t rva = 0xF38F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockDesc"; using Fn = Fn_get_UnlockDesc; };
    ::RPG::Client::TextID get_UnlockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_UNLOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_UNLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LayerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerCount { static constexpr ::std::uintptr_t rva = 0xF38F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerCount"; using Fn = Fn_get_LayerCount; };
    ::System::UInt32 get_LayerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_LAYERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_LAYERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHard { static constexpr ::std::uintptr_t rva = 0xF38F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHard"; using Fn = Fn_get_IsHard; };
    ::System::Boolean get_IsHard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISHARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISHARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF38F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF38F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstPassed { static constexpr ::std::uintptr_t rva = 0xF38F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstPassed"; using Fn = Fn_get_IsFirstPassed; };
    ::System::Boolean get_IsFirstPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISFIRSTPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISFIRSTPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstPassed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstPassed { static constexpr ::std::uintptr_t rva = 0xF38F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstPassed"; using Fn = Fn_set_IsFirstPassed; };
    ::System::Void set_IsFirstPassed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_ISFIRSTPASSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_ISFIRSTPASSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstRewardTaken { static constexpr ::std::uintptr_t rva = 0xF38F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstRewardTaken"; using Fn = Fn_get_IsFirstRewardTaken; };
    ::System::Boolean get_IsFirstRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISFIRSTREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISFIRSTREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstRewardTaken = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstRewardTaken { static constexpr ::std::uintptr_t rva = 0xF38F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstRewardTaken"; using Fn = Fn_set_IsFirstRewardTaken; };
    ::System::Void set_IsFirstRewardTaken(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_ISFIRSTREWARDTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_ISFIRSTREWARDTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPassedLayerIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPassedLayerIndex { static constexpr ::std::uintptr_t rva = 0xF38F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPassedLayerIndex"; using Fn = Fn_get_MaxPassedLayerIndex; };
    ::System::UInt32 get_MaxPassedLayerIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_MAXPASSEDLAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_MAXPASSEDLAYERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxPassedLayerIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxPassedLayerIndex { static constexpr ::std::uintptr_t rva = 0xF38F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxPassedLayerIndex"; using Fn = Fn_set_MaxPassedLayerIndex; };
    ::System::Void set_MaxPassedLayerIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_MAXPASSEDLAYERINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_MAXPASSEDLAYERINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOptionalLayerPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOptionalLayerPassed { static constexpr ::std::uintptr_t rva = 0xF38F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOptionalLayerPassed"; using Fn = Fn_get_IsOptionalLayerPassed; };
    ::System::Boolean get_IsOptionalLayerPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISOPTIONALLAYERPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ISOPTIONALLAYERPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxPassedDiffCompLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPassedDiffCompLevel { static constexpr ::std::uintptr_t rva = 0xF38F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPassedDiffCompLevel"; using Fn = Fn_get_MaxPassedDiffCompLevel; };
    ::System::UInt32 get_MaxPassedDiffCompLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_MAXPASSEDDIFFCOMPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_MAXPASSEDDIFFCOMPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxPassedDiffCompLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxPassedDiffCompLevel { static constexpr ::std::uintptr_t rva = 0xF38F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxPassedDiffCompLevel"; using Fn = Fn_set_MaxPassedDiffCompLevel; };
    ::System::Void set_MaxPassedDiffCompLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_MAXPASSEDDIFFCOMPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_MAXPASSEDDIFFCOMPLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordDataItem = ::RPG::Client::RogueMagicFinishRecordDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordDataItem { static constexpr ::std::uintptr_t rva = 0xF38F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordDataItem"; using Fn = Fn_get_RecordDataItem; };
    ::RPG::Client::RogueMagicFinishRecordDataItem* get_RecordDataItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_RECORDDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicFinishRecordDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_RECORDDATAITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordDataItem = ::System::Void (*)(void*, ::RPG::Client::RogueMagicFinishRecordDataItem*, const ::MethodInfo*);
    struct Hook_set_RecordDataItem { static constexpr ::std::uintptr_t rva = 0xF38F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordDataItem"; using Fn = Fn_set_RecordDataItem; };
    ::System::Void set_RecordDataItem(::RPG::Client::RogueMagicFinishRecordDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_RECORDDATAITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicFinishRecordDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_SET_RECORDDATAITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultStyleType = ::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultStyleType { static constexpr ::std::uintptr_t rva = 0xF38F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultStyleType"; using Fn = Fn_get_DefaultStyleType; };
    ::RPG::GameCore::RogueMagicStyleType get_DefaultStyleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_DEFAULTSTYLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicStyleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_DEFAULTSTYLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomStageUI3DImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomStageUI3DImgPath { static constexpr ::std::uintptr_t rva = 0xF38F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomStageUI3DImgPath"; using Fn = Fn_get_CustomStageUI3DImgPath; };
    ::System::String* get_CustomStageUI3DImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_CUSTOMSTAGEUI3DIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_CUSTOMSTAGEUI3DIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueMagicAreaRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF38DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueMagicAreaRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicAreaRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREADATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicAreaDataItem) == 0x30, "RogueMagicAreaDataItem size mismatch");
static_assert(offsetof(RogueMagicAreaDataItem, m_RecordDataItem_k_u_BackingField) == 0x10, "RogueMagicAreaDataItem.m_RecordDataItem_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicAreaDataItem, m_HyperParams) == 0x18, "RogueMagicAreaDataItem.m_HyperParams offset mismatch");
static_assert(offsetof(RogueMagicAreaDataItem, m_MaxPassedDiffCompLevel_k_u_BackingField) == 0x20, "RogueMagicAreaDataItem.m_MaxPassedDiffCompLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicAreaDataItem, m_AreaID_k_u_BackingField) == 0x24, "RogueMagicAreaDataItem.m_AreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicAreaDataItem, m_IsFirstRewardTaken_k_u_BackingField) == 0x28, "RogueMagicAreaDataItem.m_IsFirstRewardTaken_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicAreaDataItem, m_IsFirstPassed_k_u_BackingField) == 0x29, "RogueMagicAreaDataItem.m_IsFirstPassed_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicAreaDataItem, m_IsUnlocked_k_u_BackingField) == 0x2A, "RogueMagicAreaDataItem.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicAreaDataItem, m_MaxPassedLayerIndex_k_u_BackingField) == 0x2C, "RogueMagicAreaDataItem.m_MaxPassedLayerIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
