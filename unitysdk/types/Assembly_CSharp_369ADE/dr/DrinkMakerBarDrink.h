#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DRINKMAKERBARDRINK_CTOR_OFFSET UNITYSDK_OFFSET(0xDFD39D0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_CCTOR_OFFSET UNITYSDK_OFFSET(0xDFD6570)
#define RPG_CLIENT_DRINKMAKERBARDRINK_CREATE_OFFSET UNITYSDK_OFFSET(0xDFD33F0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_CREATECUSTOMDRINK_OFFSET UNITYSDK_OFFSET(0xDFD2A70)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GETCURPROCEDUREMAKINGSTEP_OFFSET UNITYSDK_OFFSET(0xDFD3A30)
#define RPG_CLIENT_DRINKMAKERBARDRINK_VERIFY_OFFSET UNITYSDK_OFFSET(0xDFD3C00)
#define RPG_CLIENT_DRINKMAKERBARDRINK_CLEARINGREDIENTS_OFFSET UNITYSDK_OFFSET(0xDFD4040)
#define RPG_CLIENT_DRINKMAKERBARDRINK_RESETALL_OFFSET UNITYSDK_OFFSET(0xDFD41F0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_ISDRINKMAKINGFINISHED_OFFSET UNITYSDK_OFFSET(0xDFD4340)
#define RPG_CLIENT_DRINKMAKERBARDRINK_INIT_OFFSET UNITYSDK_OFFSET(0xDFD39E0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SETUPTAGS_OFFSET UNITYSDK_OFFSET(0xDFD4BC0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SETUPMAKINGSTEPS_OFFSET UNITYSDK_OFFSET(0xDFD43D0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GETCURSTEP_OFFSET UNITYSDK_OFFSET(0xDFD3F00)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SPLITCONSECUTIVEMATS_OFFSET UNITYSDK_OFFSET(0xDFD5CE0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDFD6160)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_FORMULAID_OFFSET UNITYSDK_OFFSET(0xDFD6340)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_FORMULAID_OFFSET UNITYSDK_OFFSET(0xDFD6350)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDFD6360)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDFD63B0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_ROW_OFFSET UNITYSDK_OFFSET(0xDFD63C0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_MAKINGSTEPS_OFFSET UNITYSDK_OFFSET(0xDFD63D0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_MAKINGSTEPS_OFFSET UNITYSDK_OFFSET(0xDFD63E0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_DRINKTAGS_OFFSET UNITYSDK_OFFSET(0xDFD63F0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_DRINKTAGS_OFFSET UNITYSDK_OFFSET(0xDFD6400)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_ALLTAGID_OFFSET UNITYSDK_OFFSET(0xDFD6410)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_ALLTAGID_OFFSET UNITYSDK_OFFSET(0xDFD6420)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_ISCUSTOM_OFFSET UNITYSDK_OFFSET(0xDFD6430)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_ISCUSTOM_OFFSET UNITYSDK_OFFSET(0xDFD6440)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDFD6450)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_NAME_OFFSET UNITYSDK_OFFSET(0xDFD6460)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_DESC_OFFSET UNITYSDK_OFFSET(0xDFD6470)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_DESC_OFFSET UNITYSDK_OFFSET(0xDFD6480)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDFD6490)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDFD64A0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xDFD64B0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xDFD64C0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_CUPID_OFFSET UNITYSDK_OFFSET(0xDFD64D0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_CUPID_OFFSET UNITYSDK_OFFSET(0xDFD64E0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_ICEID_OFFSET UNITYSDK_OFFSET(0xDFD64F0)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_ICEID_OFFSET UNITYSDK_OFFSET(0xDFD6500)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_DECOID_OFFSET UNITYSDK_OFFSET(0xDFD6510)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_DECOID_OFFSET UNITYSDK_OFFSET(0xDFD6520)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_MIXRATE_OFFSET UNITYSDK_OFFSET(0xDFD6530)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_MIXRATE_OFFSET UNITYSDK_OFFSET(0xDFD6540)
#define RPG_CLIENT_DRINKMAKERBARDRINK_GET_INGREDIENTLIST_OFFSET UNITYSDK_OFFSET(0xDFD6550)
#define RPG_CLIENT_DRINKMAKERBARDRINK_SET_INGREDIENTLIST_OFFSET UNITYSDK_OFFSET(0xDFD6560)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerBarDrink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66216u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IngredientList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DrinkTags_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SmallIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AllTagID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MakingSteps_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IceID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_DecoID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_FormulaID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_CupID_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_MixRate_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_IsCustom_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x70u;
    static constexpr ::std::uint32_t kStatic_m_CUSTOM_DRINK_NAME = 0xE1D0u;
    static constexpr ::std::uint32_t kStatic_m_CUSTOM_DRINK_DESC = 0xE1E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFD39D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDFD6570u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDFD33F0u;
    static constexpr ::std::uintptr_t kRva_CreateCustomDrink = 0xDFD2A70u;
    static constexpr ::std::uintptr_t kRva_GetCurProcedureMakingStep = 0xDFD3A30u;
    static constexpr ::std::uintptr_t kRva_Verify = 0xDFD3C00u;
    static constexpr ::std::uintptr_t kRva_ClearIngredients = 0xDFD4040u;
    static constexpr ::std::uintptr_t kRva_ResetAll = 0xDFD41F0u;
    static constexpr ::std::uintptr_t kRva_IsDrinkMakingFinished = 0xDFD4340u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDFD39E0u;
    static constexpr ::std::uintptr_t kRva_m_SetupTags = 0xDFD4BC0u;
    static constexpr ::std::uintptr_t kRva_m_SetupMakingSteps = 0xDFD43D0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurStep = 0xDFD3F00u;
    static constexpr ::std::uintptr_t kRva_m_SplitConsecutiveMats = 0xDFD5CE0u;
    static constexpr ::std::uintptr_t kRva_m_IsUnlock = 0xDFD6160u;
    static constexpr ::std::uintptr_t kRva_get_FormulaID = 0xDFD6340u;
    static constexpr ::std::uintptr_t kRva_set_FormulaID = 0xDFD6350u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xDFD6360u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDFD63B0u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xDFD63C0u;
    static constexpr ::std::uintptr_t kRva_get_MakingSteps = 0xDFD63D0u;
    static constexpr ::std::uintptr_t kRva_set_MakingSteps = 0xDFD63E0u;
    static constexpr ::std::uintptr_t kRva_get_DrinkTags = 0xDFD63F0u;
    static constexpr ::std::uintptr_t kRva_set_DrinkTags = 0xDFD6400u;
    static constexpr ::std::uintptr_t kRva_get_AllTagID = 0xDFD6410u;
    static constexpr ::std::uintptr_t kRva_set_AllTagID = 0xDFD6420u;
    static constexpr ::std::uintptr_t kRva_get_IsCustom = 0xDFD6430u;
    static constexpr ::std::uintptr_t kRva_set_IsCustom = 0xDFD6440u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDFD6450u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xDFD6460u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xDFD6470u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xDFD6480u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDFD6490u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xDFD64A0u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPath = 0xDFD64B0u;
    static constexpr ::std::uintptr_t kRva_set_SmallIconPath = 0xDFD64C0u;
    static constexpr ::std::uintptr_t kRva_get_CupID = 0xDFD64D0u;
    static constexpr ::std::uintptr_t kRva_set_CupID = 0xDFD64E0u;
    static constexpr ::std::uintptr_t kRva_get_IceID = 0xDFD64F0u;
    static constexpr ::std::uintptr_t kRva_set_IceID = 0xDFD6500u;
    static constexpr ::std::uintptr_t kRva_get_DecoID = 0xDFD6510u;
    static constexpr ::std::uintptr_t kRva_set_DecoID = 0xDFD6520u;
    static constexpr ::std::uintptr_t kRva_get_MixRate = 0xDFD6530u;
    static constexpr ::std::uintptr_t kRva_set_MixRate = 0xDFD6540u;
    static constexpr ::std::uintptr_t kRva_get_IngredientList = 0xDFD6550u;
    static constexpr ::std::uintptr_t kRva_set_IngredientList = 0xDFD6560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerBarDrink_TypeDefinitionIndex = 66216u;
#pragma pack(push, 1)
class DrinkMakerBarDrink : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_IngredientList_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::DrinkMakerTag*>* m_DrinkTags_k_u_BackingField; // 0x18
    ::System::String* m_SmallIconPath_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_AllTagID_k_u_BackingField; // 0x28
    ::RPG::GameCore::DrinkMakerFormulaRow* m_Row_k_u_BackingField; // 0x30
    ::System::String* m_IconPath_k_u_BackingField; // 0x38
    ::Il2CppList<::RPG::Client::DrinkMakerBarDrinkMakingStep*>* m_MakingSteps_k_u_BackingField; // 0x40
    ::System::UInt32 m_IceID_k_u_BackingField; // 0x48
    ::System::UInt32 m_DecoID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_FormulaID_k_u_BackingField; // 0x50
    ::System::UInt32 m_CupID_k_u_BackingField; // 0x54
    ::System::UInt32 m_MixRate_k_u_BackingField; // 0x58
    ::System::Boolean m_IsCustom_k_u_BackingField; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x60
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_CUSTOM_DRINK_NAME() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerBarDrink_TypeDefinitionIndex, 0xE1D0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_CUSTOM_DRINK_DESC() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerBarDrink_TypeDefinitionIndex, 0xE1E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFD39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDFD6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DrinkMakerBarDrink* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDFD33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DrinkMakerBarDrink* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBarDrink* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateCustomDrink = ::RPG::Client::DrinkMakerBarDrink* (*)(::DFJPGILAAON*, const ::MethodInfo*);
    struct Hook_CreateCustomDrink { static constexpr ::std::uintptr_t rva = 0xDFD2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCustomDrink"; using Fn = Fn_CreateCustomDrink; };
    static ::RPG::Client::DrinkMakerBarDrink* CreateCustomDrink(::DFJPGILAAON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_CREATECUSTOMDRINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBarDrink* (*)(::DFJPGILAAON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_CREATECUSTOMDRINK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurProcedureMakingStep = ::Il2CppList<::RPG::Client::DrinkMakerBarDrinkMakingStep*>* (*)(void*, ::RPG::Client::DrinkMakerBartendProcedure, const ::MethodInfo*);
    struct Hook_GetCurProcedureMakingStep { static constexpr ::std::uintptr_t rva = 0xDFD3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurProcedureMakingStep"; using Fn = Fn_GetCurProcedureMakingStep; };
    ::Il2CppList<::RPG::Client::DrinkMakerBarDrinkMakingStep*>* GetCurProcedureMakingStep(::RPG::Client::DrinkMakerBartendProcedure a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GETCURPROCEDUREMAKINGSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DrinkMakerBarDrinkMakingStep*>* (*)(void*, ::RPG::Client::DrinkMakerBartendProcedure, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GETCURPROCEDUREMAKINGSTEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Verify = ::System::Void (*)(void*, ::RPG::Client::DrinkMakerBartendProcedure, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Verify { static constexpr ::std::uintptr_t rva = 0xDFD3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Verify"; using Fn = Fn_Verify; };
    ::System::Void Verify(::RPG::Client::DrinkMakerBartendProcedure a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_VERIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DrinkMakerBartendProcedure, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_VERIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearIngredients = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearIngredients { static constexpr ::std::uintptr_t rva = 0xDFD4040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearIngredients"; using Fn = Fn_ClearIngredients; };
    ::System::Void ClearIngredients(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_CLEARINGREDIENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_CLEARINGREDIENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAll { static constexpr ::std::uintptr_t rva = 0xDFD41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAll"; using Fn = Fn_ResetAll; };
    ::System::Void ResetAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_RESETALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_RESETALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDrinkMakingFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDrinkMakingFinished { static constexpr ::std::uintptr_t rva = 0xDFD4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDrinkMakingFinished"; using Fn = Fn_IsDrinkMakingFinished; };
    ::System::Boolean IsDrinkMakingFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_ISDRINKMAKINGFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_ISDRINKMAKINGFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDFD39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupTags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupTags { static constexpr ::std::uintptr_t rva = 0xDFD4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTags"; using Fn = Fn_m_SetupTags; };
    ::System::Void m_SetupTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SETUPTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SETUPTAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupMakingSteps = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupMakingSteps { static constexpr ::std::uintptr_t rva = 0xDFD43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupMakingSteps"; using Fn = Fn_m_SetupMakingSteps; };
    ::System::Void m_SetupMakingSteps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SETUPMAKINGSTEPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SETUPMAKINGSTEPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurStep = ::RPG::Client::DrinkMakerBarDrinkMakingStep* (*)(void*, ::RPG::Client::DrinkMakerBartendProcedure, const ::MethodInfo*);
    struct Hook_m_GetCurStep { static constexpr ::std::uintptr_t rva = 0xDFD3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurStep"; using Fn = Fn_m_GetCurStep; };
    ::RPG::Client::DrinkMakerBarDrinkMakingStep* m_GetCurStep(::RPG::Client::DrinkMakerBartendProcedure a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GETCURSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBarDrinkMakingStep* (*)(void*, ::RPG::Client::DrinkMakerBartendProcedure, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GETCURSTEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SplitConsecutiveMats = ::Il2CppList<::Il2CppArray<::System::UInt32>*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_SplitConsecutiveMats { static constexpr ::std::uintptr_t rva = 0xDFD5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SplitConsecutiveMats"; using Fn = Fn_m_SplitConsecutiveMats; };
    ::Il2CppList<::Il2CppArray<::System::UInt32>*>* m_SplitConsecutiveMats(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SPLITCONSECUTIVEMATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppArray<::System::UInt32>*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SPLITCONSECUTIVEMATS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDFD6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsUnlock"; using Fn = Fn_m_IsUnlock; };
    ::System::Boolean m_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormulaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormulaID { static constexpr ::std::uintptr_t rva = 0xDFD6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormulaID"; using Fn = Fn_get_FormulaID; };
    ::System::UInt32 get_FormulaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_FORMULAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_FORMULAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FormulaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FormulaID { static constexpr ::std::uintptr_t rva = 0xDFD6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FormulaID"; using Fn = Fn_set_FormulaID; };
    ::System::Void set_FormulaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_FORMULAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_FORMULAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDFD6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::DrinkMakerFormulaRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDFD63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::DrinkMakerFormulaRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerFormulaRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::DrinkMakerFormulaRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xDFD63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::DrinkMakerFormulaRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DrinkMakerFormulaRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MakingSteps = ::Il2CppList<::RPG::Client::DrinkMakerBarDrinkMakingStep*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MakingSteps { static constexpr ::std::uintptr_t rva = 0xDFD63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MakingSteps"; using Fn = Fn_get_MakingSteps; };
    ::Il2CppList<::RPG::Client::DrinkMakerBarDrinkMakingStep*>* get_MakingSteps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_MAKINGSTEPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DrinkMakerBarDrinkMakingStep*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_MAKINGSTEPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MakingSteps = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DrinkMakerBarDrinkMakingStep*>*, const ::MethodInfo*);
    struct Hook_set_MakingSteps { static constexpr ::std::uintptr_t rva = 0xDFD63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MakingSteps"; using Fn = Fn_set_MakingSteps; };
    ::System::Void set_MakingSteps(::Il2CppList<::RPG::Client::DrinkMakerBarDrinkMakingStep*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_MAKINGSTEPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DrinkMakerBarDrinkMakingStep*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_MAKINGSTEPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DrinkTags = ::Il2CppList<::RPG::Client::DrinkMakerTag*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkTags { static constexpr ::std::uintptr_t rva = 0xDFD63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkTags"; using Fn = Fn_get_DrinkTags; };
    ::Il2CppList<::RPG::Client::DrinkMakerTag*>* get_DrinkTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_DRINKTAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DrinkMakerTag*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_DRINKTAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DrinkTags = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DrinkMakerTag*>*, const ::MethodInfo*);
    struct Hook_set_DrinkTags { static constexpr ::std::uintptr_t rva = 0xDFD6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DrinkTags"; using Fn = Fn_set_DrinkTags; };
    ::System::Void set_DrinkTags(::Il2CppList<::RPG::Client::DrinkMakerTag*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_DRINKTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DrinkMakerTag*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_DRINKTAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllTagID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllTagID { static constexpr ::std::uintptr_t rva = 0xDFD6410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllTagID"; using Fn = Fn_get_AllTagID; };
    ::Il2CppList<::System::UInt32>* get_AllTagID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_ALLTAGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_ALLTAGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllTagID = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AllTagID { static constexpr ::std::uintptr_t rva = 0xDFD6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllTagID"; using Fn = Fn_set_AllTagID; };
    ::System::Void set_AllTagID(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_ALLTAGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_ALLTAGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCustom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCustom { static constexpr ::std::uintptr_t rva = 0xDFD6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCustom"; using Fn = Fn_get_IsCustom; };
    ::System::Boolean get_IsCustom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_ISCUSTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_ISCUSTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCustom = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCustom { static constexpr ::std::uintptr_t rva = 0xDFD6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCustom"; using Fn = Fn_set_IsCustom; };
    ::System::Void set_IsCustom(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_ISCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_ISCUSTOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDFD6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xDFD6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xDFD6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xDFD6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDFD6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xDFD64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xDFD64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconPath"; using Fn = Fn_get_SmallIconPath; };
    ::System::String* get_SmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_SMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_SMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SmallIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xDFD64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SmallIconPath"; using Fn = Fn_set_SmallIconPath; };
    ::System::Void set_SmallIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_SMALLICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_SMALLICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CupID { static constexpr ::std::uintptr_t rva = 0xDFD64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CupID"; using Fn = Fn_get_CupID; };
    ::System::UInt32 get_CupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_CUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_CUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CupID { static constexpr ::std::uintptr_t rva = 0xDFD64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CupID"; using Fn = Fn_set_CupID; };
    ::System::Void set_CupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_CUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_CUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IceID { static constexpr ::std::uintptr_t rva = 0xDFD64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IceID"; using Fn = Fn_get_IceID; };
    ::System::UInt32 get_IceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_ICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_ICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_IceID { static constexpr ::std::uintptr_t rva = 0xDFD6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IceID"; using Fn = Fn_set_IceID; };
    ::System::Void set_IceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_ICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_ICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DecoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DecoID { static constexpr ::std::uintptr_t rva = 0xDFD6510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DecoID"; using Fn = Fn_get_DecoID; };
    ::System::UInt32 get_DecoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_DECOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_DECOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DecoID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DecoID { static constexpr ::std::uintptr_t rva = 0xDFD6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DecoID"; using Fn = Fn_set_DecoID; };
    ::System::Void set_DecoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_DECOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_DECOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixRate = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixRate { static constexpr ::std::uintptr_t rva = 0xDFD6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixRate"; using Fn = Fn_get_MixRate; };
    ::System::UInt32 get_MixRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_MIXRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_MIXRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixRate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MixRate { static constexpr ::std::uintptr_t rva = 0xDFD6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixRate"; using Fn = Fn_set_MixRate; };
    ::System::Void set_MixRate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_MIXRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_MIXRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IngredientList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IngredientList { static constexpr ::std::uintptr_t rva = 0xDFD6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IngredientList"; using Fn = Fn_get_IngredientList; };
    ::Il2CppArray<::System::UInt32>* get_IngredientList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_GET_INGREDIENTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_GET_INGREDIENTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IngredientList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_IngredientList { static constexpr ::std::uintptr_t rva = 0xDFD6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IngredientList"; using Fn = Fn_set_IngredientList; };
    ::System::Void set_IngredientList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINK_SET_INGREDIENTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINK_SET_INGREDIENTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerBarDrink) == 0x80, "DrinkMakerBarDrink size mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_IngredientList_k_u_BackingField) == 0x10, "DrinkMakerBarDrink.m_IngredientList_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_DrinkTags_k_u_BackingField) == 0x18, "DrinkMakerBarDrink.m_DrinkTags_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_SmallIconPath_k_u_BackingField) == 0x20, "DrinkMakerBarDrink.m_SmallIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_AllTagID_k_u_BackingField) == 0x28, "DrinkMakerBarDrink.m_AllTagID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_Row_k_u_BackingField) == 0x30, "DrinkMakerBarDrink.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_IconPath_k_u_BackingField) == 0x38, "DrinkMakerBarDrink.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_MakingSteps_k_u_BackingField) == 0x40, "DrinkMakerBarDrink.m_MakingSteps_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_IceID_k_u_BackingField) == 0x48, "DrinkMakerBarDrink.m_IceID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_DecoID_k_u_BackingField) == 0x4C, "DrinkMakerBarDrink.m_DecoID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_FormulaID_k_u_BackingField) == 0x50, "DrinkMakerBarDrink.m_FormulaID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_CupID_k_u_BackingField) == 0x54, "DrinkMakerBarDrink.m_CupID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_MixRate_k_u_BackingField) == 0x58, "DrinkMakerBarDrink.m_MixRate_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_IsCustom_k_u_BackingField) == 0x5C, "DrinkMakerBarDrink.m_IsCustom_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_Desc_k_u_BackingField) == 0x60, "DrinkMakerBarDrink.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrink, m_Name_k_u_BackingField) == 0x70, "DrinkMakerBarDrink.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
