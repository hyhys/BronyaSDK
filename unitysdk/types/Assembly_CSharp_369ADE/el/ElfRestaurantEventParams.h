#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantNormalEventType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTEVENTPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xE8544F0)

namespace RPG::Client::LittleGame::ElfRestaurant {
namespace offsets {
struct ElfRestaurantEventParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80836u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventTip = 0x10u;
    static constexpr ::std::size_t kField_EventIconPath = 0x18u;
    static constexpr ::std::size_t kField_ParamStr = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::size_t kField_FollowEntity = 0x2Cu;
    static constexpr ::std::size_t kField_EventEntityRuntimeID = 0x30u;
    static constexpr ::std::size_t kField_EventWorldPos = 0x34u;
    static constexpr ::std::size_t kField_ParamInt = 0x40u;
    static constexpr ::std::size_t kField_Type = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8544F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantEventParams_TypeDefinitionIndex = 80836u;
#pragma pack(push, 1)
class ElfRestaurantEventParams : public ::Il2CppObject {
public:
    ::System::String* EventTip; // 0x10
    ::System::String* EventIconPath; // 0x18
    ::System::String* ParamStr; // 0x20
    ::System::Single Duration; // 0x28
    ::System::Boolean FollowEntity; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Int32 EventEntityRuntimeID; // 0x30
    ::UnityEngine::Vector3 EventWorldPos; // 0x34
    ::System::Int32 ParamInt; // 0x40
    ::RPG::GameCore::RestaurantNormalEventType Type; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RestaurantNormalEventType, ::UnityEngine::Vector3, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8544F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RestaurantNormalEventType a1, ::UnityEngine::Vector3 a2, ::System::String* a3, ::System::String* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTEVENTPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RestaurantNormalEventType, ::UnityEngine::Vector3, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTEVENTPARAMS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantEventParams) == 0x48, "ElfRestaurantEventParams size mismatch");
static_assert(offsetof(ElfRestaurantEventParams, EventTip) == 0x10, "ElfRestaurantEventParams.EventTip offset mismatch");
static_assert(offsetof(ElfRestaurantEventParams, EventIconPath) == 0x18, "ElfRestaurantEventParams.EventIconPath offset mismatch");
static_assert(offsetof(ElfRestaurantEventParams, ParamStr) == 0x20, "ElfRestaurantEventParams.ParamStr offset mismatch");
static_assert(offsetof(ElfRestaurantEventParams, Duration) == 0x28, "ElfRestaurantEventParams.Duration offset mismatch");
static_assert(offsetof(ElfRestaurantEventParams, FollowEntity) == 0x2C, "ElfRestaurantEventParams.FollowEntity offset mismatch");
static_assert(offsetof(ElfRestaurantEventParams, EventEntityRuntimeID) == 0x30, "ElfRestaurantEventParams.EventEntityRuntimeID offset mismatch");
static_assert(offsetof(ElfRestaurantEventParams, EventWorldPos) == 0x34, "ElfRestaurantEventParams.EventWorldPos offset mismatch");
static_assert(offsetof(ElfRestaurantEventParams, ParamInt) == 0x40, "ElfRestaurantEventParams.ParamInt offset mismatch");
static_assert(offsetof(ElfRestaurantEventParams, Type) == 0x44, "ElfRestaurantEventParams.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ElfRestaurant
