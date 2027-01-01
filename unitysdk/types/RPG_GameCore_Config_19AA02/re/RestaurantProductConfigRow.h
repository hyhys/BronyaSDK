#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTPRODUCTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA82C60)
#define RPG_GAMECORE_RESTAURANTPRODUCTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA82A10)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantProductConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11791u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockIDList = 0x10u;
    static constexpr ::std::size_t kField_IsCrops = 0x18u;
    static constexpr ::std::size_t kField_ProductID = 0x1Cu;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_ItemID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA82C60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA82A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantProductConfigRow_TypeDefinitionIndex = 11791u;
#pragma pack(push, 1)
class RestaurantProductConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x10
    ::System::Boolean IsCrops; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 ProductID; // 0x1C
    ::RPG::Client::TextID Name; // 0x20
    ::System::UInt32 ItemID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA82C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTPRODUCTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTPRODUCTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantProductConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA82A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantProductConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTPRODUCTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantProductConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTPRODUCTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantProductConfigRow) == 0x38, "RestaurantProductConfigRow size mismatch");
static_assert(offsetof(RestaurantProductConfigRow, UnlockIDList) == 0x10, "RestaurantProductConfigRow.UnlockIDList offset mismatch");
static_assert(offsetof(RestaurantProductConfigRow, IsCrops) == 0x18, "RestaurantProductConfigRow.IsCrops offset mismatch");
static_assert(offsetof(RestaurantProductConfigRow, ProductID) == 0x1C, "RestaurantProductConfigRow.ProductID offset mismatch");
static_assert(offsetof(RestaurantProductConfigRow, Name) == 0x20, "RestaurantProductConfigRow.Name offset mismatch");
static_assert(offsetof(RestaurantProductConfigRow, ItemID) == 0x30, "RestaurantProductConfigRow.ItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
