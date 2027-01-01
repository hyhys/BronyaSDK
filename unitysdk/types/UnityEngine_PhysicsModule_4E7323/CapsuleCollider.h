#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/Collider.h"

#define UNITYENGINE_CAPSULECOLLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x2162A410)
#define UNITYENGINE_CAPSULECOLLIDER_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x2162A280)
#define UNITYENGINE_CAPSULECOLLIDER_SET_CENTER_OFFSET UNITYSDK_OFFSET(0x2162A2E0)
#define UNITYENGINE_CAPSULECOLLIDER_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x2162A300)
#define UNITYENGINE_CAPSULECOLLIDER_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x2162A310)
#define UNITYENGINE_CAPSULECOLLIDER_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x2162A320)
#define UNITYENGINE_CAPSULECOLLIDER_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x2162A330)
#define UNITYENGINE_CAPSULECOLLIDER_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x2162A340)
#define UNITYENGINE_CAPSULECOLLIDER_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x2162A350)
#define UNITYENGINE_CAPSULECOLLIDER_GETGLOBALEXTENTS_OFFSET UNITYSDK_OFFSET(0x2162A360)
#define UNITYENGINE_CAPSULECOLLIDER_CALCULATETRANSFORM_OFFSET UNITYSDK_OFFSET(0x2162A3A0)
#define UNITYENGINE_CAPSULECOLLIDER_GET_CENTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2162A2D0)
#define UNITYENGINE_CAPSULECOLLIDER_SET_CENTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2162A2F0)
#define UNITYENGINE_CAPSULECOLLIDER_GETGLOBALEXTENTS_INJECTED_OFFSET UNITYSDK_OFFSET(0x2162A390)
#define UNITYENGINE_CAPSULECOLLIDER_CALCULATETRANSFORM_INJECTED_OFFSET UNITYSDK_OFFSET(0x2162A400)

namespace UnityEngine {
namespace offsets {
struct CapsuleCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5335u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2162A410u;
    static constexpr ::std::uintptr_t kRva_get_center = 0x2162A280u;
    static constexpr ::std::uintptr_t kRva_set_center = 0x2162A2E0u;
    static constexpr ::std::uintptr_t kRva_get_radius = 0x2162A300u;
    static constexpr ::std::uintptr_t kRva_set_radius = 0x2162A310u;
    static constexpr ::std::uintptr_t kRva_get_height = 0x2162A320u;
    static constexpr ::std::uintptr_t kRva_set_height = 0x2162A330u;
    static constexpr ::std::uintptr_t kRva_get_direction = 0x2162A340u;
    static constexpr ::std::uintptr_t kRva_set_direction = 0x2162A350u;
    static constexpr ::std::uintptr_t kRva_GetGlobalExtents = 0x2162A360u;
    static constexpr ::std::uintptr_t kRva_CalculateTransform = 0x2162A3A0u;
    static constexpr ::std::uintptr_t kRva_get_center_Injected = 0x2162A2D0u;
    static constexpr ::std::uintptr_t kRva_set_center_Injected = 0x2162A2F0u;
    static constexpr ::std::uintptr_t kRva_GetGlobalExtents_Injected = 0x2162A390u;
    static constexpr ::std::uintptr_t kRva_CalculateTransform_Injected = 0x2162A400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CapsuleCollider_TypeDefinitionIndex = 5335u;
#pragma pack(push, 1)
class CapsuleCollider : public ::UnityEngine::Collider {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2162A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_center = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_center { static constexpr ::std::uintptr_t rva = 0x2162A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_center"; using Fn = Fn_get_center; };
    ::UnityEngine::Vector3 get_center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_GET_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_GET_CENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_center = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_center { static constexpr ::std::uintptr_t rva = 0x2162A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_center"; using Fn = Fn_set_center; };
    ::System::Void set_center(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_SET_CENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_SET_CENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radius { static constexpr ::std::uintptr_t rva = 0x2162A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radius"; using Fn = Fn_get_radius; };
    ::System::Single get_radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_radius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_radius { static constexpr ::std::uintptr_t rva = 0x2162A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radius"; using Fn = Fn_set_radius; };
    ::System::Void set_radius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_SET_RADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_SET_RADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_height { static constexpr ::std::uintptr_t rva = 0x2162A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_height"; using Fn = Fn_get_height; };
    ::System::Single get_height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_height = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_height { static constexpr ::std::uintptr_t rva = 0x2162A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_height"; using Fn = Fn_set_height; };
    ::System::Void set_height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_direction = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_direction { static constexpr ::std::uintptr_t rva = 0x2162A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_direction"; using Fn = Fn_get_direction; };
    ::System::Int32 get_direction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_GET_DIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_GET_DIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_direction = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_direction { static constexpr ::std::uintptr_t rva = 0x2162A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_direction"; using Fn = Fn_set_direction; };
    ::System::Void set_direction(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_SET_DIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_SET_DIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGlobalExtents = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGlobalExtents { static constexpr ::std::uintptr_t rva = 0x2162A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalExtents"; using Fn = Fn_GetGlobalExtents; };
    ::UnityEngine::Vector2 GetGlobalExtents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_GETGLOBALEXTENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_GETGLOBALEXTENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateTransform = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateTransform { static constexpr ::std::uintptr_t rva = 0x2162A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateTransform"; using Fn = Fn_CalculateTransform; };
    ::UnityEngine::Matrix4x4 CalculateTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_CALCULATETRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_CALCULATETRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_center_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_center_Injected { static constexpr ::std::uintptr_t rva = 0x2162A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_center_Injected"; using Fn = Fn_get_center_Injected; };
    ::System::Void get_center_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_GET_CENTER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_GET_CENTER_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_center_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_center_Injected { static constexpr ::std::uintptr_t rva = 0x2162A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_center_Injected"; using Fn = Fn_set_center_Injected; };
    ::System::Void set_center_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_SET_CENTER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_SET_CENTER_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGlobalExtents_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetGlobalExtents_Injected { static constexpr ::std::uintptr_t rva = 0x2162A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalExtents_Injected"; using Fn = Fn_GetGlobalExtents_Injected; };
    ::System::Void GetGlobalExtents_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_GETGLOBALEXTENTS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_GETGLOBALEXTENTS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateTransform_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_CalculateTransform_Injected { static constexpr ::std::uintptr_t rva = 0x2162A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateTransform_Injected"; using Fn = Fn_CalculateTransform_Injected; };
    ::System::Void CalculateTransform_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAPSULECOLLIDER_CALCULATETRANSFORM_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAPSULECOLLIDER_CALCULATETRANSFORM_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CapsuleCollider) == 0x18, "CapsuleCollider size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
