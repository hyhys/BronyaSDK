#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D30)
#define UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_SET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x3F268B0)
#define UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0x3F268E0)
#define UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F26930)

namespace UnityEngine::EventSystems {
namespace offsets {
struct RaycastResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6972u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameObject = 0x0u;
    static constexpr ::std::size_t kField_module_ = 0x8u;
    static constexpr ::std::size_t kField_distance = 0x10u;
    static constexpr ::std::size_t kField_index = 0x14u;
    static constexpr ::std::size_t kField_depth = 0x18u;
    static constexpr ::std::size_t kField_sortingLayer = 0x1Cu;
    static constexpr ::std::size_t kField_sortingOrder = 0x20u;
    static constexpr ::std::size_t kField_worldPosition = 0x24u;
    static constexpr ::std::size_t kField_worldNormal = 0x30u;
    static constexpr ::std::size_t kField_screenPosition = 0x3Cu;
    static constexpr ::std::size_t kField_displayIndex = 0x44u;
    static constexpr ::std::uintptr_t kRva_get_gameObject = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_gameObject = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_isValid = 0x3F268B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3F268E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F26930u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaycastResult_TypeDefinitionIndex = 6972u;
#pragma pack(push, 1)
struct RaycastResult {
    ::UnityEngine::GameObject* m_GameObject; // 0x0
    ::UnityEngine::EventSystems::BaseRaycaster* module_; // 0x8
    ::System::Single distance; // 0x10
    ::System::Single index; // 0x14
    ::System::Int32 depth; // 0x18
    ::System::Int32 sortingLayer; // 0x1C
    ::System::Int32 sortingOrder; // 0x20
    ::UnityEngine::Vector3 worldPosition; // 0x24
    ::UnityEngine::Vector3 worldNormal; // 0x30
    ::UnityEngine::Vector2 screenPosition; // 0x3C
    ::System::Int32 displayIndex; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_gameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_gameObject { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gameObject"; using Fn = Fn_get_gameObject; };
    ::UnityEngine::GameObject* get_gameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_gameObject { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gameObject"; using Fn = Fn_set_gameObject; };
    ::System::Void set_gameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_SET_GAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_SET_GAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isValid { static constexpr ::std::uintptr_t rva = 0x3F268B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isValid"; using Fn = Fn_get_isValid; };
    ::System::Boolean get_isValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3F268E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F26930u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_RAYCASTRESULT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaycastResult) == 0x48, "RaycastResult size mismatch");
static_assert(offsetof(RaycastResult, m_GameObject) == 0x0, "RaycastResult.m_GameObject offset mismatch");
static_assert(offsetof(RaycastResult, module_) == 0x8, "RaycastResult.module_ offset mismatch");
static_assert(offsetof(RaycastResult, distance) == 0x10, "RaycastResult.distance offset mismatch");
static_assert(offsetof(RaycastResult, index) == 0x14, "RaycastResult.index offset mismatch");
static_assert(offsetof(RaycastResult, depth) == 0x18, "RaycastResult.depth offset mismatch");
static_assert(offsetof(RaycastResult, sortingLayer) == 0x1C, "RaycastResult.sortingLayer offset mismatch");
static_assert(offsetof(RaycastResult, sortingOrder) == 0x20, "RaycastResult.sortingOrder offset mismatch");
static_assert(offsetof(RaycastResult, worldPosition) == 0x24, "RaycastResult.worldPosition offset mismatch");
static_assert(offsetof(RaycastResult, worldNormal) == 0x30, "RaycastResult.worldNormal offset mismatch");
static_assert(offsetof(RaycastResult, screenPosition) == 0x3C, "RaycastResult.screenPosition offset mismatch");
static_assert(offsetof(RaycastResult, displayIndex) == 0x44, "RaycastResult.displayIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
