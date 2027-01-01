#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_Physics2DModule_2DF2B2/Collider2D.h"

#define UNITYENGINE_POLYGONCOLLIDER2D_CTOR_OFFSET UNITYSDK_OFFSET(0x216287D0)
#define UNITYENGINE_POLYGONCOLLIDER2D_GET_AUTOTILING_OFFSET UNITYSDK_OFFSET(0x216281D0)
#define UNITYENGINE_POLYGONCOLLIDER2D_SET_AUTOTILING_OFFSET UNITYSDK_OFFSET(0x216281E0)
#define UNITYENGINE_POLYGONCOLLIDER2D_GETTOTALPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0x216281F0)
#define UNITYENGINE_POLYGONCOLLIDER2D_GET_POINTS_OFFSET UNITYSDK_OFFSET(0x21628200)
#define UNITYENGINE_POLYGONCOLLIDER2D_SET_POINTS_OFFSET UNITYSDK_OFFSET(0x21628210)
#define UNITYENGINE_POLYGONCOLLIDER2D_GET_PATHCOUNT_OFFSET UNITYSDK_OFFSET(0x21628220)
#define UNITYENGINE_POLYGONCOLLIDER2D_SET_PATHCOUNT_OFFSET UNITYSDK_OFFSET(0x21628230)
#define UNITYENGINE_POLYGONCOLLIDER2D_GETPATH_OFFSET UNITYSDK_OFFSET(0x21628240)
#define UNITYENGINE_POLYGONCOLLIDER2D_GETPATH_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21628340)
#define UNITYENGINE_POLYGONCOLLIDER2D_SETPATH_OFFSET UNITYSDK_OFFSET(0x21628350)
#define UNITYENGINE_POLYGONCOLLIDER2D_SETPATH_INTERNAL_OFFSET UNITYSDK_OFFSET(0x216283F0)
#define UNITYENGINE_POLYGONCOLLIDER2D_GETPATH_OFFSET_2 UNITYSDK_OFFSET(0x21628400)
#define UNITYENGINE_POLYGONCOLLIDER2D_GETPATHLIST_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21628510)
#define UNITYENGINE_POLYGONCOLLIDER2D_SETPATH_OFFSET_2 UNITYSDK_OFFSET(0x21628520)
#define UNITYENGINE_POLYGONCOLLIDER2D_SETPATHLIST_INTERNAL_OFFSET UNITYSDK_OFFSET(0x216285C0)
#define UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x216285D0)
#define UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_OFFSET_2 UNITYSDK_OFFSET(0x21628780)
#define UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_OFFSET_3 UNITYSDK_OFFSET(0x216285F0)
#define UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21628790)
#define UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x216287C0)

namespace UnityEngine {
namespace offsets {
struct PolygonCollider2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5837u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216287D0u;
    static constexpr ::std::uintptr_t kRva_get_autoTiling = 0x216281D0u;
    static constexpr ::std::uintptr_t kRva_set_autoTiling = 0x216281E0u;
    static constexpr ::std::uintptr_t kRva_GetTotalPointCount = 0x216281F0u;
    static constexpr ::std::uintptr_t kRva_get_points = 0x21628200u;
    static constexpr ::std::uintptr_t kRva_set_points = 0x21628210u;
    static constexpr ::std::uintptr_t kRva_get_pathCount = 0x21628220u;
    static constexpr ::std::uintptr_t kRva_set_pathCount = 0x21628230u;
    static constexpr ::std::uintptr_t kRva_GetPath = 0x21628240u;
    static constexpr ::std::uintptr_t kRva_GetPath_Internal = 0x21628340u;
    static constexpr ::std::uintptr_t kRva_SetPath = 0x21628350u;
    static constexpr ::std::uintptr_t kRva_SetPath_Internal = 0x216283F0u;
    static constexpr ::std::uintptr_t kRva_GetPath_2 = 0x21628400u;
    static constexpr ::std::uintptr_t kRva_GetPathList_Internal = 0x21628510u;
    static constexpr ::std::uintptr_t kRva_SetPath_2 = 0x21628520u;
    static constexpr ::std::uintptr_t kRva_SetPathList_Internal = 0x216285C0u;
    static constexpr ::std::uintptr_t kRva_CreatePrimitive = 0x216285D0u;
    static constexpr ::std::uintptr_t kRva_CreatePrimitive_2 = 0x21628780u;
    static constexpr ::std::uintptr_t kRva_CreatePrimitive_3 = 0x216285F0u;
    static constexpr ::std::uintptr_t kRva_CreatePrimitive_Internal = 0x21628790u;
    static constexpr ::std::uintptr_t kRva_CreatePrimitive_Internal_Injected = 0x216287C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PolygonCollider2D_TypeDefinitionIndex = 5837u;
#pragma pack(push, 1)
class PolygonCollider2D : public ::UnityEngine::Collider2D {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216287D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_autoTiling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoTiling { static constexpr ::std::uintptr_t rva = 0x216281D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autoTiling"; using Fn = Fn_get_autoTiling; };
    ::System::Boolean get_autoTiling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_GET_AUTOTILING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_GET_AUTOTILING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_autoTiling = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autoTiling { static constexpr ::std::uintptr_t rva = 0x216281E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autoTiling"; using Fn = Fn_set_autoTiling; };
    ::System::Void set_autoTiling(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_SET_AUTOTILING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_SET_AUTOTILING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalPointCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalPointCount { static constexpr ::std::uintptr_t rva = 0x216281F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalPointCount"; using Fn = Fn_GetTotalPointCount; };
    ::System::Int32 GetTotalPointCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_GETTOTALPOINTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_GETTOTALPOINTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_points = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_points { static constexpr ::std::uintptr_t rva = 0x21628200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_points"; using Fn = Fn_get_points; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_points(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_GET_POINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_GET_POINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_points = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_set_points { static constexpr ::std::uintptr_t rva = 0x21628210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_points"; using Fn = Fn_set_points; };
    ::System::Void set_points(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_SET_POINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_SET_POINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pathCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pathCount { static constexpr ::std::uintptr_t rva = 0x21628220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pathCount"; using Fn = Fn_get_pathCount; };
    ::System::Int32 get_pathCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_GET_PATHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_GET_PATHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pathCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_pathCount { static constexpr ::std::uintptr_t rva = 0x21628230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pathCount"; using Fn = Fn_set_pathCount; };
    ::System::Void set_pathCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_SET_PATHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_SET_PATHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPath = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPath { static constexpr ::std::uintptr_t rva = 0x21628240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPath"; using Fn = Fn_GetPath; };
    ::Il2CppArray<::UnityEngine::Vector2>* GetPath(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_GETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_GETPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPath_Internal = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPath_Internal { static constexpr ::std::uintptr_t rva = 0x21628340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPath_Internal"; using Fn = Fn_GetPath_Internal; };
    ::Il2CppArray<::UnityEngine::Vector2>* GetPath_Internal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_GETPATH_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_GETPATH_INTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPath = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_SetPath { static constexpr ::std::uintptr_t rva = 0x21628350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPath"; using Fn = Fn_SetPath; };
    ::System::Void SetPath(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_SETPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_SETPATH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPath_Internal = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_SetPath_Internal { static constexpr ::std::uintptr_t rva = 0x216283F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPath_Internal"; using Fn = Fn_SetPath_Internal; };
    ::System::Void SetPath_Internal(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_SETPATH_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_SETPATH_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPath_2 = ::System::Int32 (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_GetPath_2 { static constexpr ::std::uintptr_t rva = 0x21628400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPath"; using Fn = Fn_GetPath_2; };
    ::System::Int32 GetPath_2(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_GETPATH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_GETPATH_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPathList_Internal = ::System::Int32 (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_GetPathList_Internal { static constexpr ::std::uintptr_t rva = 0x21628510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPathList_Internal"; using Fn = Fn_GetPathList_Internal; };
    ::System::Int32 GetPathList_Internal(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_GETPATHLIST_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_GETPATHLIST_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPath_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_SetPath_2 { static constexpr ::std::uintptr_t rva = 0x21628520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPath"; using Fn = Fn_SetPath_2; };
    ::System::Void SetPath_2(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_SETPATH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_SETPATH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPathList_Internal = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_SetPathList_Internal { static constexpr ::std::uintptr_t rva = 0x216285C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPathList_Internal"; using Fn = Fn_SetPathList_Internal; };
    ::System::Void SetPathList_Internal(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_SETPATHLIST_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_SETPATHLIST_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreatePrimitive = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreatePrimitive { static constexpr ::std::uintptr_t rva = 0x216285D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePrimitive"; using Fn = Fn_CreatePrimitive; };
    ::System::Void CreatePrimitive(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePrimitive_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CreatePrimitive_2 { static constexpr ::std::uintptr_t rva = 0x21628780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePrimitive"; using Fn = Fn_CreatePrimitive_2; };
    ::System::Void CreatePrimitive_2(::System::Int32 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreatePrimitive_3 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CreatePrimitive_3 { static constexpr ::std::uintptr_t rva = 0x216285F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePrimitive"; using Fn = Fn_CreatePrimitive_3; };
    ::System::Void CreatePrimitive_3(::System::Int32 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreatePrimitive_Internal = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreatePrimitive_Internal { static constexpr ::std::uintptr_t rva = 0x21628790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePrimitive_Internal"; using Fn = Fn_CreatePrimitive_Internal; };
    ::System::Void CreatePrimitive_Internal(::System::Int32 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreatePrimitive_Internal_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreatePrimitive_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x216287C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePrimitive_Internal_Injected"; using Fn = Fn_CreatePrimitive_Internal_Injected; };
    ::System::Void CreatePrimitive_Internal_Injected(::System::Int32 a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POLYGONCOLLIDER2D_CREATEPRIMITIVE_INTERNAL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PolygonCollider2D) == 0x18, "PolygonCollider2D size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
