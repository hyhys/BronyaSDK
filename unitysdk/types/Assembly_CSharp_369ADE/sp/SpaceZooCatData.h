#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sp/SpaceZooCatType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemRarity.h"

#define RPG_CLIENT_SPACEZOOCATDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5111F0)
#define RPG_CLIENT_SPACEZOOCATDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF513280)
#define RPG_CLIENT_SPACEZOOCATDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF511180)
#define RPG_CLIENT_SPACEZOOCATDATA_CREATEDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF511490)
#define RPG_CLIENT_SPACEZOOCATDATA_SYNCSPACEZOODATA_OFFSET UNITYSDK_OFFSET(0xF5113B0)
#define RPG_CLIENT_SPACEZOOCATDATA_SYNCFEATURES_OFFSET UNITYSDK_OFFSET(0xF511510)
#define RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREIMAGEPATHS_OFFSET UNITYSDK_OFFSET(0xF512270)
#define RPG_CLIENT_SPACEZOOCATDATA_GETFEATURELARGEIMAGEPATHS_OFFSET UNITYSDK_OFFSET(0xF5122B0)
#define RPG_CLIENT_SPACEZOOCATDATA_GETBREEDDISPLAYIMAGES_OFFSET UNITYSDK_OFFSET(0xF5122F0)
#define RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREID_OFFSET UNITYSDK_OFFSET(0xF5121C0)
#define RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREROW_OFFSET UNITYSDK_OFFSET(0xF5124E0)
#define RPG_CLIENT_SPACEZOOCATDATA_GETDEFAULTFEATUREID_OFFSET UNITYSDK_OFFSET(0xF512620)
#define RPG_CLIENT_SPACEZOOCATDATA_GETCATNAME_OFFSET UNITYSDK_OFFSET(0xF5126A0)
#define RPG_CLIENT_SPACEZOOCATDATA_GETEXPCHANGECACHE_OFFSET UNITYSDK_OFFSET(0xF512B20)
#define RPG_CLIENT_SPACEZOOCATDATA_GETTOTALEXPCHANGE_OFFSET UNITYSDK_OFFSET(0xF512C00)
#define RPG_CLIENT_SPACEZOOCATDATA_REFRESHCATTYPE_OFFSET UNITYSDK_OFFSET(0xF511C90)
#define RPG_CLIENT_SPACEZOOCATDATA_REFRESHCATRARITY_OFFSET UNITYSDK_OFFSET(0xF511D00)
#define RPG_CLIENT_SPACEZOOCATDATA_ISVERYRARITYCAT_OFFSET UNITYSDK_OFFSET(0xF512DE0)
#define RPG_CLIENT_SPACEZOOCATDATA_SYNCMUTATEITEMS_OFFSET UNITYSDK_OFFSET(0xF511DA0)
#define RPG_CLIENT_SPACEZOOCATDATA_GETNAMECONTENTBYFEATURETYPE_OFFSET UNITYSDK_OFFSET(0xF5129A0)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF512F10)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF512F20)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_TEMPLATEID_OFFSET UNITYSDK_OFFSET(0xF512F30)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_TEMPLATEID_OFFSET UNITYSDK_OFFSET(0xF512F40)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_SPECIALCATID_OFFSET UNITYSDK_OFFSET(0xF512F50)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_SPECIALCATID_OFFSET UNITYSDK_OFFSET(0xF512F60)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_SPECIALCATROW_OFFSET UNITYSDK_OFFSET(0xF512940)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_TEMPLATEROW_OFFSET UNITYSDK_OFFSET(0xF512F70)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_FEATURES_OFFSET UNITYSDK_OFFSET(0xF512FD0)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_FEATURES_OFFSET UNITYSDK_OFFSET(0xF512FE0)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_EXPCHANGECACHE_OFFSET UNITYSDK_OFFSET(0xF512FF0)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_EXPCHANGECACHE_OFFSET UNITYSDK_OFFSET(0xF513000)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_EXPCACHE_OFFSET UNITYSDK_OFFSET(0xF513010)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_EXPCACHE_OFFSET UNITYSDK_OFFSET(0xF513020)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xF513030)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xF513040)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xF513050)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_RARITY_OFFSET UNITYSDK_OFFSET(0xF513060)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_CANDELETE_OFFSET UNITYSDK_OFFSET(0xF513070)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xF512170)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_ISTEMPLATE_OFFSET UNITYSDK_OFFSET(0xF5130C0)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xF513110)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_MUTATEITEMS_OFFSET UNITYSDK_OFFSET(0xF5131E0)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_MUTATEITEMS_OFFSET UNITYSDK_OFFSET(0xF5131F0)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_HAVEMUTATEEVENT_OFFSET UNITYSDK_OFFSET(0xF513200)
#define RPG_CLIENT_SPACEZOOCATDATA_GET_HAVESPECIALMUTATEEVENT_OFFSET UNITYSDK_OFFSET(0xF513260)
#define RPG_CLIENT_SPACEZOOCATDATA_SET_HAVESPECIALMUTATEEVENT_OFFSET UNITYSDK_OFFSET(0xF513270)

namespace RPG::Client {
namespace offsets {
struct SpaceZooCatData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71116u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FeatureImgPaths = 0x10u;
    static constexpr ::std::size_t kField_m_Features_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExpChangeCache_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FeatureLargeImgPaths = 0x28u;
    static constexpr ::std::size_t kField_m_MutateItems_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_HaveSpecialMutateEvent_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_TemplateID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_EXPCache_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_SpecialCatID_k_u_BackingField = 0x50u;
    static constexpr ::std::uint32_t kStatic_m_SpecialNameOrderLanguageList = 0xED30u;
    static constexpr ::std::uint32_t kStatic_m_ChannelOrderList = 0xED38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5111F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF513280u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF511180u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayData = 0xF511490u;
    static constexpr ::std::uintptr_t kRva_SyncSpaceZooData = 0xF5113B0u;
    static constexpr ::std::uintptr_t kRva_SyncFeatures = 0xF511510u;
    static constexpr ::std::uintptr_t kRva_GetFeatureImagePaths = 0xF512270u;
    static constexpr ::std::uintptr_t kRva_GetFeatureLargeImagePaths = 0xF5122B0u;
    static constexpr ::std::uintptr_t kRva_GetBreedDisplayImages = 0xF5122F0u;
    static constexpr ::std::uintptr_t kRva_GetFeatureID = 0xF5121C0u;
    static constexpr ::std::uintptr_t kRva_GetFeatureRow = 0xF5124E0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultFeatureID = 0xF512620u;
    static constexpr ::std::uintptr_t kRva_GetCatName = 0xF5126A0u;
    static constexpr ::std::uintptr_t kRva_GetEXPChangeCache = 0xF512B20u;
    static constexpr ::std::uintptr_t kRva_GetTotalEXPChange = 0xF512C00u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCatType = 0xF511C90u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCatRarity = 0xF511D00u;
    static constexpr ::std::uintptr_t kRva_m_IsVeryRarityCat = 0xF512DE0u;
    static constexpr ::std::uintptr_t kRva_m_SyncMutateItems = 0xF511DA0u;
    static constexpr ::std::uintptr_t kRva_m_GetNameContentByFeatureType = 0xF5129A0u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xF512F10u;
    static constexpr ::std::uintptr_t kRva_set_UniqueID = 0xF512F20u;
    static constexpr ::std::uintptr_t kRva_get_TemplateID = 0xF512F30u;
    static constexpr ::std::uintptr_t kRva_set_TemplateID = 0xF512F40u;
    static constexpr ::std::uintptr_t kRva_get_SpecialCatID = 0xF512F50u;
    static constexpr ::std::uintptr_t kRva_set_SpecialCatID = 0xF512F60u;
    static constexpr ::std::uintptr_t kRva_get_SpecialCatRow = 0xF512940u;
    static constexpr ::std::uintptr_t kRva_get_TemplateRow = 0xF512F70u;
    static constexpr ::std::uintptr_t kRva_get_Features = 0xF512FD0u;
    static constexpr ::std::uintptr_t kRva_set_Features = 0xF512FE0u;
    static constexpr ::std::uintptr_t kRva_get_ExpChangeCache = 0xF512FF0u;
    static constexpr ::std::uintptr_t kRva_set_ExpChangeCache = 0xF513000u;
    static constexpr ::std::uintptr_t kRva_get_EXPCache = 0xF513010u;
    static constexpr ::std::uintptr_t kRva_set_EXPCache = 0xF513020u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xF513030u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xF513040u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xF513050u;
    static constexpr ::std::uintptr_t kRva_set_Rarity = 0xF513060u;
    static constexpr ::std::uintptr_t kRva_get_CanDelete = 0xF513070u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecial = 0xF512170u;
    static constexpr ::std::uintptr_t kRva_get_IsTemplate = 0xF5130C0u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xF513110u;
    static constexpr ::std::uintptr_t kRva_get_MutateItems = 0xF5131E0u;
    static constexpr ::std::uintptr_t kRva_set_MutateItems = 0xF5131F0u;
    static constexpr ::std::uintptr_t kRva_get_HaveMutateEvent = 0xF513200u;
    static constexpr ::std::uintptr_t kRva_get_HaveSpecialMutateEvent = 0xF513260u;
    static constexpr ::std::uintptr_t kRva_set_HaveSpecialMutateEvent = 0xF513270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooCatData_TypeDefinitionIndex = 71116u;
#pragma pack(push, 1)
class SpaceZooCatData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* m_FeatureImgPaths; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>* m_Features_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::RPG::Client::SpaceZooEXPChangeType, ::System::UInt32>* m_ExpChangeCache_k_u_BackingField; // 0x20
    ::Il2CppList<::System::String*>* m_FeatureLargeImgPaths; // 0x28
    ::Il2CppList<::System::UInt32>* m_MutateItems_k_u_BackingField; // 0x30
    ::System::UInt32 m_UniqueID_k_u_BackingField; // 0x38
    ::System::Boolean m_HaveSpecialMutateEvent_k_u_BackingField; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::GameCore::ItemRarity m_Rarity_k_u_BackingField; // 0x40
    ::System::UInt32 m_TemplateID_k_u_BackingField; // 0x44
    ::System::UInt32 m_EXPCache_k_u_BackingField; // 0x48
    ::RPG::Client::SpaceZooCatType m_Type_k_u_BackingField; // 0x4C
    ::System::UInt32 m_SpecialCatID_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_m_SpecialNameOrderLanguageList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(SpaceZooCatData_TypeDefinitionIndex, 0xED30u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::SpaceZooChannelType>** StaticGet_m_ChannelOrderList() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::SpaceZooChannelType>**>(::Il2CppClass::GetStaticFieldFromIndex(SpaceZooCatData_TypeDefinitionIndex, 0xED38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5111F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF513280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SpaceZooCatData* (*)(::DBLILHCLPPL*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF511180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SpaceZooCatData* Create(::DBLILHCLPPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SpaceZooCatData* (*)(::DBLILHCLPPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDisplayData = ::RPG::Client::SpaceZooCatData* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreateDisplayData { static constexpr ::std::uintptr_t rva = 0xF511490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayData"; using Fn = Fn_CreateDisplayData; };
    static ::RPG::Client::SpaceZooCatData* CreateDisplayData(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_CREATEDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SpaceZooCatData* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_CREATEDISPLAYDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncSpaceZooData = ::System::Void (*)(void*, ::DBLILHCLPPL*, const ::MethodInfo*);
    struct Hook_SyncSpaceZooData { static constexpr ::std::uintptr_t rva = 0xF5113B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSpaceZooData"; using Fn = Fn_SyncSpaceZooData; };
    ::System::Void SyncSpaceZooData(::DBLILHCLPPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_SYNCSPACEZOODATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBLILHCLPPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_SYNCSPACEZOODATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFeatures = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncFeatures { static constexpr ::std::uintptr_t rva = 0xF511510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFeatures"; using Fn = Fn_SyncFeatures; };
    ::System::Void SyncFeatures(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_SYNCFEATURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_SYNCFEATURES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFeatureImagePaths = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFeatureImagePaths { static constexpr ::std::uintptr_t rva = 0xF512270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFeatureImagePaths"; using Fn = Fn_GetFeatureImagePaths; };
    ::Il2CppList<::System::String*>* GetFeatureImagePaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREIMAGEPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREIMAGEPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFeatureLargeImagePaths = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFeatureLargeImagePaths { static constexpr ::std::uintptr_t rva = 0xF5122B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFeatureLargeImagePaths"; using Fn = Fn_GetFeatureLargeImagePaths; };
    ::Il2CppList<::System::String*>* GetFeatureLargeImagePaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GETFEATURELARGEIMAGEPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GETFEATURELARGEIMAGEPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBreedDisplayImages = ::Il2CppList<::System::String*>* (*)(void*, ::Il2CppList<::RPG::GameCore::SpaceZooChannelType>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBreedDisplayImages { static constexpr ::std::uintptr_t rva = 0xF5122F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBreedDisplayImages"; using Fn = Fn_GetBreedDisplayImages; };
    ::Il2CppList<::System::String*>* GetBreedDisplayImages(::Il2CppList<::RPG::GameCore::SpaceZooChannelType>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GETBREEDDISPLAYIMAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::Il2CppList<::RPG::GameCore::SpaceZooChannelType>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GETBREEDDISPLAYIMAGES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFeatureID = ::System::UInt32 (*)(void*, ::RPG::GameCore::SpaceZooChannelType, const ::MethodInfo*);
    struct Hook_GetFeatureID { static constexpr ::std::uintptr_t rva = 0xF5121C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFeatureID"; using Fn = Fn_GetFeatureID; };
    ::System::UInt32 GetFeatureID(::RPG::GameCore::SpaceZooChannelType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::SpaceZooChannelType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFeatureRow = ::RPG::GameCore::SpaceZooFeatureConfigRow* (*)(void*, ::RPG::GameCore::SpaceZooChannelType, const ::MethodInfo*);
    struct Hook_GetFeatureRow { static constexpr ::std::uintptr_t rva = 0xF5124E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFeatureRow"; using Fn = Fn_GetFeatureRow; };
    ::RPG::GameCore::SpaceZooFeatureConfigRow* GetFeatureRow(::RPG::GameCore::SpaceZooChannelType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpaceZooFeatureConfigRow* (*)(void*, ::RPG::GameCore::SpaceZooChannelType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GETFEATUREROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultFeatureID = ::System::UInt32 (*)(::RPG::GameCore::SpaceZooChannelType, const ::MethodInfo*);
    struct Hook_GetDefaultFeatureID { static constexpr ::std::uintptr_t rva = 0xF512620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultFeatureID"; using Fn = Fn_GetDefaultFeatureID; };
    static ::System::UInt32 GetDefaultFeatureID(::RPG::GameCore::SpaceZooChannelType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GETDEFAULTFEATUREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::SpaceZooChannelType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GETDEFAULTFEATUREID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCatName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCatName { static constexpr ::std::uintptr_t rva = 0xF5126A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCatName"; using Fn = Fn_GetCatName; };
    ::System::String* GetCatName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GETCATNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GETCATNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEXPChangeCache = ::System::UInt32 (*)(void*, ::RPG::Client::SpaceZooEXPChangeType, const ::MethodInfo*);
    struct Hook_GetEXPChangeCache { static constexpr ::std::uintptr_t rva = 0xF512B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEXPChangeCache"; using Fn = Fn_GetEXPChangeCache; };
    ::System::UInt32 GetEXPChangeCache(::RPG::Client::SpaceZooEXPChangeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GETEXPCHANGECACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::SpaceZooEXPChangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GETEXPCHANGECACHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalEXPChange = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalEXPChange { static constexpr ::std::uintptr_t rva = 0xF512C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalEXPChange"; using Fn = Fn_GetTotalEXPChange; };
    ::System::UInt32 GetTotalEXPChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GETTOTALEXPCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GETTOTALEXPCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshCatType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshCatType { static constexpr ::std::uintptr_t rva = 0xF511C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCatType"; using Fn = Fn_m_RefreshCatType; };
    ::System::Void m_RefreshCatType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_REFRESHCATTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_REFRESHCATTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshCatRarity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshCatRarity { static constexpr ::std::uintptr_t rva = 0xF511D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCatRarity"; using Fn = Fn_m_RefreshCatRarity; };
    ::System::Void m_RefreshCatRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_REFRESHCATRARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_REFRESHCATRARITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsVeryRarityCat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsVeryRarityCat { static constexpr ::std::uintptr_t rva = 0xF512DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsVeryRarityCat"; using Fn = Fn_m_IsVeryRarityCat; };
    ::System::Boolean m_IsVeryRarityCat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_ISVERYRARITYCAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_ISVERYRARITYCAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncMutateItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncMutateItems { static constexpr ::std::uintptr_t rva = 0xF511DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncMutateItems"; using Fn = Fn_m_SyncMutateItems; };
    ::System::Void m_SyncMutateItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_SYNCMUTATEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_SYNCMUTATEITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNameContentByFeatureType = ::System::String* (*)(void*, ::RPG::GameCore::SpaceZooChannelType, const ::MethodInfo*);
    struct Hook_m_GetNameContentByFeatureType { static constexpr ::std::uintptr_t rva = 0xF5129A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNameContentByFeatureType"; using Fn = Fn_m_GetNameContentByFeatureType; };
    ::System::String* m_GetNameContentByFeatureType(::RPG::GameCore::SpaceZooChannelType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GETNAMECONTENTBYFEATURETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::SpaceZooChannelType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GETNAMECONTENTBYFEATURETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xF512F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UniqueID { static constexpr ::std::uintptr_t rva = 0xF512F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueID"; using Fn = Fn_set_UniqueID; };
    ::System::Void set_UniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_SET_UNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_SET_UNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TemplateID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TemplateID { static constexpr ::std::uintptr_t rva = 0xF512F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TemplateID"; using Fn = Fn_get_TemplateID; };
    ::System::UInt32 get_TemplateID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_TEMPLATEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_TEMPLATEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TemplateID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TemplateID { static constexpr ::std::uintptr_t rva = 0xF512F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TemplateID"; using Fn = Fn_set_TemplateID; };
    ::System::Void set_TemplateID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_SET_TEMPLATEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_SET_TEMPLATEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialCatID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialCatID { static constexpr ::std::uintptr_t rva = 0xF512F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialCatID"; using Fn = Fn_get_SpecialCatID; };
    ::System::UInt32 get_SpecialCatID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_SPECIALCATID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_SPECIALCATID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialCatID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpecialCatID { static constexpr ::std::uintptr_t rva = 0xF512F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialCatID"; using Fn = Fn_set_SpecialCatID; };
    ::System::Void set_SpecialCatID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_SET_SPECIALCATID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_SET_SPECIALCATID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialCatRow = ::RPG::GameCore::SpaceZooSpecialCatRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialCatRow { static constexpr ::std::uintptr_t rva = 0xF512940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialCatRow"; using Fn = Fn_get_SpecialCatRow; };
    ::RPG::GameCore::SpaceZooSpecialCatRow* get_SpecialCatRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_SPECIALCATROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpaceZooSpecialCatRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_SPECIALCATROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TemplateRow = ::RPG::GameCore::SpaceZooCustomizedCatRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TemplateRow { static constexpr ::std::uintptr_t rva = 0xF512F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TemplateRow"; using Fn = Fn_get_TemplateRow; };
    ::RPG::GameCore::SpaceZooCustomizedCatRow* get_TemplateRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_TEMPLATEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpaceZooCustomizedCatRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_TEMPLATEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Features = ::Il2CppDictionary<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Features { static constexpr ::std::uintptr_t rva = 0xF512FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Features"; using Fn = Fn_get_Features; };
    ::Il2CppDictionary<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>* get_Features(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_FEATURES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_FEATURES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Features = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Features { static constexpr ::std::uintptr_t rva = 0xF512FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Features"; using Fn = Fn_set_Features; };
    ::System::Void set_Features(::Il2CppDictionary<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_SET_FEATURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_SET_FEATURES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpChangeCache = ::Il2CppDictionary<::RPG::Client::SpaceZooEXPChangeType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpChangeCache { static constexpr ::std::uintptr_t rva = 0xF512FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpChangeCache"; using Fn = Fn_get_ExpChangeCache; };
    ::Il2CppDictionary<::RPG::Client::SpaceZooEXPChangeType, ::System::UInt32>* get_ExpChangeCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_EXPCHANGECACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::SpaceZooEXPChangeType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_EXPCHANGECACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpChangeCache = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::Client::SpaceZooEXPChangeType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ExpChangeCache { static constexpr ::std::uintptr_t rva = 0xF513000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpChangeCache"; using Fn = Fn_set_ExpChangeCache; };
    ::System::Void set_ExpChangeCache(::Il2CppDictionary<::RPG::Client::SpaceZooEXPChangeType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_SET_EXPCHANGECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::Client::SpaceZooEXPChangeType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_SET_EXPCHANGECACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EXPCache = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EXPCache { static constexpr ::std::uintptr_t rva = 0xF513010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EXPCache"; using Fn = Fn_get_EXPCache; };
    ::System::UInt32 get_EXPCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_EXPCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_EXPCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EXPCache = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EXPCache { static constexpr ::std::uintptr_t rva = 0xF513020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EXPCache"; using Fn = Fn_set_EXPCache; };
    ::System::Void set_EXPCache(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_SET_EXPCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_SET_EXPCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::SpaceZooCatType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xF513030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::SpaceZooCatType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SpaceZooCatType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::SpaceZooCatType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xF513040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::SpaceZooCatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SpaceZooCatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::GameCore::ItemRarity (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xF513050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::ItemRarity get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRarity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rarity = ::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*);
    struct Hook_set_Rarity { static constexpr ::std::uintptr_t rva = 0xF513060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rarity"; using Fn = Fn_set_Rarity; };
    ::System::Void set_Rarity(::RPG::GameCore::ItemRarity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_SET_RARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_SET_RARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanDelete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanDelete { static constexpr ::std::uintptr_t rva = 0xF513070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanDelete"; using Fn = Fn_get_CanDelete; };
    ::System::Boolean get_CanDelete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_CANDELETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_CANDELETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpecial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecial { static constexpr ::std::uintptr_t rva = 0xF512170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecial"; using Fn = Fn_get_IsSpecial; };
    ::System::Boolean get_IsSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_ISSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_ISSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTemplate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTemplate { static constexpr ::std::uintptr_t rva = 0xF5130C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTemplate"; using Fn = Fn_get_IsTemplate; };
    ::System::Boolean get_IsTemplate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_ISTEMPLATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_ISTEMPLATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xF513110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MutateItems = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MutateItems { static constexpr ::std::uintptr_t rva = 0xF5131E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MutateItems"; using Fn = Fn_get_MutateItems; };
    ::Il2CppList<::System::UInt32>* get_MutateItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_MUTATEITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_MUTATEITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MutateItems = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_MutateItems { static constexpr ::std::uintptr_t rva = 0xF5131F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MutateItems"; using Fn = Fn_set_MutateItems; };
    ::System::Void set_MutateItems(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_SET_MUTATEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_SET_MUTATEITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HaveMutateEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveMutateEvent { static constexpr ::std::uintptr_t rva = 0xF513200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveMutateEvent"; using Fn = Fn_get_HaveMutateEvent; };
    ::System::Boolean get_HaveMutateEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_HAVEMUTATEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_HAVEMUTATEEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HaveSpecialMutateEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveSpecialMutateEvent { static constexpr ::std::uintptr_t rva = 0xF513260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveSpecialMutateEvent"; using Fn = Fn_get_HaveSpecialMutateEvent; };
    ::System::Boolean get_HaveSpecialMutateEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_GET_HAVESPECIALMUTATEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_GET_HAVESPECIALMUTATEEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HaveSpecialMutateEvent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HaveSpecialMutateEvent { static constexpr ::std::uintptr_t rva = 0xF513270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HaveSpecialMutateEvent"; using Fn = Fn_set_HaveSpecialMutateEvent; };
    ::System::Void set_HaveSpecialMutateEvent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOCATDATA_SET_HAVESPECIALMUTATEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOCATDATA_SET_HAVESPECIALMUTATEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooCatData) == 0x58, "SpaceZooCatData size mismatch");
static_assert(offsetof(SpaceZooCatData, m_FeatureImgPaths) == 0x10, "SpaceZooCatData.m_FeatureImgPaths offset mismatch");
static_assert(offsetof(SpaceZooCatData, m_Features_k_u_BackingField) == 0x18, "SpaceZooCatData.m_Features_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooCatData, m_ExpChangeCache_k_u_BackingField) == 0x20, "SpaceZooCatData.m_ExpChangeCache_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooCatData, m_FeatureLargeImgPaths) == 0x28, "SpaceZooCatData.m_FeatureLargeImgPaths offset mismatch");
static_assert(offsetof(SpaceZooCatData, m_MutateItems_k_u_BackingField) == 0x30, "SpaceZooCatData.m_MutateItems_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooCatData, m_UniqueID_k_u_BackingField) == 0x38, "SpaceZooCatData.m_UniqueID_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooCatData, m_HaveSpecialMutateEvent_k_u_BackingField) == 0x3C, "SpaceZooCatData.m_HaveSpecialMutateEvent_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooCatData, m_Rarity_k_u_BackingField) == 0x40, "SpaceZooCatData.m_Rarity_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooCatData, m_TemplateID_k_u_BackingField) == 0x44, "SpaceZooCatData.m_TemplateID_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooCatData, m_EXPCache_k_u_BackingField) == 0x48, "SpaceZooCatData.m_EXPCache_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooCatData, m_Type_k_u_BackingField) == 0x4C, "SpaceZooCatData.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooCatData, m_SpecialCatID_k_u_BackingField) == 0x50, "SpaceZooCatData.m_SpecialCatID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
