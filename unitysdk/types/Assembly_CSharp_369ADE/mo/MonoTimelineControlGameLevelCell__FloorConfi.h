#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_FLOORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEC73FB0)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_FLOORCONFIG_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xEC73540)

namespace RPG::Client {
namespace offsets {
struct MonoTimelineControlGameLevelCell__FloorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62881u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC73FB0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xEC73540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimelineControlGameLevelCell__FloorConfig_TypeDefinitionIndex = 62881u;
#pragma pack(push, 1)
class MonoTimelineControlGameLevelCell__FloorConfig : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC73FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_FLOORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_FLOORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::RPG::Client::LittleGame::ETimelineControlGameLevelFloorPoint, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xEC73540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::UnityEngine::Vector3 KFGJEKJHIMB(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::RPG::Client::LittleGame::ETimelineControlGameLevelFloorPoint a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_FLOORCONFIG_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::RPG::Client::LittleGame::ETimelineControlGameLevelFloorPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_FLOORCONFIG_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimelineControlGameLevelCell__FloorConfig) == 0x10, "MonoTimelineControlGameLevelCell__FloorConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
