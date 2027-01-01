#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EVENTSYSTEMS_RAYCASTERMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2167FB10)
#define UNITYENGINE_EVENTSYSTEMS_RAYCASTERMANAGER_ADDRAYCASTER_OFFSET UNITYSDK_OFFSET(0x21676D90)
#define UNITYENGINE_EVENTSYSTEMS_RAYCASTERMANAGER_GETRAYCASTERS_OFFSET UNITYSDK_OFFSET(0x2167FAE0)
#define UNITYENGINE_EVENTSYSTEMS_RAYCASTERMANAGER_REMOVERAYCASTERS_OFFSET UNITYSDK_OFFSET(0x21676EE0)

namespace UnityEngine::EventSystems {
namespace offsets {
struct RaycasterManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6973u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Raycasters = 0x29AE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2167FB10u;
    static constexpr ::std::uintptr_t kRva_AddRaycaster = 0x21676D90u;
    static constexpr ::std::uintptr_t kRva_GetRaycasters = 0x2167FAE0u;
    static constexpr ::std::uintptr_t kRva_RemoveRaycasters = 0x21676EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaycasterManager_TypeDefinitionIndex = 6973u;
#pragma pack(push, 1)
class RaycasterManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::EventSystems::BaseRaycaster*>** StaticGet_s_Raycasters() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::EventSystems::BaseRaycaster*>**>(::Il2CppClass::GetStaticFieldFromIndex(RaycasterManager_TypeDefinitionIndex, 0x29AE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2167FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_RAYCASTERMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_RAYCASTERMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddRaycaster = ::System::Void (*)(::UnityEngine::EventSystems::BaseRaycaster*, const ::MethodInfo*);
    struct Hook_AddRaycaster { static constexpr ::std::uintptr_t rva = 0x21676D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRaycaster"; using Fn = Fn_AddRaycaster; };
    static ::System::Void AddRaycaster(::UnityEngine::EventSystems::BaseRaycaster* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_RAYCASTERMANAGER_ADDRAYCASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::BaseRaycaster*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_RAYCASTERMANAGER_ADDRAYCASTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRaycasters = ::Il2CppList<::UnityEngine::EventSystems::BaseRaycaster*>* (*)(const ::MethodInfo*);
    struct Hook_GetRaycasters { static constexpr ::std::uintptr_t rva = 0x2167FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRaycasters"; using Fn = Fn_GetRaycasters; };
    static ::Il2CppList<::UnityEngine::EventSystems::BaseRaycaster*>* GetRaycasters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_RAYCASTERMANAGER_GETRAYCASTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::EventSystems::BaseRaycaster*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_RAYCASTERMANAGER_GETRAYCASTERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RemoveRaycasters = ::System::Void (*)(::UnityEngine::EventSystems::BaseRaycaster*, const ::MethodInfo*);
    struct Hook_RemoveRaycasters { static constexpr ::std::uintptr_t rva = 0x21676EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRaycasters"; using Fn = Fn_RemoveRaycasters; };
    static ::System::Void RemoveRaycasters(::UnityEngine::EventSystems::BaseRaycaster* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_RAYCASTERMANAGER_REMOVERAYCASTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::BaseRaycaster*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_RAYCASTERMANAGER_REMOVERAYCASTERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaycasterManager) == 0x10, "RaycasterManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
