#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoTimelineControlGameLevelCell__FloorConfi.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameLevelRotation.h"

#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_STAIRFLOOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEC73FE0)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_STAIRFLOOR_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xEC73960)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_STAIRFLOOR_GICMJDNKHMK_OFFSET UNITYSDK_OFFSET(0xEC72E40)

namespace RPG::Client {
namespace offsets {
struct MonoTimelineControlGameLevelCell__StairFloor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62883u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rotation = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC73FE0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xEC73960u;
    static constexpr ::std::uintptr_t kRva_GICMJDNKHMK = 0xEC72E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimelineControlGameLevelCell__StairFloor_TypeDefinitionIndex = 62883u;
#pragma pack(push, 1)
class MonoTimelineControlGameLevelCell__StairFloor : public ::RPG::Client::MonoTimelineControlGameLevelCell__FloorConfig {
public:
    ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation rotation; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC73FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_STAIRFLOOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_STAIRFLOOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::Il2CppObject* (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xEC73960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::Il2CppObject* KFGJEKJHIMB(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_STAIRFLOOR_KFGJEKJHIMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_STAIRFLOOR_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GICMJDNKHMK = ::RPG::Client::LittleGame::ETimelineControlGameLevelFloor (*)(void*, const ::MethodInfo*);
    struct Hook_GICMJDNKHMK { static constexpr ::std::uintptr_t rva = 0xEC72E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GICMJDNKHMK"; using Fn = Fn_GICMJDNKHMK; };
    ::RPG::Client::LittleGame::ETimelineControlGameLevelFloor GICMJDNKHMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_STAIRFLOOR_GICMJDNKHMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ETimelineControlGameLevelFloor (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_STAIRFLOOR_GICMJDNKHMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimelineControlGameLevelCell__StairFloor) == 0x18, "MonoTimelineControlGameLevelCell__StairFloor size mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell__StairFloor, rotation) == 0x10, "MonoTimelineControlGameLevelCell__StairFloor.rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
