#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/er/ERelicRecommendDataType.h"

#define RPG_CLIENT_RELICRECOMMENDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2AEC20)
#define RPG_CLIENT_RELICRECOMMENDDATA_GET_ISBIGDATA_OFFSET UNITYSDK_OFFSET(0xF2AE630)
#define RPG_CLIENT_RELICRECOMMENDDATA_GET_ISCONFIGDATA_OFFSET UNITYSDK_OFFSET(0xF2AE680)
#define RPG_CLIENT_RELICRECOMMENDDATA_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0xF2AE6D0)
#define RPG_CLIENT_RELICRECOMMENDDATA_SET_DATATYPE_OFFSET UNITYSDK_OFFSET(0xF2AE6E0)
#define RPG_CLIENT_RELICRECOMMENDDATA_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xF2AE6F0)
#define RPG_CLIENT_RELICRECOMMENDDATA_GET_RECOMMENDPERCENTLOWERLIMIT_OFFSET UNITYSDK_OFFSET(0xF2AE810)
#define RPG_CLIENT_RELICRECOMMENDDATA_GET_EXCELLENTMAINPROPERTYPERCENTLOWERLIMIT_OFFSET UNITYSDK_OFFSET(0xF2AE9B0)
#define RPG_CLIENT_RELICRECOMMENDDATA_GET_EXCELLENTMAINPROPERTYCOUNTLIMIT_OFFSET UNITYSDK_OFFSET(0xF2AEB50)
#define RPG_CLIENT_RELICRECOMMENDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF2A6CB0)
#define RPG_CLIENT_RELICRECOMMENDDATA_CREATECONFIGDATA_OFFSET UNITYSDK_OFFSET(0xF2AEFF0)
#define RPG_CLIENT_RELICRECOMMENDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF2AEC30)
#define RPG_CLIENT_RELICRECOMMENDDATA_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xF2AF590)
#define RPG_CLIENT_RELICRECOMMENDDATA_INITSUBPROPERTYLIST_OFFSET UNITYSDK_OFFSET(0xF2AF400)
#define RPG_CLIENT_RELICRECOMMENDDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF2AFE60)
#define RPG_CLIENT_RELICRECOMMENDDATA_CREATESUITDATAARRAY_OFFSET UNITYSDK_OFFSET(0xF2AF0C0)
#define RPG_CLIENT_RELICRECOMMENDDATA_CREATESUITDATAARRAY_OFFSET_2 UNITYSDK_OFFSET(0xF2AF990)
#define RPG_CLIENT_RELICRECOMMENDDATA_CREATEPROPERTYDATAARRAY_OFFSET UNITYSDK_OFFSET(0xF2AF240)
#define RPG_CLIENT_RELICRECOMMENDDATA_REFRESHMAINPROPERTYEXCELLENTSTATE_OFFSET UNITYSDK_OFFSET(0xF2AFEF0)
#define RPG_CLIENT_RELICRECOMMENDDATA_CREATEPROPERTYDATAARRAY_OFFSET_2 UNITYSDK_OFFSET(0xF2AFC10)
#define RPG_CLIENT_RELICRECOMMENDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xF2AFFC0)
#define RPG_CLIENT_RELICRECOMMENDDATA_CLONEWITHEXCELLENTMAINPROPERTIES_OFFSET UNITYSDK_OFFSET(0xF2B0190)
#define RPG_CLIENT_RELICRECOMMENDDATA_FILTEREXCELLENTMAINPROPERTIES_OFFSET UNITYSDK_OFFSET(0xF2B01F0)
#define RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHSUBPROPERTY_OFFSET UNITYSDK_OFFSET(0xF2B05A0)
#define RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHMAINPROPERTY_OFFSET UNITYSDK_OFFSET(0xF2A7F00)
#define RPG_CLIENT_RELICRECOMMENDDATA_GETMAINPROPERTYDATALIST_OFFSET UNITYSDK_OFFSET(0xF2B07C0)
#define RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHEXCELLENTMAINPROPERTY_OFFSET UNITYSDK_OFFSET(0xF2B08A0)
#define RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHMAINPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0xF2B0680)
#define RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHEXCELLENTMAINPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0xF2B0920)
#define RPG_CLIENT_RELICRECOMMENDDATA_GETMATCHSUBPROPERTYCOUNT_OFFSET UNITYSDK_OFFSET(0xF2A7560)
#define RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHSETID_OFFSET UNITYSDK_OFFSET(0xF2B0A70)
#define RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHFIRSTSETID_OFFSET UNITYSDK_OFFSET(0xF2B0C60)
#define RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHFIRSTMAINPROPERTY_OFFSET UNITYSDK_OFFSET(0xF2B0D90)
#define RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHTOPNMAINPROPERTY_OFFSET UNITYSDK_OFFSET(0xF2B0DF0)
#define RPG_CLIENT_RELICRECOMMENDDATA_GETSETIDPERCENT_OFFSET UNITYSDK_OFFSET(0xF2B0F40)
#define RPG_CLIENT_RELICRECOMMENDDATA_GETMAINPROPERTYPERCENT_OFFSET UNITYSDK_OFFSET(0xF2B1170)

namespace RPG::Client {
namespace offsets {
struct RelicRecommendData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69952u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OuterSet = 0x10u;
    static constexpr ::std::size_t kField_SubPropertyList = 0x18u;
    static constexpr ::std::size_t kField_PropertyDataDict = 0x20u;
    static constexpr ::std::size_t kField_InnerSet = 0x28u;
    static constexpr ::std::size_t kField_AvatarID = 0x30u;
    static constexpr ::std::size_t kField_m_TimeStamp = 0x34u;
    static constexpr ::std::size_t kField_m_DataType_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2AEC20u;
    static constexpr ::std::uintptr_t kRva_get_IsBigData = 0xF2AE630u;
    static constexpr ::std::uintptr_t kRva_get_IsConfigData = 0xF2AE680u;
    static constexpr ::std::uintptr_t kRva_get_DataType = 0xF2AE6D0u;
    static constexpr ::std::uintptr_t kRva_set_DataType = 0xF2AE6E0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xF2AE6F0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendPercentLowerLimit = 0xF2AE810u;
    static constexpr ::std::uintptr_t kRva_get_ExcellentMainPropertyPercentLowerLimit = 0xF2AE9B0u;
    static constexpr ::std::uintptr_t kRva_get_ExcellentMainPropertyCountLimit = 0xF2AEB50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2A6CB0u;
    static constexpr ::std::uintptr_t kRva_CreateConfigData = 0xF2AEFF0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF2AEC30u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xF2AF590u;
    static constexpr ::std::uintptr_t kRva_m_InitSubPropertyList = 0xF2AF400u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF2AFE60u;
    static constexpr ::std::uintptr_t kRva_CreateSuitDataArray = 0xF2AF0C0u;
    static constexpr ::std::uintptr_t kRva_CreateSuitDataArray_2 = 0xF2AF990u;
    static constexpr ::std::uintptr_t kRva_CreatePropertyDataArray = 0xF2AF240u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMainPropertyExcellentState = 0xF2AFEF0u;
    static constexpr ::std::uintptr_t kRva_CreatePropertyDataArray_2 = 0xF2AFC10u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF2AFFC0u;
    static constexpr ::std::uintptr_t kRva_CloneWithExcellentMainProperties = 0xF2B0190u;
    static constexpr ::std::uintptr_t kRva_m_FilterExcellentMainProperties = 0xF2B01F0u;
    static constexpr ::std::uintptr_t kRva_IsMatchSubProperty = 0xF2B05A0u;
    static constexpr ::std::uintptr_t kRva_IsMatchMainProperty = 0xF2A7F00u;
    static constexpr ::std::uintptr_t kRva_GetMainPropertyDataList = 0xF2B07C0u;
    static constexpr ::std::uintptr_t kRva_IsMatchExcellentMainProperty = 0xF2B08A0u;
    static constexpr ::std::uintptr_t kRva_IsMatchMainProperty_2 = 0xF2B0680u;
    static constexpr ::std::uintptr_t kRva_IsMatchExcellentMainProperty_2 = 0xF2B0920u;
    static constexpr ::std::uintptr_t kRva_GetMatchSubPropertyCount = 0xF2A7560u;
    static constexpr ::std::uintptr_t kRva_IsMatchSetID = 0xF2B0A70u;
    static constexpr ::std::uintptr_t kRva_IsMatchFirstSetID = 0xF2B0C60u;
    static constexpr ::std::uintptr_t kRva_IsMatchFirstMainProperty = 0xF2B0D90u;
    static constexpr ::std::uintptr_t kRva_IsMatchTopNMainProperty = 0xF2B0DF0u;
    static constexpr ::std::uintptr_t kRva_GetSetIDPercent = 0xF2B0F40u;
    static constexpr ::std::uintptr_t kRva_GetMainPropertyPercent = 0xF2B1170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicRecommendData_TypeDefinitionIndex = 69952u;
#pragma pack(push, 1)
class RelicRecommendData : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::RelicRecommendSuitData*>* OuterSet; // 0x10
    ::Il2CppList<::RPG::Client::RelicRecommendSubPropertyData*>* SubPropertyList; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::RelicType, ::Il2CppArray<::RPG::Client::RelicRecommendPropertyData*>*>* PropertyDataDict; // 0x20
    ::Il2CppArray<::RPG::Client::RelicRecommendSuitData*>* InnerSet; // 0x28
    ::System::UInt32 AvatarID; // 0x30
    ::System::UInt32 m_TimeStamp; // 0x34
    ::RPG::Client::ERelicRecommendDataType m_DataType_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2AEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBigData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBigData { static constexpr ::std::uintptr_t rva = 0xF2AE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBigData"; using Fn = Fn_get_IsBigData; };
    ::System::Boolean get_IsBigData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_GET_ISBIGDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_GET_ISBIGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsConfigData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConfigData { static constexpr ::std::uintptr_t rva = 0xF2AE680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConfigData"; using Fn = Fn_get_IsConfigData; };
    ::System::Boolean get_IsConfigData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_GET_ISCONFIGDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_GET_ISCONFIGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataType = ::RPG::Client::ERelicRecommendDataType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataType { static constexpr ::std::uintptr_t rva = 0xF2AE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataType"; using Fn = Fn_get_DataType; };
    ::RPG::Client::ERelicRecommendDataType get_DataType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_GET_DATATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ERelicRecommendDataType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_GET_DATATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataType = ::System::Void (*)(void*, ::RPG::Client::ERelicRecommendDataType, const ::MethodInfo*);
    struct Hook_set_DataType { static constexpr ::std::uintptr_t rva = 0xF2AE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataType"; using Fn = Fn_set_DataType; };
    ::System::Void set_DataType(::RPG::Client::ERelicRecommendDataType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_SET_DATATYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ERelicRecommendDataType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_SET_DATATYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xF2AE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendPercentLowerLimit = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_RecommendPercentLowerLimit { static constexpr ::std::uintptr_t rva = 0xF2AE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendPercentLowerLimit"; using Fn = Fn_get_RecommendPercentLowerLimit; };
    static ::System::UInt32 get_RecommendPercentLowerLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_GET_RECOMMENDPERCENTLOWERLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_GET_RECOMMENDPERCENTLOWERLIMIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ExcellentMainPropertyPercentLowerLimit = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ExcellentMainPropertyPercentLowerLimit { static constexpr ::std::uintptr_t rva = 0xF2AE9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExcellentMainPropertyPercentLowerLimit"; using Fn = Fn_get_ExcellentMainPropertyPercentLowerLimit; };
    static ::System::UInt32 get_ExcellentMainPropertyPercentLowerLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_GET_EXCELLENTMAINPROPERTYPERCENTLOWERLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_GET_EXCELLENTMAINPROPERTYPERCENTLOWERLIMIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ExcellentMainPropertyCountLimit = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ExcellentMainPropertyCountLimit { static constexpr ::std::uintptr_t rva = 0xF2AEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExcellentMainPropertyCountLimit"; using Fn = Fn_get_ExcellentMainPropertyCountLimit; };
    static ::System::UInt32 get_ExcellentMainPropertyCountLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_GET_EXCELLENTMAINPROPERTYCOUNTLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_GET_EXCELLENTMAINPROPERTYCOUNTLIMIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicRecommendData* (*)(::RPG::GameCore::AvatarRelicRecommendRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2A6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicRecommendData* Create(::RPG::GameCore::AvatarRelicRecommendRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicRecommendData* (*)(::RPG::GameCore::AvatarRelicRecommendRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateConfigData = ::RPG::Client::RelicRecommendData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateConfigData { static constexpr ::std::uintptr_t rva = 0xF2AEFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateConfigData"; using Fn = Fn_CreateConfigData; };
    static ::RPG::Client::RelicRecommendData* CreateConfigData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_CREATECONFIGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicRecommendData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_CREATECONFIGDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::RPG::GameCore::AvatarRelicRecommendRow*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF2AEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::RPG::GameCore::AvatarRelicRecommendRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarRelicRecommendRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::GDFKJKDLEPM*, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xF2AF590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::GDFKJKDLEPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDFKJKDLEPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_SYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSubPropertyList = ::System::Void (*)(void*, ::RPG::GameCore::AvatarRelicRecommendRow*, const ::MethodInfo*);
    struct Hook_m_InitSubPropertyList { static constexpr ::std::uintptr_t rva = 0xF2AF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSubPropertyList"; using Fn = Fn_m_InitSubPropertyList; };
    ::System::Void m_InitSubPropertyList(::RPG::GameCore::AvatarRelicRecommendRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_INITSUBPROPERTYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarRelicRecommendRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_INITSUBPROPERTYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::RelicRecommendData* (*)(::GDFKJKDLEPM*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF2AFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::RelicRecommendData* Create_2(::GDFKJKDLEPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicRecommendData* (*)(::GDFKJKDLEPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateSuitDataArray = ::Il2CppArray<::RPG::Client::RelicRecommendSuitData*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreateSuitDataArray { static constexpr ::std::uintptr_t rva = 0xF2AF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSuitDataArray"; using Fn = Fn_CreateSuitDataArray; };
    static ::Il2CppArray<::RPG::Client::RelicRecommendSuitData*>* CreateSuitDataArray(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_CREATESUITDATAARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::RelicRecommendSuitData*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_CREATESUITDATAARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateSuitDataArray_2 = ::Il2CppArray<::RPG::Client::RelicRecommendSuitData*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateSuitDataArray_2 { static constexpr ::std::uintptr_t rva = 0xF2AF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSuitDataArray"; using Fn = Fn_CreateSuitDataArray_2; };
    static ::Il2CppArray<::RPG::Client::RelicRecommendSuitData*>* CreateSuitDataArray_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_CREATESUITDATAARRAY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::RelicRecommendSuitData*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_CREATESUITDATAARRAY_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePropertyDataArray = ::Il2CppArray<::RPG::Client::RelicRecommendPropertyData*>* (*)(::Il2CppArray<::RPG::GameCore::AvatarPropertyType>*, const ::MethodInfo*);
    struct Hook_CreatePropertyDataArray { static constexpr ::std::uintptr_t rva = 0xF2AF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePropertyDataArray"; using Fn = Fn_CreatePropertyDataArray; };
    static ::Il2CppArray<::RPG::Client::RelicRecommendPropertyData*>* CreatePropertyDataArray(::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_CREATEPROPERTYDATAARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::RelicRecommendPropertyData*>* (*)(::Il2CppArray<::RPG::GameCore::AvatarPropertyType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_CREATEPROPERTYDATAARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RefreshMainPropertyExcellentState = ::System::Void (*)(::Il2CppArray<::RPG::Client::RelicRecommendPropertyData*>*, const ::MethodInfo*);
    struct Hook_m_RefreshMainPropertyExcellentState { static constexpr ::std::uintptr_t rva = 0xF2AFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMainPropertyExcellentState"; using Fn = Fn_m_RefreshMainPropertyExcellentState; };
    static ::System::Void m_RefreshMainPropertyExcellentState(::Il2CppArray<::RPG::Client::RelicRecommendPropertyData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_REFRESHMAINPROPERTYEXCELLENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::Client::RelicRecommendPropertyData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_REFRESHMAINPROPERTYEXCELLENTSTATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePropertyDataArray_2 = ::Il2CppArray<::RPG::Client::RelicRecommendPropertyData*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreatePropertyDataArray_2 { static constexpr ::std::uintptr_t rva = 0xF2AFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePropertyDataArray"; using Fn = Fn_CreatePropertyDataArray_2; };
    static ::Il2CppArray<::RPG::Client::RelicRecommendPropertyData*>* CreatePropertyDataArray_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_CREATEPROPERTYDATAARRAY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::RelicRecommendPropertyData*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_CREATEPROPERTYDATAARRAY_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF2AFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::RelicRecommendData* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CloneWithExcellentMainProperties = ::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*);
    struct Hook_CloneWithExcellentMainProperties { static constexpr ::std::uintptr_t rva = 0xF2B0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloneWithExcellentMainProperties"; using Fn = Fn_CloneWithExcellentMainProperties; };
    ::RPG::Client::RelicRecommendData* CloneWithExcellentMainProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_CLONEWITHEXCELLENTMAINPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_CLONEWITHEXCELLENTMAINPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FilterExcellentMainProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FilterExcellentMainProperties { static constexpr ::std::uintptr_t rva = 0xF2B01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FilterExcellentMainProperties"; using Fn = Fn_m_FilterExcellentMainProperties; };
    ::System::Void m_FilterExcellentMainProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_FILTEREXCELLENTMAINPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_FILTEREXCELLENTMAINPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMatchSubProperty = ::System::Boolean (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_IsMatchSubProperty { static constexpr ::std::uintptr_t rva = 0xF2B05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchSubProperty"; using Fn = Fn_IsMatchSubProperty; };
    ::System::Boolean IsMatchSubProperty(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHSUBPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHSUBPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMatchMainProperty = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_IsMatchMainProperty { static constexpr ::std::uintptr_t rva = 0xF2A7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchMainProperty"; using Fn = Fn_IsMatchMainProperty; };
    ::System::Boolean IsMatchMainProperty(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHMAINPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHMAINPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMainPropertyDataList = ::Il2CppArray<::RPG::Client::RelicRecommendPropertyData*>* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_GetMainPropertyDataList { static constexpr ::std::uintptr_t rva = 0xF2B07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainPropertyDataList"; using Fn = Fn_GetMainPropertyDataList; };
    ::Il2CppArray<::RPG::Client::RelicRecommendPropertyData*>* GetMainPropertyDataList(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_GETMAINPROPERTYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::RelicRecommendPropertyData*>* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_GETMAINPROPERTYDATALIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMatchExcellentMainProperty = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_IsMatchExcellentMainProperty { static constexpr ::std::uintptr_t rva = 0xF2B08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchExcellentMainProperty"; using Fn = Fn_IsMatchExcellentMainProperty; };
    ::System::Boolean IsMatchExcellentMainProperty(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHEXCELLENTMAINPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHEXCELLENTMAINPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMatchMainProperty_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::RelicType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_IsMatchMainProperty_2 { static constexpr ::std::uintptr_t rva = 0xF2B0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchMainProperty"; using Fn = Fn_IsMatchMainProperty_2; };
    ::System::Boolean IsMatchMainProperty_2(::RPG::GameCore::RelicType a1, ::RPG::GameCore::AvatarPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHMAINPROPERTY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RelicType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHMAINPROPERTY_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsMatchExcellentMainProperty_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::RelicType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_IsMatchExcellentMainProperty_2 { static constexpr ::std::uintptr_t rva = 0xF2B0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchExcellentMainProperty"; using Fn = Fn_IsMatchExcellentMainProperty_2; };
    ::System::Boolean IsMatchExcellentMainProperty_2(::RPG::GameCore::RelicType a1, ::RPG::GameCore::AvatarPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHEXCELLENTMAINPROPERTY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RelicType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHEXCELLENTMAINPROPERTY_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMatchSubPropertyCount = ::System::UInt32 (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_GetMatchSubPropertyCount { static constexpr ::std::uintptr_t rva = 0xF2A7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatchSubPropertyCount"; using Fn = Fn_GetMatchSubPropertyCount; };
    ::System::UInt32 GetMatchSubPropertyCount(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_GETMATCHSUBPROPERTYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_GETMATCHSUBPROPERTYCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMatchSetID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMatchSetID { static constexpr ::std::uintptr_t rva = 0xF2B0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchSetID"; using Fn = Fn_IsMatchSetID; };
    ::System::Boolean IsMatchSetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHSETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHSETID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMatchFirstSetID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMatchFirstSetID { static constexpr ::std::uintptr_t rva = 0xF2B0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchFirstSetID"; using Fn = Fn_IsMatchFirstSetID; };
    ::System::Boolean IsMatchFirstSetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHFIRSTSETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHFIRSTSETID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMatchFirstMainProperty = ::System::Boolean (*)(void*, ::RPG::GameCore::RelicType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_IsMatchFirstMainProperty { static constexpr ::std::uintptr_t rva = 0xF2B0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchFirstMainProperty"; using Fn = Fn_IsMatchFirstMainProperty; };
    ::System::Boolean IsMatchFirstMainProperty(::RPG::GameCore::RelicType a1, ::RPG::GameCore::AvatarPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHFIRSTMAINPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RelicType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHFIRSTMAINPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsMatchTopNMainProperty = ::System::Boolean (*)(void*, ::RPG::GameCore::RelicType, ::RPG::GameCore::AvatarPropertyType, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsMatchTopNMainProperty { static constexpr ::std::uintptr_t rva = 0xF2B0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchTopNMainProperty"; using Fn = Fn_IsMatchTopNMainProperty; };
    ::System::Boolean IsMatchTopNMainProperty(::RPG::GameCore::RelicType a1, ::RPG::GameCore::AvatarPropertyType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHTOPNMAINPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RelicType, ::RPG::GameCore::AvatarPropertyType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_ISMATCHTOPNMAINPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSetIDPercent = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSetIDPercent { static constexpr ::std::uintptr_t rva = 0xF2B0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSetIDPercent"; using Fn = Fn_GetSetIDPercent; };
    ::System::UInt32 GetSetIDPercent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_GETSETIDPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_GETSETIDPERCENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMainPropertyPercent = ::System::UInt32 (*)(void*, ::RPG::GameCore::RelicType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetMainPropertyPercent { static constexpr ::std::uintptr_t rva = 0xF2B1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainPropertyPercent"; using Fn = Fn_GetMainPropertyPercent; };
    ::System::UInt32 GetMainPropertyPercent(::RPG::GameCore::RelicType a1, ::RPG::GameCore::AvatarPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICRECOMMENDDATA_GETMAINPROPERTYPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RelicType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICRECOMMENDDATA_GETMAINPROPERTYPERCENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicRecommendData) == 0x40, "RelicRecommendData size mismatch");
static_assert(offsetof(RelicRecommendData, OuterSet) == 0x10, "RelicRecommendData.OuterSet offset mismatch");
static_assert(offsetof(RelicRecommendData, SubPropertyList) == 0x18, "RelicRecommendData.SubPropertyList offset mismatch");
static_assert(offsetof(RelicRecommendData, PropertyDataDict) == 0x20, "RelicRecommendData.PropertyDataDict offset mismatch");
static_assert(offsetof(RelicRecommendData, InnerSet) == 0x28, "RelicRecommendData.InnerSet offset mismatch");
static_assert(offsetof(RelicRecommendData, AvatarID) == 0x30, "RelicRecommendData.AvatarID offset mismatch");
static_assert(offsetof(RelicRecommendData, m_TimeStamp) == 0x34, "RelicRecommendData.m_TimeStamp offset mismatch");
static_assert(offsetof(RelicRecommendData, m_DataType_k_u_BackingField) == 0x38, "RelicRecommendData.m_DataType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
