#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RESTAURANTSPECIALCUSTOMERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA86F90)
#define RPG_GAMECORE_RESTAURANTSPECIALCUSTOMERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA86E10)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantSpecialCustomerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11781u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventConfigPath = 0x10u;
    static constexpr ::std::size_t kField_SelectEventID = 0x18u;
    static constexpr ::std::size_t kField_CustomerID = 0x1Cu;
    static constexpr ::std::size_t kField_SpecialCustomerID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA86F90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA86E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantSpecialCustomerRow_TypeDefinitionIndex = 11781u;
#pragma pack(push, 1)
class RestaurantSpecialCustomerRow : public ::Il2CppObject {
public:
    ::System::String* EventConfigPath; // 0x10
    ::System::UInt32 SelectEventID; // 0x18
    ::System::UInt32 CustomerID; // 0x1C
    ::System::UInt32 SpecialCustomerID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA86F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTSPECIALCUSTOMERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTSPECIALCUSTOMERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantSpecialCustomerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA86E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantSpecialCustomerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTSPECIALCUSTOMERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantSpecialCustomerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTSPECIALCUSTOMERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantSpecialCustomerRow) == 0x28, "RestaurantSpecialCustomerRow size mismatch");
static_assert(offsetof(RestaurantSpecialCustomerRow, EventConfigPath) == 0x10, "RestaurantSpecialCustomerRow.EventConfigPath offset mismatch");
static_assert(offsetof(RestaurantSpecialCustomerRow, SelectEventID) == 0x18, "RestaurantSpecialCustomerRow.SelectEventID offset mismatch");
static_assert(offsetof(RestaurantSpecialCustomerRow, CustomerID) == 0x1C, "RestaurantSpecialCustomerRow.CustomerID offset mismatch");
static_assert(offsetof(RestaurantSpecialCustomerRow, SpecialCustomerID) == 0x20, "RestaurantSpecialCustomerRow.SpecialCustomerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
