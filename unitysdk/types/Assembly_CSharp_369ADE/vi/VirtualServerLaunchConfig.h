#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GenderType.h"

#define RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDEAB080)
#define RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHCONFIG_GETTEAMMEMBERCONFIG_OFFSET UNITYSDK_OFFSET(0xDEAAFF0)

namespace RPG::Client::Dev {
namespace offsets {
struct VirtualServerLaunchConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88353u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MultiPathAvatarTypes = 0x10u;
    static constexpr ::std::size_t kField_Lineup = 0x18u;
    static constexpr ::std::size_t kField_DimensionID = 0x20u;
    static constexpr ::std::size_t kField_PlaneID = 0x24u;
    static constexpr ::std::size_t kField_FloorID = 0x28u;
    static constexpr ::std::size_t kField_GenderType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEAB080u;
    static constexpr ::std::uintptr_t kRva_GetTeamMemberConfig = 0xDEAAFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualServerLaunchConfig_TypeDefinitionIndex = 88353u;
#pragma pack(push, 1)
class VirtualServerLaunchConfig : public ::Il2CppObject {
public:
    ::Il2CppArray<::HNOHHOEPFHC>* MultiPathAvatarTypes; // 0x10
    ::Il2CppArray<::FKHKLMEBJKH*>* Lineup; // 0x18
    ::System::UInt32 DimensionID; // 0x20
    ::System::UInt32 PlaneID; // 0x24
    ::System::UInt32 FloorID; // 0x28
    ::RPG::GameCore::GenderType GenderType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEAB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTeamMemberConfig = ::FKHKLMEBJKH* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTeamMemberConfig { static constexpr ::std::uintptr_t rva = 0xDEAAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamMemberConfig"; using Fn = Fn_GetTeamMemberConfig; };
    ::FKHKLMEBJKH* GetTeamMemberConfig(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHCONFIG_GETTEAMMEMBERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKHKLMEBJKH* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHCONFIG_GETTEAMMEMBERCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualServerLaunchConfig) == 0x30, "VirtualServerLaunchConfig size mismatch");
static_assert(offsetof(VirtualServerLaunchConfig, MultiPathAvatarTypes) == 0x10, "VirtualServerLaunchConfig.MultiPathAvatarTypes offset mismatch");
static_assert(offsetof(VirtualServerLaunchConfig, Lineup) == 0x18, "VirtualServerLaunchConfig.Lineup offset mismatch");
static_assert(offsetof(VirtualServerLaunchConfig, DimensionID) == 0x20, "VirtualServerLaunchConfig.DimensionID offset mismatch");
static_assert(offsetof(VirtualServerLaunchConfig, PlaneID) == 0x24, "VirtualServerLaunchConfig.PlaneID offset mismatch");
static_assert(offsetof(VirtualServerLaunchConfig, FloorID) == 0x28, "VirtualServerLaunchConfig.FloorID offset mismatch");
static_assert(offsetof(VirtualServerLaunchConfig, GenderType) == 0x2C, "VirtualServerLaunchConfig.GenderType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Dev
