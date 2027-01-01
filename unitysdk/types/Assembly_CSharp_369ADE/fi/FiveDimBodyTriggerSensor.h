#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6FAF0)
#define RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xEB6F810)
#define RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xEB6F880)
#define RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_ADD_ONENTER_OFFSET UNITYSDK_OFFSET(0xEB6F8F0)
#define RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_REMOVE_ONENTER_OFFSET UNITYSDK_OFFSET(0xEB6F970)
#define RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_ADD_ONEXIT_OFFSET UNITYSDK_OFFSET(0xEB6F9F0)
#define RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_REMOVE_ONEXIT_OFFSET UNITYSDK_OFFSET(0xEB6FA70)

namespace RPG::Client::Mono {
namespace offsets {
struct FiveDimBodyTriggerSensor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79594u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnEnter = 0x18u;
    static constexpr ::std::size_t kField_OnExit = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6FAF0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xEB6F810u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0xEB6F880u;
    static constexpr ::std::uintptr_t kRva_add_OnEnter = 0xEB6F8F0u;
    static constexpr ::std::uintptr_t kRva_remove_OnEnter = 0xEB6F970u;
    static constexpr ::std::uintptr_t kRva_add_OnExit = 0xEB6F9F0u;
    static constexpr ::std::uintptr_t kRva_remove_OnExit = 0xEB6FA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimBodyTriggerSensor_TypeDefinitionIndex = 79594u;
#pragma pack(push, 1)
class FiveDimBodyTriggerSensor : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* OnEnter; // 0x18
    ::Il2CppObject* OnExit; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xEB6F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0xEB6F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnEnter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnEnter { static constexpr ::std::uintptr_t rva = 0xEB6F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnEnter"; using Fn = Fn_add_OnEnter; };
    ::System::Void add_OnEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_ADD_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_ADD_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnEnter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnEnter { static constexpr ::std::uintptr_t rva = 0xEB6F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnEnter"; using Fn = Fn_remove_OnEnter; };
    ::System::Void remove_OnEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_REMOVE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_REMOVE_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnExit { static constexpr ::std::uintptr_t rva = 0xEB6F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnExit"; using Fn = Fn_add_OnExit; };
    ::System::Void add_OnExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_ADD_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_ADD_ONEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnExit { static constexpr ::std::uintptr_t rva = 0xEB6FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnExit"; using Fn = Fn_remove_OnExit; };
    ::System::Void remove_OnExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_REMOVE_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMBODYTRIGGERSENSOR_REMOVE_ONEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimBodyTriggerSensor) == 0x28, "FiveDimBodyTriggerSensor size mismatch");
static_assert(offsetof(FiveDimBodyTriggerSensor, OnEnter) == 0x18, "FiveDimBodyTriggerSensor.OnEnter offset mismatch");
static_assert(offsetof(FiveDimBodyTriggerSensor, OnExit) == 0x20, "FiveDimBodyTriggerSensor.OnExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Mono
