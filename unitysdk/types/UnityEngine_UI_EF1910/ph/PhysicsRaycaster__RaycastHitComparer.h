#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_RAYCASTHITCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x2167CB70)
#define UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_RAYCASTHITCOMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2167CB80)
#define UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_RAYCASTHITCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x2167CB10)

namespace UnityEngine::EventSystems {
namespace offsets {
struct PhysicsRaycaster__RaycastHitComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6977u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_instance = 0x29320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2167CB70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2167CB80u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x2167CB10u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhysicsRaycaster__RaycastHitComparer_TypeDefinitionIndex = 6977u;
#pragma pack(push, 1)
class PhysicsRaycaster__RaycastHitComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::EventSystems::PhysicsRaycaster__RaycastHitComparer** StaticGet_instance() noexcept {
        return reinterpret_cast<::UnityEngine::EventSystems::PhysicsRaycaster__RaycastHitComparer**>(::Il2CppClass::GetStaticFieldFromIndex(PhysicsRaycaster__RaycastHitComparer_TypeDefinitionIndex, 0x29320u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2167CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_RAYCASTHITCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_RAYCASTHITCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2167CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_RAYCASTHITCOMPARER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_RAYCASTHITCOMPARER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x2167CB10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::UnityEngine::RaycastHit a1, ::UnityEngine::RaycastHit a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_RAYCASTHITCOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_RAYCASTHITCOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::UnityEngine::RaycastHit a1, ::UnityEngine::RaycastHit a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhysicsRaycaster__RaycastHitComparer) == 0x10, "PhysicsRaycaster__RaycastHitComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
