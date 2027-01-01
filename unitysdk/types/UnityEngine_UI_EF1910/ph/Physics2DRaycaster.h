#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ph/PhysicsRaycaster.h"

#define UNITYENGINE_EVENTSYSTEMS_PHYSICS2DRAYCASTER_CTOR_OFFSET UNITYSDK_OFFSET(0x2167B4A0)
#define UNITYENGINE_EVENTSYSTEMS_PHYSICS2DRAYCASTER_RAYCAST_OFFSET UNITYSDK_OFFSET(0x2167B4C0)

namespace UnityEngine::EventSystems {
namespace offsets {
struct Physics2DRaycaster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6975u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Hits = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2167B4A0u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0x2167B4C0u;
    static constexpr int kSlot_Raycast = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Physics2DRaycaster_TypeDefinitionIndex = 6975u;
#pragma pack(push, 1)
class Physics2DRaycaster : public ::UnityEngine::EventSystems::PhysicsRaycaster {
public:
    ::Il2CppArray<::UnityEngine::RaycastHit2D>* m_Hits; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2167B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICS2DRAYCASTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICS2DRAYCASTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Raycast = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0x2167B4C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    ::System::Void Raycast(::UnityEngine::EventSystems::PointerEventData* a1, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICS2DRAYCASTER_RAYCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICS2DRAYCASTER_RAYCAST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Raycast(::UnityEngine::EventSystems::PointerEventData* a1, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Physics2DRaycaster) == 0x48, "Physics2DRaycaster size mismatch");
static_assert(offsetof(Physics2DRaycaster, m_Hits) == 0x40, "Physics2DRaycaster.m_Hits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
