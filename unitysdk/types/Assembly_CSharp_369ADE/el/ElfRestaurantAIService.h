#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE850970)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE856010)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE850A90)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDDELIVERYORDER_OFFSET UNITYSDK_OFFSET(0xE850AE0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDDELIVERYORDER_OFFSET_2 UNITYSDK_OFFSET(0xE850BE0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCLEANTABLEORDER_OFFSET UNITYSDK_OFFSET(0xE851900)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCLEANOBSTACLEORDER_OFFSET UNITYSDK_OFFSET(0xE851FC0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDPROCESSCUSTOMEREVENTORDER_OFFSET UNITYSDK_OFFSET(0xE852590)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCOOKFOODORDER_OFFSET UNITYSDK_OFFSET(0xE8529C0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCOOKFOODORDER_OFFSET_2 UNITYSDK_OFFSET(0xE852DD0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCOOKFOODORDER_OFFSET_3 UNITYSDK_OFFSET(0xE852B60)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_DROPFOODORDER_OFFSET UNITYSDK_OFFSET(0xE852EB0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_REQPROCESSEVENT_OFFSET UNITYSDK_OFFSET(0xE853070)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_REQPROCESSSELECTEVENT_OFFSET UNITYSDK_OFFSET(0xE853960)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDGAMETIMEOVERORDER_OFFSET UNITYSDK_OFFSET(0xE853B10)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_HASWAITCUSTOMER_OFFSET UNITYSDK_OFFSET(0xE853DA0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_GETWAITCUSTOMERCOUNT_OFFSET UNITYSDK_OFFSET(0xE853F90)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_GETTHUMBCOUNT_OFFSET UNITYSDK_OFFSET(0xE854190)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ISPAY_OFFSET UNITYSDK_OFFSET(0xE854250)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDEXTRAPAY_OFFSET UNITYSDK_OFFSET(0xE8542E0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDBONUSEVENT_OFFSET UNITYSDK_OFFSET(0xE854530)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_TRYADDDRINKEVENT_OFFSET UNITYSDK_OFFSET(0xE854740)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETORDERCUSTOMER_OFFSET UNITYSDK_OFFSET(0xE8549E0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETDELIVERYFOOD_OFFSET UNITYSDK_OFFSET(0xE854C00)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETDELIVERYCUSTOMER_OFFSET UNITYSDK_OFFSET(0xE854CB0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETDIRTYTABLESLOT_OFFSET UNITYSDK_OFFSET(0xE854FB0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETDIRTYOBSTACLE_OFFSET UNITYSDK_OFFSET(0xE8554D0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_SETBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xE8536E0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_CLEARBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xE8559E0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xE855720)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDDELAYBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xE855DB0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_REMOVEBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xE855C60)

namespace RPG::Client::LittleGame::ElfRestaurant {
namespace offsets {
struct ElfRestaurantAIService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80829u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DrinkMachineSO = 0x10u;
    static constexpr ::std::size_t kField_DelayTextBehaviors = 0x18u;
    static constexpr ::std::size_t kField_DelaySpecialBubbleBehaviors = 0x20u;
    static constexpr ::std::size_t kField_DelayAudioEffectBehaviors = 0x28u;
    static constexpr ::std::size_t kField_ExtraPayTableSO = 0x30u;
    static constexpr ::std::size_t kField_DelayEmojiBehaviors = 0x38u;
    static constexpr ::std::size_t kField_m_Context = 0x40u;
    static constexpr ::std::size_t kField_DelayEffectBehaviors = 0x48u;
    static constexpr ::std::size_t kField_m_Services = 0x50u;
    static constexpr ::std::size_t kField_DrinkMachineEventWPos = 0x58u;
    static constexpr ::std::size_t kField_ExtraPayEventWPos = 0x64u;
    static constexpr ::std::size_t kField_UnCollectedExtraGolden = 0x70u;
    static constexpr ::std::uint32_t kStatic_AIEvent_Leave = 0x11140u;
    static constexpr ::std::uint32_t kStatic_AIEvent_MoveToQueue = 0x11148u;
    static constexpr ::std::uint32_t kStatic_AIEvent_Order = 0x11150u;
    static constexpr ::std::uint32_t kStatic_AIEvent_ContinueOrderRecipe = 0x11158u;
    static constexpr ::std::uint32_t kStatic_AIEvent_ProcessBill = 0x11160u;
    static constexpr ::std::uint32_t kStatic_AIEvent_EndSuperEvent = 0x11168u;
    static constexpr ::std::uint32_t kStatic_AIEvent_ContinueWaitFood = 0x11170u;
    static constexpr ::std::uint32_t kStatic_AIEvent_GoDrink = 0x11178u;
    static constexpr ::std::uint32_t kStatic_AIEvent_GoExtraPay = 0x11180u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE850970u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE856010u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE850A90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AddDeliveryOrder = 0xE850AE0u;
    static constexpr ::std::uintptr_t kRva_AddDeliveryOrder_2 = 0xE850BE0u;
    static constexpr ::std::uintptr_t kRva_AddCleanTableOrder = 0xE851900u;
    static constexpr ::std::uintptr_t kRva_AddCleanObstacleOrder = 0xE851FC0u;
    static constexpr ::std::uintptr_t kRva_AddProcessCustomerEventOrder = 0xE852590u;
    static constexpr ::std::uintptr_t kRva_AddCookFoodOrder = 0xE8529C0u;
    static constexpr ::std::uintptr_t kRva_AddCookFoodOrder_2 = 0xE852DD0u;
    static constexpr ::std::uintptr_t kRva_AddCookFoodOrder_3 = 0xE852B60u;
    static constexpr ::std::uintptr_t kRva_DropFoodOrder = 0xE852EB0u;
    static constexpr ::std::uintptr_t kRva_ReqProcessEvent = 0xE853070u;
    static constexpr ::std::uintptr_t kRva_ReqProcessSelectEvent = 0xE853960u;
    static constexpr ::std::uintptr_t kRva_AddGameTimeOverOrder = 0xE853B10u;
    static constexpr ::std::uintptr_t kRva_HasWaitCustomer = 0xE853DA0u;
    static constexpr ::std::uintptr_t kRva_GetWaitCustomerCount = 0xE853F90u;
    static constexpr ::std::uintptr_t kRva_GetThumbCount = 0xE854190u;
    static constexpr ::std::uintptr_t kRva_IsPay = 0xE854250u;
    static constexpr ::std::uintptr_t kRva_AddExtraPay = 0xE8542E0u;
    static constexpr ::std::uintptr_t kRva_AddBonusEvent = 0xE854530u;
    static constexpr ::std::uintptr_t kRva_TryAddDrinkEvent = 0xE854740u;
    static constexpr ::std::uintptr_t kRva_AutoGetOrderCustomer = 0xE8549E0u;
    static constexpr ::std::uintptr_t kRva_AutoGetDeliveryFood = 0xE854C00u;
    static constexpr ::std::uintptr_t kRva_AutoGetDeliveryCustomer = 0xE854CB0u;
    static constexpr ::std::uintptr_t kRva_AutoGetDirtyTableSlot = 0xE854FB0u;
    static constexpr ::std::uintptr_t kRva_AutoGetDirtyObstacle = 0xE8554D0u;
    static constexpr ::std::uintptr_t kRva_SetBehavior = 0xE8536E0u;
    static constexpr ::std::uintptr_t kRva_ClearBehavior = 0xE8559E0u;
    static constexpr ::std::uintptr_t kRva_m_AddBehavior = 0xE855720u;
    static constexpr ::std::uintptr_t kRva_m_AddDelayBehavior = 0xE855DB0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveBehavior = 0xE855C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantAIService_TypeDefinitionIndex = 80829u;
#pragma pack(push, 1)
class ElfRestaurantAIService : public ::Il2CppObject {
public:
    using DelayBehavior = ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior;
    ::IMEFEGGEMIJ* DrinkMachineSO; // 0x10
    ::Il2CppList<::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*>* DelayTextBehaviors; // 0x18
    ::Il2CppList<::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*>* DelaySpecialBubbleBehaviors; // 0x20
    ::Il2CppList<::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*>* DelayAudioEffectBehaviors; // 0x28
    ::IMEFEGGEMIJ* ExtraPayTableSO; // 0x30
    ::Il2CppList<::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*>* DelayEmojiBehaviors; // 0x38
    ::PGBLBOJBDGG* m_Context; // 0x40
    ::Il2CppList<::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*>* DelayEffectBehaviors; // 0x48
    ::BNLHGENFEHG* m_Services; // 0x50
    ::UnityEngine::Vector3 DrinkMachineEventWPos; // 0x58
    ::UnityEngine::Vector3 ExtraPayEventWPos; // 0x64
    ::System::Int32 UnCollectedExtraGolden; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_AIEvent_Leave() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantAIService_TypeDefinitionIndex, 0x11140u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AIEvent_MoveToQueue() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantAIService_TypeDefinitionIndex, 0x11148u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AIEvent_Order() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantAIService_TypeDefinitionIndex, 0x11150u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AIEvent_ContinueOrderRecipe() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantAIService_TypeDefinitionIndex, 0x11158u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AIEvent_ProcessBill() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantAIService_TypeDefinitionIndex, 0x11160u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AIEvent_EndSuperEvent() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantAIService_TypeDefinitionIndex, 0x11168u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AIEvent_ContinueWaitFood() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantAIService_TypeDefinitionIndex, 0x11170u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AIEvent_GoDrink() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantAIService_TypeDefinitionIndex, 0x11178u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AIEvent_GoExtraPay() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantAIService_TypeDefinitionIndex, 0x11180u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::BNLHGENFEHG*, ::PGBLBOJBDGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE850970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNLHGENFEHG* a1, ::PGBLBOJBDGG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLHGENFEHG*, ::PGBLBOJBDGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE856010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE850A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AddDeliveryOrder = ::System::Boolean (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddDeliveryOrder { static constexpr ::std::uintptr_t rva = 0xE850AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDeliveryOrder"; using Fn = Fn_AddDeliveryOrder; };
    ::System::Boolean AddDeliveryOrder(::System::Int32 a1, ::RPG::Client::LittleGame::ElfRestaurantGameEntity* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDDELIVERYORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDDELIVERYORDER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddDeliveryOrder_2 = ::System::Boolean (*)(void*, ::Il2CppList<::System::Int32>*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddDeliveryOrder_2 { static constexpr ::std::uintptr_t rva = 0xE850BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDeliveryOrder"; using Fn = Fn_AddDeliveryOrder_2; };
    ::System::Boolean AddDeliveryOrder_2(::Il2CppList<::System::Int32>* a1, ::RPG::Client::LittleGame::ElfRestaurantGameEntity* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDDELIVERYORDER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::Int32>*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDDELIVERYORDER_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddCleanTableOrder = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddCleanTableOrder { static constexpr ::std::uintptr_t rva = 0xE851900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCleanTableOrder"; using Fn = Fn_AddCleanTableOrder; };
    ::System::Boolean AddCleanTableOrder(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCLEANTABLEORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCLEANTABLEORDER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddCleanObstacleOrder = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddCleanObstacleOrder { static constexpr ::std::uintptr_t rva = 0xE851FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCleanObstacleOrder"; using Fn = Fn_AddCleanObstacleOrder; };
    ::System::Boolean AddCleanObstacleOrder(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCLEANOBSTACLEORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCLEANOBSTACLEORDER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddProcessCustomerEventOrder = ::System::Boolean (*)(void*, ::RPG::GameCore::RestaurantNormalEventType, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddProcessCustomerEventOrder { static constexpr ::std::uintptr_t rva = 0xE852590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddProcessCustomerEventOrder"; using Fn = Fn_AddProcessCustomerEventOrder; };
    ::System::Boolean AddProcessCustomerEventOrder(::RPG::GameCore::RestaurantNormalEventType a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDPROCESSCUSTOMEREVENTORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RestaurantNormalEventType, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDPROCESSCUSTOMEREVENTORDER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddCookFoodOrder = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddCookFoodOrder { static constexpr ::std::uintptr_t rva = 0xE8529C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCookFoodOrder"; using Fn = Fn_AddCookFoodOrder; };
    ::System::Boolean AddCookFoodOrder(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCOOKFOODORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCOOKFOODORDER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddCookFoodOrder_2 = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddCookFoodOrder_2 { static constexpr ::std::uintptr_t rva = 0xE852DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCookFoodOrder"; using Fn = Fn_AddCookFoodOrder_2; };
    ::System::Boolean AddCookFoodOrder_2(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCOOKFOODORDER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCOOKFOODORDER_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddCookFoodOrder_3 = ::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddCookFoodOrder_3 { static constexpr ::std::uintptr_t rva = 0xE852B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCookFoodOrder"; using Fn = Fn_AddCookFoodOrder_3; };
    ::System::Boolean AddCookFoodOrder_3(::Il2CppList<::System::UInt32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCOOKFOODORDER_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDCOOKFOODORDER_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DropFoodOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DropFoodOrder { static constexpr ::std::uintptr_t rva = 0xE852EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DropFoodOrder"; using Fn = Fn_DropFoodOrder; };
    ::System::Void DropFoodOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_DROPFOODORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_DROPFOODORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReqProcessEvent = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantEventParams*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReqProcessEvent { static constexpr ::std::uintptr_t rva = 0xE853070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReqProcessEvent"; using Fn = Fn_ReqProcessEvent; };
    ::System::Boolean ReqProcessEvent(::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantEventParams* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_REQPROCESSEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantEventParams*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_REQPROCESSEVENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReqProcessSelectEvent = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantEventParams*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReqProcessSelectEvent { static constexpr ::std::uintptr_t rva = 0xE853960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReqProcessSelectEvent"; using Fn = Fn_ReqProcessSelectEvent; };
    ::System::Boolean ReqProcessSelectEvent(::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantEventParams* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_REQPROCESSSELECTEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantEventParams*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_REQPROCESSSELECTEVENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddGameTimeOverOrder = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AddGameTimeOverOrder { static constexpr ::std::uintptr_t rva = 0xE853B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGameTimeOverOrder"; using Fn = Fn_AddGameTimeOverOrder; };
    ::System::Boolean AddGameTimeOverOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDGAMETIMEOVERORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDGAMETIMEOVERORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasWaitCustomer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasWaitCustomer { static constexpr ::std::uintptr_t rva = 0xE853DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasWaitCustomer"; using Fn = Fn_HasWaitCustomer; };
    ::System::Boolean HasWaitCustomer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_HASWAITCUSTOMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_HASWAITCUSTOMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWaitCustomerCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWaitCustomerCount { static constexpr ::std::uintptr_t rva = 0xE853F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWaitCustomerCount"; using Fn = Fn_GetWaitCustomerCount; };
    ::System::Int32 GetWaitCustomerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_GETWAITCUSTOMERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_GETWAITCUSTOMERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetThumbCount = ::System::Int32 (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_GetThumbCount { static constexpr ::std::uintptr_t rva = 0xE854190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetThumbCount"; using Fn = Fn_GetThumbCount; };
    ::System::Int32 GetThumbCount(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_GETTHUMBCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_GETTHUMBCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPay = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_IsPay { static constexpr ::std::uintptr_t rva = 0xE854250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPay"; using Fn = Fn_IsPay; };
    ::System::Boolean IsPay(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ISPAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ISPAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddExtraPay = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddExtraPay { static constexpr ::std::uintptr_t rva = 0xE8542E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExtraPay"; using Fn = Fn_AddExtraPay; };
    ::System::Void AddExtraPay(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDEXTRAPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDEXTRAPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddBonusEvent = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_AddBonusEvent { static constexpr ::std::uintptr_t rva = 0xE854530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBonusEvent"; using Fn = Fn_AddBonusEvent; };
    ::System::Void AddBonusEvent(::UnityEngine::Vector3 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDBONUSEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDBONUSEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryAddDrinkEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAddDrinkEvent { static constexpr ::std::uintptr_t rva = 0xE854740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddDrinkEvent"; using Fn = Fn_TryAddDrinkEvent; };
    ::System::Void TryAddDrinkEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_TRYADDDRINKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_TRYADDDRINKEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AutoGetOrderCustomer = ::RPG::Client::LittleGame::ElfRestaurantGameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_AutoGetOrderCustomer { static constexpr ::std::uintptr_t rva = 0xE8549E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoGetOrderCustomer"; using Fn = Fn_AutoGetOrderCustomer; };
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* AutoGetOrderCustomer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETORDERCUSTOMER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ElfRestaurantGameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETORDERCUSTOMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AutoGetDeliveryFood = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AutoGetDeliveryFood { static constexpr ::std::uintptr_t rva = 0xE854C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoGetDeliveryFood"; using Fn = Fn_AutoGetDeliveryFood; };
    ::System::Int32 AutoGetDeliveryFood(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETDELIVERYFOOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETDELIVERYFOOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoGetDeliveryCustomer = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AutoGetDeliveryCustomer { static constexpr ::std::uintptr_t rva = 0xE854CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoGetDeliveryCustomer"; using Fn = Fn_AutoGetDeliveryCustomer; };
    ::System::Int32 AutoGetDeliveryCustomer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETDELIVERYCUSTOMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETDELIVERYCUSTOMER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoGetDirtyTableSlot = ::System::Int32 (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AutoGetDirtyTableSlot { static constexpr ::std::uintptr_t rva = 0xE854FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoGetDirtyTableSlot"; using Fn = Fn_AutoGetDirtyTableSlot; };
    ::System::Int32 AutoGetDirtyTableSlot(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETDIRTYTABLESLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETDIRTYTABLESLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoGetDirtyObstacle = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AutoGetDirtyObstacle { static constexpr ::std::uintptr_t rva = 0xE8554D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoGetDirtyObstacle"; using Fn = Fn_AutoGetDirtyObstacle; };
    ::System::Int32 AutoGetDirtyObstacle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETDIRTYOBSTACLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_AUTOGETDIRTYOBSTACLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBehavior = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_SetBehavior { static constexpr ::std::uintptr_t rva = 0xE8536E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBehavior"; using Fn = Fn_SetBehavior; };
    ::System::Void SetBehavior(::System::Int32 a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_SETBEHAVIOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_SETBEHAVIOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearBehavior = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ClearBehavior { static constexpr ::std::uintptr_t rva = 0xE8559E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBehavior"; using Fn = Fn_ClearBehavior; };
    ::System::Void ClearBehavior(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_CLEARBEHAVIOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_CLEARBEHAVIOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddBehavior = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::ElfBehaviorStateItem*, const ::MethodInfo*);
    struct Hook_m_AddBehavior { static constexpr ::std::uintptr_t rva = 0xE855720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBehavior"; using Fn = Fn_m_AddBehavior; };
    ::System::Void m_AddBehavior(::System::Int32 a1, ::RPG::GameCore::ElfBehaviorStateItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDBEHAVIOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::ElfBehaviorStateItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDBEHAVIOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddDelayBehavior = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::ElfBehaviorStateContentItem*, ::Il2CppList<::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*>*, const ::MethodInfo*);
    struct Hook_m_AddDelayBehavior { static constexpr ::std::uintptr_t rva = 0xE855DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddDelayBehavior"; using Fn = Fn_m_AddDelayBehavior; };
    ::System::Void m_AddDelayBehavior(::System::Int32 a1, ::RPG::GameCore::ElfBehaviorStateContentItem* a2, ::Il2CppList<::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDDELAYBEHAVIOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::ElfBehaviorStateContentItem*, ::Il2CppList<::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_ADDDELAYBEHAVIOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RemoveBehavior = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*>*, const ::MethodInfo*);
    struct Hook_m_RemoveBehavior { static constexpr ::std::uintptr_t rva = 0xE855C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveBehavior"; using Fn = Fn_m_RemoveBehavior; };
    ::System::Void m_RemoveBehavior(::System::Int32 a1, ::Il2CppList<::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_REMOVEBEHAVIOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantAIService__DelayBehavior*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTAISERVICE_REMOVEBEHAVIOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantAIService) == 0x78, "ElfRestaurantAIService size mismatch");
static_assert(offsetof(ElfRestaurantAIService, DrinkMachineSO) == 0x10, "ElfRestaurantAIService.DrinkMachineSO offset mismatch");
static_assert(offsetof(ElfRestaurantAIService, DelayTextBehaviors) == 0x18, "ElfRestaurantAIService.DelayTextBehaviors offset mismatch");
static_assert(offsetof(ElfRestaurantAIService, DelaySpecialBubbleBehaviors) == 0x20, "ElfRestaurantAIService.DelaySpecialBubbleBehaviors offset mismatch");
static_assert(offsetof(ElfRestaurantAIService, DelayAudioEffectBehaviors) == 0x28, "ElfRestaurantAIService.DelayAudioEffectBehaviors offset mismatch");
static_assert(offsetof(ElfRestaurantAIService, ExtraPayTableSO) == 0x30, "ElfRestaurantAIService.ExtraPayTableSO offset mismatch");
static_assert(offsetof(ElfRestaurantAIService, DelayEmojiBehaviors) == 0x38, "ElfRestaurantAIService.DelayEmojiBehaviors offset mismatch");
static_assert(offsetof(ElfRestaurantAIService, m_Context) == 0x40, "ElfRestaurantAIService.m_Context offset mismatch");
static_assert(offsetof(ElfRestaurantAIService, DelayEffectBehaviors) == 0x48, "ElfRestaurantAIService.DelayEffectBehaviors offset mismatch");
static_assert(offsetof(ElfRestaurantAIService, m_Services) == 0x50, "ElfRestaurantAIService.m_Services offset mismatch");
static_assert(offsetof(ElfRestaurantAIService, DrinkMachineEventWPos) == 0x58, "ElfRestaurantAIService.DrinkMachineEventWPos offset mismatch");
static_assert(offsetof(ElfRestaurantAIService, ExtraPayEventWPos) == 0x64, "ElfRestaurantAIService.ExtraPayEventWPos offset mismatch");
static_assert(offsetof(ElfRestaurantAIService, UnCollectedExtraGolden) == 0x70, "ElfRestaurantAIService.UnCollectedExtraGolden offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ElfRestaurant
