#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantCustomerType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTCUSTOMERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA803B0)
#define RPG_GAMECORE_RESTAURANTCUSTOMERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA80040)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantCustomerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11777u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMGPath = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_Model = 0x20u;
    static constexpr ::std::size_t kField_ConfigID = 0x28u;
    static constexpr ::std::size_t kField_CustomerID = 0x2Cu;
    static constexpr ::std::size_t kField_Type = 0x30u;
    static constexpr ::std::size_t kField_BehaviorID = 0x34u;
    static constexpr ::std::size_t kField_NPCID = 0x38u;
    static constexpr ::std::size_t kField_GroupID = 0x3Cu;
    static constexpr ::std::size_t kField_Name = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA803B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA80040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantCustomerRow_TypeDefinitionIndex = 11777u;
#pragma pack(push, 1)
class RestaurantCustomerRow : public ::Il2CppObject {
public:
    ::System::String* IMGPath; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::String* Model; // 0x20
    ::System::UInt32 ConfigID; // 0x28
    ::System::UInt32 CustomerID; // 0x2C
    ::RPG::GameCore::RestaurantCustomerType Type; // 0x30
    ::System::UInt32 BehaviorID; // 0x34
    ::System::UInt32 NPCID; // 0x38
    ::System::UInt32 GroupID; // 0x3C
    ::RPG::Client::TextID Name; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA803B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTCUSTOMERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTCUSTOMERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantCustomerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA80040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantCustomerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTCUSTOMERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantCustomerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTCUSTOMERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantCustomerRow) == 0x50, "RestaurantCustomerRow size mismatch");
static_assert(offsetof(RestaurantCustomerRow, IMGPath) == 0x10, "RestaurantCustomerRow.IMGPath offset mismatch");
static_assert(offsetof(RestaurantCustomerRow, IconPath) == 0x18, "RestaurantCustomerRow.IconPath offset mismatch");
static_assert(offsetof(RestaurantCustomerRow, Model) == 0x20, "RestaurantCustomerRow.Model offset mismatch");
static_assert(offsetof(RestaurantCustomerRow, ConfigID) == 0x28, "RestaurantCustomerRow.ConfigID offset mismatch");
static_assert(offsetof(RestaurantCustomerRow, CustomerID) == 0x2C, "RestaurantCustomerRow.CustomerID offset mismatch");
static_assert(offsetof(RestaurantCustomerRow, Type) == 0x30, "RestaurantCustomerRow.Type offset mismatch");
static_assert(offsetof(RestaurantCustomerRow, BehaviorID) == 0x34, "RestaurantCustomerRow.BehaviorID offset mismatch");
static_assert(offsetof(RestaurantCustomerRow, NPCID) == 0x38, "RestaurantCustomerRow.NPCID offset mismatch");
static_assert(offsetof(RestaurantCustomerRow, GroupID) == 0x3C, "RestaurantCustomerRow.GroupID offset mismatch");
static_assert(offsetof(RestaurantCustomerRow, Name) == 0x40, "RestaurantCustomerRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
