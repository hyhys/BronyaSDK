#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTYBUILDUTILS_HASTAG_OFFSET UNITYSDK_OFFSET(0xF761D70)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_HASBADGETAG_OFFSET UNITYSDK_OFFSET(0xF761DC0)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_HASPHOTOLIGHTCONETAG_OFFSET UNITYSDK_OFFSET(0xF761F40)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_HASPHOTOMISSIONTAG_OFFSET UNITYSDK_OFFSET(0xF762090)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_HASPHOTOAVATARTAG_OFFSET UNITYSDK_OFFSET(0xF7621E0)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_ISPHOTOSLOT_OFFSET UNITYSDK_OFFSET(0xF762330)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_PREVIEWPHOTO_OFFSET UNITYSDK_OFFSET(0xF762450)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_CANCELPREVIEWPHOTO_OFFSET UNITYSDK_OFFSET(0xF7625A0)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_ASSEMBLEDISPLAYAREAINFO_OFFSET UNITYSDK_OFFSET(0xF762630)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_ASSEMBLEDISPLAYAREAINFOBYLOCALPLAYERDATA_OFFSET UNITYSDK_OFFSET(0xF7626A0)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_CREATEFAKESLOTIDTODIYITEMDICT_OFFSET UNITYSDK_OFFSET(0xF7626E0)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GETPHOTOWORLDDATALIST_OFFSET UNITYSDK_OFFSET(0xF762CE0)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GETAVATARPHOTORARITYDATALIST_OFFSET UNITYSDK_OFFSET(0xF762FA0)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GETLIGHTCONEPHOTORARITYDATALIST_OFFSET UNITYSDK_OFFSET(0xF763730)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_BADGE_TAG_OFFSET UNITYSDK_OFFSET(0xF761E40)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_PHOTO_LIGHT_CONE_TAG_OFFSET UNITYSDK_OFFSET(0xF761FC0)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_PHOTO_MISSION_TAG_OFFSET UNITYSDK_OFFSET(0xF762110)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_PHOTO_AVATAR_TAG_OFFSET UNITYSDK_OFFSET(0xF762260)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_DISPLAY_WALL_AREA_ID_OFFSET UNITYSDK_OFFSET(0xF763F10)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_BADGE_ITEM_COMMON_DYNAMIC_ITEM_ID_OFFSET UNITYSDK_OFFSET(0xF763FE0)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_MAP_GO_HOME_UNLOCK_ID_OFFSET UNITYSDK_OFFSET(0xF7640E0)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_MAP_GO_HOME_GOTO_ID_OFFSET UNITYSDK_OFFSET(0xF7641E0)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_HOVER_MATERIAL_PATH_OFFSET UNITYSDK_OFFSET(0xF7642E0)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY_OFFSET UNITYSDK_OFFSET(0xF764380)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY_OFFSET UNITYSDK_OFFSET(0xF7645A0)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_OUTLINE_ROOT_PATH_OFFSET UNITYSDK_OFFSET(0xF7647F0)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_BADGESUBAREAID_OFFSET UNITYSDK_OFFSET(0xF764850)

namespace RPG::Client {
namespace offsets {
struct TrainPartyBuildUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71312u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY = 0x34010u;
    static constexpr ::std::uint32_t kStatic_m_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY = 0x34018u;
    static constexpr ::std::uintptr_t kRva_m_HasTag = 0xF761D70u;
    static constexpr ::std::uintptr_t kRva_HasBadgeTag = 0xF761DC0u;
    static constexpr ::std::uintptr_t kRva_HasPhotoLightConeTag = 0xF761F40u;
    static constexpr ::std::uintptr_t kRva_HasPhotoMissionTag = 0xF762090u;
    static constexpr ::std::uintptr_t kRva_HasPhotoAvatarTag = 0xF7621E0u;
    static constexpr ::std::uintptr_t kRva_IsPhotoSlot = 0xF762330u;
    static constexpr ::std::uintptr_t kRva_PreviewPhoto = 0xF762450u;
    static constexpr ::std::uintptr_t kRva_CancelPreviewPhoto = 0xF7625A0u;
    static constexpr ::std::uintptr_t kRva_AssembleDisplayAreaInfo = 0xF762630u;
    static constexpr ::std::uintptr_t kRva_AssembleDisplayAreaInfoByLocalPlayerData = 0xF7626A0u;
    static constexpr ::std::uintptr_t kRva_CreateFakeSlotIDToDIYItemDict = 0xF7626E0u;
    static constexpr ::std::uintptr_t kRva_GetPhotoWorldDataList = 0xF762CE0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarPhotoRarityDataList = 0xF762FA0u;
    static constexpr ::std::uintptr_t kRva_GetLightConePhotoRarityDataList = 0xF763730u;
    static constexpr ::std::uintptr_t kRva_get_BADGE_TAG = 0xF761E40u;
    static constexpr ::std::uintptr_t kRva_get_PHOTO_LIGHT_CONE_TAG = 0xF761FC0u;
    static constexpr ::std::uintptr_t kRva_get_PHOTO_MISSION_TAG = 0xF762110u;
    static constexpr ::std::uintptr_t kRva_get_PHOTO_AVATAR_TAG = 0xF762260u;
    static constexpr ::std::uintptr_t kRva_get_DISPLAY_WALL_AREA_ID = 0xF763F10u;
    static constexpr ::std::uintptr_t kRva_get_BADGE_ITEM_COMMON_DYNAMIC_ITEM_ID = 0xF763FE0u;
    static constexpr ::std::uintptr_t kRva_get_MAP_GO_HOME_UNLOCK_ID = 0xF7640E0u;
    static constexpr ::std::uintptr_t kRva_get_MAP_GO_HOME_GOTO_ID = 0xF7641E0u;
    static constexpr ::std::uintptr_t kRva_get_HOVER_MATERIAL_PATH = 0xF7642E0u;
    static constexpr ::std::uintptr_t kRva_get_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY = 0xF764380u;
    static constexpr ::std::uintptr_t kRva_get_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY = 0xF7645A0u;
    static constexpr ::std::uintptr_t kRva_get_OUTLINE_ROOT_PATH = 0xF7647F0u;
    static constexpr ::std::uintptr_t kRva_get_BadgeSubAreaID = 0xF764850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildUtils_TypeDefinitionIndex = 71312u;
#pragma pack(push, 1)
class TrainPartyBuildUtils : public ::Il2CppObject {
public:
    using PhotoWorldData = ::RPG::Client::TrainPartyBuildUtils__PhotoWorldData;
    using PhotoRarityData = ::RPG::Client::TrainPartyBuildUtils__PhotoRarityData;
    using u_u_c = ::RPG::Client::TrainPartyBuildUtils__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_m_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyBuildUtils_TypeDefinitionIndex, 0x34010u));
    }
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_m_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyBuildUtils_TypeDefinitionIndex, 0x34018u));
    }
    using Fn_m_HasTag = ::System::Boolean (*)(::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_HasTag { static constexpr ::std::uintptr_t rva = 0xF761D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasTag"; using Fn = Fn_m_HasTag; };
    static ::System::Boolean m_HasTag(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_HASTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_HASTAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasBadgeTag = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HasBadgeTag { static constexpr ::std::uintptr_t rva = 0xF761DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBadgeTag"; using Fn = Fn_HasBadgeTag; };
    static ::System::Boolean HasBadgeTag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_HASBADGETAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_HASBADGETAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasPhotoLightConeTag = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HasPhotoLightConeTag { static constexpr ::std::uintptr_t rva = 0xF761F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPhotoLightConeTag"; using Fn = Fn_HasPhotoLightConeTag; };
    static ::System::Boolean HasPhotoLightConeTag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_HASPHOTOLIGHTCONETAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_HASPHOTOLIGHTCONETAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasPhotoMissionTag = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HasPhotoMissionTag { static constexpr ::std::uintptr_t rva = 0xF762090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPhotoMissionTag"; using Fn = Fn_HasPhotoMissionTag; };
    static ::System::Boolean HasPhotoMissionTag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_HASPHOTOMISSIONTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_HASPHOTOMISSIONTAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasPhotoAvatarTag = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HasPhotoAvatarTag { static constexpr ::std::uintptr_t rva = 0xF7621E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPhotoAvatarTag"; using Fn = Fn_HasPhotoAvatarTag; };
    static ::System::Boolean HasPhotoAvatarTag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_HASPHOTOAVATARTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_HASPHOTOAVATARTAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPhotoSlot = ::System::Boolean (*)(::RPG::Client::TrainParty::TrainPartyBuildSlotInfo*, const ::MethodInfo*);
    struct Hook_IsPhotoSlot { static constexpr ::std::uintptr_t rva = 0xF762330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPhotoSlot"; using Fn = Fn_IsPhotoSlot; };
    static ::System::Boolean IsPhotoSlot(::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_ISPHOTOSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::TrainParty::TrainPartyBuildSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_ISPHOTOSLOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PreviewPhoto = ::System::Void (*)(::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*);
    struct Hook_PreviewPhoto { static constexpr ::std::uintptr_t rva = 0xF762450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreviewPhoto"; using Fn = Fn_PreviewPhoto; };
    static ::System::Void PreviewPhoto(::System::UInt32 a1, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_PREVIEWPHOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_PREVIEWPHOTO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CancelPreviewPhoto = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CancelPreviewPhoto { static constexpr ::std::uintptr_t rva = 0xF7625A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelPreviewPhoto"; using Fn = Fn_CancelPreviewPhoto; };
    static ::System::Void CancelPreviewPhoto(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_CANCELPREVIEWPHOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_CANCELPREVIEWPHOTO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AssembleDisplayAreaInfo = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(::OIIPJFDNPAH*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_AssembleDisplayAreaInfo { static constexpr ::std::uintptr_t rva = 0xF762630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssembleDisplayAreaInfo"; using Fn = Fn_AssembleDisplayAreaInfo; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* AssembleDisplayAreaInfo(::OIIPJFDNPAH* a1, ::RPG::GameCore::GenderType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_ASSEMBLEDISPLAYAREAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(::OIIPJFDNPAH*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_ASSEMBLEDISPLAYAREAINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AssembleDisplayAreaInfoByLocalPlayerData = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(const ::MethodInfo*);
    struct Hook_AssembleDisplayAreaInfoByLocalPlayerData { static constexpr ::std::uintptr_t rva = 0xF7626A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssembleDisplayAreaInfoByLocalPlayerData"; using Fn = Fn_AssembleDisplayAreaInfoByLocalPlayerData; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* AssembleDisplayAreaInfoByLocalPlayerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_ASSEMBLEDISPLAYAREAINFOBYLOCALPLAYERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_ASSEMBLEDISPLAYAREAINFOBYLOCALPLAYERDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateFakeSlotIDToDIYItemDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(const ::MethodInfo*);
    struct Hook_CreateFakeSlotIDToDIYItemDict { static constexpr ::std::uintptr_t rva = 0xF7626E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFakeSlotIDToDIYItemDict"; using Fn = Fn_CreateFakeSlotIDToDIYItemDict; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* CreateFakeSlotIDToDIYItemDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_CREATEFAKESLOTIDTODIYITEMDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_CREATEFAKESLOTIDTODIYITEMDICT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPhotoWorldDataList = ::Il2CppList<::RPG::Client::TrainPartyBuildUtils__PhotoWorldData>* (*)(const ::MethodInfo*);
    struct Hook_GetPhotoWorldDataList { static constexpr ::std::uintptr_t rva = 0xF762CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhotoWorldDataList"; using Fn = Fn_GetPhotoWorldDataList; };
    static ::Il2CppList<::RPG::Client::TrainPartyBuildUtils__PhotoWorldData>* GetPhotoWorldDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GETPHOTOWORLDDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainPartyBuildUtils__PhotoWorldData>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GETPHOTOWORLDDATALIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAvatarPhotoRarityDataList = ::Il2CppList<::RPG::Client::TrainPartyBuildUtils__PhotoRarityData>* (*)(const ::MethodInfo*);
    struct Hook_GetAvatarPhotoRarityDataList { static constexpr ::std::uintptr_t rva = 0xF762FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarPhotoRarityDataList"; using Fn = Fn_GetAvatarPhotoRarityDataList; };
    static ::Il2CppList<::RPG::Client::TrainPartyBuildUtils__PhotoRarityData>* GetAvatarPhotoRarityDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GETAVATARPHOTORARITYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainPartyBuildUtils__PhotoRarityData>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GETAVATARPHOTORARITYDATALIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLightConePhotoRarityDataList = ::Il2CppList<::RPG::Client::TrainPartyBuildUtils__PhotoRarityData>* (*)(const ::MethodInfo*);
    struct Hook_GetLightConePhotoRarityDataList { static constexpr ::std::uintptr_t rva = 0xF763730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightConePhotoRarityDataList"; using Fn = Fn_GetLightConePhotoRarityDataList; };
    static ::Il2CppList<::RPG::Client::TrainPartyBuildUtils__PhotoRarityData>* GetLightConePhotoRarityDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GETLIGHTCONEPHOTORARITYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainPartyBuildUtils__PhotoRarityData>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GETLIGHTCONEPHOTORARITYDATALIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BADGE_TAG = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_BADGE_TAG { static constexpr ::std::uintptr_t rva = 0xF761E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BADGE_TAG"; using Fn = Fn_get_BADGE_TAG; };
    static ::System::UInt32 get_BADGE_TAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_BADGE_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_BADGE_TAG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_PHOTO_LIGHT_CONE_TAG = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_PHOTO_LIGHT_CONE_TAG { static constexpr ::std::uintptr_t rva = 0xF761FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PHOTO_LIGHT_CONE_TAG"; using Fn = Fn_get_PHOTO_LIGHT_CONE_TAG; };
    static ::System::UInt32 get_PHOTO_LIGHT_CONE_TAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_PHOTO_LIGHT_CONE_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_PHOTO_LIGHT_CONE_TAG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_PHOTO_MISSION_TAG = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_PHOTO_MISSION_TAG { static constexpr ::std::uintptr_t rva = 0xF762110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PHOTO_MISSION_TAG"; using Fn = Fn_get_PHOTO_MISSION_TAG; };
    static ::System::UInt32 get_PHOTO_MISSION_TAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_PHOTO_MISSION_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_PHOTO_MISSION_TAG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_PHOTO_AVATAR_TAG = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_PHOTO_AVATAR_TAG { static constexpr ::std::uintptr_t rva = 0xF762260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PHOTO_AVATAR_TAG"; using Fn = Fn_get_PHOTO_AVATAR_TAG; };
    static ::System::UInt32 get_PHOTO_AVATAR_TAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_PHOTO_AVATAR_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_PHOTO_AVATAR_TAG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DISPLAY_WALL_AREA_ID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_DISPLAY_WALL_AREA_ID { static constexpr ::std::uintptr_t rva = 0xF763F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DISPLAY_WALL_AREA_ID"; using Fn = Fn_get_DISPLAY_WALL_AREA_ID; };
    static ::System::UInt32 get_DISPLAY_WALL_AREA_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_DISPLAY_WALL_AREA_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_DISPLAY_WALL_AREA_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BADGE_ITEM_COMMON_DYNAMIC_ITEM_ID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_BADGE_ITEM_COMMON_DYNAMIC_ITEM_ID { static constexpr ::std::uintptr_t rva = 0xF763FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BADGE_ITEM_COMMON_DYNAMIC_ITEM_ID"; using Fn = Fn_get_BADGE_ITEM_COMMON_DYNAMIC_ITEM_ID; };
    static ::System::UInt32 get_BADGE_ITEM_COMMON_DYNAMIC_ITEM_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_BADGE_ITEM_COMMON_DYNAMIC_ITEM_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_BADGE_ITEM_COMMON_DYNAMIC_ITEM_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MAP_GO_HOME_UNLOCK_ID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_MAP_GO_HOME_UNLOCK_ID { static constexpr ::std::uintptr_t rva = 0xF7640E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MAP_GO_HOME_UNLOCK_ID"; using Fn = Fn_get_MAP_GO_HOME_UNLOCK_ID; };
    static ::System::UInt32 get_MAP_GO_HOME_UNLOCK_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_MAP_GO_HOME_UNLOCK_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_MAP_GO_HOME_UNLOCK_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MAP_GO_HOME_GOTO_ID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_MAP_GO_HOME_GOTO_ID { static constexpr ::std::uintptr_t rva = 0xF7641E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MAP_GO_HOME_GOTO_ID"; using Fn = Fn_get_MAP_GO_HOME_GOTO_ID; };
    static ::System::UInt32 get_MAP_GO_HOME_GOTO_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_MAP_GO_HOME_GOTO_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_MAP_GO_HOME_GOTO_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_HOVER_MATERIAL_PATH = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_HOVER_MATERIAL_PATH { static constexpr ::std::uintptr_t rva = 0xF7642E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HOVER_MATERIAL_PATH"; using Fn = Fn_get_HOVER_MATERIAL_PATH; };
    static ::System::String* get_HOVER_MATERIAL_PATH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_HOVER_MATERIAL_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_HOVER_MATERIAL_PATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_get_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY { static constexpr ::std::uintptr_t rva = 0xF764380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY"; using Fn = Fn_get_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY; };
    static ::Il2CppList<::System::UInt32>* get_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_get_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY { static constexpr ::std::uintptr_t rva = 0xF7645A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY"; using Fn = Fn_get_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY; };
    static ::Il2CppList<::System::UInt32>* get_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_OUTLINE_ROOT_PATH = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_OUTLINE_ROOT_PATH { static constexpr ::std::uintptr_t rva = 0xF7647F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OUTLINE_ROOT_PATH"; using Fn = Fn_get_OUTLINE_ROOT_PATH; };
    static ::System::String* get_OUTLINE_ROOT_PATH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_OUTLINE_ROOT_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_OUTLINE_ROOT_PATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BadgeSubAreaID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_BadgeSubAreaID { static constexpr ::std::uintptr_t rva = 0xF764850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeSubAreaID"; using Fn = Fn_get_BadgeSubAreaID; };
    static ::System::UInt32 get_BadgeSubAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_BADGESUBAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_GET_BADGESUBAREAID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildUtils) == 0x10, "TrainPartyBuildUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
