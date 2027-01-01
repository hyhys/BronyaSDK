#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RESTAURANTFACILITYUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA81970)
#define RPG_GAMECORE_RESTAURANTFACILITYUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA817B0)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantFacilityUpRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11753u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityIDList = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::size_t kField_UpgradePrice = 0x1Cu;
    static constexpr ::std::size_t kField_FacilityID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA81970u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA817B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantFacilityUpRow_TypeDefinitionIndex = 11753u;
#pragma pack(push, 1)
class RestaurantFacilityUpRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* AbilityIDList; // 0x10
    ::System::UInt32 Level; // 0x18
    ::System::UInt32 UpgradePrice; // 0x1C
    ::System::UInt32 FacilityID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA81970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTFACILITYUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTFACILITYUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantFacilityUpRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA817B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantFacilityUpRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTFACILITYUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantFacilityUpRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTFACILITYUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantFacilityUpRow) == 0x28, "RestaurantFacilityUpRow size mismatch");
static_assert(offsetof(RestaurantFacilityUpRow, AbilityIDList) == 0x10, "RestaurantFacilityUpRow.AbilityIDList offset mismatch");
static_assert(offsetof(RestaurantFacilityUpRow, Level) == 0x18, "RestaurantFacilityUpRow.Level offset mismatch");
static_assert(offsetof(RestaurantFacilityUpRow, UpgradePrice) == 0x1C, "RestaurantFacilityUpRow.UpgradePrice offset mismatch");
static_assert(offsetof(RestaurantFacilityUpRow, FacilityID) == 0x20, "RestaurantFacilityUpRow.FacilityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
