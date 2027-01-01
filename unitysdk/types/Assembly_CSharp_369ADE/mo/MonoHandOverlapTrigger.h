#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOHANDOVERLAPTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC3C5D0)
#define RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xEC3BF20)
#define RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xEC3C0B0)
#define RPG_CLIENT_MONOHANDOVERLAPTRIGGER_REFRESHENTITIES_OFFSET UNITYSDK_OFFSET(0xEC3C120)
#define RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ISCONTAINSENTITY_OFFSET UNITYSDK_OFFSET(0xEC3C270)
#define RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC3C410)
#define RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC3C4A0)
#define RPG_CLIENT_MONOHANDOVERLAPTRIGGER_BMDBGLMNJAN_OFFSET UNITYSDK_OFFSET(0xEC3C530)

namespace RPG::Client {
namespace offsets {
struct MonoHandOverlapTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71933u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Collider = 0x18u;
    static constexpr ::std::size_t kField_HCMKFMIKCPJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC3C5D0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xEC3BF20u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0xEC3C0B0u;
    static constexpr ::std::uintptr_t kRva_RefreshEntities = 0xEC3C120u;
    static constexpr ::std::uintptr_t kRva_IsContainsEntity = 0xEC3C270u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC3C410u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC3C4A0u;
    static constexpr ::std::uintptr_t kRva_BMDBGLMNJAN = 0xEC3C530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoHandOverlapTrigger_TypeDefinitionIndex = 71933u;
#pragma pack(push, 1)
class MonoHandOverlapTrigger : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Collider* Collider; // 0x18
    ::Il2CppObject* HCMKFMIKCPJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC3C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHANDOVERLAPTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHANDOVERLAPTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xEC3BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0xEC3C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshEntities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshEntities { static constexpr ::std::uintptr_t rva = 0xEC3C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshEntities"; using Fn = Fn_RefreshEntities; };
    ::System::Void RefreshEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHANDOVERLAPTRIGGER_REFRESHENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHANDOVERLAPTRIGGER_REFRESHENTITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsContainsEntity = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsContainsEntity { static constexpr ::std::uintptr_t rva = 0xEC3C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContainsEntity"; using Fn = Fn_IsContainsEntity; };
    ::System::Boolean IsContainsEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ISCONTAINSENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ISCONTAINSENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC3C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC3C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHANDOVERLAPTRIGGER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMDBGLMNJAN = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_BMDBGLMNJAN { static constexpr ::std::uintptr_t rva = 0xEC3C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMDBGLMNJAN"; using Fn = Fn_BMDBGLMNJAN; };
    ::System::Boolean BMDBGLMNJAN(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHANDOVERLAPTRIGGER_BMDBGLMNJAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHANDOVERLAPTRIGGER_BMDBGLMNJAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoHandOverlapTrigger) == 0x28, "MonoHandOverlapTrigger size mismatch");
static_assert(offsetof(MonoHandOverlapTrigger, Collider) == 0x18, "MonoHandOverlapTrigger.Collider offset mismatch");
static_assert(offsetof(MonoHandOverlapTrigger, HCMKFMIKCPJ) == 0x20, "MonoHandOverlapTrigger.HCMKFMIKCPJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
