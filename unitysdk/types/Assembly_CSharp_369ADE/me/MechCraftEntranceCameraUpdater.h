#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA4EB50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEA4E6E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEA4E800)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_SWITCHTODIY_OFFSET UNITYSDK_OFFSET(0xEA4E950)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_SWITCHTOENTRANCE_OFFSET UNITYSDK_OFFSET(0xEA4E9D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEA4EA50)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftEntranceCameraUpdater_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84639u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animator = 0x18u;
    static constexpr ::std::size_t kField_m_AudioListener = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA4EB50u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEA4E6E0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEA4E800u;
    static constexpr ::std::uintptr_t kRva_SwitchToDiy = 0xEA4E950u;
    static constexpr ::std::uintptr_t kRva_SwitchToEntrance = 0xEA4E9D0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEA4EA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftEntranceCameraUpdater_TypeDefinitionIndex = 84639u;
#pragma pack(push, 1)
class MechCraftEntranceCameraUpdater : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animator* m_Animator; // 0x18
    ::UnityEngine::Transform* m_AudioListener; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA4EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEA4E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEA4E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchToDiy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchToDiy { static constexpr ::std::uintptr_t rva = 0xEA4E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToDiy"; using Fn = Fn_SwitchToDiy; };
    ::System::Void SwitchToDiy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_SWITCHTODIY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_SWITCHTODIY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchToEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchToEntrance { static constexpr ::std::uintptr_t rva = 0xEA4E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToEntrance"; using Fn = Fn_SwitchToEntrance; };
    ::System::Void SwitchToEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_SWITCHTOENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_SWITCHTOENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEA4EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCECAMERAUPDATER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftEntranceCameraUpdater) == 0x28, "MechCraftEntranceCameraUpdater size mismatch");
static_assert(offsetof(MechCraftEntranceCameraUpdater, m_Animator) == 0x18, "MechCraftEntranceCameraUpdater.m_Animator offset mismatch");
static_assert(offsetof(MechCraftEntranceCameraUpdater, m_AudioListener) == 0x20, "MechCraftEntranceCameraUpdater.m_AudioListener offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
