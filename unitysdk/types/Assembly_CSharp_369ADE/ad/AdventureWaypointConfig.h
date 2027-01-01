#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdventureWaypointType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ADVENTUREWAYPOINTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD86BCD0)

namespace RPG::Client {
namespace offsets {
struct AdventureWaypointConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72236u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_ShowRangeMax = 0x28u;
    static constexpr ::std::size_t kField_Offset = 0x2Cu;
    static constexpr ::std::size_t kField_ToShowAnimTime = 0x38u;
    static constexpr ::std::size_t kField_CreateTime = 0x40u;
    static constexpr ::std::size_t kField_IsNew = 0x48u;
    static constexpr ::std::size_t kField_IsTeleport = 0x49u;
    static constexpr ::std::size_t kField_IsInMinRange = 0x4Au;
    static constexpr ::std::size_t kField_WaypointType = 0x4Cu;
    static constexpr ::std::size_t kField_Offset2D = 0x50u;
    static constexpr ::std::size_t kField_ShowRangeMin = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD86BCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureWaypointConfig_TypeDefinitionIndex = 72236u;
#pragma pack(push, 1)
class AdventureWaypointConfig : public ::Il2CppObject {
public:
    ::RPG::Client::IWayPointTarget* Target; // 0x10
    ::System::String* PrefabPath; // 0x18
    ::System::String* IconPath; // 0x20
    ::System::Single ShowRangeMax; // 0x28
    ::UnityEngine::Vector3 Offset; // 0x2C
    ::System::Single ToShowAnimTime; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::UInt64 CreateTime; // 0x40
    ::System::Boolean IsNew; // 0x48
    ::System::Boolean IsTeleport; // 0x49
    ::System::Boolean IsInMinRange; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::RPG::Client::AdventureWaypointType WaypointType; // 0x4C
    ::UnityEngine::Vector2 Offset2D; // 0x50
    ::System::Single ShowRangeMin; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD86BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREWAYPOINTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREWAYPOINTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureWaypointConfig) == 0x60, "AdventureWaypointConfig size mismatch");
static_assert(offsetof(AdventureWaypointConfig, Target) == 0x10, "AdventureWaypointConfig.Target offset mismatch");
static_assert(offsetof(AdventureWaypointConfig, PrefabPath) == 0x18, "AdventureWaypointConfig.PrefabPath offset mismatch");
static_assert(offsetof(AdventureWaypointConfig, IconPath) == 0x20, "AdventureWaypointConfig.IconPath offset mismatch");
static_assert(offsetof(AdventureWaypointConfig, ShowRangeMax) == 0x28, "AdventureWaypointConfig.ShowRangeMax offset mismatch");
static_assert(offsetof(AdventureWaypointConfig, Offset) == 0x2C, "AdventureWaypointConfig.Offset offset mismatch");
static_assert(offsetof(AdventureWaypointConfig, ToShowAnimTime) == 0x38, "AdventureWaypointConfig.ToShowAnimTime offset mismatch");
static_assert(offsetof(AdventureWaypointConfig, CreateTime) == 0x40, "AdventureWaypointConfig.CreateTime offset mismatch");
static_assert(offsetof(AdventureWaypointConfig, IsNew) == 0x48, "AdventureWaypointConfig.IsNew offset mismatch");
static_assert(offsetof(AdventureWaypointConfig, IsTeleport) == 0x49, "AdventureWaypointConfig.IsTeleport offset mismatch");
static_assert(offsetof(AdventureWaypointConfig, IsInMinRange) == 0x4A, "AdventureWaypointConfig.IsInMinRange offset mismatch");
static_assert(offsetof(AdventureWaypointConfig, WaypointType) == 0x4C, "AdventureWaypointConfig.WaypointType offset mismatch");
static_assert(offsetof(AdventureWaypointConfig, Offset2D) == 0x50, "AdventureWaypointConfig.Offset2D offset mismatch");
static_assert(offsetof(AdventureWaypointConfig, ShowRangeMin) == 0x58, "AdventureWaypointConfig.ShowRangeMin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
