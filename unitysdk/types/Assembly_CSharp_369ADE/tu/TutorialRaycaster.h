#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ba/BaseRaycaster.h"

#define RPG_CLIENT_TUTORIALRAYCASTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7A6160)
#define RPG_CLIENT_TUTORIALRAYCASTER_GET_EVENTCAMERA_OFFSET UNITYSDK_OFFSET(0xF7A5EE0)
#define RPG_CLIENT_TUTORIALRAYCASTER_GET_SORTORDERPRIORITY_OFFSET UNITYSDK_OFFSET(0xF7A5F10)
#define RPG_CLIENT_TUTORIALRAYCASTER_SETTARGET_OFFSET UNITYSDK_OFFSET(0xF7A5F20)
#define RPG_CLIENT_TUTORIALRAYCASTER_RAYCAST_OFFSET UNITYSDK_OFFSET(0xF7A5F70)

namespace RPG::Client {
namespace offsets {
struct TutorialRaycaster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72195u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLNPJAIGPJL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7A6160u;
    static constexpr ::std::uintptr_t kRva_get_eventCamera = 0xF7A5EE0u;
    static constexpr int kSlot_get_eventCamera = 19;
    static constexpr ::std::uintptr_t kRva_get_sortOrderPriority = 0xF7A5F10u;
    static constexpr int kSlot_get_sortOrderPriority = 21;
    static constexpr ::std::uintptr_t kRva_SetTarget = 0xF7A5F20u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0xF7A5F70u;
    static constexpr int kSlot_Raycast = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialRaycaster_TypeDefinitionIndex = 72195u;
#pragma pack(push, 1)
class TutorialRaycaster : public ::UnityEngine::EventSystems::BaseRaycaster {
public:
    ::UnityEngine::GameObject* OLNPJAIGPJL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7A6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALRAYCASTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALRAYCASTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_eventCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_eventCamera { static constexpr ::std::uintptr_t rva = 0xF7A5EE0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_eventCamera"; using Fn = Fn_get_eventCamera; };
    ::UnityEngine::Camera* get_eventCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALRAYCASTER_GET_EVENTCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALRAYCASTER_GET_EVENTCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Camera* CallVirtual_get_eventCamera() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Camera*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_sortOrderPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortOrderPriority { static constexpr ::std::uintptr_t rva = 0xF7A5F10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_sortOrderPriority"; using Fn = Fn_get_sortOrderPriority; };
    ::System::Int32 get_sortOrderPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALRAYCASTER_GET_SORTORDERPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALRAYCASTER_GET_SORTORDERPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_sortOrderPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_SetTarget = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetTarget { static constexpr ::std::uintptr_t rva = 0xF7A5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTarget"; using Fn = Fn_SetTarget; };
    ::System::Void SetTarget(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALRAYCASTER_SETTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALRAYCASTER_SETTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Raycast = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0xF7A5F70u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    ::System::Void Raycast(::UnityEngine::EventSystems::PointerEventData* a1, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALRAYCASTER_RAYCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALRAYCASTER_RAYCAST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Raycast(::UnityEngine::EventSystems::PointerEventData* a1, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialRaycaster) == 0x28, "TutorialRaycaster size mismatch");
static_assert(offsetof(TutorialRaycaster, OLNPJAIGPJL) == 0x20, "TutorialRaycaster.OLNPJAIGPJL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
