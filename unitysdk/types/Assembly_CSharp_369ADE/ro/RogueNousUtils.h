#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUENOUSUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3D2730)
#define RPG_CLIENT_ROGUENOUSUTILS_ISINGUIDEONE_OFFSET UNITYSDK_OFFSET(0xF3CEBE0)
#define RPG_CLIENT_ROGUENOUSUTILS_ISGUIDEONEAREA_OFFSET UNITYSDK_OFFSET(0xF3CEDA0)
#define RPG_CLIENT_ROGUENOUSUTILS_ISGUIDEONEFINISHED_OFFSET UNITYSDK_OFFSET(0xF3C2090)
#define RPG_CLIENT_ROGUENOUSUTILS_GETGUIDEONEAREAID_OFFSET UNITYSDK_OFFSET(0xF3CECE0)
#define RPG_CLIENT_ROGUENOUSUTILS_ISINGENERALLEVEL_OFFSET UNITYSDK_OFFSET(0xF3CEE00)
#define RPG_CLIENT_ROGUENOUSUTILS_ISINFINALLEVEL_OFFSET UNITYSDK_OFFSET(0xF3CF100)
#define RPG_CLIENT_ROGUENOUSUTILS_ISFINALLEVELFINISHED_OFFSET UNITYSDK_OFFSET(0xF3C7AB0)
#define RPG_CLIENT_ROGUENOUSUTILS_GETFINALLEVELAREAID_OFFSET UNITYSDK_OFFSET(0xF3CF040)
#define RPG_CLIENT_ROGUENOUSUTILS_GETROGUENOUSACCESSIBLEAEONROWSORTEDLIST_OFFSET UNITYSDK_OFFSET(0xF3CF200)
#define RPG_CLIENT_ROGUENOUSUTILS_GETSURFACEDATAITEM_OFFSET UNITYSDK_OFFSET(0xF3CF550)
#define RPG_CLIENT_ROGUENOUSUTILS_GETSLOTDATAITEMSORDERBYSLOTID_OFFSET UNITYSDK_OFFSET(0xF3CF610)
#define RPG_CLIENT_ROGUENOUSUTILS_SHOULDSHOWRECOMMENDBTN_OFFSET UNITYSDK_OFFSET(0xF3CF850)
#define RPG_CLIENT_ROGUENOUSUTILS_SETROGUENOUSSUBSTORYSEEN_OFFSET UNITYSDK_OFFSET(0xF3CFC10)
#define RPG_CLIENT_ROGUENOUSUTILS_SETROGUENOUSMAINSTORYSEEN_OFFSET UNITYSDK_OFFSET(0xF3CFD10)
#define RPG_CLIENT_ROGUENOUSUTILS_CHECKIFHASROGUENOUSSTORYREWARD_OFFSET UNITYSDK_OFFSET(0xF3CFE10)
#define RPG_CLIENT_ROGUENOUSUTILS_CHECKIFHASROGUENOUSQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xF3CFFE0)
#define RPG_CLIENT_ROGUENOUSUTILS_PREPAREMULTISUBMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xF3D05A0)
#define RPG_CLIENT_ROGUENOUSUTILS_CHECKLOCKMAINMISSIONSALLFINISHED_OFFSET UNITYSDK_OFFSET(0xF3D07A0)
#define RPG_CLIENT_ROGUENOUSUTILS_CHECKGUIDEMAINMISSIONSALLFINISHED_OFFSET UNITYSDK_OFFSET(0xF3D12E0)
#define RPG_CLIENT_ROGUENOUSUTILS_CHECKMAINMISSIONALLFINISHED_OFFSET UNITYSDK_OFFSET(0xF3D0B40)
#define RPG_CLIENT_ROGUENOUSUTILS_ISCURLAYERACCESSABLESUBSTORY_OFFSET UNITYSDK_OFFSET(0xF3D14A0)
#define RPG_CLIENT_ROGUENOUSUTILS_ISCURLAYERACCESSABLEMAINSTORY_OFFSET UNITYSDK_OFFSET(0xF3D1760)
#define RPG_CLIENT_ROGUENOUSUTILS_ISSTORYMEETLAYERREQUIREMENT_OFFSET UNITYSDK_OFFSET(0xF3D1870)
#define RPG_CLIENT_ROGUENOUSUTILS_TAKEALLFINISHEDMISSIONREWARD_OFFSET UNITYSDK_OFFSET(0xF3D1990)
#define RPG_CLIENT_ROGUENOUSUTILS_ISANYMISSIONREWARDUNTAKEN_OFFSET UNITYSDK_OFFSET(0xF3D1F30)
#define RPG_CLIENT_ROGUENOUSUTILS_GETALLUNTAKENMISSIONREWARDQUESTIDS_OFFSET UNITYSDK_OFFSET(0xF3D1AD0)
#define RPG_CLIENT_ROGUENOUSUTILS_SETDICEMESHCOLOR_OFFSET UNITYSDK_OFFSET(0xF3D1FA0)
#define RPG_CLIENT_ROGUENOUSUTILS_SETDICESURFACE_OFFSET UNITYSDK_OFFSET(0xF3D2380)

namespace RPG::Client {
namespace offsets {
struct RogueNousUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70632u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EmiColor02PropertyID = 0x15DC0u;
    static constexpr ::std::uint32_t kStatic__4thTexPropertyID = 0x15DC4u;
    static constexpr ::std::uint32_t kStatic__1stRarityPropertyID = 0x15DC8u;
    static constexpr ::std::uint32_t kStatic_EmiColor01PropertyID = 0x15DCCu;
    static constexpr ::std::uint32_t kStatic__2ndRarityPropertyID = 0x15DD0u;
    static constexpr ::std::uint32_t kStatic__3rdTexPropertyID = 0x15DD4u;
    static constexpr ::std::uint32_t kStatic__6ThTexPropertyID = 0x15DD8u;
    static constexpr ::std::uint32_t kStatic__5thRarityPropertyID = 0x15DDCu;
    static constexpr ::std::uint32_t kStatic__1stTexPropertyID = 0x15DE0u;
    static constexpr ::std::uint32_t kStatic__5thTexPropertyID = 0x15DE4u;
    static constexpr ::std::uint32_t kStatic__6ThRarityPropertyID = 0x15DE8u;
    static constexpr ::std::uint32_t kStatic_EffectColor5PropertyID = 0x15DECu;
    static constexpr ::std::uint32_t kStatic__2ndTexPropertyID = 0x15DF0u;
    static constexpr ::std::uint32_t kStatic__3rdRarityPropertyID = 0x15DF4u;
    static constexpr ::std::uint32_t kStatic__4thRarityPropertyID = 0x15DF8u;
    static constexpr ::std::uint32_t kStatic_EmiColorPropertyID = 0x15DFCu;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3D2730u;
    static constexpr ::std::uintptr_t kRva_IsInGuideOne = 0xF3CEBE0u;
    static constexpr ::std::uintptr_t kRva_IsGuideOneArea = 0xF3CEDA0u;
    static constexpr ::std::uintptr_t kRva_IsGuideOneFinished = 0xF3C2090u;
    static constexpr ::std::uintptr_t kRva_GetGuideOneAreaID = 0xF3CECE0u;
    static constexpr ::std::uintptr_t kRva_IsInGeneralLevel = 0xF3CEE00u;
    static constexpr ::std::uintptr_t kRva_IsInFinalLevel = 0xF3CF100u;
    static constexpr ::std::uintptr_t kRva_IsFinalLevelFinished = 0xF3C7AB0u;
    static constexpr ::std::uintptr_t kRva_GetFinalLevelAreaID = 0xF3CF040u;
    static constexpr ::std::uintptr_t kRva_GetRogueNousAccessibleAeonRowSortedList = 0xF3CF200u;
    static constexpr ::std::uintptr_t kRva_GetSurfaceDataItem = 0xF3CF550u;
    static constexpr ::std::uintptr_t kRva_GetSlotDataItemsOrderBySlotID = 0xF3CF610u;
    static constexpr ::std::uintptr_t kRva_ShouldShowRecommendBtn = 0xF3CF850u;
    static constexpr ::std::uintptr_t kRva_SetRogueNousSubStorySeen = 0xF3CFC10u;
    static constexpr ::std::uintptr_t kRva_SetRogueNousMainStorySeen = 0xF3CFD10u;
    static constexpr ::std::uintptr_t kRva_CheckIfHasRogueNousStoryReward = 0xF3CFE10u;
    static constexpr ::std::uintptr_t kRva_CheckIfHasRogueNousQuestReward = 0xF3CFFE0u;
    static constexpr ::std::uintptr_t kRva_PrepareMultiSubMissionData = 0xF3D05A0u;
    static constexpr ::std::uintptr_t kRva_CheckLockMainMissionsAllFinished = 0xF3D07A0u;
    static constexpr ::std::uintptr_t kRva_CheckGuideMainMissionsAllFinished = 0xF3D12E0u;
    static constexpr ::std::uintptr_t kRva_m_CheckMainMissionAllFinished = 0xF3D0B40u;
    static constexpr ::std::uintptr_t kRva_IsCurLayerAccessableSubStory = 0xF3D14A0u;
    static constexpr ::std::uintptr_t kRva_IsCurLayerAccessableMainStory = 0xF3D1760u;
    static constexpr ::std::uintptr_t kRva_IsStoryMeetLayerRequirement = 0xF3D1870u;
    static constexpr ::std::uintptr_t kRva_TakeAllFinishedMissionReward = 0xF3D1990u;
    static constexpr ::std::uintptr_t kRva_IsAnyMissionRewardUnTaken = 0xF3D1F30u;
    static constexpr ::std::uintptr_t kRva_m_GetAllUnTakenMissionRewardQuestIDs = 0xF3D1AD0u;
    static constexpr ::std::uintptr_t kRva_SetDiceMeshColor = 0xF3D1FA0u;
    static constexpr ::std::uintptr_t kRva_SetDiceSurface = 0xF3D2380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousUtils_TypeDefinitionIndex = 70632u;
#pragma pack(push, 1)
class RogueNousUtils : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueNousUtils__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_EmiColor02PropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DC0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__4thTexPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DC4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__1stRarityPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DC8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EmiColor01PropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DCCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__2ndRarityPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DD0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__3rdTexPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DD4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__6ThTexPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DD8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__5thRarityPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DDCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__1stTexPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DE0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__5thTexPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DE4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__6ThRarityPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DE8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EffectColor5PropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__2ndTexPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DF0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__3rdRarityPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DF4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__4thRarityPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DF8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EmiColorPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueNousUtils_TypeDefinitionIndex, 0x15DFCu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3D2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsInGuideOne = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInGuideOne { static constexpr ::std::uintptr_t rva = 0xF3CEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInGuideOne"; using Fn = Fn_IsInGuideOne; };
    static ::System::Boolean IsInGuideOne(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_ISINGUIDEONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_ISINGUIDEONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsGuideOneArea = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGuideOneArea { static constexpr ::std::uintptr_t rva = 0xF3CEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideOneArea"; using Fn = Fn_IsGuideOneArea; };
    static ::System::Boolean IsGuideOneArea(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_ISGUIDEONEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_ISGUIDEONEAREA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGuideOneFinished = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsGuideOneFinished { static constexpr ::std::uintptr_t rva = 0xF3C2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideOneFinished"; using Fn = Fn_IsGuideOneFinished; };
    static ::System::Boolean IsGuideOneFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_ISGUIDEONEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_ISGUIDEONEFINISHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGuideOneAreaID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGuideOneAreaID { static constexpr ::std::uintptr_t rva = 0xF3CECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideOneAreaID"; using Fn = Fn_GetGuideOneAreaID; };
    static ::System::UInt32 GetGuideOneAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_GETGUIDEONEAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_GETGUIDEONEAREAID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInGeneralLevel = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInGeneralLevel { static constexpr ::std::uintptr_t rva = 0xF3CEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInGeneralLevel"; using Fn = Fn_IsInGeneralLevel; };
    static ::System::Boolean IsInGeneralLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_ISINGENERALLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_ISINGENERALLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInFinalLevel = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInFinalLevel { static constexpr ::std::uintptr_t rva = 0xF3CF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInFinalLevel"; using Fn = Fn_IsInFinalLevel; };
    static ::System::Boolean IsInFinalLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_ISINFINALLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_ISINFINALLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsFinalLevelFinished = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsFinalLevelFinished { static constexpr ::std::uintptr_t rva = 0xF3C7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinalLevelFinished"; using Fn = Fn_IsFinalLevelFinished; };
    static ::System::Boolean IsFinalLevelFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_ISFINALLEVELFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_ISFINALLEVELFINISHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFinalLevelAreaID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetFinalLevelAreaID { static constexpr ::std::uintptr_t rva = 0xF3CF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinalLevelAreaID"; using Fn = Fn_GetFinalLevelAreaID; };
    static ::System::UInt32 GetFinalLevelAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_GETFINALLEVELAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_GETFINALLEVELAREAID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRogueNousAccessibleAeonRowSortedList = ::Il2CppList<::RPG::GameCore::RogueNousAeonRow*>* (*)(const ::MethodInfo*);
    struct Hook_GetRogueNousAccessibleAeonRowSortedList { static constexpr ::std::uintptr_t rva = 0xF3CF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueNousAccessibleAeonRowSortedList"; using Fn = Fn_GetRogueNousAccessibleAeonRowSortedList; };
    static ::Il2CppList<::RPG::GameCore::RogueNousAeonRow*>* GetRogueNousAccessibleAeonRowSortedList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_GETROGUENOUSACCESSIBLEAEONROWSORTEDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::RogueNousAeonRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_GETROGUENOUSACCESSIBLEAEONROWSORTEDLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSurfaceDataItem = ::RPG::Client::RogueNousDiceSurfaceDataItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSurfaceDataItem { static constexpr ::std::uintptr_t rva = 0xF3CF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSurfaceDataItem"; using Fn = Fn_GetSurfaceDataItem; };
    static ::RPG::Client::RogueNousDiceSurfaceDataItem* GetSurfaceDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_GETSURFACEDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueNousDiceSurfaceDataItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_GETSURFACEDATAITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSlotDataItemsOrderBySlotID = ::Il2CppList<::RPG::Client::RogueNousDiceSlotDataItem*>* (*)(::RPG::Client::RogueNousDiceBranchDataItem*, const ::MethodInfo*);
    struct Hook_GetSlotDataItemsOrderBySlotID { static constexpr ::std::uintptr_t rva = 0xF3CF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotDataItemsOrderBySlotID"; using Fn = Fn_GetSlotDataItemsOrderBySlotID; };
    static ::Il2CppList<::RPG::Client::RogueNousDiceSlotDataItem*>* GetSlotDataItemsOrderBySlotID(::RPG::Client::RogueNousDiceBranchDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_GETSLOTDATAITEMSORDERBYSLOTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueNousDiceSlotDataItem*>* (*)(::RPG::Client::RogueNousDiceBranchDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_GETSLOTDATAITEMSORDERBYSLOTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShouldShowRecommendBtn = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ShouldShowRecommendBtn { static constexpr ::std::uintptr_t rva = 0xF3CF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowRecommendBtn"; using Fn = Fn_ShouldShowRecommendBtn; };
    static ::System::Boolean ShouldShowRecommendBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_SHOULDSHOWRECOMMENDBTN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_SHOULDSHOWRECOMMENDBTN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetRogueNousSubStorySeen = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRogueNousSubStorySeen { static constexpr ::std::uintptr_t rva = 0xF3CFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRogueNousSubStorySeen"; using Fn = Fn_SetRogueNousSubStorySeen; };
    static ::System::Void SetRogueNousSubStorySeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_SETROGUENOUSSUBSTORYSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_SETROGUENOUSSUBSTORYSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetRogueNousMainStorySeen = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRogueNousMainStorySeen { static constexpr ::std::uintptr_t rva = 0xF3CFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRogueNousMainStorySeen"; using Fn = Fn_SetRogueNousMainStorySeen; };
    static ::System::Void SetRogueNousMainStorySeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_SETROGUENOUSMAINSTORYSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_SETROGUENOUSMAINSTORYSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckIfHasRogueNousStoryReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckIfHasRogueNousStoryReward { static constexpr ::std::uintptr_t rva = 0xF3CFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIfHasRogueNousStoryReward"; using Fn = Fn_CheckIfHasRogueNousStoryReward; };
    static ::System::Boolean CheckIfHasRogueNousStoryReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_CHECKIFHASROGUENOUSSTORYREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_CHECKIFHASROGUENOUSSTORYREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckIfHasRogueNousQuestReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckIfHasRogueNousQuestReward { static constexpr ::std::uintptr_t rva = 0xF3CFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIfHasRogueNousQuestReward"; using Fn = Fn_CheckIfHasRogueNousQuestReward; };
    static ::System::Boolean CheckIfHasRogueNousQuestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_CHECKIFHASROGUENOUSQUESTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_CHECKIFHASROGUENOUSQUESTREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PrepareMultiSubMissionData = ::RPG::Client::Promises::IPromise* (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_PrepareMultiSubMissionData { static constexpr ::std::uintptr_t rva = 0xF3D05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareMultiSubMissionData"; using Fn = Fn_PrepareMultiSubMissionData; };
    static ::RPG::Client::Promises::IPromise* PrepareMultiSubMissionData(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_PREPAREMULTISUBMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_PREPAREMULTISUBMISSIONDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckLockMainMissionsAllFinished = ::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*);
    struct Hook_CheckLockMainMissionsAllFinished { static constexpr ::std::uintptr_t rva = 0xF3D07A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLockMainMissionsAllFinished"; using Fn = Fn_CheckLockMainMissionsAllFinished; };
    static ::System::Boolean CheckLockMainMissionsAllFinished(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_CHECKLOCKMAINMISSIONSALLFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_CHECKLOCKMAINMISSIONSALLFINISHED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckGuideMainMissionsAllFinished = ::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*);
    struct Hook_CheckGuideMainMissionsAllFinished { static constexpr ::std::uintptr_t rva = 0xF3D12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckGuideMainMissionsAllFinished"; using Fn = Fn_CheckGuideMainMissionsAllFinished; };
    static ::System::Boolean CheckGuideMainMissionsAllFinished(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_CHECKGUIDEMAINMISSIONSALLFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_CHECKGUIDEMAINMISSIONSALLFINISHED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CheckMainMissionAllFinished = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_CheckMainMissionAllFinished { static constexpr ::std::uintptr_t rva = 0xF3D0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckMainMissionAllFinished"; using Fn = Fn_m_CheckMainMissionAllFinished; };
    static ::System::Boolean m_CheckMainMissionAllFinished(::Il2CppObject* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_CHECKMAINMISSIONALLFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_CHECKMAINMISSIONALLFINISHED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsCurLayerAccessableSubStory = ::System::Boolean (*)(::RPG::Client::RogueNousSubMissionDataItem*, const ::MethodInfo*);
    struct Hook_IsCurLayerAccessableSubStory { static constexpr ::std::uintptr_t rva = 0xF3D14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurLayerAccessableSubStory"; using Fn = Fn_IsCurLayerAccessableSubStory; };
    static ::System::Boolean IsCurLayerAccessableSubStory(::RPG::Client::RogueNousSubMissionDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_ISCURLAYERACCESSABLESUBSTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueNousSubMissionDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_ISCURLAYERACCESSABLESUBSTORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCurLayerAccessableMainStory = ::System::Boolean (*)(::RPG::Client::RogueNousMainMissionDataItem*, const ::MethodInfo*);
    struct Hook_IsCurLayerAccessableMainStory { static constexpr ::std::uintptr_t rva = 0xF3D1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurLayerAccessableMainStory"; using Fn = Fn_IsCurLayerAccessableMainStory; };
    static ::System::Boolean IsCurLayerAccessableMainStory(::RPG::Client::RogueNousMainMissionDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_ISCURLAYERACCESSABLEMAINSTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueNousMainMissionDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_ISCURLAYERACCESSABLEMAINSTORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsStoryMeetLayerRequirement = ::System::Boolean (*)(::RPG::Client::RogueNousSubMissionDataItem*, const ::MethodInfo*);
    struct Hook_IsStoryMeetLayerRequirement { static constexpr ::std::uintptr_t rva = 0xF3D1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStoryMeetLayerRequirement"; using Fn = Fn_IsStoryMeetLayerRequirement; };
    static ::System::Boolean IsStoryMeetLayerRequirement(::RPG::Client::RogueNousSubMissionDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_ISSTORYMEETLAYERREQUIREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueNousSubMissionDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_ISSTORYMEETLAYERREQUIREMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TakeAllFinishedMissionReward = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TakeAllFinishedMissionReward { static constexpr ::std::uintptr_t rva = 0xF3D1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeAllFinishedMissionReward"; using Fn = Fn_TakeAllFinishedMissionReward; };
    static ::System::Void TakeAllFinishedMissionReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_TAKEALLFINISHEDMISSIONREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_TAKEALLFINISHEDMISSIONREWARD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsAnyMissionRewardUnTaken = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAnyMissionRewardUnTaken { static constexpr ::std::uintptr_t rva = 0xF3D1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyMissionRewardUnTaken"; using Fn = Fn_IsAnyMissionRewardUnTaken; };
    static ::System::Boolean IsAnyMissionRewardUnTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_ISANYMISSIONREWARDUNTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_ISANYMISSIONREWARDUNTAKEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetAllUnTakenMissionRewardQuestIDs = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_m_GetAllUnTakenMissionRewardQuestIDs { static constexpr ::std::uintptr_t rva = 0xF3D1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAllUnTakenMissionRewardQuestIDs"; using Fn = Fn_m_GetAllUnTakenMissionRewardQuestIDs; };
    static ::Il2CppList<::System::UInt32>* m_GetAllUnTakenMissionRewardQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_GETALLUNTAKENMISSIONREWARDQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_GETALLUNTAKENMISSIONREWARDQUESTIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetDiceMeshColor = ::System::Void (*)(::UnityEngine::MeshRenderer*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDiceMeshColor { static constexpr ::std::uintptr_t rva = 0xF3D1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDiceMeshColor"; using Fn = Fn_SetDiceMeshColor; };
    static ::System::Void SetDiceMeshColor(::UnityEngine::MeshRenderer* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_SETDICEMESHCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MeshRenderer*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_SETDICEMESHCOLOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetDiceSurface = ::System::Void (*)(::UnityEngine::MeshRenderer*, ::System::UInt32, ::UnityEngine::Texture*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDiceSurface { static constexpr ::std::uintptr_t rva = 0xF3D2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDiceSurface"; using Fn = Fn_SetDiceSurface; };
    static ::System::Void SetDiceSurface(::UnityEngine::MeshRenderer* a1, ::System::UInt32 a2, ::UnityEngine::Texture* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSUTILS_SETDICESURFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MeshRenderer*, ::System::UInt32, ::UnityEngine::Texture*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSUTILS_SETDICESURFACE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousUtils) == 0x10, "RogueNousUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
