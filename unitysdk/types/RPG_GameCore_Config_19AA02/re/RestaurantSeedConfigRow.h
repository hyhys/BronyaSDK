#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTSEEDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA86490)
#define RPG_GAMECORE_RESTAURANTSEEDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA860D0)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantSeedConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11789u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BigCropsModelPath = 0x10u;
    static constexpr ::std::size_t kField_SpecialProductList = 0x18u;
    static constexpr ::std::size_t kField_CropsModelPath = 0x20u;
    static constexpr ::std::size_t kField_Price = 0x28u;
    static constexpr ::std::size_t kField_ProductCount = 0x2Cu;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_ItemID = 0x40u;
    static constexpr ::std::size_t kField_GrowTime = 0x44u;
    static constexpr ::std::size_t kField_SeedID = 0x48u;
    static constexpr ::std::size_t kField_SortID = 0x4Cu;
    static constexpr ::std::size_t kField_ProductID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA86490u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA860D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantSeedConfigRow_TypeDefinitionIndex = 11789u;
#pragma pack(push, 1)
class RestaurantSeedConfigRow : public ::Il2CppObject {
public:
    ::System::String* BigCropsModelPath; // 0x10
    ::Il2CppArray<::MGBHGAFEMHM*>* SpecialProductList; // 0x18
    ::System::String* CropsModelPath; // 0x20
    ::System::UInt32 Price; // 0x28
    ::System::UInt32 ProductCount; // 0x2C
    ::RPG::Client::TextID Name; // 0x30
    ::System::UInt32 ItemID; // 0x40
    ::System::UInt32 GrowTime; // 0x44
    ::System::UInt32 SeedID; // 0x48
    ::System::UInt32 SortID; // 0x4C
    ::System::UInt32 ProductID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA86490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTSEEDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTSEEDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantSeedConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA860D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantSeedConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTSEEDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantSeedConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTSEEDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantSeedConfigRow) == 0x58, "RestaurantSeedConfigRow size mismatch");
static_assert(offsetof(RestaurantSeedConfigRow, BigCropsModelPath) == 0x10, "RestaurantSeedConfigRow.BigCropsModelPath offset mismatch");
static_assert(offsetof(RestaurantSeedConfigRow, SpecialProductList) == 0x18, "RestaurantSeedConfigRow.SpecialProductList offset mismatch");
static_assert(offsetof(RestaurantSeedConfigRow, CropsModelPath) == 0x20, "RestaurantSeedConfigRow.CropsModelPath offset mismatch");
static_assert(offsetof(RestaurantSeedConfigRow, Price) == 0x28, "RestaurantSeedConfigRow.Price offset mismatch");
static_assert(offsetof(RestaurantSeedConfigRow, ProductCount) == 0x2C, "RestaurantSeedConfigRow.ProductCount offset mismatch");
static_assert(offsetof(RestaurantSeedConfigRow, Name) == 0x30, "RestaurantSeedConfigRow.Name offset mismatch");
static_assert(offsetof(RestaurantSeedConfigRow, ItemID) == 0x40, "RestaurantSeedConfigRow.ItemID offset mismatch");
static_assert(offsetof(RestaurantSeedConfigRow, GrowTime) == 0x44, "RestaurantSeedConfigRow.GrowTime offset mismatch");
static_assert(offsetof(RestaurantSeedConfigRow, SeedID) == 0x48, "RestaurantSeedConfigRow.SeedID offset mismatch");
static_assert(offsetof(RestaurantSeedConfigRow, SortID) == 0x4C, "RestaurantSeedConfigRow.SortID offset mismatch");
static_assert(offsetof(RestaurantSeedConfigRow, ProductID) == 0x50, "RestaurantSeedConfigRow.ProductID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
