#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayerLoopSystem.h"

#define UNITYENGINE_LOWLEVEL_PLAYERLOOP_GETCURRENTPLAYERLOOP_OFFSET UNITYSDK_OFFSET(0x2159E800)
#define UNITYENGINE_LOWLEVEL_PLAYERLOOP_SETPLAYERLOOP_OFFSET UNITYSDK_OFFSET(0x2159EA90)
#define UNITYENGINE_LOWLEVEL_PLAYERLOOP_PLAYERLOOPSYSTEMTOINTERNAL_OFFSET UNITYSDK_OFFSET(0x2159EB80)
#define UNITYENGINE_LOWLEVEL_PLAYERLOOP_INTERNALTOPLAYERLOOPSYSTEM_OFFSET UNITYSDK_OFFSET(0x2159E860)
#define UNITYENGINE_LOWLEVEL_PLAYERLOOP_GETCURRENTPLAYERLOOPINTERNAL_OFFSET UNITYSDK_OFFSET(0x2159E850)
#define UNITYENGINE_LOWLEVEL_PLAYERLOOP_SETPLAYERLOOPINTERNAL_OFFSET UNITYSDK_OFFSET(0x2159ED70)

namespace UnityEngine::LowLevel {
namespace offsets {
struct PlayerLoop_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4542u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetCurrentPlayerLoop = 0x2159E800u;
    static constexpr ::std::uintptr_t kRva_SetPlayerLoop = 0x2159EA90u;
    static constexpr ::std::uintptr_t kRva_PlayerLoopSystemToInternal = 0x2159EB80u;
    static constexpr ::std::uintptr_t kRva_InternalToPlayerLoopSystem = 0x2159E860u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPlayerLoopInternal = 0x2159E850u;
    static constexpr ::std::uintptr_t kRva_SetPlayerLoopInternal = 0x2159ED70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLoop_TypeDefinitionIndex = 4542u;
#pragma pack(push, 1)
class PlayerLoop : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetCurrentPlayerLoop = ::UnityEngine::LowLevel::PlayerLoopSystem (*)(const ::MethodInfo*);
    struct Hook_GetCurrentPlayerLoop { static constexpr ::std::uintptr_t rva = 0x2159E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPlayerLoop"; using Fn = Fn_GetCurrentPlayerLoop; };
    static ::UnityEngine::LowLevel::PlayerLoopSystem GetCurrentPlayerLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOWLEVEL_PLAYERLOOP_GETCURRENTPLAYERLOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LowLevel::PlayerLoopSystem (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOWLEVEL_PLAYERLOOP_GETCURRENTPLAYERLOOP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetPlayerLoop = ::System::Void (*)(::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*);
    struct Hook_SetPlayerLoop { static constexpr ::std::uintptr_t rva = 0x2159EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayerLoop"; using Fn = Fn_SetPlayerLoop; };
    static ::System::Void SetPlayerLoop(::UnityEngine::LowLevel::PlayerLoopSystem a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOWLEVEL_PLAYERLOOP_SETPLAYERLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOWLEVEL_PLAYERLOOP_SETPLAYERLOOP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PlayerLoopSystemToInternal = ::System::Int32 (*)(::UnityEngine::LowLevel::PlayerLoopSystem, ::Il2CppList<::UnityEngine::LowLevel::PlayerLoopSystemInternal>**, const ::MethodInfo*);
    struct Hook_PlayerLoopSystemToInternal { static constexpr ::std::uintptr_t rva = 0x2159EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayerLoopSystemToInternal"; using Fn = Fn_PlayerLoopSystemToInternal; };
    static ::System::Int32 PlayerLoopSystemToInternal(::UnityEngine::LowLevel::PlayerLoopSystem a1, ::Il2CppList<::UnityEngine::LowLevel::PlayerLoopSystemInternal>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOWLEVEL_PLAYERLOOP_PLAYERLOOPSYSTEMTOINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::LowLevel::PlayerLoopSystem, ::Il2CppList<::UnityEngine::LowLevel::PlayerLoopSystemInternal>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOWLEVEL_PLAYERLOOP_PLAYERLOOPSYSTEMTOINTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalToPlayerLoopSystem = ::UnityEngine::LowLevel::PlayerLoopSystem (*)(::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystemInternal>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_InternalToPlayerLoopSystem { static constexpr ::std::uintptr_t rva = 0x2159E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalToPlayerLoopSystem"; using Fn = Fn_InternalToPlayerLoopSystem; };
    static ::UnityEngine::LowLevel::PlayerLoopSystem InternalToPlayerLoopSystem(::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystemInternal>* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOWLEVEL_PLAYERLOOP_INTERNALTOPLAYERLOOPSYSTEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LowLevel::PlayerLoopSystem (*)(::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystemInternal>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOWLEVEL_PLAYERLOOP_INTERNALTOPLAYERLOOPSYSTEM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentPlayerLoopInternal = ::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystemInternal>* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentPlayerLoopInternal { static constexpr ::std::uintptr_t rva = 0x2159E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPlayerLoopInternal"; using Fn = Fn_GetCurrentPlayerLoopInternal; };
    static ::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystemInternal>* GetCurrentPlayerLoopInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOWLEVEL_PLAYERLOOP_GETCURRENTPLAYERLOOPINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystemInternal>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOWLEVEL_PLAYERLOOP_GETCURRENTPLAYERLOOPINTERNAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetPlayerLoopInternal = ::System::Void (*)(::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystemInternal>*, const ::MethodInfo*);
    struct Hook_SetPlayerLoopInternal { static constexpr ::std::uintptr_t rva = 0x2159ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayerLoopInternal"; using Fn = Fn_SetPlayerLoopInternal; };
    static ::System::Void SetPlayerLoopInternal(::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystemInternal>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOWLEVEL_PLAYERLOOP_SETPLAYERLOOPINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystemInternal>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOWLEVEL_PLAYERLOOP_SETPLAYERLOOPINTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLoop) == 0x10, "PlayerLoop size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::LowLevel
