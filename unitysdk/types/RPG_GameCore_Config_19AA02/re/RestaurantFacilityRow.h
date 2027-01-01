#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantFacilityType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTFACILITYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA817A0)
#define RPG_GAMECORE_RESTAURANTFACILITYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA815B0)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantFacilityRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11751u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockIDList = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_FacilityID = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA817A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA815B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantFacilityRow_TypeDefinitionIndex = 11751u;
#pragma pack(push, 1)
class RestaurantFacilityRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x10
    ::RPG::Client::TextID Name; // 0x18
    ::System::UInt32 FacilityID; // 0x28
    ::RPG::GameCore::RestaurantFacilityType Type; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA817A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTFACILITYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTFACILITYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantFacilityRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA815B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantFacilityRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTFACILITYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantFacilityRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTFACILITYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantFacilityRow) == 0x30, "RestaurantFacilityRow size mismatch");
static_assert(offsetof(RestaurantFacilityRow, UnlockIDList) == 0x10, "RestaurantFacilityRow.UnlockIDList offset mismatch");
static_assert(offsetof(RestaurantFacilityRow, Name) == 0x18, "RestaurantFacilityRow.Name offset mismatch");
static_assert(offsetof(RestaurantFacilityRow, FacilityID) == 0x28, "RestaurantFacilityRow.FacilityID offset mismatch");
static_assert(offsetof(RestaurantFacilityRow, Type) == 0x2C, "RestaurantFacilityRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
