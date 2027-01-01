#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EMazeLockTargetState.h"

#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ENTITYLOCKINFO_INIT_OFFSET UNITYSDK_OFFSET(0x109420)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ENTITYLOCKINFO_SETSCORE_OFFSET UNITYSDK_OFFSET(0x1094E0)
#define RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ENTITYLOCKINFO_UNIONSTATE_OFFSET UNITYSDK_OFFSET(0x109540)

namespace RPG::GameCore {
namespace offsets {
struct PlayerLockTargetComponent__EntityLockInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60018u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_runtimeID = 0x0u;
    static constexpr ::std::size_t kField_distance = 0x4u;
    static constexpr ::std::size_t kField_angle = 0x8u;
    static constexpr ::std::size_t kField_score = 0xCu;
    static constexpr ::std::size_t kField_lockState = 0x10u;
    static constexpr ::std::size_t kField_SelectTransform = 0x18u;
    static constexpr ::std::uintptr_t kRva_Init = 0x109420u;
    static constexpr ::std::uintptr_t kRva_SetScore = 0x1094E0u;
    static constexpr ::std::uintptr_t kRva_UnionState = 0x109540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLockTargetComponent__EntityLockInfo_TypeDefinitionIndex = 60018u;
#pragma pack(push, 1)
struct PlayerLockTargetComponent__EntityLockInfo {
    ::System::UInt32 runtimeID; // 0x0
    ::System::Single distance; // 0x4
    ::System::Single angle; // 0x8
    ::System::Single score; // 0xC
    ::RPG::GameCore::EMazeLockTargetState lockState; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::Transform* SelectTransform; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x109420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::Transform* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ENTITYLOCKINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ENTITYLOCKINFO_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetScore = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetScore { static constexpr ::std::uintptr_t rva = 0x1094E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScore"; using Fn = Fn_SetScore; };
    ::System::Void SetScore(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ENTITYLOCKINFO_SETSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ENTITYLOCKINFO_SETSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnionState = ::System::Void (*)(void*, ::RPG::GameCore::EMazeLockTargetState, const ::MethodInfo*);
    struct Hook_UnionState { static constexpr ::std::uintptr_t rva = 0x109540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnionState"; using Fn = Fn_UnionState; };
    ::System::Void UnionState(::RPG::GameCore::EMazeLockTargetState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ENTITYLOCKINFO_UNIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EMazeLockTargetState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETCOMPONENT_ENTITYLOCKINFO_UNIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLockTargetComponent__EntityLockInfo) == 0x20, "PlayerLockTargetComponent__EntityLockInfo size mismatch");
static_assert(offsetof(PlayerLockTargetComponent__EntityLockInfo, runtimeID) == 0x0, "PlayerLockTargetComponent__EntityLockInfo.runtimeID offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent__EntityLockInfo, distance) == 0x4, "PlayerLockTargetComponent__EntityLockInfo.distance offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent__EntityLockInfo, angle) == 0x8, "PlayerLockTargetComponent__EntityLockInfo.angle offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent__EntityLockInfo, score) == 0xC, "PlayerLockTargetComponent__EntityLockInfo.score offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent__EntityLockInfo, lockState) == 0x10, "PlayerLockTargetComponent__EntityLockInfo.lockState offset mismatch");
static_assert(offsetof(PlayerLockTargetComponent__EntityLockInfo, SelectTransform) == 0x18, "PlayerLockTargetComponent__EntityLockInfo.SelectTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
