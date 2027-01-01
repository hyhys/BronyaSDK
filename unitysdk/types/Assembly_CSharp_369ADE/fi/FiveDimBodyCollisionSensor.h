#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6F6C0)
#define RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0xEB6F460)
#define RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_ONCOLLISIONEXIT_OFFSET UNITYSDK_OFFSET(0xEB6F4D0)
#define RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_ADD_ONENTER_OFFSET UNITYSDK_OFFSET(0xEB6F540)
#define RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_REMOVE_ONENTER_OFFSET UNITYSDK_OFFSET(0xEB6F5A0)
#define RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_ADD_ONEXIT_OFFSET UNITYSDK_OFFSET(0xEB6F600)
#define RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_REMOVE_ONEXIT_OFFSET UNITYSDK_OFFSET(0xEB6F660)

namespace RPG::Client::Mono {
namespace offsets {
struct FiveDimBodyCollisionSensor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79592u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnEnter = 0x18u;
    static constexpr ::std::size_t kField_OnExit = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6F6C0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter = 0xEB6F460u;
    static constexpr ::std::uintptr_t kRva_OnCollisionExit = 0xEB6F4D0u;
    static constexpr ::std::uintptr_t kRva_add_OnEnter = 0xEB6F540u;
    static constexpr ::std::uintptr_t kRva_remove_OnEnter = 0xEB6F5A0u;
    static constexpr ::std::uintptr_t kRva_add_OnExit = 0xEB6F600u;
    static constexpr ::std::uintptr_t kRva_remove_OnExit = 0xEB6F660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimBodyCollisionSensor_TypeDefinitionIndex = 79592u;
#pragma pack(push, 1)
class FiveDimBodyCollisionSensor : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* OnEnter; // 0x18
    ::Il2CppObject* OnExit; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionEnter = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter { static constexpr ::std::uintptr_t rva = 0xEB6F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter"; using Fn = Fn_OnCollisionEnter; };
    ::System::Void OnCollisionEnter(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_ONCOLLISIONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_ONCOLLISIONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionExit = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionExit { static constexpr ::std::uintptr_t rva = 0xEB6F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionExit"; using Fn = Fn_OnCollisionExit; };
    ::System::Void OnCollisionExit(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_ONCOLLISIONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_ONCOLLISIONEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnEnter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnEnter { static constexpr ::std::uintptr_t rva = 0xEB6F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnEnter"; using Fn = Fn_add_OnEnter; };
    ::System::Void add_OnEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_ADD_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_ADD_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnEnter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnEnter { static constexpr ::std::uintptr_t rva = 0xEB6F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnEnter"; using Fn = Fn_remove_OnEnter; };
    ::System::Void remove_OnEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_REMOVE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_REMOVE_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnExit { static constexpr ::std::uintptr_t rva = 0xEB6F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnExit"; using Fn = Fn_add_OnExit; };
    ::System::Void add_OnExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_ADD_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_ADD_ONEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnExit { static constexpr ::std::uintptr_t rva = 0xEB6F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnExit"; using Fn = Fn_remove_OnExit; };
    ::System::Void remove_OnExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_REMOVE_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYCOLLISIONSENSOR_REMOVE_ONEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimBodyCollisionSensor) == 0x28, "FiveDimBodyCollisionSensor size mismatch");
static_assert(offsetof(FiveDimBodyCollisionSensor, OnEnter) == 0x18, "FiveDimBodyCollisionSensor.OnEnter offset mismatch");
static_assert(offsetof(FiveDimBodyCollisionSensor, OnExit) == 0x20, "FiveDimBodyCollisionSensor.OnExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Mono
