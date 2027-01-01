#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_NAVMESHSTATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEDC67B0)
#define RPG_CLIENT_NAVMESHSTATECONFIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEDC57B0)
#define RPG_CLIENT_NAVMESHSTATECONFIG_AWAKE_OFFSET UNITYSDK_OFFSET(0xEDC5AD0)
#define RPG_CLIENT_NAVMESHSTATECONFIG_SETNAVMESHCONFIG_OFFSET UNITYSDK_OFFSET(0xEDC5BA0)
#define RPG_CLIENT_NAVMESHSTATECONFIG_REMOVENAVMESHCONFIG_OFFSET UNITYSDK_OFFSET(0xEDC6670)
#define RPG_CLIENT_NAVMESHSTATECONFIG_ENABLENAVMESHCONFIG_OFFSET UNITYSDK_OFFSET(0xEDC66C0)
#define RPG_CLIENT_NAVMESHSTATECONFIG_EMLNEHMAOBE_OFFSET UNITYSDK_OFFSET(0xEDC64B0)
#define RPG_CLIENT_NAVMESHSTATECONFIG_HPJLPBJOFGA_OFFSET UNITYSDK_OFFSET(0xEDC5800)

namespace RPG::Client {
namespace offsets {
struct NavMeshStateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71791u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultConfig = 0x18u;
    static constexpr ::std::size_t kField_StateConfigs = 0x20u;
    static constexpr ::std::size_t kField_KNOBGNHGLMO = 0x28u;
    static constexpr ::std::size_t kField_NHJBNJMPMBE = 0x30u;
    static constexpr ::std::size_t kField_EEJNBFCNJAO = 0x38u;
    static constexpr ::std::size_t kField_HMBODKPKLOK = 0x40u;
    static constexpr ::std::size_t kField_DFDEKCNODOE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDC67B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEDC57B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEDC5AD0u;
    static constexpr ::std::uintptr_t kRva_SetNavMeshConfig = 0xEDC5BA0u;
    static constexpr ::std::uintptr_t kRva_RemoveNavMeshConfig = 0xEDC6670u;
    static constexpr ::std::uintptr_t kRva_EnableNavMeshConfig = 0xEDC66C0u;
    static constexpr ::std::uintptr_t kRva_EMLNEHMAOBE = 0xEDC64B0u;
    static constexpr ::std::uintptr_t kRva_HPJLPBJOFGA = 0xEDC5800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshStateConfig_TypeDefinitionIndex = 71791u;
#pragma pack(push, 1)
class NavMeshStateConfig : public ::UnityEngine::MonoBehaviour {
public:
    using NavMeshDisableSource = ::RPG::Client::NavMeshStateConfig__NavMeshDisableSource;
    ::System::String* DefaultConfig; // 0x18
    ::Il2CppArray<::RPG::Client::NavMeshStateParamsSet*>* StateConfigs; // 0x20
    ::Il2CppList<::UnityEngine::AI::NavMeshObstacle*>* KNOBGNHGLMO; // 0x28
    ::Il2CppList<::UnityEngine::GameObject*>* NHJBNJMPMBE; // 0x30
    ::Il2CppList<::UnityEngine::AI::NavMeshLink*>* EEJNBFCNJAO; // 0x38
    ::Il2CppArray<::UnityEngine::AI::NavMeshSurface*>* HMBODKPKLOK; // 0x40
    ::EONKJJEBGLN* DFDEKCNODOE; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDC67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMESHSTATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMESHSTATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEDC57B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMESHSTATECONFIG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMESHSTATECONFIG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEDC5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMESHSTATECONFIG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMESHSTATECONFIG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNavMeshConfig = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetNavMeshConfig { static constexpr ::std::uintptr_t rva = 0xEDC5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNavMeshConfig"; using Fn = Fn_SetNavMeshConfig; };
    ::System::Void SetNavMeshConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMESHSTATECONFIG_SETNAVMESHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMESHSTATECONFIG_SETNAVMESHCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveNavMeshConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveNavMeshConfig { static constexpr ::std::uintptr_t rva = 0xEDC6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNavMeshConfig"; using Fn = Fn_RemoveNavMeshConfig; };
    ::System::Void RemoveNavMeshConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMESHSTATECONFIG_REMOVENAVMESHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMESHSTATECONFIG_REMOVENAVMESHCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableNavMeshConfig = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::NavMeshStateConfig__NavMeshDisableSource, const ::MethodInfo*);
    struct Hook_EnableNavMeshConfig { static constexpr ::std::uintptr_t rva = 0xEDC66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableNavMeshConfig"; using Fn = Fn_EnableNavMeshConfig; };
    ::System::Void EnableNavMeshConfig(::System::Boolean a1, ::RPG::Client::NavMeshStateConfig__NavMeshDisableSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMESHSTATECONFIG_ENABLENAVMESHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::NavMeshStateConfig__NavMeshDisableSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMESHSTATECONFIG_ENABLENAVMESHCONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EMLNEHMAOBE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EMLNEHMAOBE { static constexpr ::std::uintptr_t rva = 0xEDC64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMLNEHMAOBE"; using Fn = Fn_EMLNEHMAOBE; };
    ::System::Void EMLNEHMAOBE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMESHSTATECONFIG_EMLNEHMAOBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMESHSTATECONFIG_EMLNEHMAOBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPJLPBJOFGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPJLPBJOFGA { static constexpr ::std::uintptr_t rva = 0xEDC5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPJLPBJOFGA"; using Fn = Fn_HPJLPBJOFGA; };
    ::System::Void HPJLPBJOFGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMESHSTATECONFIG_HPJLPBJOFGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMESHSTATECONFIG_HPJLPBJOFGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshStateConfig) == 0x50, "NavMeshStateConfig size mismatch");
static_assert(offsetof(NavMeshStateConfig, DefaultConfig) == 0x18, "NavMeshStateConfig.DefaultConfig offset mismatch");
static_assert(offsetof(NavMeshStateConfig, StateConfigs) == 0x20, "NavMeshStateConfig.StateConfigs offset mismatch");
static_assert(offsetof(NavMeshStateConfig, KNOBGNHGLMO) == 0x28, "NavMeshStateConfig.KNOBGNHGLMO offset mismatch");
static_assert(offsetof(NavMeshStateConfig, NHJBNJMPMBE) == 0x30, "NavMeshStateConfig.NHJBNJMPMBE offset mismatch");
static_assert(offsetof(NavMeshStateConfig, EEJNBFCNJAO) == 0x38, "NavMeshStateConfig.EEJNBFCNJAO offset mismatch");
static_assert(offsetof(NavMeshStateConfig, HMBODKPKLOK) == 0x40, "NavMeshStateConfig.HMBODKPKLOK offset mismatch");
static_assert(offsetof(NavMeshStateConfig, DFDEKCNODOE) == 0x48, "NavMeshStateConfig.DFDEKCNODOE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
