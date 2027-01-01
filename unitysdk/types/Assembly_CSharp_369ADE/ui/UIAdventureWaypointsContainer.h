#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7E63E0)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_START_OFFSET UNITYSDK_OFFSET(0xF7E4BC0)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF7E4D50)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_UPDATESAFEZONE_OFFSET UNITYSDK_OFFSET(0xF7E4DF0)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_REFRESHWAYPOINTITEM_OFFSET UNITYSDK_OFFSET(0xF7E4FB0)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_GETDISTANCE_OFFSET UNITYSDK_OFFSET(0xF7E6120)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_GETARROWROTATION_OFFSET UNITYSDK_OFFSET(0xF7E5E90)
#define RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_ONSETWAYPOINTSAFEZONE_OFFSET UNITYSDK_OFFSET(0xF7E61E0)

namespace RPG::Client {
namespace offsets {
struct UIAdventureWaypointsContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72239u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SafeZone = 0x18u;
    static constexpr ::std::size_t kField_m_CanvasRect = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7E63E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF7E4BC0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF7E4D50u;
    static constexpr ::std::uintptr_t kRva_UpdateSafeZone = 0xF7E4DF0u;
    static constexpr ::std::uintptr_t kRva_RefreshWaypointItem = 0xF7E4FB0u;
    static constexpr ::std::uintptr_t kRva_GetDistance = 0xF7E6120u;
    static constexpr ::std::uintptr_t kRva_m_GetArrowRotation = 0xF7E5E90u;
    static constexpr ::std::uintptr_t kRva_m_OnSetWaypointSafeZone = 0xF7E61E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAdventureWaypointsContainer_TypeDefinitionIndex = 72239u;
#pragma pack(push, 1)
class UIAdventureWaypointsContainer : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::UIAdventureWaypointsSafeZone* SafeZone; // 0x18
    ::UnityEngine::RectTransform* m_CanvasRect; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7E63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF7E4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF7E4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSafeZone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSafeZone { static constexpr ::std::uintptr_t rva = 0xF7E4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSafeZone"; using Fn = Fn_UpdateSafeZone; };
    ::System::Void UpdateSafeZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_UPDATESAFEZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_UPDATESAFEZONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshWaypointItem = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::RPG::Client::AdventureWaypointConfig*, ::System::Single, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshWaypointItem { static constexpr ::std::uintptr_t rva = 0xF7E4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshWaypointItem"; using Fn = Fn_RefreshWaypointItem; };
    ::System::Boolean RefreshWaypointItem(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::RPG::Client::AdventureWaypointConfig* a3, ::System::Single a4, ::UnityEngine::Camera* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_REFRESHWAYPOINTITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::RPG::Client::AdventureWaypointConfig*, ::System::Single, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_REFRESHWAYPOINTITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetDistance = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetDistance { static constexpr ::std::uintptr_t rva = 0xF7E6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDistance"; using Fn = Fn_GetDistance; };
    static ::System::Single GetDistance(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_GETDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_GETDISTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetArrowRotation = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GetArrowRotation { static constexpr ::std::uintptr_t rva = 0xF7E5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetArrowRotation"; using Fn = Fn_m_GetArrowRotation; };
    ::UnityEngine::Quaternion m_GetArrowRotation(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_GETARROWROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_GETARROWROTATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetWaypointSafeZone = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetWaypointSafeZone { static constexpr ::std::uintptr_t rva = 0xF7E61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetWaypointSafeZone"; using Fn = Fn_m_OnSetWaypointSafeZone; };
    ::System::Void m_OnSetWaypointSafeZone(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_ONSETWAYPOINTSAFEZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREWAYPOINTSCONTAINER_ONSETWAYPOINTSAFEZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAdventureWaypointsContainer) == 0x28, "UIAdventureWaypointsContainer size mismatch");
static_assert(offsetof(UIAdventureWaypointsContainer, SafeZone) == 0x18, "UIAdventureWaypointsContainer.SafeZone offset mismatch");
static_assert(offsetof(UIAdventureWaypointsContainer, m_CanvasRect) == 0x20, "UIAdventureWaypointsContainer.m_CanvasRect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
