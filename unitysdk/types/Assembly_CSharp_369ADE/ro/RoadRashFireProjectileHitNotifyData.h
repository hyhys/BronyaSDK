#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_B51RACING_ROADRASHFIREPROJECTILEHITNOTIFYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD9D2510)

namespace RPG::Client::B51Racing {
namespace offsets {
struct RoadRashFireProjectileHitNotifyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87130u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProjectileEntityId = 0x10u;
    static constexpr ::std::size_t kField_OwnerEntityId = 0x14u;
    static constexpr ::std::size_t kField_TargetEntityId = 0x18u;
    static constexpr ::std::size_t kField_HitEntityId = 0x1Cu;
    static constexpr ::std::size_t kField_HitPosition = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9D2510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashFireProjectileHitNotifyData_TypeDefinitionIndex = 87130u;
#pragma pack(push, 1)
class RoadRashFireProjectileHitNotifyData : public ::Il2CppObject {
public:
    ::System::Int32 ProjectileEntityId; // 0x10
    ::System::Int32 OwnerEntityId; // 0x14
    ::System::Int32 TargetEntityId; // 0x18
    ::System::Int32 HitEntityId; // 0x1C
    ::UnityEngine::Vector3 HitPosition; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9D2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_ROADRASHFIREPROJECTILEHITNOTIFYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_ROADRASHFIREPROJECTILEHITNOTIFYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashFireProjectileHitNotifyData) == 0x30, "RoadRashFireProjectileHitNotifyData size mismatch");
static_assert(offsetof(RoadRashFireProjectileHitNotifyData, ProjectileEntityId) == 0x10, "RoadRashFireProjectileHitNotifyData.ProjectileEntityId offset mismatch");
static_assert(offsetof(RoadRashFireProjectileHitNotifyData, OwnerEntityId) == 0x14, "RoadRashFireProjectileHitNotifyData.OwnerEntityId offset mismatch");
static_assert(offsetof(RoadRashFireProjectileHitNotifyData, TargetEntityId) == 0x18, "RoadRashFireProjectileHitNotifyData.TargetEntityId offset mismatch");
static_assert(offsetof(RoadRashFireProjectileHitNotifyData, HitEntityId) == 0x1C, "RoadRashFireProjectileHitNotifyData.HitEntityId offset mismatch");
static_assert(offsetof(RoadRashFireProjectileHitNotifyData, HitPosition) == 0x20, "RoadRashFireProjectileHitNotifyData.HitPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
