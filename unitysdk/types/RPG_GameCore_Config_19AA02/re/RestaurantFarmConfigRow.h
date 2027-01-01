#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantFarmType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTFARMCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA81C00)
#define RPG_GAMECORE_RESTAURANTFARMCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA81980)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantFarmConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11786u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FieldIDList = 0x10u;
    static constexpr ::std::size_t kField_UnlockIDList = 0x18u;
    static constexpr ::std::size_t kField_ManagerEmployeeID = 0x20u;
    static constexpr ::std::size_t kField_FarmID = 0x24u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA81C00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA81980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantFarmConfigRow_TypeDefinitionIndex = 11786u;
#pragma pack(push, 1)
class RestaurantFarmConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FieldIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x18
    ::System::UInt32 ManagerEmployeeID; // 0x20
    ::System::UInt32 FarmID; // 0x24
    ::RPG::GameCore::RestaurantFarmType Type; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID Name; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA81C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTFARMCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTFARMCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantFarmConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA81980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantFarmConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTFARMCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantFarmConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTFARMCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantFarmConfigRow) == 0x40, "RestaurantFarmConfigRow size mismatch");
static_assert(offsetof(RestaurantFarmConfigRow, FieldIDList) == 0x10, "RestaurantFarmConfigRow.FieldIDList offset mismatch");
static_assert(offsetof(RestaurantFarmConfigRow, UnlockIDList) == 0x18, "RestaurantFarmConfigRow.UnlockIDList offset mismatch");
static_assert(offsetof(RestaurantFarmConfigRow, ManagerEmployeeID) == 0x20, "RestaurantFarmConfigRow.ManagerEmployeeID offset mismatch");
static_assert(offsetof(RestaurantFarmConfigRow, FarmID) == 0x24, "RestaurantFarmConfigRow.FarmID offset mismatch");
static_assert(offsetof(RestaurantFarmConfigRow, Type) == 0x28, "RestaurantFarmConfigRow.Type offset mismatch");
static_assert(offsetof(RestaurantFarmConfigRow, Name) == 0x30, "RestaurantFarmConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
