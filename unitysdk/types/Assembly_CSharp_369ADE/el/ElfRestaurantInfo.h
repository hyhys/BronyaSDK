#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE127880)
#define RPG_CLIENT_ELFRESTAURANTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE121900)
#define RPG_CLIENT_ELFRESTAURANTINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE122470)
#define RPG_CLIENT_ELFRESTAURANTINFO_ISTODAYMENUEMPTY_OFFSET UNITYSDK_OFFSET(0xE122820)
#define RPG_CLIENT_ELFRESTAURANTINFO_GETRECIPEDATA_OFFSET UNITYSDK_OFFSET(0xE122B90)
#define RPG_CLIENT_ELFRESTAURANTINFO_GETCUSTOMERDATA_OFFSET UNITYSDK_OFFSET(0xE122E10)
#define RPG_CLIENT_ELFRESTAURANTINFO_GETSPECIALCUSTOMERDATA_OFFSET UNITYSDK_OFFSET(0xE122EC0)
#define RPG_CLIENT_ELFRESTAURANTINFO_GETTAGDATA_OFFSET UNITYSDK_OFFSET(0xE122F70)
#define RPG_CLIENT_ELFRESTAURANTINFO_GETALLUNLOCKRECIPES_OFFSET UNITYSDK_OFFSET(0xE123020)
#define RPG_CLIENT_ELFRESTAURANTINFO_GETALLNEWUNLOCKRECIPES_OFFSET UNITYSDK_OFFSET(0xE123480)
#define RPG_CLIENT_ELFRESTAURANTINFO_GETALLPRICEUPRECIPES_OFFSET UNITYSDK_OFFSET(0xE1237F0)
#define RPG_CLIENT_ELFRESTAURANTINFO_GETALLPROGRESSUNLOCKRECIPES_OFFSET UNITYSDK_OFFSET(0xE123CB0)
#define RPG_CLIENT_ELFRESTAURANTINFO_GETALLRECIPES_OFFSET UNITYSDK_OFFSET(0xE1241D0)
#define RPG_CLIENT_ELFRESTAURANTINFO_GETTODAYMENURECIPESTORAGE_OFFSET UNITYSDK_OFFSET(0xE124490)
#define RPG_CLIENT_ELFRESTAURANTINFO_SYNCRECIPELEVELUPGRADE_OFFSET UNITYSDK_OFFSET(0xE1246B0)
#define RPG_CLIENT_ELFRESTAURANTINFO_SYNCRECIPE_OFFSET UNITYSDK_OFFSET(0xE1247A0)
#define RPG_CLIENT_ELFRESTAURANTINFO_SYNCPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE124C90)
#define RPG_CLIENT_ELFRESTAURANTINFO_SETSELECTRECIPES_OFFSET UNITYSDK_OFFSET(0xE125B10)
#define RPG_CLIENT_ELFRESTAURANTINFO_CHECKSELECTRECIPES_OFFSET UNITYSDK_OFFSET(0xE126220)
#define RPG_CLIENT_ELFRESTAURANTINFO_GETNOFINISHEDTARGETRECIPE_OFFSET UNITYSDK_OFFSET(0xE126410)
#define RPG_CLIENT_ELFRESTAURANTINFO_ISRECIPEINSLOTS_OFFSET UNITYSDK_OFFSET(0xE1264A0)
#define RPG_CLIENT_ELFRESTAURANTINFO_ISRECIPECOOKABLE_OFFSET UNITYSDK_OFFSET(0xE126620)
#define RPG_CLIENT_ELFRESTAURANTINFO_ISRECIPECOOKABLE_OFFSET_2 UNITYSDK_OFFSET(0xE126680)
#define RPG_CLIENT_ELFRESTAURANTINFO_HASEMPTYRECIPESLOT_OFFSET UNITYSDK_OFFSET(0xE126720)
#define RPG_CLIENT_ELFRESTAURANTINFO_HASEXPENSIVERECIPE_OFFSET UNITYSDK_OFFSET(0xE1268A0)
#define RPG_CLIENT_ELFRESTAURANTINFO_GETMOSTEXPENSIVEUSABLERECIPE_OFFSET UNITYSDK_OFFSET(0xE126EC0)
#define RPG_CLIENT_ELFRESTAURANTINFO_TRYGETMANAGESTATISTICS_OFFSET UNITYSDK_OFFSET(0xE1270A0)
#define RPG_CLIENT_ELFRESTAURANTINFO_ISPRICEEXPENSIVETHANSLOT_OFFSET UNITYSDK_OFFSET(0xE126C90)
#define RPG_CLIENT_ELFRESTAURANTINFO_INITRECIPEDATA_OFFSET UNITYSDK_OFFSET(0xE1219B0)
#define RPG_CLIENT_ELFRESTAURANTINFO_INITCUSTOMERDATA_OFFSET UNITYSDK_OFFSET(0xE121C60)
#define RPG_CLIENT_ELFRESTAURANTINFO_INITSPECIALCUSTOMERDATA_OFFSET UNITYSDK_OFFSET(0xE121F10)
#define RPG_CLIENT_ELFRESTAURANTINFO_INITTAGDATA_OFFSET UNITYSDK_OFFSET(0xE1221C0)
#define RPG_CLIENT_ELFRESTAURANTINFO_SET_RECIPEEDITOR_OFFSET UNITYSDK_OFFSET(0xE1227D0)
#define RPG_CLIENT_ELFRESTAURANTINFO_GET_RECIPEEDITOR_OFFSET UNITYSDK_OFFSET(0xE122690)
#define RPG_CLIENT_ELFRESTAURANTINFO_SET_SELECTRECIPEDICT_OFFSET UNITYSDK_OFFSET(0xE1273B0)
#define RPG_CLIENT_ELFRESTAURANTINFO_GET_SELECTRECIPEDICT_OFFSET UNITYSDK_OFFSET(0xE1260C0)
#define RPG_CLIENT_ELFRESTAURANTINFO_SET_SPECIALTY_OFFSET UNITYSDK_OFFSET(0xE127400)
#define RPG_CLIENT_ELFRESTAURANTINFO_GET_SPECIALTY_OFFSET UNITYSDK_OFFSET(0xE127410)
#define RPG_CLIENT_ELFRESTAURANTINFO_SET_AVAILABLERECIPEDATADICT_OFFSET UNITYSDK_OFFSET(0xE127420)
#define RPG_CLIENT_ELFRESTAURANTINFO_GET_AVAILABLERECIPEDATADICT_OFFSET UNITYSDK_OFFSET(0xE126170)
#define RPG_CLIENT_ELFRESTAURANTINFO_GET_HASAVAILABLERECIPEDATA_OFFSET UNITYSDK_OFFSET(0xE127470)
#define RPG_CLIENT_ELFRESTAURANTINFO_SET_COOKABLERECIPEDATADICT_OFFSET UNITYSDK_OFFSET(0xE127570)
#define RPG_CLIENT_ELFRESTAURANTINFO_GET_COOKABLERECIPEDATADICT_OFFSET UNITYSDK_OFFSET(0xE1275C0)
#define RPG_CLIENT_ELFRESTAURANTINFO_GET_DRINKINGRECIPEDATA_OFFSET UNITYSDK_OFFSET(0xE127670)
#define RPG_CLIENT_ELFRESTAURANTINFO_RESETDRINKINGRECIPEDATA_OFFSET UNITYSDK_OFFSET(0xE11EF80)
#define RPG_CLIENT_ELFRESTAURANTINFO_ISMATERIALSUSEDUP_OFFSET UNITYSDK_OFFSET(0xE1276B0)
#define RPG_CLIENT_ELFRESTAURANTINFO_ISFOODLISTEMPTY_OFFSET UNITYSDK_OFFSET(0xE1277E0)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66365u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mediator = 0x10u;
    static constexpr ::std::size_t kField_m_ManageStatistics = 0x18u;
    static constexpr ::std::size_t kField_m_RecipeEditor = 0x20u;
    static constexpr ::std::size_t kField_RecentDayEarnedGolds = 0x28u;
    static constexpr ::std::size_t kField_m_DrinkingRecipeData = 0x30u;
    static constexpr ::std::size_t kField_CustomerDataDict = 0x38u;
    static constexpr ::std::size_t kField_m_CookableRecipeDataDict = 0x40u;
    static constexpr ::std::size_t kField_SpecialCustomerDataDict = 0x48u;
    static constexpr ::std::size_t kField_m_Specialty_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_TagDataDict = 0x58u;
    static constexpr ::std::size_t kField_m_AvailableRecipeDataDict = 0x60u;
    static constexpr ::std::size_t kField_m_SelectRecipeDict = 0x68u;
    static constexpr ::std::size_t kField_ManageGameplayModel = 0x70u;
    static constexpr ::std::size_t kField_RecipeDataDict = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE127880u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE121900u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE122470u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IsTodayMenuEmpty = 0xE122820u;
    static constexpr ::std::uintptr_t kRva_GetRecipeData = 0xE122B90u;
    static constexpr ::std::uintptr_t kRva_GetCustomerData = 0xE122E10u;
    static constexpr ::std::uintptr_t kRva_GetSpecialCustomerData = 0xE122EC0u;
    static constexpr ::std::uintptr_t kRva_GetTagData = 0xE122F70u;
    static constexpr ::std::uintptr_t kRva_GetAllUnlockRecipes = 0xE123020u;
    static constexpr ::std::uintptr_t kRva_GetAllNewUnlockRecipes = 0xE123480u;
    static constexpr ::std::uintptr_t kRva_GetAllPriceUpRecipes = 0xE1237F0u;
    static constexpr ::std::uintptr_t kRva_GetAllProgressUnlockRecipes = 0xE123CB0u;
    static constexpr ::std::uintptr_t kRva_GetAllRecipes = 0xE1241D0u;
    static constexpr ::std::uintptr_t kRva_GetTodayMenuRecipeStorage = 0xE124490u;
    static constexpr ::std::uintptr_t kRva_SyncRecipeLevelUpgrade = 0xE1246B0u;
    static constexpr ::std::uintptr_t kRva_SyncRecipe = 0xE1247A0u;
    static constexpr ::std::uintptr_t kRva_SyncPlayData = 0xE124C90u;
    static constexpr ::std::uintptr_t kRva_SetSelectRecipes = 0xE125B10u;
    static constexpr ::std::uintptr_t kRva_CheckSelectRecipes = 0xE126220u;
    static constexpr ::std::uintptr_t kRva_GetNoFinishedTargetRecipe = 0xE126410u;
    static constexpr ::std::uintptr_t kRva_IsRecipeInSlots = 0xE1264A0u;
    static constexpr ::std::uintptr_t kRva_IsRecipeCookable = 0xE126620u;
    static constexpr ::std::uintptr_t kRva_IsRecipeCookable_2 = 0xE126680u;
    static constexpr ::std::uintptr_t kRva_HasEmptyRecipeSlot = 0xE126720u;
    static constexpr ::std::uintptr_t kRva_HasExpensiveRecipe = 0xE1268A0u;
    static constexpr ::std::uintptr_t kRva_GetMostExpensiveUsableRecipe = 0xE126EC0u;
    static constexpr ::std::uintptr_t kRva_TryGetManageStatistics = 0xE1270A0u;
    static constexpr ::std::uintptr_t kRva_m_IsPriceExpensiveThanSlot = 0xE126C90u;
    static constexpr ::std::uintptr_t kRva_m_InitRecipeData = 0xE1219B0u;
    static constexpr ::std::uintptr_t kRva_m_InitCustomerData = 0xE121C60u;
    static constexpr ::std::uintptr_t kRva_m_InitSpecialCustomerData = 0xE121F10u;
    static constexpr ::std::uintptr_t kRva_m_InitTagData = 0xE1221C0u;
    static constexpr ::std::uintptr_t kRva_set_RecipeEditor = 0xE1227D0u;
    static constexpr ::std::uintptr_t kRva_get_RecipeEditor = 0xE122690u;
    static constexpr ::std::uintptr_t kRva_set_SelectRecipeDict = 0xE1273B0u;
    static constexpr ::std::uintptr_t kRva_get_SelectRecipeDict = 0xE1260C0u;
    static constexpr ::std::uintptr_t kRva_set_Specialty = 0xE127400u;
    static constexpr ::std::uintptr_t kRva_get_Specialty = 0xE127410u;
    static constexpr ::std::uintptr_t kRva_set_AvailableRecipeDataDict = 0xE127420u;
    static constexpr ::std::uintptr_t kRva_get_AvailableRecipeDataDict = 0xE126170u;
    static constexpr ::std::uintptr_t kRva_get_HasAvailableRecipeData = 0xE127470u;
    static constexpr ::std::uintptr_t kRva_set_CookableRecipeDataDict = 0xE127570u;
    static constexpr ::std::uintptr_t kRva_get_CookableRecipeDataDict = 0xE1275C0u;
    static constexpr ::std::uintptr_t kRva_get_DrinkingRecipeData = 0xE127670u;
    static constexpr ::std::uintptr_t kRva_ResetDrinkingRecipeData = 0xE11EF80u;
    static constexpr ::std::uintptr_t kRva_IsMaterialsUsedUp = 0xE1276B0u;
    static constexpr ::std::uintptr_t kRva_IsFoodListEmpty = 0xE1277E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantInfo_TypeDefinitionIndex = 66365u;
#pragma pack(push, 1)
class ElfRestaurantInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ElfRestaurantInfo__u_u_c;
    ::RPG::Client::ElfRestaurantMediator* Mediator; // 0x10
    ::RPG::Client::ElfRestaurantManageStatistics* m_ManageStatistics; // 0x18
    ::RPG::Client::ElfRecipeEditor* m_RecipeEditor; // 0x20
    ::Il2CppList<::System::UInt32>* RecentDayEarnedGolds; // 0x28
    ::RPG::Client::ElfRestaurantDrinkRecipeData* m_DrinkingRecipeData; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantCustomerData*>* CustomerDataDict; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* m_CookableRecipeDataDict; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantSpecialCustomerData*>* SpecialCustomerDataDict; // 0x48
    ::RPG::Client::ElfRestaurantRecipeData* m_Specialty_k_u_BackingField; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantTagData*>* TagDataDict; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* m_AvailableRecipeDataDict; // 0x60
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* m_SelectRecipeDict; // 0x68
    ::RPG::Client::ElfRestaurantManageGameplayModel* ManageGameplayModel; // 0x70
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* RecipeDataDict; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE127880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE121900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE122470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsTodayMenuEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTodayMenuEmpty { static constexpr ::std::uintptr_t rva = 0xE122820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTodayMenuEmpty"; using Fn = Fn_IsTodayMenuEmpty; };
    ::System::Boolean IsTodayMenuEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_ISTODAYMENUEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_ISTODAYMENUEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecipeData = ::RPG::Client::ElfRestaurantRecipeData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecipeData { static constexpr ::std::uintptr_t rva = 0xE122B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecipeData"; using Fn = Fn_GetRecipeData; };
    ::RPG::Client::ElfRestaurantRecipeData* GetRecipeData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GETRECIPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantRecipeData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GETRECIPEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCustomerData = ::RPG::Client::ElfRestaurantCustomerData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCustomerData { static constexpr ::std::uintptr_t rva = 0xE122E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomerData"; using Fn = Fn_GetCustomerData; };
    ::RPG::Client::ElfRestaurantCustomerData* GetCustomerData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GETCUSTOMERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantCustomerData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GETCUSTOMERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpecialCustomerData = ::RPG::Client::ElfRestaurantSpecialCustomerData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSpecialCustomerData { static constexpr ::std::uintptr_t rva = 0xE122EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialCustomerData"; using Fn = Fn_GetSpecialCustomerData; };
    ::RPG::Client::ElfRestaurantSpecialCustomerData* GetSpecialCustomerData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GETSPECIALCUSTOMERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantSpecialCustomerData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GETSPECIALCUSTOMERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTagData = ::RPG::Client::ElfRestaurantTagData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTagData { static constexpr ::std::uintptr_t rva = 0xE122F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTagData"; using Fn = Fn_GetTagData; };
    ::RPG::Client::ElfRestaurantTagData* GetTagData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GETTAGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantTagData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GETTAGDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllUnlockRecipes = ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAllUnlockRecipes { static constexpr ::std::uintptr_t rva = 0xE123020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnlockRecipes"; using Fn = Fn_GetAllUnlockRecipes; };
    ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* GetAllUnlockRecipes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GETALLUNLOCKRECIPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GETALLUNLOCKRECIPES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllNewUnlockRecipes = ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllNewUnlockRecipes { static constexpr ::std::uintptr_t rva = 0xE123480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllNewUnlockRecipes"; using Fn = Fn_GetAllNewUnlockRecipes; };
    ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* GetAllNewUnlockRecipes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GETALLNEWUNLOCKRECIPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GETALLNEWUNLOCKRECIPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPriceUpRecipes = ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPriceUpRecipes { static constexpr ::std::uintptr_t rva = 0xE1237F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPriceUpRecipes"; using Fn = Fn_GetAllPriceUpRecipes; };
    ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* GetAllPriceUpRecipes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GETALLPRICEUPRECIPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GETALLPRICEUPRECIPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllProgressUnlockRecipes = ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAllProgressUnlockRecipes { static constexpr ::std::uintptr_t rva = 0xE123CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllProgressUnlockRecipes"; using Fn = Fn_GetAllProgressUnlockRecipes; };
    ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* GetAllProgressUnlockRecipes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GETALLPROGRESSUNLOCKRECIPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GETALLPROGRESSUNLOCKRECIPES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllRecipes = ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAllRecipes { static constexpr ::std::uintptr_t rva = 0xE1241D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRecipes"; using Fn = Fn_GetAllRecipes; };
    ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* GetAllRecipes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GETALLRECIPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GETALLRECIPES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTodayMenuRecipeStorage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTodayMenuRecipeStorage { static constexpr ::std::uintptr_t rva = 0xE124490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTodayMenuRecipeStorage"; using Fn = Fn_GetTodayMenuRecipeStorage; };
    ::System::UInt32 GetTodayMenuRecipeStorage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GETTODAYMENURECIPESTORAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GETTODAYMENURECIPESTORAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncRecipeLevelUpgrade = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncRecipeLevelUpgrade { static constexpr ::std::uintptr_t rva = 0xE1246B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRecipeLevelUpgrade"; using Fn = Fn_SyncRecipeLevelUpgrade; };
    ::System::Void SyncRecipeLevelUpgrade(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_SYNCRECIPELEVELUPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_SYNCRECIPELEVELUPGRADE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncRecipe = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncRecipe { static constexpr ::std::uintptr_t rva = 0xE1247A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRecipe"; using Fn = Fn_SyncRecipe; };
    ::System::Void SyncRecipe(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_SYNCRECIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_SYNCRECIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPlayData = ::System::Void (*)(void*, ::LABMFHEEPBI*, const ::MethodInfo*);
    struct Hook_SyncPlayData { static constexpr ::std::uintptr_t rva = 0xE124C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPlayData"; using Fn = Fn_SyncPlayData; };
    ::System::Void SyncPlayData(::LABMFHEEPBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_SYNCPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LABMFHEEPBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_SYNCPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelectRecipes = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IElfRecipeEditable*>*, const ::MethodInfo*);
    struct Hook_SetSelectRecipes { static constexpr ::std::uintptr_t rva = 0xE125B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectRecipes"; using Fn = Fn_SetSelectRecipes; };
    ::System::Void SetSelectRecipes(::Il2CppList<::RPG::Client::IElfRecipeEditable*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_SETSELECTRECIPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IElfRecipeEditable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_SETSELECTRECIPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckSelectRecipes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckSelectRecipes { static constexpr ::std::uintptr_t rva = 0xE126220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSelectRecipes"; using Fn = Fn_CheckSelectRecipes; };
    ::System::Void CheckSelectRecipes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_CHECKSELECTRECIPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_CHECKSELECTRECIPES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNoFinishedTargetRecipe = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNoFinishedTargetRecipe { static constexpr ::std::uintptr_t rva = 0xE126410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNoFinishedTargetRecipe"; using Fn = Fn_GetNoFinishedTargetRecipe; };
    ::Il2CppList<::System::UInt32>* GetNoFinishedTargetRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GETNOFINISHEDTARGETRECIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GETNOFINISHEDTARGETRECIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRecipeInSlots = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRecipeInSlots { static constexpr ::std::uintptr_t rva = 0xE1264A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRecipeInSlots"; using Fn = Fn_IsRecipeInSlots; };
    ::System::Boolean IsRecipeInSlots(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_ISRECIPEINSLOTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_ISRECIPEINSLOTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRecipeCookable = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRecipeCookable { static constexpr ::std::uintptr_t rva = 0xE126620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRecipeCookable"; using Fn = Fn_IsRecipeCookable; };
    ::System::Boolean IsRecipeCookable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_ISRECIPECOOKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_ISRECIPECOOKABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRecipeCookable_2 = ::System::Boolean (*)(void*, ::RPG::Client::ElfRestaurantRecipeData*, const ::MethodInfo*);
    struct Hook_IsRecipeCookable_2 { static constexpr ::std::uintptr_t rva = 0xE126680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRecipeCookable"; using Fn = Fn_IsRecipeCookable_2; };
    ::System::Boolean IsRecipeCookable_2(::RPG::Client::ElfRestaurantRecipeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_ISRECIPECOOKABLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ElfRestaurantRecipeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_ISRECIPECOOKABLE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasEmptyRecipeSlot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasEmptyRecipeSlot { static constexpr ::std::uintptr_t rva = 0xE126720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEmptyRecipeSlot"; using Fn = Fn_HasEmptyRecipeSlot; };
    ::System::Boolean HasEmptyRecipeSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_HASEMPTYRECIPESLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_HASEMPTYRECIPESLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasExpensiveRecipe = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasExpensiveRecipe { static constexpr ::std::uintptr_t rva = 0xE1268A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasExpensiveRecipe"; using Fn = Fn_HasExpensiveRecipe; };
    ::System::Boolean HasExpensiveRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_HASEXPENSIVERECIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_HASEXPENSIVERECIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMostExpensiveUsableRecipe = ::RPG::Client::ElfRestaurantRecipeData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMostExpensiveUsableRecipe { static constexpr ::std::uintptr_t rva = 0xE126EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMostExpensiveUsableRecipe"; using Fn = Fn_GetMostExpensiveUsableRecipe; };
    ::RPG::Client::ElfRestaurantRecipeData* GetMostExpensiveUsableRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GETMOSTEXPENSIVEUSABLERECIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantRecipeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GETMOSTEXPENSIVEUSABLERECIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetManageStatistics = ::RPG::Client::ElfRestaurantManageStatistics* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetManageStatistics { static constexpr ::std::uintptr_t rva = 0xE1270A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetManageStatistics"; using Fn = Fn_TryGetManageStatistics; };
    ::RPG::Client::ElfRestaurantManageStatistics* TryGetManageStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_TRYGETMANAGESTATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantManageStatistics* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_TRYGETMANAGESTATISTICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsPriceExpensiveThanSlot = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsPriceExpensiveThanSlot { static constexpr ::std::uintptr_t rva = 0xE126C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPriceExpensiveThanSlot"; using Fn = Fn_m_IsPriceExpensiveThanSlot; };
    ::System::Boolean m_IsPriceExpensiveThanSlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_ISPRICEEXPENSIVETHANSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_ISPRICEEXPENSIVETHANSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRecipeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRecipeData { static constexpr ::std::uintptr_t rva = 0xE1219B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRecipeData"; using Fn = Fn_m_InitRecipeData; };
    ::System::Void m_InitRecipeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_INITRECIPEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_INITRECIPEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCustomerData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCustomerData { static constexpr ::std::uintptr_t rva = 0xE121C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCustomerData"; using Fn = Fn_m_InitCustomerData; };
    ::System::Void m_InitCustomerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_INITCUSTOMERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_INITCUSTOMERDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSpecialCustomerData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSpecialCustomerData { static constexpr ::std::uintptr_t rva = 0xE121F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSpecialCustomerData"; using Fn = Fn_m_InitSpecialCustomerData; };
    ::System::Void m_InitSpecialCustomerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_INITSPECIALCUSTOMERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_INITSPECIALCUSTOMERDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTagData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTagData { static constexpr ::std::uintptr_t rva = 0xE1221C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTagData"; using Fn = Fn_m_InitTagData; };
    ::System::Void m_InitTagData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_INITTAGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_INITTAGDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecipeEditor = ::System::Void (*)(void*, ::RPG::Client::ElfRecipeEditor*, const ::MethodInfo*);
    struct Hook_set_RecipeEditor { static constexpr ::std::uintptr_t rva = 0xE1227D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecipeEditor"; using Fn = Fn_set_RecipeEditor; };
    ::System::Void set_RecipeEditor(::RPG::Client::ElfRecipeEditor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_SET_RECIPEEDITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfRecipeEditor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_SET_RECIPEEDITOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecipeEditor = ::RPG::Client::ElfRecipeEditor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecipeEditor { static constexpr ::std::uintptr_t rva = 0xE122690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecipeEditor"; using Fn = Fn_get_RecipeEditor; };
    ::RPG::Client::ElfRecipeEditor* get_RecipeEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GET_RECIPEEDITOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRecipeEditor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GET_RECIPEEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectRecipeDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>*, const ::MethodInfo*);
    struct Hook_set_SelectRecipeDict { static constexpr ::std::uintptr_t rva = 0xE1273B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectRecipeDict"; using Fn = Fn_set_SelectRecipeDict; };
    ::System::Void set_SelectRecipeDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_SET_SELECTRECIPEDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_SET_SELECTRECIPEDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectRecipeDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectRecipeDict { static constexpr ::std::uintptr_t rva = 0xE1260C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectRecipeDict"; using Fn = Fn_get_SelectRecipeDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* get_SelectRecipeDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GET_SELECTRECIPEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GET_SELECTRECIPEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Specialty = ::System::Void (*)(void*, ::RPG::Client::ElfRestaurantRecipeData*, const ::MethodInfo*);
    struct Hook_set_Specialty { static constexpr ::std::uintptr_t rva = 0xE127400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Specialty"; using Fn = Fn_set_Specialty; };
    ::System::Void set_Specialty(::RPG::Client::ElfRestaurantRecipeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_SET_SPECIALTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfRestaurantRecipeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_SET_SPECIALTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Specialty = ::RPG::Client::ElfRestaurantRecipeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Specialty { static constexpr ::std::uintptr_t rva = 0xE127410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Specialty"; using Fn = Fn_get_Specialty; };
    ::RPG::Client::ElfRestaurantRecipeData* get_Specialty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GET_SPECIALTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantRecipeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GET_SPECIALTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableRecipeDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>*, const ::MethodInfo*);
    struct Hook_set_AvailableRecipeDataDict { static constexpr ::std::uintptr_t rva = 0xE127420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableRecipeDataDict"; using Fn = Fn_set_AvailableRecipeDataDict; };
    ::System::Void set_AvailableRecipeDataDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_SET_AVAILABLERECIPEDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_SET_AVAILABLERECIPEDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableRecipeDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableRecipeDataDict { static constexpr ::std::uintptr_t rva = 0xE126170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableRecipeDataDict"; using Fn = Fn_get_AvailableRecipeDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* get_AvailableRecipeDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GET_AVAILABLERECIPEDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GET_AVAILABLERECIPEDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasAvailableRecipeData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAvailableRecipeData { static constexpr ::std::uintptr_t rva = 0xE127470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAvailableRecipeData"; using Fn = Fn_get_HasAvailableRecipeData; };
    ::System::Boolean get_HasAvailableRecipeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GET_HASAVAILABLERECIPEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GET_HASAVAILABLERECIPEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CookableRecipeDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>*, const ::MethodInfo*);
    struct Hook_set_CookableRecipeDataDict { static constexpr ::std::uintptr_t rva = 0xE127570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CookableRecipeDataDict"; using Fn = Fn_set_CookableRecipeDataDict; };
    ::System::Void set_CookableRecipeDataDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_SET_COOKABLERECIPEDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_SET_COOKABLERECIPEDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CookableRecipeDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CookableRecipeDataDict { static constexpr ::std::uintptr_t rva = 0xE1275C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CookableRecipeDataDict"; using Fn = Fn_get_CookableRecipeDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* get_CookableRecipeDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GET_COOKABLERECIPEDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantRecipeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GET_COOKABLERECIPEDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrinkingRecipeData = ::RPG::Client::ElfRestaurantDrinkRecipeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkingRecipeData { static constexpr ::std::uintptr_t rva = 0xE127670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkingRecipeData"; using Fn = Fn_get_DrinkingRecipeData; };
    ::RPG::Client::ElfRestaurantDrinkRecipeData* get_DrinkingRecipeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_GET_DRINKINGRECIPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantDrinkRecipeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_GET_DRINKINGRECIPEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetDrinkingRecipeData = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ResetDrinkingRecipeData { static constexpr ::std::uintptr_t rva = 0xE11EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDrinkingRecipeData"; using Fn = Fn_ResetDrinkingRecipeData; };
    ::System::Void ResetDrinkingRecipeData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_RESETDRINKINGRECIPEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_RESETDRINKINGRECIPEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMaterialsUsedUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMaterialsUsedUp { static constexpr ::std::uintptr_t rva = 0xE1276B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMaterialsUsedUp"; using Fn = Fn_IsMaterialsUsedUp; };
    ::System::Boolean IsMaterialsUsedUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_ISMATERIALSUSEDUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_ISMATERIALSUSEDUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFoodListEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFoodListEmpty { static constexpr ::std::uintptr_t rva = 0xE1277E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFoodListEmpty"; using Fn = Fn_IsFoodListEmpty; };
    ::System::Boolean IsFoodListEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTINFO_ISFOODLISTEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTINFO_ISFOODLISTEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantInfo) == 0x80, "ElfRestaurantInfo size mismatch");
static_assert(offsetof(ElfRestaurantInfo, Mediator) == 0x10, "ElfRestaurantInfo.Mediator offset mismatch");
static_assert(offsetof(ElfRestaurantInfo, m_ManageStatistics) == 0x18, "ElfRestaurantInfo.m_ManageStatistics offset mismatch");
static_assert(offsetof(ElfRestaurantInfo, m_RecipeEditor) == 0x20, "ElfRestaurantInfo.m_RecipeEditor offset mismatch");
static_assert(offsetof(ElfRestaurantInfo, RecentDayEarnedGolds) == 0x28, "ElfRestaurantInfo.RecentDayEarnedGolds offset mismatch");
static_assert(offsetof(ElfRestaurantInfo, m_DrinkingRecipeData) == 0x30, "ElfRestaurantInfo.m_DrinkingRecipeData offset mismatch");
static_assert(offsetof(ElfRestaurantInfo, CustomerDataDict) == 0x38, "ElfRestaurantInfo.CustomerDataDict offset mismatch");
static_assert(offsetof(ElfRestaurantInfo, m_CookableRecipeDataDict) == 0x40, "ElfRestaurantInfo.m_CookableRecipeDataDict offset mismatch");
static_assert(offsetof(ElfRestaurantInfo, SpecialCustomerDataDict) == 0x48, "ElfRestaurantInfo.SpecialCustomerDataDict offset mismatch");
static_assert(offsetof(ElfRestaurantInfo, m_Specialty_k_u_BackingField) == 0x50, "ElfRestaurantInfo.m_Specialty_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantInfo, TagDataDict) == 0x58, "ElfRestaurantInfo.TagDataDict offset mismatch");
static_assert(offsetof(ElfRestaurantInfo, m_AvailableRecipeDataDict) == 0x60, "ElfRestaurantInfo.m_AvailableRecipeDataDict offset mismatch");
static_assert(offsetof(ElfRestaurantInfo, m_SelectRecipeDict) == 0x68, "ElfRestaurantInfo.m_SelectRecipeDict offset mismatch");
static_assert(offsetof(ElfRestaurantInfo, ManageGameplayModel) == 0x70, "ElfRestaurantInfo.ManageGameplayModel offset mismatch");
static_assert(offsetof(ElfRestaurantInfo, RecipeDataDict) == 0x78, "ElfRestaurantInfo.RecipeDataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
