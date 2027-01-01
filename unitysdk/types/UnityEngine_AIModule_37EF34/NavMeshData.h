#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_AI_NAVMESHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x21552EC0)
#define UNITYENGINE_AI_NAVMESHDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21552D50)
#define UNITYENGINE_AI_NAVMESHDATA_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x21552ED0)
#define UNITYENGINE_AI_NAVMESHDATA_GET_SOURCEBOUNDS_OFFSET UNITYSDK_OFFSET(0x21552EE0)
#define UNITYENGINE_AI_NAVMESHDATA_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x21552F40)
#define UNITYENGINE_AI_NAVMESHDATA_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x21552D60)
#define UNITYENGINE_AI_NAVMESHDATA_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x21552FB0)
#define UNITYENGINE_AI_NAVMESHDATA_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x21552D70)
#define UNITYENGINE_AI_NAVMESHDATA_GET_TILECOUNT_OFFSET UNITYSDK_OFFSET(0x21553010)
#define UNITYENGINE_AI_NAVMESHDATA_GET_SOURCEBOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21552F30)
#define UNITYENGINE_AI_NAVMESHDATA_GET_POSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21552F90)
#define UNITYENGINE_AI_NAVMESHDATA_SET_POSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21552FA0)
#define UNITYENGINE_AI_NAVMESHDATA_GET_ROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21552FF0)
#define UNITYENGINE_AI_NAVMESHDATA_SET_ROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21553000)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5671u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21552EC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21552D50u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x21552ED0u;
    static constexpr ::std::uintptr_t kRva_get_sourceBounds = 0x21552EE0u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x21552F40u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x21552D60u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0x21552FB0u;
    static constexpr ::std::uintptr_t kRva_set_rotation = 0x21552D70u;
    static constexpr ::std::uintptr_t kRva_get_tileCount = 0x21553010u;
    static constexpr ::std::uintptr_t kRva_get_sourceBounds_Injected = 0x21552F30u;
    static constexpr ::std::uintptr_t kRva_get_position_Injected = 0x21552F90u;
    static constexpr ::std::uintptr_t kRva_set_position_Injected = 0x21552FA0u;
    static constexpr ::std::uintptr_t kRva_get_rotation_Injected = 0x21552FF0u;
    static constexpr ::std::uintptr_t kRva_set_rotation_Injected = 0x21553000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshData_TypeDefinitionIndex = 5671u;
#pragma pack(push, 1)
class NavMeshData : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21552EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21552D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::Void (*)(::UnityEngine::AI::NavMeshData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x21552ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::Void Internal_Create(::UnityEngine::AI::NavMeshData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHDATA_INTERNAL_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AI::NavMeshData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHDATA_INTERNAL_CREATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_sourceBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_sourceBounds { static constexpr ::std::uintptr_t rva = 0x21552EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sourceBounds"; using Fn = Fn_get_sourceBounds; };
    ::UnityEngine::Bounds get_sourceBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHDATA_GET_SOURCEBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHDATA_GET_SOURCEBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x21552F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector3 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHDATA_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHDATA_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x21552D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHDATA_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHDATA_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0x21552FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::UnityEngine::Quaternion get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHDATA_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHDATA_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_rotation { static constexpr ::std::uintptr_t rva = 0x21552D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation"; using Fn = Fn_set_rotation; };
    ::System::Void set_rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHDATA_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHDATA_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tileCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_tileCount { static constexpr ::std::uintptr_t rva = 0x21553010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tileCount"; using Fn = Fn_get_tileCount; };
    ::System::Int32 get_tileCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHDATA_GET_TILECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHDATA_GET_TILECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sourceBounds_Injected = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_get_sourceBounds_Injected { static constexpr ::std::uintptr_t rva = 0x21552F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sourceBounds_Injected"; using Fn = Fn_get_sourceBounds_Injected; };
    ::System::Void get_sourceBounds_Injected(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHDATA_GET_SOURCEBOUNDS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHDATA_GET_SOURCEBOUNDS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_position_Injected { static constexpr ::std::uintptr_t rva = 0x21552F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position_Injected"; using Fn = Fn_get_position_Injected; };
    ::System::Void get_position_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHDATA_GET_POSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHDATA_GET_POSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_position_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_position_Injected { static constexpr ::std::uintptr_t rva = 0x21552FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position_Injected"; using Fn = Fn_set_position_Injected; };
    ::System::Void set_position_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHDATA_SET_POSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHDATA_SET_POSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation_Injected = ::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_get_rotation_Injected { static constexpr ::std::uintptr_t rva = 0x21552FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation_Injected"; using Fn = Fn_get_rotation_Injected; };
    ::System::Void get_rotation_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHDATA_GET_ROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHDATA_GET_ROTATION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_rotation_Injected = ::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_set_rotation_Injected { static constexpr ::std::uintptr_t rva = 0x21553000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation_Injected"; using Fn = Fn_set_rotation_Injected; };
    ::System::Void set_rotation_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHDATA_SET_ROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHDATA_SET_ROTATION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshData) == 0x18, "NavMeshData size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
