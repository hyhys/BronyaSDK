#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesGameController__PlanetFesGamePlayDr.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PLANETFESGAMECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA5E90)
#define RPG_CLIENT_PLANETFESGAMECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEFA5C70)
#define RPG_CLIENT_PLANETFESGAMECONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEFA5CB0)
#define RPG_CLIENT_PLANETFESGAMECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xEFA5CF0)
#define RPG_CLIENT_PLANETFESGAMECONTROLLER_ONPLANETFESGAMEPLAYMODECHANGE_OFFSET UNITYSDK_OFFSET(0xEFA5DB0)
#define RPG_CLIENT_PLANETFESGAMECONTROLLER_ONMODECHANGE_OFFSET UNITYSDK_OFFSET(0xEFA5E40)

namespace RPG::Client {
namespace offsets {
struct PlanetFesGameController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69628u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mode = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA5E90u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEFA5C70u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEFA5CB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEFA5CF0u;
    static constexpr ::std::uintptr_t kRva_m_OnPlanetFesGamePlayModeChange = 0xEFA5DB0u;
    static constexpr ::std::uintptr_t kRva_m_OnModeChange = 0xEFA5E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesGameController_TypeDefinitionIndex = 69628u;
#pragma pack(push, 1)
class PlanetFesGameController : public ::UnityEngine::MonoBehaviour {
public:
    using PlanetFesGamePlayDragModeEnum = ::RPG::Client::PlanetFesGameController__PlanetFesGamePlayDragModeEnum;
    ::RPG::Client::PlanetFesGameController__PlanetFesGamePlayDragModeEnum m_Mode; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGAMECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGAMECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEFA5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGAMECONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGAMECONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEFA5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGAMECONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGAMECONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEFA5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGAMECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGAMECONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPlanetFesGamePlayModeChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlanetFesGamePlayModeChange { static constexpr ::std::uintptr_t rva = 0xEFA5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlanetFesGamePlayModeChange"; using Fn = Fn_m_OnPlanetFesGamePlayModeChange; };
    ::System::Void m_OnPlanetFesGamePlayModeChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGAMECONTROLLER_ONPLANETFESGAMEPLAYMODECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGAMECONTROLLER_ONPLANETFESGAMEPLAYMODECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnModeChange = ::System::Void (*)(void*, ::RPG::Client::PlanetFesGameController__PlanetFesGamePlayDragModeEnum, const ::MethodInfo*);
    struct Hook_m_OnModeChange { static constexpr ::std::uintptr_t rva = 0xEFA5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModeChange"; using Fn = Fn_m_OnModeChange; };
    ::System::Void m_OnModeChange(::RPG::Client::PlanetFesGameController__PlanetFesGamePlayDragModeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGAMECONTROLLER_ONMODECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesGameController__PlanetFesGamePlayDragModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGAMECONTROLLER_ONMODECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesGameController) == 0x20, "PlanetFesGameController size mismatch");
static_assert(offsetof(PlanetFesGameController, m_Mode) == 0x18, "PlanetFesGameController.m_Mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
