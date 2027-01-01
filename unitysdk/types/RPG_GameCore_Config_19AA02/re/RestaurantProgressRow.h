#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTPROGRESSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA83DD0)
#define RPG_GAMECORE_RESTAURANTPROGRESSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA83460)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantProgressRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11739u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GoalQuestIDList = 0x10u;
    static constexpr ::std::size_t kField_BreakMission = 0x18u;
    static constexpr ::std::size_t kField_RecipeMaxLevel = 0x1Cu;
    static constexpr ::std::size_t kField_ProgressID = 0x20u;
    static constexpr ::std::size_t kField_BaseCustomer = 0x24u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_MenuNumber = 0x38u;
    static constexpr ::std::size_t kField_TableMaxLevel = 0x3Cu;
    static constexpr ::std::size_t kField_TableNumber = 0x40u;
    static constexpr ::std::size_t kField_CheckDay = 0x44u;
    static constexpr ::std::size_t kField_ChefNumber = 0x48u;
    static constexpr ::std::size_t kField_GoalIncome = 0x4Cu;
    static constexpr ::std::size_t kField_OpenTime = 0x50u;
    static constexpr ::std::size_t kField_EmployeeMaxLevel = 0x54u;
    static constexpr ::std::size_t kField_WaiterNumber = 0x58u;
    static constexpr ::std::size_t kField_FarmerNumber = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA83DD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA83460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantProgressRow_TypeDefinitionIndex = 11739u;
#pragma pack(push, 1)
class RestaurantProgressRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* GoalQuestIDList; // 0x10
    ::System::UInt32 BreakMission; // 0x18
    ::System::UInt32 RecipeMaxLevel; // 0x1C
    ::System::UInt32 ProgressID; // 0x20
    ::System::UInt32 BaseCustomer; // 0x24
    ::RPG::Client::TextID Name; // 0x28
    ::System::UInt32 MenuNumber; // 0x38
    ::System::UInt32 TableMaxLevel; // 0x3C
    ::System::UInt32 TableNumber; // 0x40
    ::System::UInt32 CheckDay; // 0x44
    ::System::UInt32 ChefNumber; // 0x48
    ::System::UInt32 GoalIncome; // 0x4C
    ::System::UInt32 OpenTime; // 0x50
    ::System::UInt32 EmployeeMaxLevel; // 0x54
    ::System::UInt32 WaiterNumber; // 0x58
    ::System::UInt32 FarmerNumber; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA83DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTPROGRESSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTPROGRESSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantProgressRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA83460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantProgressRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTPROGRESSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantProgressRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTPROGRESSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantProgressRow) == 0x60, "RestaurantProgressRow size mismatch");
static_assert(offsetof(RestaurantProgressRow, GoalQuestIDList) == 0x10, "RestaurantProgressRow.GoalQuestIDList offset mismatch");
static_assert(offsetof(RestaurantProgressRow, BreakMission) == 0x18, "RestaurantProgressRow.BreakMission offset mismatch");
static_assert(offsetof(RestaurantProgressRow, RecipeMaxLevel) == 0x1C, "RestaurantProgressRow.RecipeMaxLevel offset mismatch");
static_assert(offsetof(RestaurantProgressRow, ProgressID) == 0x20, "RestaurantProgressRow.ProgressID offset mismatch");
static_assert(offsetof(RestaurantProgressRow, BaseCustomer) == 0x24, "RestaurantProgressRow.BaseCustomer offset mismatch");
static_assert(offsetof(RestaurantProgressRow, Name) == 0x28, "RestaurantProgressRow.Name offset mismatch");
static_assert(offsetof(RestaurantProgressRow, MenuNumber) == 0x38, "RestaurantProgressRow.MenuNumber offset mismatch");
static_assert(offsetof(RestaurantProgressRow, TableMaxLevel) == 0x3C, "RestaurantProgressRow.TableMaxLevel offset mismatch");
static_assert(offsetof(RestaurantProgressRow, TableNumber) == 0x40, "RestaurantProgressRow.TableNumber offset mismatch");
static_assert(offsetof(RestaurantProgressRow, CheckDay) == 0x44, "RestaurantProgressRow.CheckDay offset mismatch");
static_assert(offsetof(RestaurantProgressRow, ChefNumber) == 0x48, "RestaurantProgressRow.ChefNumber offset mismatch");
static_assert(offsetof(RestaurantProgressRow, GoalIncome) == 0x4C, "RestaurantProgressRow.GoalIncome offset mismatch");
static_assert(offsetof(RestaurantProgressRow, OpenTime) == 0x50, "RestaurantProgressRow.OpenTime offset mismatch");
static_assert(offsetof(RestaurantProgressRow, EmployeeMaxLevel) == 0x54, "RestaurantProgressRow.EmployeeMaxLevel offset mismatch");
static_assert(offsetof(RestaurantProgressRow, WaiterNumber) == 0x58, "RestaurantProgressRow.WaiterNumber offset mismatch");
static_assert(offsetof(RestaurantProgressRow, FarmerNumber) == 0x5C, "RestaurantProgressRow.FarmerNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
