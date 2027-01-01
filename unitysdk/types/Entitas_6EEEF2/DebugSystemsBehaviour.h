#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMSBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x17EA0900)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMSBEHAVIOUR_GET_SYSTEMS_OFFSET UNITYSDK_OFFSET(0x17EA08E0)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMSBEHAVIOUR_INIT_OFFSET UNITYSDK_OFFSET(0x17EA08F0)

namespace Entitas::VisualDebugging::Unity {
namespace offsets {
struct DebugSystemsBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10198u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__systems = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17EA0900u;
    static constexpr ::std::uintptr_t kRva_get_systems = 0x17EA08E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x17EA08F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugSystemsBehaviour_TypeDefinitionIndex = 10198u;
#pragma pack(push, 1)
class DebugSystemsBehaviour : public ::UnityEngine::MonoBehaviour {
public:
    ::Entitas::VisualDebugging::Unity::DebugSystems* _systems; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17EA0900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMSBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMSBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_systems = ::Entitas::VisualDebugging::Unity::DebugSystems* (*)(void*, const ::MethodInfo*);
    struct Hook_get_systems { static constexpr ::std::uintptr_t rva = 0x17EA08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_systems"; using Fn = Fn_get_systems; };
    ::Entitas::VisualDebugging::Unity::DebugSystems* get_systems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMSBEHAVIOUR_GET_SYSTEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::VisualDebugging::Unity::DebugSystems* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMSBEHAVIOUR_GET_SYSTEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Entitas::VisualDebugging::Unity::DebugSystems*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x17EA08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Entitas::VisualDebugging::Unity::DebugSystems* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMSBEHAVIOUR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::VisualDebugging::Unity::DebugSystems*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMSBEHAVIOUR_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugSystemsBehaviour) == 0x20, "DebugSystemsBehaviour size mismatch");
static_assert(offsetof(DebugSystemsBehaviour, _systems) == 0x18, "DebugSystemsBehaviour._systems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas::VisualDebugging::Unity
