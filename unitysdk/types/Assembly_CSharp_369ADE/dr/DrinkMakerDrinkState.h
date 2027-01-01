#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xFAB07F0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_CCTOR_OFFSET UNITYSDK_OFFSET(0xFAB36A0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_GET_INGREDIENTLIST_OFFSET UNITYSDK_OFFSET(0xFAB0960)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_SET_INGREDIENTLIST_OFFSET UNITYSDK_OFFSET(0xFAB0970)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_GET_MIXLAYER_OFFSET UNITYSDK_OFFSET(0xFAB0980)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_SET_MIXLAYER_OFFSET UNITYSDK_OFFSET(0xFAB0990)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_GET_ADDINGINGREDIENT_OFFSET UNITYSDK_OFFSET(0xFAB09A0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_GET_OPERATING_OFFSET UNITYSDK_OFFSET(0xFAB09B0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETDRINKMAKERGLOBALCONFIG_OFFSET UNITYSDK_OFFSET(0xFAB0A10)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_SELECTCUP_OFFSET UNITYSDK_OFFSET(0xFAB0B70)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_SWITCHICE_OFFSET UNITYSDK_OFFSET(0xFAB1090)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_SWITCHDECORATION_OFFSET UNITYSDK_OFFSET(0xFAB1150)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_ADDINGREDIENT_OFFSET UNITYSDK_OFFSET(0xFAB1210)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_SETMEASURINGCUPEFF_OFFSET UNITYSDK_OFFSET(0xFAB14E0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_MIX_OFFSET UNITYSDK_OFFSET(0xFAB1B20)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_REFRESHLIQUIDCOLOR_OFFSET UNITYSDK_OFFSET(0xFAB1CA0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_REFRESHLIQUIDHEIGHT_OFFSET UNITYSDK_OFFSET(0xFAB20A0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_REFRESHMIXFACTOR_OFFSET UNITYSDK_OFFSET(0xFAB23F0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_REFRESHLIQUID_OFFSET UNITYSDK_OFFSET(0xFAB1020)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETMAXCAPACITY_OFFSET UNITYSDK_OFFSET(0xFAB0FD0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_CLEARINGREDIENTS_OFFSET UNITYSDK_OFFSET(0xFAB2570)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_RESETMIXFACTOR_OFFSET UNITYSDK_OFFSET(0xFAB2620)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_RESET_OFFSET UNITYSDK_OFFSET(0xFAB08B0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETCURRENTCUPMODEL_OFFSET UNITYSDK_OFFSET(0xFAB2720)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKANIMATION_OFFSET UNITYSDK_OFFSET(0xFAB2760)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_PREVIEWTICKANIMATION_OFFSET UNITYSDK_OFFSET(0xFAB30F0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKDEFAULTMIXING_OFFSET UNITYSDK_OFFSET(0xFAB2800)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKSURFACEDISTRIBEDSTATE_OFFSET UNITYSDK_OFFSET(0xFAB2A80)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKADDINGREDIENTHEIGHT_OFFSET UNITYSDK_OFFSET(0xFAB3190)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKADDINGREDIENT_OFFSET UNITYSDK_OFFSET(0xFAB2CF0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_ONADDINGREDIENTEND_OFFSET UNITYSDK_OFFSET(0xFAB32A0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKMIXING_OFFSET UNITYSDK_OFFSET(0xFAB2DE0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_ONMIXEND_OFFSET UNITYSDK_OFFSET(0xFAB32F0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETLIQUIDWORLDHEIGHT_OFFSET UNITYSDK_OFFSET(0xFAB3340)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETLIQUIDLOCALHEIGHT_OFFSET UNITYSDK_OFFSET(0xFAB33E0)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETLIQUIDTOTALHEIGHT_OFFSET UNITYSDK_OFFSET(0xFAB3440)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_BINDPHYICE_OFFSET UNITYSDK_OFFSET(0xFAB3490)
#define RPG_GAMECORE_DRINKMAKERDRINKSTATE_PREVIEW_OFFSET UNITYSDK_OFFSET(0xFAB3580)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerDrinkState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55010u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MixFactor = 0x10u;
    static constexpr ::std::size_t kField_m_GlobalConfig = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentCupRow = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentCupModel = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentLiquidMaterial = 0x30u;
    static constexpr ::std::size_t kField_m_IngredientList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IceSimParentNode = 0x40u;
    static constexpr ::std::size_t kField_m_MixLayer_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_LastMixTime = 0x4Cu;
    static constexpr ::std::size_t kField_m_LastLayerHeight = 0x50u;
    static constexpr ::std::size_t kField_m_LiquidMeshHighestPoint = 0x54u;
    static constexpr ::std::size_t kField_m_LiquidMeshLowestPoint = 0x58u;
    static constexpr ::std::size_t kField_m_AddIngredientTime = 0x5Cu;
    static constexpr ::std::size_t kField_m_TotalLiquidHeightRatio = 0x60u;
    static constexpr ::std::size_t kField_m_SurfaceDistribedState = 0x64u;
    static constexpr ::std::size_t kField_m_MixTime = 0x68u;
    static constexpr ::std::size_t kField_m_Mixing = 0x6Cu;
    static constexpr ::std::size_t kField_m_AddingIngredient = 0x6Du;
    static constexpr ::std::size_t kField_m_SurfaceDistribedStateTimer = 0x70u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer4 = 0x67BE0u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer2 = 0x67BE8u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer1 = 0x67BF0u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer5 = 0x67BF8u;
    static constexpr ::std::uint32_t kStatic_m_SP_Liquid = 0x67C00u;
    static constexpr ::std::uint32_t kStatic_m_SP_Mix = 0x67C08u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer3 = 0x67C10u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer3_Color = 0x14E30u;
    static constexpr ::std::uint32_t kStatic_m_SP_Liquid_MaxHeight = 0x14E34u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer2_On = 0x14E38u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer5_Attr2 = 0x14E3Cu;
    static constexpr ::std::uint32_t kStatic_m_SP_Surface_DisturbedState_Mode = 0x14E40u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer4_Height = 0x14E44u;
    static constexpr ::std::uint32_t kStatic_m_SP_Surface_DisturbedState_AddLiquid = 0x14E48u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer4_Attr1 = 0x14E4Cu;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer1_On = 0x14E50u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer1_Height = 0x14E54u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer2_Attr2 = 0x14E58u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer1_Attr2 = 0x14E5Cu;
    static constexpr ::std::uint32_t kStatic_m_SP_Mix_34 = 0x14E60u;
    static constexpr ::std::uint32_t kStatic_m_SP_Mix_12 = 0x14E64u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer5_On = 0x14E68u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer3_On = 0x14E6Cu;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer4_On = 0x14E70u;
    static constexpr ::std::uint32_t kStatic_m_SP_Liquid_MinHeight = 0x14E74u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer1_Color = 0x14E78u;
    static constexpr ::std::uint32_t kStatic_m_SP_Mix_23 = 0x14E7Cu;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer2_Height = 0x14E80u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer2_Color = 0x14E84u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer5_Attr1 = 0x14E88u;
    static constexpr ::std::uint32_t kStatic_m_SP_Surface_DisturbedState_Mix = 0x14E8Cu;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer4_Attr2 = 0x14E90u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer3_Height = 0x14E94u;
    static constexpr ::std::uint32_t kStatic_m_SP_Mix_45 = 0x14E98u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer3_Attr2 = 0x14E9Cu;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer5_Height = 0x14EA0u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer4_Color = 0x14EA4u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer3_Attr1 = 0x14EA8u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer5_Color = 0x14EACu;
    static constexpr ::std::uint32_t kStatic_m_SP_Liquid_HeightFactor = 0x14EB0u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer1_Attr1 = 0x14EB4u;
    static constexpr ::std::uint32_t kStatic_m_SP_Layer2_Attr1 = 0x14EB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAB07F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFAB36A0u;
    static constexpr ::std::uintptr_t kRva_get_IngredientList = 0xFAB0960u;
    static constexpr ::std::uintptr_t kRva_set_IngredientList = 0xFAB0970u;
    static constexpr ::std::uintptr_t kRva_get_MixLayer = 0xFAB0980u;
    static constexpr ::std::uintptr_t kRva_set_MixLayer = 0xFAB0990u;
    static constexpr ::std::uintptr_t kRva_get_AddingIngredient = 0xFAB09A0u;
    static constexpr ::std::uintptr_t kRva_get_u_Operating = 0xFAB09B0u;
    static constexpr ::std::uintptr_t kRva_GetDrinkMakerGlobalConfig = 0xFAB0A10u;
    static constexpr ::std::uintptr_t kRva_SelectCup = 0xFAB0B70u;
    static constexpr ::std::uintptr_t kRva_SwitchIce = 0xFAB1090u;
    static constexpr ::std::uintptr_t kRva_SwitchDecoration = 0xFAB1150u;
    static constexpr ::std::uintptr_t kRva_AddIngredient = 0xFAB1210u;
    static constexpr ::std::uintptr_t kRva_SetMeasuringCupEff = 0xFAB14E0u;
    static constexpr ::std::uintptr_t kRva_Mix = 0xFAB1B20u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLiquidColor = 0xFAB1CA0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLiquidHeight = 0xFAB20A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMixFactor = 0xFAB23F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLiquid = 0xFAB1020u;
    static constexpr ::std::uintptr_t kRva_GetMaxCapacity = 0xFAB0FD0u;
    static constexpr ::std::uintptr_t kRva_ClearIngredients = 0xFAB2570u;
    static constexpr ::std::uintptr_t kRva_m_ResetMixFactor = 0xFAB2620u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFAB08B0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentCupModel = 0xFAB2720u;
    static constexpr ::std::uintptr_t kRva_TickAnimation = 0xFAB2760u;
    static constexpr ::std::uintptr_t kRva_m_PreviewTickAnimation = 0xFAB30F0u;
    static constexpr ::std::uintptr_t kRva_m_TickDefaultMixing = 0xFAB2800u;
    static constexpr ::std::uintptr_t kRva_m_TickSurfaceDistribedState = 0xFAB2A80u;
    static constexpr ::std::uintptr_t kRva_TickAddIngredientHeight = 0xFAB3190u;
    static constexpr ::std::uintptr_t kRva_m_TickAddIngredient = 0xFAB2CF0u;
    static constexpr ::std::uintptr_t kRva_m_OnAddIngredientEnd = 0xFAB32A0u;
    static constexpr ::std::uintptr_t kRva_m_TickMixing = 0xFAB2DE0u;
    static constexpr ::std::uintptr_t kRva_m_OnMixEnd = 0xFAB32F0u;
    static constexpr ::std::uintptr_t kRva_GetLiquidWorldHeight = 0xFAB3340u;
    static constexpr ::std::uintptr_t kRva_GetLiquidLocalHeight = 0xFAB33E0u;
    static constexpr ::std::uintptr_t kRva_GetLiquidTotalHeight = 0xFAB3440u;
    static constexpr ::std::uintptr_t kRva_BindPhyIce = 0xFAB3490u;
    static constexpr ::std::uintptr_t kRva_Preview = 0xFAB3580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerDrinkState_TypeDefinitionIndex = 55010u;
#pragma pack(push, 1)
class DrinkMakerDrinkState : public ::Il2CppObject {
public:
    ::Il2CppList<::HMHOLKLMKLP*>* m_MixFactor; // 0x10
    ::RPG::Client::DrinkMakerGlobalConfig* m_GlobalConfig; // 0x18
    ::RPG::GameCore::DrinkMakerCupRow* m_CurrentCupRow; // 0x20
    ::UnityEngine::GameObject* m_CurrentCupModel; // 0x28
    ::UnityEngine::Material* m_CurrentLiquidMaterial; // 0x30
    ::Il2CppList<::System::UInt32>* m_IngredientList_k_u_BackingField; // 0x38
    ::UnityEngine::Transform* m_IceSimParentNode; // 0x40
    ::System::Int32 m_MixLayer_k_u_BackingField; // 0x48
    ::System::Single LastMixTime; // 0x4C
    ::System::Single m_LastLayerHeight; // 0x50
    ::System::Single m_LiquidMeshHighestPoint; // 0x54
    ::System::Single m_LiquidMeshLowestPoint; // 0x58
    ::System::Single m_AddIngredientTime; // 0x5C
    ::System::Single m_TotalLiquidHeightRatio; // 0x60
    ::System::Int32 m_SurfaceDistribedState; // 0x64
    ::System::Single m_MixTime; // 0x68
    ::System::Boolean m_Mixing; // 0x6C
    ::System::Boolean m_AddingIngredient; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::System::Single m_SurfaceDistribedStateTimer; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_m_SP_Layer4() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x67BE0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_m_SP_Layer2() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x67BE8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_m_SP_Layer1() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x67BF0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_m_SP_Layer5() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x67BF8u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_m_SP_Liquid() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x67C00u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_m_SP_Mix() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x67C08u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_m_SP_Layer3() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x67C10u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer3_Color() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Liquid_MaxHeight() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E34u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer2_On() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E38u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer5_Attr2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E3Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Surface_DisturbedState_Mode() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer4_Height() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E44u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Surface_DisturbedState_AddLiquid() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E48u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer4_Attr1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E4Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer1_On() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E50u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer1_Height() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E54u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer2_Attr2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E58u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer1_Attr2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E5Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Mix_34() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E60u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Mix_12() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E64u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer5_On() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E68u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer3_On() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E6Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer4_On() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E70u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Liquid_MinHeight() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E74u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer1_Color() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E78u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Mix_23() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E7Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer2_Height() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer2_Color() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E84u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer5_Attr1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E88u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Surface_DisturbedState_Mix() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E8Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer4_Attr2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer3_Height() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E94u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Mix_45() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E98u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer3_Attr2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14E9Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer5_Height() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14EA0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer4_Color() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14EA4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer3_Attr1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14EA8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer5_Color() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14EACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Liquid_HeightFactor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14EB0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer1_Attr1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14EB4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SP_Layer2_Attr1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerDrinkState_TypeDefinitionIndex, 0x14EB8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAB07F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFAB36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IngredientList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IngredientList { static constexpr ::std::uintptr_t rva = 0xFAB0960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IngredientList"; using Fn = Fn_get_IngredientList; };
    ::Il2CppList<::System::UInt32>* get_IngredientList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_GET_INGREDIENTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_GET_INGREDIENTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IngredientList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_IngredientList { static constexpr ::std::uintptr_t rva = 0xFAB0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IngredientList"; using Fn = Fn_set_IngredientList; };
    ::System::Void set_IngredientList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_SET_INGREDIENTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_SET_INGREDIENTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixLayer { static constexpr ::std::uintptr_t rva = 0xFAB0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixLayer"; using Fn = Fn_get_MixLayer; };
    ::System::Int32 get_MixLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_GET_MIXLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_GET_MIXLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixLayer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MixLayer { static constexpr ::std::uintptr_t rva = 0xFAB0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixLayer"; using Fn = Fn_set_MixLayer; };
    ::System::Void set_MixLayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_SET_MIXLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_SET_MIXLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddingIngredient = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddingIngredient { static constexpr ::std::uintptr_t rva = 0xFAB09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddingIngredient"; using Fn = Fn_get_AddingIngredient; };
    ::System::Boolean get_AddingIngredient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_GET_ADDINGINGREDIENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_GET_ADDINGINGREDIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Operating = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Operating { static constexpr ::std::uintptr_t rva = 0xFAB09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Operating"; using Fn = Fn_get_u_Operating; };
    ::System::Boolean get_u_Operating(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_GET_OPERATING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_GET_OPERATING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDrinkMakerGlobalConfig = ::RPG::Client::DrinkMakerGlobalConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDrinkMakerGlobalConfig { static constexpr ::std::uintptr_t rva = 0xFAB0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDrinkMakerGlobalConfig"; using Fn = Fn_GetDrinkMakerGlobalConfig; };
    ::RPG::Client::DrinkMakerGlobalConfig* GetDrinkMakerGlobalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETDRINKMAKERGLOBALCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerGlobalConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETDRINKMAKERGLOBALCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectCup = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::DrinkMakerBartender__Cup*, const ::MethodInfo*);
    struct Hook_SelectCup { static constexpr ::std::uintptr_t rva = 0xFAB0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectCup"; using Fn = Fn_SelectCup; };
    ::System::Void SelectCup(::UnityEngine::GameObject* a1, ::RPG::Client::DrinkMakerBartender__Cup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_SELECTCUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::DrinkMakerBartender__Cup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_SELECTCUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SwitchIce = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SwitchIce { static constexpr ::std::uintptr_t rva = 0xFAB1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchIce"; using Fn = Fn_SwitchIce; };
    ::System::Void SwitchIce(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_SWITCHICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_SWITCHICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchDecoration = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SwitchDecoration { static constexpr ::std::uintptr_t rva = 0xFAB1150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchDecoration"; using Fn = Fn_SwitchDecoration; };
    ::System::Void SwitchDecoration(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_SWITCHDECORATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_SWITCHDECORATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddIngredient = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddIngredient { static constexpr ::std::uintptr_t rva = 0xFAB1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddIngredient"; using Fn = Fn_AddIngredient; };
    ::System::Void AddIngredient(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_ADDINGREDIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_ADDINGREDIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMeasuringCupEff = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetMeasuringCupEff { static constexpr ::std::uintptr_t rva = 0xFAB14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMeasuringCupEff"; using Fn = Fn_SetMeasuringCupEff; };
    ::System::Void SetMeasuringCupEff(::System::UInt32 a1, ::UnityEngine::GameObject* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_SETMEASURINGCUPEFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_SETMEASURINGCUPEFF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Mix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Mix { static constexpr ::std::uintptr_t rva = 0xFAB1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Mix"; using Fn = Fn_Mix; };
    ::System::Void Mix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_MIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_MIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshLiquidColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshLiquidColor { static constexpr ::std::uintptr_t rva = 0xFAB1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLiquidColor"; using Fn = Fn_m_RefreshLiquidColor; };
    ::System::Void m_RefreshLiquidColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_REFRESHLIQUIDCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_REFRESHLIQUIDCOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshLiquidHeight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshLiquidHeight { static constexpr ::std::uintptr_t rva = 0xFAB20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLiquidHeight"; using Fn = Fn_m_RefreshLiquidHeight; };
    ::System::Void m_RefreshLiquidHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_REFRESHLIQUIDHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_REFRESHLIQUIDHEIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshMixFactor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshMixFactor { static constexpr ::std::uintptr_t rva = 0xFAB23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMixFactor"; using Fn = Fn_m_RefreshMixFactor; };
    ::System::Void m_RefreshMixFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_REFRESHMIXFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_REFRESHMIXFACTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshLiquid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshLiquid { static constexpr ::std::uintptr_t rva = 0xFAB1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLiquid"; using Fn = Fn_m_RefreshLiquid; };
    ::System::Void m_RefreshLiquid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_REFRESHLIQUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_REFRESHLIQUID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxCapacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxCapacity { static constexpr ::std::uintptr_t rva = 0xFAB0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxCapacity"; using Fn = Fn_GetMaxCapacity; };
    ::System::Int32 GetMaxCapacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETMAXCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETMAXCAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearIngredients = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearIngredients { static constexpr ::std::uintptr_t rva = 0xFAB2570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearIngredients"; using Fn = Fn_ClearIngredients; };
    ::System::Void ClearIngredients(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_CLEARINGREDIENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_CLEARINGREDIENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetMixFactor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetMixFactor { static constexpr ::std::uintptr_t rva = 0xFAB2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetMixFactor"; using Fn = Fn_m_ResetMixFactor; };
    ::System::Void m_ResetMixFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_RESETMIXFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_RESETMIXFACTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFAB08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentCupModel = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentCupModel { static constexpr ::std::uintptr_t rva = 0xFAB2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentCupModel"; using Fn = Fn_GetCurrentCupModel; };
    ::UnityEngine::GameObject* GetCurrentCupModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETCURRENTCUPMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETCURRENTCUPMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TickAnimation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickAnimation { static constexpr ::std::uintptr_t rva = 0xFAB2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickAnimation"; using Fn = Fn_TickAnimation; };
    ::System::Void TickAnimation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PreviewTickAnimation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_PreviewTickAnimation { static constexpr ::std::uintptr_t rva = 0xFAB30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PreviewTickAnimation"; using Fn = Fn_m_PreviewTickAnimation; };
    ::System::Void m_PreviewTickAnimation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_PREVIEWTICKANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_PREVIEWTICKANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickDefaultMixing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickDefaultMixing { static constexpr ::std::uintptr_t rva = 0xFAB2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickDefaultMixing"; using Fn = Fn_m_TickDefaultMixing; };
    ::System::Void m_TickDefaultMixing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKDEFAULTMIXING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKDEFAULTMIXING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickSurfaceDistribedState = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickSurfaceDistribedState { static constexpr ::std::uintptr_t rva = 0xFAB2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickSurfaceDistribedState"; using Fn = Fn_m_TickSurfaceDistribedState; };
    ::System::Void m_TickSurfaceDistribedState(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKSURFACEDISTRIBEDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKSURFACEDISTRIBEDSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TickAddIngredientHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickAddIngredientHeight { static constexpr ::std::uintptr_t rva = 0xFAB3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickAddIngredientHeight"; using Fn = Fn_TickAddIngredientHeight; };
    ::System::Void TickAddIngredientHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKADDINGREDIENTHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKADDINGREDIENTHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickAddIngredient = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickAddIngredient { static constexpr ::std::uintptr_t rva = 0xFAB2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickAddIngredient"; using Fn = Fn_m_TickAddIngredient; };
    ::System::Void m_TickAddIngredient(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKADDINGREDIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKADDINGREDIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAddIngredientEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAddIngredientEnd { static constexpr ::std::uintptr_t rva = 0xFAB32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAddIngredientEnd"; using Fn = Fn_m_OnAddIngredientEnd; };
    ::System::Void m_OnAddIngredientEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_ONADDINGREDIENTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_ONADDINGREDIENTEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickMixing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickMixing { static constexpr ::std::uintptr_t rva = 0xFAB2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickMixing"; using Fn = Fn_m_TickMixing; };
    ::System::Void m_TickMixing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKMIXING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_TICKMIXING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMixEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMixEnd { static constexpr ::std::uintptr_t rva = 0xFAB32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMixEnd"; using Fn = Fn_m_OnMixEnd; };
    ::System::Void m_OnMixEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_ONMIXEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_ONMIXEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLiquidWorldHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetLiquidWorldHeight { static constexpr ::std::uintptr_t rva = 0xFAB3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLiquidWorldHeight"; using Fn = Fn_GetLiquidWorldHeight; };
    ::System::Single GetLiquidWorldHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETLIQUIDWORLDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETLIQUIDWORLDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLiquidLocalHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetLiquidLocalHeight { static constexpr ::std::uintptr_t rva = 0xFAB33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLiquidLocalHeight"; using Fn = Fn_GetLiquidLocalHeight; };
    ::System::Single GetLiquidLocalHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETLIQUIDLOCALHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETLIQUIDLOCALHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLiquidTotalHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetLiquidTotalHeight { static constexpr ::std::uintptr_t rva = 0xFAB3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLiquidTotalHeight"; using Fn = Fn_GetLiquidTotalHeight; };
    ::System::Single GetLiquidTotalHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETLIQUIDTOTALHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_GETLIQUIDTOTALHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BindPhyIce = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_BindPhyIce { static constexpr ::std::uintptr_t rva = 0xFAB3490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindPhyIce"; using Fn = Fn_BindPhyIce; };
    ::System::Void BindPhyIce(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_BINDPHYICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_BINDPHYICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Preview = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Preview { static constexpr ::std::uintptr_t rva = 0xFAB3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Preview"; using Fn = Fn_Preview; };
    ::System::Void Preview(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::System::UInt32>* a3, ::System::Int32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDRINKSTATE_PREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDRINKSTATE_PREVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerDrinkState) == 0x78, "DrinkMakerDrinkState size mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_MixFactor) == 0x10, "DrinkMakerDrinkState.m_MixFactor offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_GlobalConfig) == 0x18, "DrinkMakerDrinkState.m_GlobalConfig offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_CurrentCupRow) == 0x20, "DrinkMakerDrinkState.m_CurrentCupRow offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_CurrentCupModel) == 0x28, "DrinkMakerDrinkState.m_CurrentCupModel offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_CurrentLiquidMaterial) == 0x30, "DrinkMakerDrinkState.m_CurrentLiquidMaterial offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_IngredientList_k_u_BackingField) == 0x38, "DrinkMakerDrinkState.m_IngredientList_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_IceSimParentNode) == 0x40, "DrinkMakerDrinkState.m_IceSimParentNode offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_MixLayer_k_u_BackingField) == 0x48, "DrinkMakerDrinkState.m_MixLayer_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, LastMixTime) == 0x4C, "DrinkMakerDrinkState.LastMixTime offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_LastLayerHeight) == 0x50, "DrinkMakerDrinkState.m_LastLayerHeight offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_LiquidMeshHighestPoint) == 0x54, "DrinkMakerDrinkState.m_LiquidMeshHighestPoint offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_LiquidMeshLowestPoint) == 0x58, "DrinkMakerDrinkState.m_LiquidMeshLowestPoint offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_AddIngredientTime) == 0x5C, "DrinkMakerDrinkState.m_AddIngredientTime offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_TotalLiquidHeightRatio) == 0x60, "DrinkMakerDrinkState.m_TotalLiquidHeightRatio offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_SurfaceDistribedState) == 0x64, "DrinkMakerDrinkState.m_SurfaceDistribedState offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_MixTime) == 0x68, "DrinkMakerDrinkState.m_MixTime offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_Mixing) == 0x6C, "DrinkMakerDrinkState.m_Mixing offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_AddingIngredient) == 0x6D, "DrinkMakerDrinkState.m_AddingIngredient offset mismatch");
static_assert(offsetof(DrinkMakerDrinkState, m_SurfaceDistribedStateTimer) == 0x70, "DrinkMakerDrinkState.m_SurfaceDistribedStateTimer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
