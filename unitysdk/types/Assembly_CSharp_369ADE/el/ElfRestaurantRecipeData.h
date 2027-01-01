#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1386F0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE127280)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_SYNCRECIPECURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xE124750)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GETRECIPEPRICE_OFFSET UNITYSDK_OFFSET(0xE126A70)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_CANLEVELUP_OFFSET UNITYSDK_OFFSET(0xE138B10)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GETNEXTLEVELDATA_OFFSET UNITYSDK_OFFSET(0xE138C90)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISAFFECTEDBYCURRENTFESTIVAL_OFFSET UNITYSDK_OFFSET(0xE123A80)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISCURRENTPROGRESSTARGET_OFFSET UNITYSDK_OFFSET(0xE138FC0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GETCOOKABLENUM_OFFSET UNITYSDK_OFFSET(0xE122C40)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISRECIPEPRICEUP_OFFSET UNITYSDK_OFFSET(0xE1390D0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISORDERITEMENOUGH_OFFSET UNITYSDK_OFFSET(0xE139120)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISCOOKITEMENOUGH_OFFSET UNITYSDK_OFFSET(0xE139330)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISLEVELUPMATERIALENOUGH_OFFSET UNITYSDK_OFFSET(0xE139540)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISCOOKMATERIALENOUGH_OFFSET UNITYSDK_OFFSET(0xE1396E0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISUNLOCKBYPROGRESS_OFFSET UNITYSDK_OFFSET(0xE139850)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISUNLOCKEDBYPROGRESSMISSION_OFFSET UNITYSDK_OFFSET(0xE139C40)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_INITRECIPELEVELINFO_OFFSET UNITYSDK_OFFSET(0xE138700)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0xE13A380)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0xE13A390)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xE13A3A0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_IMGPATH_OFFSET UNITYSDK_OFFSET(0xE13A440)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE13A4E0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_DETAIL_OFFSET UNITYSDK_OFFSET(0xE13A5A0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xE128A80)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_TAGLIST_OFFSET UNITYSDK_OFFSET(0xE13A660)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_UNLOCKIDLIST_OFFSET UNITYSDK_OFFSET(0xE13A700)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_TAGS_OFFSET UNITYSDK_OFFSET(0xE138E90)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE123370)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISPROGRESSUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE123FB0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_UNLOCKPROGRESS_OFFSET UNITYSDK_OFFSET(0xE13A7A0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISDEFAULTRECIPE_OFFSET UNITYSDK_OFFSET(0xE123320)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_CURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xE13AA80)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_SET_CURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xE13AA90)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_CURRENTLEVELDATA_OFFSET UNITYSDK_OFFSET(0xE1389C0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISDEVELOPED_OFFSET UNITYSDK_OFFSET(0xE1237A0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE138E10)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE13AAA0)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_CANDEVELOPED_OFFSET UNITYSDK_OFFSET(0xE13AB40)
#define RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE139BE0)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantRecipeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66379u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecipeUpDataDict = 0x10u;
    static constexpr ::std::size_t kField_m_Tags = 0x18u;
    static constexpr ::std::size_t kField_m_RecipeID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentLevel_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1386F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE127280u;
    static constexpr ::std::uintptr_t kRva_SyncRecipeCurrentLevel = 0xE124750u;
    static constexpr ::std::uintptr_t kRva_GetRecipePrice = 0xE126A70u;
    static constexpr ::std::uintptr_t kRva_CanLevelUp = 0xE138B10u;
    static constexpr ::std::uintptr_t kRva_GetNextLevelData = 0xE138C90u;
    static constexpr ::std::uintptr_t kRva_IsAffectedByCurrentFestival = 0xE123A80u;
    static constexpr ::std::uintptr_t kRva_IsCurrentProgressTarget = 0xE138FC0u;
    static constexpr ::std::uintptr_t kRva_GetCookableNum = 0xE122C40u;
    static constexpr ::std::uintptr_t kRva_IsRecipePriceUp = 0xE1390D0u;
    static constexpr ::std::uintptr_t kRva_IsOrderItemEnough = 0xE139120u;
    static constexpr ::std::uintptr_t kRva_IsCookItemEnough = 0xE139330u;
    static constexpr ::std::uintptr_t kRva_IsLevelUpMaterialEnough = 0xE139540u;
    static constexpr ::std::uintptr_t kRva_IsCookMaterialEnough = 0xE1396E0u;
    static constexpr ::std::uintptr_t kRva_IsUnlockByProgress = 0xE139850u;
    static constexpr ::std::uintptr_t kRva_IsUnlockedByProgressMission = 0xE139C40u;
    static constexpr ::std::uintptr_t kRva_m_InitRecipeLevelInfo = 0xE138700u;
    static constexpr ::std::uintptr_t kRva_get_RecipeID = 0xE13A380u;
    static constexpr ::std::uintptr_t kRva_set_RecipeID = 0xE13A390u;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0xE13A3A0u;
    static constexpr ::std::uintptr_t kRva_get_ImgPath = 0xE13A440u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE13A4E0u;
    static constexpr ::std::uintptr_t kRva_get_Detail = 0xE13A5A0u;
    static constexpr ::std::uintptr_t kRva_get_Materials = 0xE128A80u;
    static constexpr ::std::uintptr_t kRva_get_TagList = 0xE13A660u;
    static constexpr ::std::uintptr_t kRva_get_UnlockIDList = 0xE13A700u;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0xE138E90u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE123370u;
    static constexpr ::std::uintptr_t kRva_get_IsProgressUnlocked = 0xE123FB0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockProgress = 0xE13A7A0u;
    static constexpr ::std::uintptr_t kRva_get_IsDefaultRecipe = 0xE123320u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevel = 0xE13AA80u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLevel = 0xE13AA90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevelData = 0xE1389C0u;
    static constexpr ::std::uintptr_t kRva_get_IsDeveloped = 0xE1237A0u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxLevel = 0xE138E10u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xE13AAA0u;
    static constexpr ::std::uintptr_t kRva_get_CanDeveloped = 0xE13AB40u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE139BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantRecipeData_TypeDefinitionIndex = 66379u;
#pragma pack(push, 1)
class ElfRestaurantRecipeData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeUpData*>* m_RecipeUpDataDict; // 0x10
    ::Il2CppObject* m_Tags; // 0x18
    ::System::UInt32 m_RecipeID_k_u_BackingField; // 0x20
    ::System::UInt32 m_CurrentLevel_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1386F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfRestaurantRecipeData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE127280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfRestaurantRecipeData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantRecipeData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncRecipeCurrentLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncRecipeCurrentLevel { static constexpr ::std::uintptr_t rva = 0xE124750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRecipeCurrentLevel"; using Fn = Fn_SyncRecipeCurrentLevel; };
    ::System::Void SyncRecipeCurrentLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_SYNCRECIPECURRENTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_SYNCRECIPECURRENTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecipePrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecipePrice { static constexpr ::std::uintptr_t rva = 0xE126A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecipePrice"; using Fn = Fn_GetRecipePrice; };
    ::System::UInt32 GetRecipePrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GETRECIPEPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GETRECIPEPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanLevelUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanLevelUp { static constexpr ::std::uintptr_t rva = 0xE138B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanLevelUp"; using Fn = Fn_CanLevelUp; };
    ::System::Boolean CanLevelUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_CANLEVELUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_CANLEVELUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextLevelData = ::RPG::Client::ElfRestaurantRecipeUpData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextLevelData { static constexpr ::std::uintptr_t rva = 0xE138C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextLevelData"; using Fn = Fn_GetNextLevelData; };
    ::RPG::Client::ElfRestaurantRecipeUpData* GetNextLevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GETNEXTLEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantRecipeUpData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GETNEXTLEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAffectedByCurrentFestival = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAffectedByCurrentFestival { static constexpr ::std::uintptr_t rva = 0xE123A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAffectedByCurrentFestival"; using Fn = Fn_IsAffectedByCurrentFestival; };
    ::System::Boolean IsAffectedByCurrentFestival(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISAFFECTEDBYCURRENTFESTIVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISAFFECTEDBYCURRENTFESTIVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurrentProgressTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurrentProgressTarget { static constexpr ::std::uintptr_t rva = 0xE138FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentProgressTarget"; using Fn = Fn_IsCurrentProgressTarget; };
    ::System::Boolean IsCurrentProgressTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISCURRENTPROGRESSTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISCURRENTPROGRESSTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCookableNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCookableNum { static constexpr ::std::uintptr_t rva = 0xE122C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCookableNum"; using Fn = Fn_GetCookableNum; };
    ::System::Int32 GetCookableNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GETCOOKABLENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GETCOOKABLENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRecipePriceUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRecipePriceUp { static constexpr ::std::uintptr_t rva = 0xE1390D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRecipePriceUp"; using Fn = Fn_IsRecipePriceUp; };
    ::System::Boolean IsRecipePriceUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISRECIPEPRICEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISRECIPEPRICEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOrderItemEnough = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOrderItemEnough { static constexpr ::std::uintptr_t rva = 0xE139120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOrderItemEnough"; using Fn = Fn_IsOrderItemEnough; };
    ::System::Boolean IsOrderItemEnough(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISORDERITEMENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISORDERITEMENOUGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCookItemEnough = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCookItemEnough { static constexpr ::std::uintptr_t rva = 0xE139330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCookItemEnough"; using Fn = Fn_IsCookItemEnough; };
    ::System::Boolean IsCookItemEnough(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISCOOKITEMENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISCOOKITEMENOUGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLevelUpMaterialEnough = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLevelUpMaterialEnough { static constexpr ::std::uintptr_t rva = 0xE139540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelUpMaterialEnough"; using Fn = Fn_IsLevelUpMaterialEnough; };
    ::System::Boolean IsLevelUpMaterialEnough(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISLEVELUPMATERIALENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISLEVELUPMATERIALENOUGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCookMaterialEnough = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCookMaterialEnough { static constexpr ::std::uintptr_t rva = 0xE1396E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCookMaterialEnough"; using Fn = Fn_IsCookMaterialEnough; };
    ::System::Boolean IsCookMaterialEnough(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISCOOKMATERIALENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISCOOKMATERIALENOUGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUnlockByProgress = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUnlockByProgress { static constexpr ::std::uintptr_t rva = 0xE139850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlockByProgress"; using Fn = Fn_IsUnlockByProgress; };
    ::System::Boolean IsUnlockByProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISUNLOCKBYPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISUNLOCKBYPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUnlockedByProgressMission = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUnlockedByProgressMission { static constexpr ::std::uintptr_t rva = 0xE139C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlockedByProgressMission"; using Fn = Fn_IsUnlockedByProgressMission; };
    ::System::Boolean IsUnlockedByProgressMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISUNLOCKEDBYPROGRESSMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_ISUNLOCKEDBYPROGRESSMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRecipeLevelInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRecipeLevelInfo { static constexpr ::std::uintptr_t rva = 0xE138700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRecipeLevelInfo"; using Fn = Fn_m_InitRecipeLevelInfo; };
    ::System::Void m_InitRecipeLevelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_INITRECIPELEVELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_INITRECIPELEVELINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecipeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecipeID { static constexpr ::std::uintptr_t rva = 0xE13A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecipeID"; using Fn = Fn_get_RecipeID; };
    ::System::UInt32 get_RecipeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_RECIPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_RECIPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecipeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecipeID { static constexpr ::std::uintptr_t rva = 0xE13A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecipeID"; using Fn = Fn_set_RecipeID; };
    ::System::Void set_RecipeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_SET_RECIPEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_SET_RECIPEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0xE13A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgPath { static constexpr ::std::uintptr_t rva = 0xE13A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgPath"; using Fn = Fn_get_ImgPath; };
    ::System::String* get_ImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_IMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_IMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE13A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Detail = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Detail { static constexpr ::std::uintptr_t rva = 0xE13A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Detail"; using Fn = Fn_get_Detail; };
    ::RPG::Client::TextID get_Detail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_DETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_DETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Materials = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Materials { static constexpr ::std::uintptr_t rva = 0xE128A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Materials"; using Fn = Fn_get_Materials; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_Materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagList { static constexpr ::std::uintptr_t rva = 0xE13A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagList"; using Fn = Fn_get_TagList; };
    ::Il2CppArray<::System::UInt32>* get_TagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_TAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_TAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockIDList { static constexpr ::std::uintptr_t rva = 0xE13A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockIDList"; using Fn = Fn_get_UnlockIDList; };
    ::Il2CppArray<::System::UInt32>* get_UnlockIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_UNLOCKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_UNLOCKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tags = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0xE138E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::Il2CppObject* get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_TAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE123370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProgressUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProgressUnlocked { static constexpr ::std::uintptr_t rva = 0xE123FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProgressUnlocked"; using Fn = Fn_get_IsProgressUnlocked; };
    ::System::Boolean get_IsProgressUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISPROGRESSUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISPROGRESSUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockProgress { static constexpr ::std::uintptr_t rva = 0xE13A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockProgress"; using Fn = Fn_get_UnlockProgress; };
    ::System::UInt32 get_UnlockProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_UNLOCKPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_UNLOCKPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDefaultRecipe = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefaultRecipe { static constexpr ::std::uintptr_t rva = 0xE123320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDefaultRecipe"; using Fn = Fn_get_IsDefaultRecipe; };
    ::System::Boolean get_IsDefaultRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISDEFAULTRECIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISDEFAULTRECIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevel { static constexpr ::std::uintptr_t rva = 0xE13AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevel"; using Fn = Fn_get_CurrentLevel; };
    ::System::UInt32 get_CurrentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_CURRENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_CURRENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentLevel { static constexpr ::std::uintptr_t rva = 0xE13AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLevel"; using Fn = Fn_set_CurrentLevel; };
    ::System::Void set_CurrentLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_SET_CURRENTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_SET_CURRENTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentLevelData = ::RPG::Client::ElfRestaurantRecipeUpData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevelData { static constexpr ::std::uintptr_t rva = 0xE1389C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevelData"; using Fn = Fn_get_CurrentLevelData; };
    ::RPG::Client::ElfRestaurantRecipeUpData* get_CurrentLevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_CURRENTLEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantRecipeUpData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_CURRENTLEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDeveloped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeveloped { static constexpr ::std::uintptr_t rva = 0xE1237A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeveloped"; using Fn = Fn_get_IsDeveloped; };
    ::System::Boolean get_IsDeveloped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISDEVELOPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISDEVELOPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMaxLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxLevel { static constexpr ::std::uintptr_t rva = 0xE138E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxLevel"; using Fn = Fn_get_IsMaxLevel; };
    ::System::Boolean get_IsMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ISMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xE13AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanDeveloped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanDeveloped { static constexpr ::std::uintptr_t rva = 0xE13AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanDeveloped"; using Fn = Fn_get_CanDeveloped; };
    ::System::Boolean get_CanDeveloped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_CANDEVELOPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_CANDEVELOPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantRecipeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE139BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantRecipeRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantRecipeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTRECIPEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantRecipeData) == 0x28, "ElfRestaurantRecipeData size mismatch");
static_assert(offsetof(ElfRestaurantRecipeData, m_RecipeUpDataDict) == 0x10, "ElfRestaurantRecipeData.m_RecipeUpDataDict offset mismatch");
static_assert(offsetof(ElfRestaurantRecipeData, m_Tags) == 0x18, "ElfRestaurantRecipeData.m_Tags offset mismatch");
static_assert(offsetof(ElfRestaurantRecipeData, m_RecipeID_k_u_BackingField) == 0x20, "ElfRestaurantRecipeData.m_RecipeID_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantRecipeData, m_CurrentLevel_k_u_BackingField) == 0x24, "ElfRestaurantRecipeData.m_CurrentLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
