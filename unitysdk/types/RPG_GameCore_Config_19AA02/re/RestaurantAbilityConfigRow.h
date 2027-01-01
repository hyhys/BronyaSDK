#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElfTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantEmployeeAbility.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTABILITYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA7EDD0)
#define RPG_GAMECORE_RESTAURANTABILITYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA7EA80)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantAbilityConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11756u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffList = 0x10u;
    static constexpr ::std::size_t kField_DynamicValues = 0x18u;
    static constexpr ::std::size_t kField_Detail = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_TargetType = 0x40u;
    static constexpr ::std::size_t kField_AbilityID = 0x44u;
    static constexpr ::std::size_t kField_Type = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA7EDD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA7EA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantAbilityConfigRow_TypeDefinitionIndex = 11756u;
#pragma pack(push, 1)
class RestaurantAbilityConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* BuffList; // 0x10
    ::Il2CppArray<::System::Single>* DynamicValues; // 0x18
    ::RPG::Client::TextID Detail; // 0x20
    ::RPG::Client::TextID Name; // 0x30
    ::RPG::GameCore::ElfTargetType TargetType; // 0x40
    ::System::UInt32 AbilityID; // 0x44
    ::RPG::GameCore::RestaurantEmployeeAbility Type; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA7EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTABILITYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTABILITYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantAbilityConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA7EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantAbilityConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTABILITYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantAbilityConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTABILITYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantAbilityConfigRow) == 0x50, "RestaurantAbilityConfigRow size mismatch");
static_assert(offsetof(RestaurantAbilityConfigRow, BuffList) == 0x10, "RestaurantAbilityConfigRow.BuffList offset mismatch");
static_assert(offsetof(RestaurantAbilityConfigRow, DynamicValues) == 0x18, "RestaurantAbilityConfigRow.DynamicValues offset mismatch");
static_assert(offsetof(RestaurantAbilityConfigRow, Detail) == 0x20, "RestaurantAbilityConfigRow.Detail offset mismatch");
static_assert(offsetof(RestaurantAbilityConfigRow, Name) == 0x30, "RestaurantAbilityConfigRow.Name offset mismatch");
static_assert(offsetof(RestaurantAbilityConfigRow, TargetType) == 0x40, "RestaurantAbilityConfigRow.TargetType offset mismatch");
static_assert(offsetof(RestaurantAbilityConfigRow, AbilityID) == 0x44, "RestaurantAbilityConfigRow.AbilityID offset mismatch");
static_assert(offsetof(RestaurantAbilityConfigRow, Type) == 0x48, "RestaurantAbilityConfigRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
