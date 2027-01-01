#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ab/AbstractEventData.h"

#define UNITYENGINE_EVENTSYSTEMS_BASEEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x216753B0)
#define UNITYENGINE_EVENTSYSTEMS_BASEEVENTDATA_GET_CURRENTINPUTMODULE_OFFSET UNITYSDK_OFFSET(0x216753C0)
#define UNITYENGINE_EVENTSYSTEMS_BASEEVENTDATA_GET_SELECTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x216753E0)
#define UNITYENGINE_EVENTSYSTEMS_BASEEVENTDATA_SET_SELECTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x21675400)

namespace UnityEngine::EventSystems {
namespace offsets {
struct BaseEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6929u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EventSystem = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216753B0u;
    static constexpr ::std::uintptr_t kRva_get_currentInputModule = 0x216753C0u;
    static constexpr ::std::uintptr_t kRva_get_selectedObject = 0x216753E0u;
    static constexpr ::std::uintptr_t kRva_set_selectedObject = 0x21675400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseEventData_TypeDefinitionIndex = 6929u;
#pragma pack(push, 1)
class BaseEventData : public ::UnityEngine::EventSystems::AbstractEventData {
public:
    ::UnityEngine::EventSystems::EventSystem* m_EventSystem; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::EventSystems::EventSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216753B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::EventSystems::EventSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::EventSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_currentInputModule = ::UnityEngine::EventSystems::BaseInputModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentInputModule { static constexpr ::std::uintptr_t rva = 0x216753C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentInputModule"; using Fn = Fn_get_currentInputModule; };
    ::UnityEngine::EventSystems::BaseInputModule* get_currentInputModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEEVENTDATA_GET_CURRENTINPUTMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::BaseInputModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEEVENTDATA_GET_CURRENTINPUTMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_selectedObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_selectedObject { static constexpr ::std::uintptr_t rva = 0x216753E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selectedObject"; using Fn = Fn_get_selectedObject; };
    ::UnityEngine::GameObject* get_selectedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEEVENTDATA_GET_SELECTEDOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEEVENTDATA_GET_SELECTEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selectedObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_selectedObject { static constexpr ::std::uintptr_t rva = 0x21675400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selectedObject"; using Fn = Fn_set_selectedObject; };
    ::System::Void set_selectedObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEEVENTDATA_SET_SELECTEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEEVENTDATA_SET_SELECTEDOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseEventData) == 0x20, "BaseEventData size mismatch");
static_assert(offsetof(BaseEventData, m_EventSystem) == 0x18, "BaseEventData.m_EventSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
