#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHFIREPROJECTILELAUNCHPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D3BE0)
#define RPG_CLIENT_ROADRASHFIREPROJECTILELAUNCHPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D3A30)

namespace RPG::Client {
namespace offsets {
struct RoadRashFireProjectileLaunchPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10588u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BehindDistance = 0x10u;
    static constexpr ::std::size_t kField_LateralOffset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D3BE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D3A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashFireProjectileLaunchPoint_TypeDefinitionIndex = 10588u;
#pragma pack(push, 1)
class RoadRashFireProjectileLaunchPoint : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint BehindDistance; // 0x10
    ::RPG::GameCore::FixPoint LateralOffset; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHFIREPROJECTILELAUNCHPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHFIREPROJECTILELAUNCHPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashFireProjectileLaunchPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashFireProjectileLaunchPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHFIREPROJECTILELAUNCHPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashFireProjectileLaunchPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHFIREPROJECTILELAUNCHPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashFireProjectileLaunchPoint) == 0x20, "RoadRashFireProjectileLaunchPoint size mismatch");
static_assert(offsetof(RoadRashFireProjectileLaunchPoint, BehindDistance) == 0x10, "RoadRashFireProjectileLaunchPoint.BehindDistance offset mismatch");
static_assert(offsetof(RoadRashFireProjectileLaunchPoint, LateralOffset) == 0x18, "RoadRashFireProjectileLaunchPoint.LateralOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
