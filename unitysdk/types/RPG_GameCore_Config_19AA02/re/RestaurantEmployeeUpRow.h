#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RESTAURANTEMPLOYEEUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA81130)
#define RPG_GAMECORE_RESTAURANTEMPLOYEEUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA80F90)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantEmployeeUpRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11760u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityIDList = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::size_t kField_UpgradePrice = 0x1Cu;
    static constexpr ::std::size_t kField_EmployeeID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA81130u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA80F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantEmployeeUpRow_TypeDefinitionIndex = 11760u;
#pragma pack(push, 1)
class RestaurantEmployeeUpRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* AbilityIDList; // 0x10
    ::System::UInt32 Level; // 0x18
    ::System::UInt32 UpgradePrice; // 0x1C
    ::System::UInt32 EmployeeID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA81130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTEMPLOYEEUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTEMPLOYEEUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantEmployeeUpRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA80F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantEmployeeUpRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTEMPLOYEEUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantEmployeeUpRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTEMPLOYEEUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantEmployeeUpRow) == 0x28, "RestaurantEmployeeUpRow size mismatch");
static_assert(offsetof(RestaurantEmployeeUpRow, AbilityIDList) == 0x10, "RestaurantEmployeeUpRow.AbilityIDList offset mismatch");
static_assert(offsetof(RestaurantEmployeeUpRow, Level) == 0x18, "RestaurantEmployeeUpRow.Level offset mismatch");
static_assert(offsetof(RestaurantEmployeeUpRow, UpgradePrice) == 0x1C, "RestaurantEmployeeUpRow.UpgradePrice offset mismatch");
static_assert(offsetof(RestaurantEmployeeUpRow, EmployeeID) == 0x20, "RestaurantEmployeeUpRow.EmployeeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
