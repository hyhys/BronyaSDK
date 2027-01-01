#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_DRONESPUZZLEMESHAREA_CTOR_OFFSET UNITYSDK_OFFSET(0xF0F26D0)
#define RPG_CLIENT_PROP_DRONESPUZZLEMESHAREA_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xF0F2590)
#define RPG_CLIENT_PROP_DRONESPUZZLEMESHAREA_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xF0F2630)

namespace RPG::Client::Prop {
namespace offsets {
struct DronesPuzzleMeshArea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83214u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetCollider = 0x18u;
    static constexpr ::std::size_t kField_OnEnter = 0x20u;
    static constexpr ::std::size_t kField_OnExit = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0F26D0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xF0F2590u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0xF0F2630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DronesPuzzleMeshArea_TypeDefinitionIndex = 83214u;
#pragma pack(push, 1)
class DronesPuzzleMeshArea : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Collider* targetCollider; // 0x18
    ::System::Action* OnEnter; // 0x20
    ::System::Action* OnExit; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0F26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEMESHAREA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEMESHAREA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xF0F2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEMESHAREA_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEMESHAREA_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0xF0F2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEMESHAREA_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEMESHAREA_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DronesPuzzleMeshArea) == 0x30, "DronesPuzzleMeshArea size mismatch");
static_assert(offsetof(DronesPuzzleMeshArea, targetCollider) == 0x18, "DronesPuzzleMeshArea.targetCollider offset mismatch");
static_assert(offsetof(DronesPuzzleMeshArea, OnEnter) == 0x20, "DronesPuzzleMeshArea.OnEnter offset mismatch");
static_assert(offsetof(DronesPuzzleMeshArea, OnExit) == 0x28, "DronesPuzzleMeshArea.OnExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
