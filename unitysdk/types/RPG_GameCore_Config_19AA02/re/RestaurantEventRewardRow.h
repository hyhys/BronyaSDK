#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantNormalEventType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantSuperEventType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTEVENTREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA81420)
#define RPG_GAMECORE_RESTAURANTEVENTREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA81140)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantEventRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11744u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffName = 0x10u;
    static constexpr ::std::size_t kField_DynamicValues = 0x18u;
    static constexpr ::std::size_t kField_EventDsc = 0x20u;
    static constexpr ::std::size_t kField_RewardID = 0x30u;
    static constexpr ::std::size_t kField_EventType = 0x34u;
    static constexpr ::std::size_t kField_SuperEventType = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA81420u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA81140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantEventRewardRow_TypeDefinitionIndex = 11744u;
#pragma pack(push, 1)
class RestaurantEventRewardRow : public ::Il2CppObject {
public:
    ::System::String* BuffName; // 0x10
    ::Il2CppArray<::System::Single>* DynamicValues; // 0x18
    ::RPG::Client::TextID EventDsc; // 0x20
    ::System::UInt32 RewardID; // 0x30
    ::RPG::GameCore::RestaurantNormalEventType EventType; // 0x34
    ::RPG::GameCore::RestaurantSuperEventType SuperEventType; // 0x38
    ::System::UInt32 ID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA81420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTEVENTREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTEVENTREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantEventRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA81140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantEventRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTEVENTREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantEventRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTEVENTREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantEventRewardRow) == 0x40, "RestaurantEventRewardRow size mismatch");
static_assert(offsetof(RestaurantEventRewardRow, BuffName) == 0x10, "RestaurantEventRewardRow.BuffName offset mismatch");
static_assert(offsetof(RestaurantEventRewardRow, DynamicValues) == 0x18, "RestaurantEventRewardRow.DynamicValues offset mismatch");
static_assert(offsetof(RestaurantEventRewardRow, EventDsc) == 0x20, "RestaurantEventRewardRow.EventDsc offset mismatch");
static_assert(offsetof(RestaurantEventRewardRow, RewardID) == 0x30, "RestaurantEventRewardRow.RewardID offset mismatch");
static_assert(offsetof(RestaurantEventRewardRow, EventType) == 0x34, "RestaurantEventRewardRow.EventType offset mismatch");
static_assert(offsetof(RestaurantEventRewardRow, SuperEventType) == 0x38, "RestaurantEventRewardRow.SuperEventType offset mismatch");
static_assert(offsetof(RestaurantEventRewardRow, ID) == 0x3C, "RestaurantEventRewardRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
