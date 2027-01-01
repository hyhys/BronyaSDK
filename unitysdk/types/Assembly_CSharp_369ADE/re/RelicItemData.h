#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/it/ItemData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RelicType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_RELICITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF28FDF0)
#define RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELIC_OFFSET UNITYSDK_OFFSET(0xF296410)
#define RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELIC_OFFSET_2 UNITYSDK_OFFSET(0xF28F370)
#define RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELIC_OFFSET_3 UNITYSDK_OFFSET(0xF296800)
#define RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELIC_OFFSET_4 UNITYSDK_OFFSET(0xF296950)
#define RPG_CLIENT_RELICITEMDATA_SHALLOWCOPY_OFFSET UNITYSDK_OFFSET(0xF296E40)
#define RPG_CLIENT_RELICITEMDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF28FF60)
#define RPG_CLIENT_RELICITEMDATA_GETMAINAFFIXPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xF297060)
#define RPG_CLIENT_RELICITEMDATA_GETSUBAFFIXPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xF297190)
#define RPG_CLIENT_RELICITEMDATA_GETPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xF2970B0)
#define RPG_CLIENT_RELICITEMDATA_CALCULATEPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xF297370)
#define RPG_CLIENT_RELICITEMDATA_REFRESHALLPROPERTY_OFFSET UNITYSDK_OFFSET(0xF2965F0)
#define RPG_CLIENT_RELICITEMDATA_REFRESHSUBAFFIXPROPERTIES_OFFSET UNITYSDK_OFFSET(0xF2973E0)
#define RPG_CLIENT_RELICITEMDATA_REFRESHBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xF296FB0)
#define RPG_CLIENT_RELICITEMDATA_GETPROPERTYTYPEBYMAINAFFIXID_OFFSET UNITYSDK_OFFSET(0xF296560)
#define RPG_CLIENT_RELICITEMDATA_GETPROPERTYTYPEBYSUBAFFIXID_OFFSET UNITYSDK_OFFSET(0xF297980)
#define RPG_CLIENT_RELICITEMDATA_GETMAINAFFIXIDPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xF296C70)
#define RPG_CLIENT_RELICITEMDATA_GETSUBAFFIXIDBYPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xF297A10)
#define RPG_CLIENT_RELICITEMDATA_GETALLPROPERTYDATALIST_OFFSET UNITYSDK_OFFSET(0xF294D00)
#define RPG_CLIENT_RELICITEMDATA_GETSUBAFFIXIDPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xF296CD0)
#define RPG_CLIENT_RELICITEMDATA_CALCULATERELICVALUE_OFFSET UNITYSDK_OFFSET(0xF297240)
#define RPG_CLIENT_RELICITEMDATA_RECORDDATA_OFFSET UNITYSDK_OFFSET(0xF297760)
#define RPG_CLIENT_RELICITEMDATA_INCREMENTVERSION_OFFSET UNITYSDK_OFFSET(0xF296F50)
#define RPG_CLIENT_RELICITEMDATA_GET_RELICROW_OFFSET UNITYSDK_OFFSET(0xF297B20)
#define RPG_CLIENT_RELICITEMDATA_SET_RELICROW_OFFSET UNITYSDK_OFFSET(0xF297B30)
#define RPG_CLIENT_RELICITEMDATA_GET_RELICINFOROW_OFFSET UNITYSDK_OFFSET(0xF297B40)
#define RPG_CLIENT_RELICITEMDATA_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xF297BD0)
#define RPG_CLIENT_RELICITEMDATA_SET_VERSION_OFFSET UNITYSDK_OFFSET(0xF297BE0)
#define RPG_CLIENT_RELICITEMDATA_GET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0xF297BF0)
#define RPG_CLIENT_RELICITEMDATA_SET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0xF297C00)
#define RPG_CLIENT_RELICITEMDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF297C10)
#define RPG_CLIENT_RELICITEMDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF297C20)
#define RPG_CLIENT_RELICITEMDATA_GET_ISPROTECTED_OFFSET UNITYSDK_OFFSET(0xF297C30)
#define RPG_CLIENT_RELICITEMDATA_SET_ISPROTECTED_OFFSET UNITYSDK_OFFSET(0xF297C40)
#define RPG_CLIENT_RELICITEMDATA_GET_ISDISCARD_OFFSET UNITYSDK_OFFSET(0xF297C50)
#define RPG_CLIENT_RELICITEMDATA_SET_ISDISCARD_OFFSET UNITYSDK_OFFSET(0xF297C60)
#define RPG_CLIENT_RELICITEMDATA_GET_BELONGAVATARID_OFFSET UNITYSDK_OFFSET(0xF297C70)
#define RPG_CLIENT_RELICITEMDATA_SET_BELONGAVATARID_OFFSET UNITYSDK_OFFSET(0xF297C80)
#define RPG_CLIENT_RELICITEMDATA_GET_MAINAFFIXID_OFFSET UNITYSDK_OFFSET(0xF297C90)
#define RPG_CLIENT_RELICITEMDATA_SET_MAINAFFIXID_OFFSET UNITYSDK_OFFSET(0xF297CA0)
#define RPG_CLIENT_RELICITEMDATA_GET_SETID_OFFSET UNITYSDK_OFFSET(0xF297CB0)
#define RPG_CLIENT_RELICITEMDATA_GET_PIECETYPE_OFFSET UNITYSDK_OFFSET(0xF297CC0)
#define RPG_CLIENT_RELICITEMDATA_GET_MAINAFFIXPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xF297CD0)
#define RPG_CLIENT_RELICITEMDATA_SET_MAINAFFIXPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xF297CE0)
#define RPG_CLIENT_RELICITEMDATA_GET_SUBAFFIXLIST_OFFSET UNITYSDK_OFFSET(0xF297CF0)
#define RPG_CLIENT_RELICITEMDATA_SET_SUBAFFIXLIST_OFFSET UNITYSDK_OFFSET(0xF297D00)
#define RPG_CLIENT_RELICITEMDATA_GET_PREVIEWSUBAFFIXLIST_OFFSET UNITYSDK_OFFSET(0xF297D10)
#define RPG_CLIENT_RELICITEMDATA_SET_PREVIEWSUBAFFIXLIST_OFFSET UNITYSDK_OFFSET(0xF297D20)
#define RPG_CLIENT_RELICITEMDATA_GET_SUBAFFIXPROPERTYTYPEARRAY_OFFSET UNITYSDK_OFFSET(0xF27BFF0)
#define RPG_CLIENT_RELICITEMDATA_GET_LEVELUPBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xF297D30)
#define RPG_CLIENT_RELICITEMDATA_SET_LEVELUPBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xF297D40)
#define RPG_CLIENT_RELICITEMDATA_GET_REFORGESUBAFFIXES_OFFSET UNITYSDK_OFFSET(0xF297D50)
#define RPG_CLIENT_RELICITEMDATA_SET_REFORGESUBAFFIXES_OFFSET UNITYSDK_OFFSET(0xF297D60)
#define RPG_CLIENT_RELICITEMDATA_GET_REFORGEBLOCKSUBAFFIXID_OFFSET UNITYSDK_OFFSET(0xF297D70)
#define RPG_CLIENT_RELICITEMDATA_SET_REFORGEBLOCKSUBAFFIXID_OFFSET UNITYSDK_OFFSET(0xF297D80)
#define RPG_CLIENT_RELICITEMDATA_GET_REFORGEBLOCKSUBAFFIXINDEX_OFFSET UNITYSDK_OFFSET(0xF297D90)
#define RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELICFORREFORGE_OFFSET UNITYSDK_OFFSET(0xF297E20)
#define RPG_CLIENT_RELICITEMDATA_SORTREFORGESUBAFFIXES_OFFSET UNITYSDK_OFFSET(0xF2980A0)
#define RPG_CLIENT_RELICITEMDATA_GETAVATARPROPERTYTYPEBYRELICAFFIX_OFFSET UNITYSDK_OFFSET(0xF298310)

namespace RPG::Client {
namespace offsets {
struct RelicItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70028u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubAffixList_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_RelicDataInfoRow = 0x60u;
    static constexpr ::std::size_t kField_m_CacheBeforeData = 0x68u;
    static constexpr ::std::size_t kField_m_PreviewSubAffixList_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_LevelUpBeforeData_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_SubAffixProperty = 0x80u;
    static constexpr ::std::size_t kField_m_ReforgeSubAffixes_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_RelicRow_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_CacheSubPropertyTypeArray = 0x98u;
    static constexpr ::std::size_t kField_SubAffixBonusRecord = 0xA0u;
    static constexpr ::std::size_t kField_m_MainAffixID_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_MainAffixPropertyType_k_u_BackingField = 0xACu;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_PieceType_k_u_BackingField = 0xB4u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_CurrentExp_k_u_BackingField = 0xBCu;
    static constexpr ::std::size_t kField_m_BelongAvatarID_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_IsDiscard_k_u_BackingField = 0xC4u;
    static constexpr ::std::size_t kField_m_IsProtected_k_u_BackingField = 0xC5u;
    static constexpr ::std::size_t kField_m_SetID_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_ReforgeBlockSubAffixId_k_u_BackingField = 0xCCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF28FDF0u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayRelic = 0xF296410u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayRelic_2 = 0xF28F370u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayRelic_3 = 0xF296800u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayRelic_4 = 0xF296950u;
    static constexpr ::std::uintptr_t kRva_ShallowCopy = 0xF296E40u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF28FF60u;
    static constexpr ::std::uintptr_t kRva_GetMainAffixPropertyValue = 0xF297060u;
    static constexpr ::std::uintptr_t kRva_GetSubAffixPropertyValue = 0xF297190u;
    static constexpr ::std::uintptr_t kRva_GetPropertyValue = 0xF2970B0u;
    static constexpr ::std::uintptr_t kRva_CalculatePropertyValue = 0xF297370u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAllProperty = 0xF2965F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSubAffixProperties = 0xF2973E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBeforeData = 0xF296FB0u;
    static constexpr ::std::uintptr_t kRva_m_GetPropertyTypeByMainAffixID = 0xF296560u;
    static constexpr ::std::uintptr_t kRva_m_GetPropertyTypeBySubAffixID = 0xF297980u;
    static constexpr ::std::uintptr_t kRva_m_GetMainAffixIDPropertyType = 0xF296C70u;
    static constexpr ::std::uintptr_t kRva_GetSubAffixIdByPropertyType = 0xF297A10u;
    static constexpr ::std::uintptr_t kRva_GetAllPropertyDataList = 0xF294D00u;
    static constexpr ::std::uintptr_t kRva_m_GetSubAffixIDPropertyType = 0xF296CD0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateRelicValue = 0xF297240u;
    static constexpr ::std::uintptr_t kRva_m_RecordData = 0xF297760u;
    static constexpr ::std::uintptr_t kRva_m_IncrementVersion = 0xF296F50u;
    static constexpr ::std::uintptr_t kRva_get_RelicRow = 0xF297B20u;
    static constexpr ::std::uintptr_t kRva_set_RelicRow = 0xF297B30u;
    static constexpr ::std::uintptr_t kRva_get_RelicInfoRow = 0xF297B40u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xF297BD0u;
    static constexpr ::std::uintptr_t kRva_set_Version = 0xF297BE0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentExp = 0xF297BF0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentExp = 0xF297C00u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF297C10u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF297C20u;
    static constexpr ::std::uintptr_t kRva_get_IsProtected = 0xF297C30u;
    static constexpr ::std::uintptr_t kRva_set_IsProtected = 0xF297C40u;
    static constexpr ::std::uintptr_t kRva_get_IsDiscard = 0xF297C50u;
    static constexpr ::std::uintptr_t kRva_set_IsDiscard = 0xF297C60u;
    static constexpr ::std::uintptr_t kRva_get_BelongAvatarID = 0xF297C70u;
    static constexpr ::std::uintptr_t kRva_set_BelongAvatarID = 0xF297C80u;
    static constexpr ::std::uintptr_t kRva_get_MainAffixID = 0xF297C90u;
    static constexpr ::std::uintptr_t kRva_set_MainAffixID = 0xF297CA0u;
    static constexpr ::std::uintptr_t kRva_get_SetID = 0xF297CB0u;
    static constexpr ::std::uintptr_t kRva_get_PieceType = 0xF297CC0u;
    static constexpr ::std::uintptr_t kRva_get_MainAffixPropertyType = 0xF297CD0u;
    static constexpr ::std::uintptr_t kRva_set_MainAffixPropertyType = 0xF297CE0u;
    static constexpr ::std::uintptr_t kRva_get_SubAffixList = 0xF297CF0u;
    static constexpr ::std::uintptr_t kRva_set_SubAffixList = 0xF297D00u;
    static constexpr ::std::uintptr_t kRva_get_PreviewSubAffixList = 0xF297D10u;
    static constexpr ::std::uintptr_t kRva_set_PreviewSubAffixList = 0xF297D20u;
    static constexpr ::std::uintptr_t kRva_get_SubAffixPropertyTypeArray = 0xF27BFF0u;
    static constexpr ::std::uintptr_t kRva_get_LevelUpBeforeData = 0xF297D30u;
    static constexpr ::std::uintptr_t kRva_set_LevelUpBeforeData = 0xF297D40u;
    static constexpr ::std::uintptr_t kRva_get_ReforgeSubAffixes = 0xF297D50u;
    static constexpr ::std::uintptr_t kRva_set_ReforgeSubAffixes = 0xF297D60u;
    static constexpr ::std::uintptr_t kRva_get_ReforgeBlockSubAffixId = 0xF297D70u;
    static constexpr ::std::uintptr_t kRva_set_ReforgeBlockSubAffixId = 0xF297D80u;
    static constexpr ::std::uintptr_t kRva_get_ReforgeBlockSubAffixIndex = 0xF297D90u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayRelicForReforge = 0xF297E20u;
    static constexpr ::std::uintptr_t kRva_m_SortReforgeSubAffixes = 0xF2980A0u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarPropertyTypeByRelicAffix = 0xF298310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicItemData_TypeDefinitionIndex = 70028u;
#pragma pack(push, 1)
class RelicItemData : public ::RPG::Client::ItemData {
public:
    using u_u_c_u_DisplayClass93_0 = ::RPG::Client::RelicItemData__u_u_c_u_DisplayClass93_0;
    ::Il2CppArray<::AJLNGGEEFKD*>* m_SubAffixList_k_u_BackingField; // 0x58
    ::RPG::GameCore::RelicDataInfoRow* m_RelicDataInfoRow; // 0x60
    ::RPG::Client::RelicLevelUpBeforeData* m_CacheBeforeData; // 0x68
    ::Il2CppArray<::AJLNGGEEFKD*>* m_PreviewSubAffixList_k_u_BackingField; // 0x70
    ::RPG::Client::RelicLevelUpBeforeData* m_LevelUpBeforeData_k_u_BackingField; // 0x78
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* m_SubAffixProperty; // 0x80
    ::Il2CppArray<::AJLNGGEEFKD*>* m_ReforgeSubAffixes_k_u_BackingField; // 0x88
    ::RPG::GameCore::RelicConfigRow* m_RelicRow_k_u_BackingField; // 0x90
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* m_CacheSubPropertyTypeArray; // 0x98
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::System::UInt32>* SubAffixBonusRecord; // 0xA0
    ::System::UInt32 m_MainAffixID_k_u_BackingField; // 0xA8
    ::RPG::GameCore::AvatarPropertyType m_MainAffixPropertyType_k_u_BackingField; // 0xAC
    ::System::UInt32 m_Version_k_u_BackingField; // 0xB0
    ::RPG::GameCore::RelicType m_PieceType_k_u_BackingField; // 0xB4
    ::System::UInt32 m_Level_k_u_BackingField; // 0xB8
    ::System::UInt32 m_CurrentExp_k_u_BackingField; // 0xBC
    ::System::UInt32 m_BelongAvatarID_k_u_BackingField; // 0xC0
    ::System::Boolean m_IsDiscard_k_u_BackingField; // 0xC4
    ::System::Boolean m_IsProtected_k_u_BackingField; // 0xC5
    ::std::uint8_t _pad_0xC6[0x2];
    ::System::UInt32 m_SetID_k_u_BackingField; // 0xC8
    ::System::UInt32 m_ReforgeBlockSubAffixId_k_u_BackingField; // 0xCC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF28FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateDisplayRelic = ::RPG::Client::RelicItemData* (*)(::JIEOLMHJJGF*, const ::MethodInfo*);
    struct Hook_CreateDisplayRelic { static constexpr ::std::uintptr_t rva = 0xF296410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayRelic"; using Fn = Fn_CreateDisplayRelic; };
    static ::RPG::Client::RelicItemData* CreateDisplayRelic(::JIEOLMHJJGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(::JIEOLMHJJGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDisplayRelic_2 = ::RPG::Client::RelicItemData* (*)(::PNGBDDIBCDD*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateDisplayRelic_2 { static constexpr ::std::uintptr_t rva = 0xF28F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayRelic"; using Fn = Fn_CreateDisplayRelic_2; };
    static ::RPG::Client::RelicItemData* CreateDisplayRelic_2(::PNGBDDIBCDD* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELIC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(::PNGBDDIBCDD*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELIC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDisplayRelic_3 = ::RPG::Client::RelicItemData* (*)(::MGBAOABEEAG*, const ::MethodInfo*);
    struct Hook_CreateDisplayRelic_3 { static constexpr ::std::uintptr_t rva = 0xF296800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayRelic"; using Fn = Fn_CreateDisplayRelic_3; };
    static ::RPG::Client::RelicItemData* CreateDisplayRelic_3(::MGBAOABEEAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELIC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(::MGBAOABEEAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELIC_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDisplayRelic_4 = ::RPG::Client::RelicItemData* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::AvatarPropertyType, ::CCDMGPLMKHJ*, const ::MethodInfo*);
    struct Hook_CreateDisplayRelic_4 { static constexpr ::std::uintptr_t rva = 0xF296950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayRelic"; using Fn = Fn_CreateDisplayRelic_4; };
    static ::RPG::Client::RelicItemData* CreateDisplayRelic_4(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::AvatarPropertyType a3, ::CCDMGPLMKHJ* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELIC_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::AvatarPropertyType, ::CCDMGPLMKHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELIC_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShallowCopy = ::RPG::Client::RelicItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_ShallowCopy { static constexpr ::std::uintptr_t rva = 0xF296E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShallowCopy"; using Fn = Fn_ShallowCopy; };
    ::RPG::Client::RelicItemData* ShallowCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SHALLOWCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SHALLOWCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BPGHDFAFMKH*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF28FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BPGHDFAFMKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPGHDFAFMKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMainAffixPropertyValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetMainAffixPropertyValue { static constexpr ::std::uintptr_t rva = 0xF297060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainAffixPropertyValue"; using Fn = Fn_GetMainAffixPropertyValue; };
    ::RPG::GameCore::FixPoint GetMainAffixPropertyValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GETMAINAFFIXPROPERTYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GETMAINAFFIXPROPERTYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubAffixPropertyValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetSubAffixPropertyValue { static constexpr ::std::uintptr_t rva = 0xF297190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubAffixPropertyValue"; using Fn = Fn_GetSubAffixPropertyValue; };
    ::RPG::GameCore::FixPoint GetSubAffixPropertyValue(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GETSUBAFFIXPROPERTYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GETSUBAFFIXPROPERTYVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetPropertyValue { static constexpr ::std::uintptr_t rva = 0xF2970B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyValue"; using Fn = Fn_GetPropertyValue; };
    ::RPG::GameCore::FixPoint GetPropertyValue(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GETPROPERTYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GETPROPERTYVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculatePropertyValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CalculatePropertyValue { static constexpr ::std::uintptr_t rva = 0xF297370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePropertyValue"; using Fn = Fn_CalculatePropertyValue; };
    ::RPG::GameCore::FixPoint CalculatePropertyValue(::RPG::GameCore::AvatarPropertyType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_CALCULATEPROPERTYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_CALCULATEPROPERTYVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshAllProperty = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::Il2CppArray<::AJLNGGEEFKD*>*, const ::MethodInfo*);
    struct Hook_m_RefreshAllProperty { static constexpr ::std::uintptr_t rva = 0xF2965F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAllProperty"; using Fn = Fn_m_RefreshAllProperty; };
    ::System::Void m_RefreshAllProperty(::RPG::GameCore::AvatarPropertyType a1, ::Il2CppArray<::AJLNGGEEFKD*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_REFRESHALLPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::Il2CppArray<::AJLNGGEEFKD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_REFRESHALLPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshSubAffixProperties = ::System::Void (*)(void*, ::Il2CppArray<::AJLNGGEEFKD*>*, const ::MethodInfo*);
    struct Hook_m_RefreshSubAffixProperties { static constexpr ::std::uintptr_t rva = 0xF2973E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSubAffixProperties"; using Fn = Fn_m_RefreshSubAffixProperties; };
    ::System::Void m_RefreshSubAffixProperties(::Il2CppArray<::AJLNGGEEFKD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_REFRESHSUBAFFIXPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::AJLNGGEEFKD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_REFRESHSUBAFFIXPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshBeforeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBeforeData { static constexpr ::std::uintptr_t rva = 0xF296FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBeforeData"; using Fn = Fn_m_RefreshBeforeData; };
    ::System::Void m_RefreshBeforeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_REFRESHBEFOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_REFRESHBEFOREDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPropertyTypeByMainAffixID = ::RPG::GameCore::AvatarPropertyType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPropertyTypeByMainAffixID { static constexpr ::std::uintptr_t rva = 0xF296560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPropertyTypeByMainAffixID"; using Fn = Fn_m_GetPropertyTypeByMainAffixID; };
    ::RPG::GameCore::AvatarPropertyType m_GetPropertyTypeByMainAffixID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GETPROPERTYTYPEBYMAINAFFIXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GETPROPERTYTYPEBYMAINAFFIXID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPropertyTypeBySubAffixID = ::RPG::GameCore::AvatarPropertyType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPropertyTypeBySubAffixID { static constexpr ::std::uintptr_t rva = 0xF297980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPropertyTypeBySubAffixID"; using Fn = Fn_m_GetPropertyTypeBySubAffixID; };
    ::RPG::GameCore::AvatarPropertyType m_GetPropertyTypeBySubAffixID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GETPROPERTYTYPEBYSUBAFFIXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GETPROPERTYTYPEBYSUBAFFIXID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMainAffixIDPropertyType = ::System::UInt32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_m_GetMainAffixIDPropertyType { static constexpr ::std::uintptr_t rva = 0xF296C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMainAffixIDPropertyType"; using Fn = Fn_m_GetMainAffixIDPropertyType; };
    ::System::UInt32 m_GetMainAffixIDPropertyType(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GETMAINAFFIXIDPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GETMAINAFFIXIDPROPERTYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubAffixIdByPropertyType = ::System::UInt32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetSubAffixIdByPropertyType { static constexpr ::std::uintptr_t rva = 0xF297A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubAffixIdByPropertyType"; using Fn = Fn_GetSubAffixIdByPropertyType; };
    ::System::UInt32 GetSubAffixIdByPropertyType(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GETSUBAFFIXIDBYPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GETSUBAFFIXIDBYPROPERTYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllPropertyDataList = ::Il2CppList<::RPG::Client::RelicShowPropertyData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPropertyDataList { static constexpr ::std::uintptr_t rva = 0xF294D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPropertyDataList"; using Fn = Fn_GetAllPropertyDataList; };
    ::Il2CppList<::RPG::Client::RelicShowPropertyData*>* GetAllPropertyDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GETALLPROPERTYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicShowPropertyData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GETALLPROPERTYDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSubAffixIDPropertyType = ::System::UInt32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_m_GetSubAffixIDPropertyType { static constexpr ::std::uintptr_t rva = 0xF296CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSubAffixIDPropertyType"; using Fn = Fn_m_GetSubAffixIDPropertyType; };
    ::System::UInt32 m_GetSubAffixIDPropertyType(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GETSUBAFFIXIDPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GETSUBAFFIXIDPROPERTYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateRelicValue = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CalculateRelicValue { static constexpr ::std::uintptr_t rva = 0xF297240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateRelicValue"; using Fn = Fn_m_CalculateRelicValue; };
    ::RPG::GameCore::FixPoint m_CalculateRelicValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_CALCULATERELICVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_CALCULATERELICVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecordData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecordData { static constexpr ::std::uintptr_t rva = 0xF297760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordData"; using Fn = Fn_m_RecordData; };
    ::System::Void m_RecordData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_RECORDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_RECORDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IncrementVersion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_IncrementVersion { static constexpr ::std::uintptr_t rva = 0xF296F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IncrementVersion"; using Fn = Fn_m_IncrementVersion; };
    ::System::Void m_IncrementVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_INCREMENTVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_INCREMENTVERSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelicRow = ::RPG::GameCore::RelicConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicRow { static constexpr ::std::uintptr_t rva = 0xF297B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicRow"; using Fn = Fn_get_RelicRow; };
    ::RPG::GameCore::RelicConfigRow* get_RelicRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_RELICROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RelicConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_RELICROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicRow = ::System::Void (*)(void*, ::RPG::GameCore::RelicConfigRow*, const ::MethodInfo*);
    struct Hook_set_RelicRow { static constexpr ::std::uintptr_t rva = 0xF297B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicRow"; using Fn = Fn_set_RelicRow; };
    ::System::Void set_RelicRow(::RPG::GameCore::RelicConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SET_RELICROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RelicConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SET_RELICROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicInfoRow = ::RPG::GameCore::RelicDataInfoRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicInfoRow { static constexpr ::std::uintptr_t rva = 0xF297B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicInfoRow"; using Fn = Fn_get_RelicInfoRow; };
    ::RPG::GameCore::RelicDataInfoRow* get_RelicInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_RELICINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RelicDataInfoRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_RELICINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xF297BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0xF297BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentExp { static constexpr ::std::uintptr_t rva = 0xF297BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentExp"; using Fn = Fn_get_CurrentExp; };
    ::System::UInt32 get_CurrentExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_CURRENTEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_CURRENTEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentExp { static constexpr ::std::uintptr_t rva = 0xF297C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentExp"; using Fn = Fn_set_CurrentExp; };
    ::System::Void set_CurrentExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SET_CURRENTEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SET_CURRENTEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF297C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF297C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsProtected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProtected { static constexpr ::std::uintptr_t rva = 0xF297C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProtected"; using Fn = Fn_get_IsProtected; };
    ::System::Boolean get_IsProtected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_ISPROTECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_ISPROTECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsProtected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsProtected { static constexpr ::std::uintptr_t rva = 0xF297C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsProtected"; using Fn = Fn_set_IsProtected; };
    ::System::Void set_IsProtected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SET_ISPROTECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SET_ISPROTECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDiscard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDiscard { static constexpr ::std::uintptr_t rva = 0xF297C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDiscard"; using Fn = Fn_get_IsDiscard; };
    ::System::Boolean get_IsDiscard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_ISDISCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_ISDISCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDiscard = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDiscard { static constexpr ::std::uintptr_t rva = 0xF297C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDiscard"; using Fn = Fn_set_IsDiscard; };
    ::System::Void set_IsDiscard(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SET_ISDISCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SET_ISDISCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BelongAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongAvatarID { static constexpr ::std::uintptr_t rva = 0xF297C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongAvatarID"; using Fn = Fn_get_BelongAvatarID; };
    ::System::UInt32 get_BelongAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_BELONGAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_BELONGAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BelongAvatarID { static constexpr ::std::uintptr_t rva = 0xF297C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongAvatarID"; using Fn = Fn_set_BelongAvatarID; };
    ::System::Void set_BelongAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SET_BELONGAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SET_BELONGAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainAffixID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainAffixID { static constexpr ::std::uintptr_t rva = 0xF297C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainAffixID"; using Fn = Fn_get_MainAffixID; };
    ::System::UInt32 get_MainAffixID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_MAINAFFIXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_MAINAFFIXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainAffixID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MainAffixID { static constexpr ::std::uintptr_t rva = 0xF297CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainAffixID"; using Fn = Fn_set_MainAffixID; };
    ::System::Void set_MainAffixID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SET_MAINAFFIXID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SET_MAINAFFIXID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SetID { static constexpr ::std::uintptr_t rva = 0xF297CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SetID"; using Fn = Fn_get_SetID; };
    ::System::UInt32 get_SetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_SETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_SETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PieceType = ::RPG::GameCore::RelicType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PieceType { static constexpr ::std::uintptr_t rva = 0xF297CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PieceType"; using Fn = Fn_get_PieceType; };
    ::RPG::GameCore::RelicType get_PieceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_PIECETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RelicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_PIECETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainAffixPropertyType = ::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainAffixPropertyType { static constexpr ::std::uintptr_t rva = 0xF297CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainAffixPropertyType"; using Fn = Fn_get_MainAffixPropertyType; };
    ::RPG::GameCore::AvatarPropertyType get_MainAffixPropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_MAINAFFIXPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_MAINAFFIXPROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainAffixPropertyType = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_set_MainAffixPropertyType { static constexpr ::std::uintptr_t rva = 0xF297CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainAffixPropertyType"; using Fn = Fn_set_MainAffixPropertyType; };
    ::System::Void set_MainAffixPropertyType(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SET_MAINAFFIXPROPERTYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SET_MAINAFFIXPROPERTYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubAffixList = ::Il2CppArray<::AJLNGGEEFKD*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubAffixList { static constexpr ::std::uintptr_t rva = 0xF297CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubAffixList"; using Fn = Fn_get_SubAffixList; };
    ::Il2CppArray<::AJLNGGEEFKD*>* get_SubAffixList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_SUBAFFIXLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::AJLNGGEEFKD*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_SUBAFFIXLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubAffixList = ::System::Void (*)(void*, ::Il2CppArray<::AJLNGGEEFKD*>*, const ::MethodInfo*);
    struct Hook_set_SubAffixList { static constexpr ::std::uintptr_t rva = 0xF297D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubAffixList"; using Fn = Fn_set_SubAffixList; };
    ::System::Void set_SubAffixList(::Il2CppArray<::AJLNGGEEFKD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SET_SUBAFFIXLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::AJLNGGEEFKD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SET_SUBAFFIXLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviewSubAffixList = ::Il2CppArray<::AJLNGGEEFKD*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewSubAffixList { static constexpr ::std::uintptr_t rva = 0xF297D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewSubAffixList"; using Fn = Fn_get_PreviewSubAffixList; };
    ::Il2CppArray<::AJLNGGEEFKD*>* get_PreviewSubAffixList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_PREVIEWSUBAFFIXLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::AJLNGGEEFKD*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_PREVIEWSUBAFFIXLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviewSubAffixList = ::System::Void (*)(void*, ::Il2CppArray<::AJLNGGEEFKD*>*, const ::MethodInfo*);
    struct Hook_set_PreviewSubAffixList { static constexpr ::std::uintptr_t rva = 0xF297D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviewSubAffixList"; using Fn = Fn_set_PreviewSubAffixList; };
    ::System::Void set_PreviewSubAffixList(::Il2CppArray<::AJLNGGEEFKD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SET_PREVIEWSUBAFFIXLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::AJLNGGEEFKD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SET_PREVIEWSUBAFFIXLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubAffixPropertyTypeArray = ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubAffixPropertyTypeArray { static constexpr ::std::uintptr_t rva = 0xF27BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubAffixPropertyTypeArray"; using Fn = Fn_get_SubAffixPropertyTypeArray; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* get_SubAffixPropertyTypeArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_SUBAFFIXPROPERTYTYPEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_SUBAFFIXPROPERTYTYPEARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelUpBeforeData = ::RPG::Client::RelicLevelUpBeforeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpBeforeData { static constexpr ::std::uintptr_t rva = 0xF297D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUpBeforeData"; using Fn = Fn_get_LevelUpBeforeData; };
    ::RPG::Client::RelicLevelUpBeforeData* get_LevelUpBeforeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_LEVELUPBEFOREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicLevelUpBeforeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_LEVELUPBEFOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelUpBeforeData = ::System::Void (*)(void*, ::RPG::Client::RelicLevelUpBeforeData*, const ::MethodInfo*);
    struct Hook_set_LevelUpBeforeData { static constexpr ::std::uintptr_t rva = 0xF297D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelUpBeforeData"; using Fn = Fn_set_LevelUpBeforeData; };
    ::System::Void set_LevelUpBeforeData(::RPG::Client::RelicLevelUpBeforeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SET_LEVELUPBEFOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicLevelUpBeforeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SET_LEVELUPBEFOREDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReforgeSubAffixes = ::Il2CppArray<::AJLNGGEEFKD*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReforgeSubAffixes { static constexpr ::std::uintptr_t rva = 0xF297D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReforgeSubAffixes"; using Fn = Fn_get_ReforgeSubAffixes; };
    ::Il2CppArray<::AJLNGGEEFKD*>* get_ReforgeSubAffixes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_REFORGESUBAFFIXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::AJLNGGEEFKD*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_REFORGESUBAFFIXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReforgeSubAffixes = ::System::Void (*)(void*, ::Il2CppArray<::AJLNGGEEFKD*>*, const ::MethodInfo*);
    struct Hook_set_ReforgeSubAffixes { static constexpr ::std::uintptr_t rva = 0xF297D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReforgeSubAffixes"; using Fn = Fn_set_ReforgeSubAffixes; };
    ::System::Void set_ReforgeSubAffixes(::Il2CppArray<::AJLNGGEEFKD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SET_REFORGESUBAFFIXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::AJLNGGEEFKD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SET_REFORGESUBAFFIXES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReforgeBlockSubAffixId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReforgeBlockSubAffixId { static constexpr ::std::uintptr_t rva = 0xF297D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReforgeBlockSubAffixId"; using Fn = Fn_get_ReforgeBlockSubAffixId; };
    ::System::UInt32 get_ReforgeBlockSubAffixId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_REFORGEBLOCKSUBAFFIXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_REFORGEBLOCKSUBAFFIXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReforgeBlockSubAffixId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReforgeBlockSubAffixId { static constexpr ::std::uintptr_t rva = 0xF297D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReforgeBlockSubAffixId"; using Fn = Fn_set_ReforgeBlockSubAffixId; };
    ::System::Void set_ReforgeBlockSubAffixId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SET_REFORGEBLOCKSUBAFFIXID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SET_REFORGEBLOCKSUBAFFIXID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReforgeBlockSubAffixIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReforgeBlockSubAffixIndex { static constexpr ::std::uintptr_t rva = 0xF297D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReforgeBlockSubAffixIndex"; using Fn = Fn_get_ReforgeBlockSubAffixIndex; };
    ::System::Int32 get_ReforgeBlockSubAffixIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GET_REFORGEBLOCKSUBAFFIXINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GET_REFORGEBLOCKSUBAFFIXINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateDisplayRelicForReforge = ::RPG::Client::RelicItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateDisplayRelicForReforge { static constexpr ::std::uintptr_t rva = 0xF297E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayRelicForReforge"; using Fn = Fn_CreateDisplayRelicForReforge; };
    ::RPG::Client::RelicItemData* CreateDisplayRelicForReforge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELICFORREFORGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_CREATEDISPLAYRELICFORREFORGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortReforgeSubAffixes = ::System::Void (*)(void*, ::Il2CppArray<::AJLNGGEEFKD*>*, const ::MethodInfo*);
    struct Hook_m_SortReforgeSubAffixes { static constexpr ::std::uintptr_t rva = 0xF2980A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortReforgeSubAffixes"; using Fn = Fn_m_SortReforgeSubAffixes; };
    ::System::Void m_SortReforgeSubAffixes(::Il2CppArray<::AJLNGGEEFKD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_SORTREFORGESUBAFFIXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::AJLNGGEEFKD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_SORTREFORGESUBAFFIXES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAvatarPropertyTypeByRelicAffix = ::RPG::GameCore::AvatarPropertyType (*)(void*, ::AJLNGGEEFKD*, const ::MethodInfo*);
    struct Hook_m_GetAvatarPropertyTypeByRelicAffix { static constexpr ::std::uintptr_t rva = 0xF298310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvatarPropertyTypeByRelicAffix"; using Fn = Fn_m_GetAvatarPropertyTypeByRelicAffix; };
    ::RPG::GameCore::AvatarPropertyType m_GetAvatarPropertyTypeByRelicAffix(::AJLNGGEEFKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICITEMDATA_GETAVATARPROPERTYTYPEBYRELICAFFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, ::AJLNGGEEFKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICITEMDATA_GETAVATARPROPERTYTYPEBYRELICAFFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicItemData) == 0xD0, "RelicItemData size mismatch");
static_assert(offsetof(RelicItemData, m_SubAffixList_k_u_BackingField) == 0x58, "RelicItemData.m_SubAffixList_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_RelicDataInfoRow) == 0x60, "RelicItemData.m_RelicDataInfoRow offset mismatch");
static_assert(offsetof(RelicItemData, m_CacheBeforeData) == 0x68, "RelicItemData.m_CacheBeforeData offset mismatch");
static_assert(offsetof(RelicItemData, m_PreviewSubAffixList_k_u_BackingField) == 0x70, "RelicItemData.m_PreviewSubAffixList_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_LevelUpBeforeData_k_u_BackingField) == 0x78, "RelicItemData.m_LevelUpBeforeData_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_SubAffixProperty) == 0x80, "RelicItemData.m_SubAffixProperty offset mismatch");
static_assert(offsetof(RelicItemData, m_ReforgeSubAffixes_k_u_BackingField) == 0x88, "RelicItemData.m_ReforgeSubAffixes_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_RelicRow_k_u_BackingField) == 0x90, "RelicItemData.m_RelicRow_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_CacheSubPropertyTypeArray) == 0x98, "RelicItemData.m_CacheSubPropertyTypeArray offset mismatch");
static_assert(offsetof(RelicItemData, SubAffixBonusRecord) == 0xA0, "RelicItemData.SubAffixBonusRecord offset mismatch");
static_assert(offsetof(RelicItemData, m_MainAffixID_k_u_BackingField) == 0xA8, "RelicItemData.m_MainAffixID_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_MainAffixPropertyType_k_u_BackingField) == 0xAC, "RelicItemData.m_MainAffixPropertyType_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_Version_k_u_BackingField) == 0xB0, "RelicItemData.m_Version_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_PieceType_k_u_BackingField) == 0xB4, "RelicItemData.m_PieceType_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_Level_k_u_BackingField) == 0xB8, "RelicItemData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_CurrentExp_k_u_BackingField) == 0xBC, "RelicItemData.m_CurrentExp_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_BelongAvatarID_k_u_BackingField) == 0xC0, "RelicItemData.m_BelongAvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_IsDiscard_k_u_BackingField) == 0xC4, "RelicItemData.m_IsDiscard_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_IsProtected_k_u_BackingField) == 0xC5, "RelicItemData.m_IsProtected_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_SetID_k_u_BackingField) == 0xC8, "RelicItemData.m_SetID_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicItemData, m_ReforgeBlockSubAffixId_k_u_BackingField) == 0xCC, "RelicItemData.m_ReforgeBlockSubAffixId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
