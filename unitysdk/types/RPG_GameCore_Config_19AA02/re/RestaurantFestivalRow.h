#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTFESTIVALROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA82100)
#define RPG_GAMECORE_RESTAURANTFESTIVALROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA81C10)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantFestivalRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11772u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialList = 0x10u;
    static constexpr ::std::size_t kField_TagList = 0x18u;
    static constexpr ::std::size_t kField_FOList = 0x20u;
    static constexpr ::std::size_t kField_Toast = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_FestivalID = 0x48u;
    static constexpr ::std::size_t kField_CustomerUpNumber = 0x4Cu;
    static constexpr ::std::size_t kField_Detail = 0x50u;
    static constexpr ::std::size_t kField_IsShowToast = 0x60u;
    static constexpr ::std::size_t kField_PriceIncrease = 0x64u;
    static constexpr ::std::size_t kField_Title = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA82100u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA81C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantFestivalRow_TypeDefinitionIndex = 11772u;
#pragma pack(push, 1)
class RestaurantFestivalRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MaterialList; // 0x10
    ::Il2CppArray<::System::UInt32>* TagList; // 0x18
    ::Il2CppArray<::System::UInt32>* FOList; // 0x20
    ::RPG::Client::TextID Toast; // 0x28
    ::RPG::Client::TextID Name; // 0x38
    ::System::UInt32 FestivalID; // 0x48
    ::System::UInt32 CustomerUpNumber; // 0x4C
    ::RPG::Client::TextID Detail; // 0x50
    ::System::Boolean IsShowToast; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single PriceIncrease; // 0x64
    ::RPG::Client::TextID Title; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA82100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTFESTIVALROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTFESTIVALROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantFestivalRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA81C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantFestivalRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTFESTIVALROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantFestivalRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTFESTIVALROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantFestivalRow) == 0x78, "RestaurantFestivalRow size mismatch");
static_assert(offsetof(RestaurantFestivalRow, MaterialList) == 0x10, "RestaurantFestivalRow.MaterialList offset mismatch");
static_assert(offsetof(RestaurantFestivalRow, TagList) == 0x18, "RestaurantFestivalRow.TagList offset mismatch");
static_assert(offsetof(RestaurantFestivalRow, FOList) == 0x20, "RestaurantFestivalRow.FOList offset mismatch");
static_assert(offsetof(RestaurantFestivalRow, Toast) == 0x28, "RestaurantFestivalRow.Toast offset mismatch");
static_assert(offsetof(RestaurantFestivalRow, Name) == 0x38, "RestaurantFestivalRow.Name offset mismatch");
static_assert(offsetof(RestaurantFestivalRow, FestivalID) == 0x48, "RestaurantFestivalRow.FestivalID offset mismatch");
static_assert(offsetof(RestaurantFestivalRow, CustomerUpNumber) == 0x4C, "RestaurantFestivalRow.CustomerUpNumber offset mismatch");
static_assert(offsetof(RestaurantFestivalRow, Detail) == 0x50, "RestaurantFestivalRow.Detail offset mismatch");
static_assert(offsetof(RestaurantFestivalRow, IsShowToast) == 0x60, "RestaurantFestivalRow.IsShowToast offset mismatch");
static_assert(offsetof(RestaurantFestivalRow, PriceIncrease) == 0x64, "RestaurantFestivalRow.PriceIncrease offset mismatch");
static_assert(offsetof(RestaurantFestivalRow, Title) == 0x68, "RestaurantFestivalRow.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
