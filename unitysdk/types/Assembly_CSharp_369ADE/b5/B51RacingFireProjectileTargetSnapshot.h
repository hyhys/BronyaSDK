#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGFIREPROJECTILETARGETSNAPSHOT_GET_ISFIRSTSTAGETARGET_OFFSET UNITYSDK_OFFSET(0xF2F60)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingFireProjectileTargetSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87128u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetEntityId = 0x0u;
    static constexpr ::std::size_t kField_TargetIndex = 0x4u;
    static constexpr ::std::size_t kField_TargetTransform = 0x8u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstStageTarget = 0xF2F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingFireProjectileTargetSnapshot_TypeDefinitionIndex = 87128u;
#pragma pack(push, 1)
struct B51RacingFireProjectileTargetSnapshot {
    ::System::Int32 TargetEntityId; // 0x0
    ::System::Int32 TargetIndex; // 0x4
    ::UnityEngine::Transform* TargetTransform; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IsFirstStageTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstStageTarget { static constexpr ::std::uintptr_t rva = 0xF2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstStageTarget"; using Fn = Fn_get_IsFirstStageTarget; };
    ::System::Boolean get_IsFirstStageTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGFIREPROJECTILETARGETSNAPSHOT_GET_ISFIRSTSTAGETARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGFIREPROJECTILETARGETSNAPSHOT_GET_ISFIRSTSTAGETARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingFireProjectileTargetSnapshot) == 0x10, "B51RacingFireProjectileTargetSnapshot size mismatch");
static_assert(offsetof(B51RacingFireProjectileTargetSnapshot, TargetEntityId) == 0x0, "B51RacingFireProjectileTargetSnapshot.TargetEntityId offset mismatch");
static_assert(offsetof(B51RacingFireProjectileTargetSnapshot, TargetIndex) == 0x4, "B51RacingFireProjectileTargetSnapshot.TargetIndex offset mismatch");
static_assert(offsetof(B51RacingFireProjectileTargetSnapshot, TargetTransform) == 0x8, "B51RacingFireProjectileTargetSnapshot.TargetTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
