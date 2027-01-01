#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_AI_NAVMESHPATH_CTOR_OFFSET UNITYSDK_OFFSET(0x21552300)
#define UNITYENGINE_AI_NAVMESHPATH_FINALIZE_OFFSET UNITYSDK_OFFSET(0x215535D0)
#define UNITYENGINE_AI_NAVMESHPATH_GETCORNERSNONALLOCEXT_OFFSET UNITYSDK_OFFSET(0x21553660)
#define UNITYENGINE_AI_NAVMESHPATH_INITIALIZENAVMESHPATH_OFFSET UNITYSDK_OFFSET(0x215535C0)
#define UNITYENGINE_AI_NAVMESHPATH_DESTROYNAVMESHPATH_OFFSET UNITYSDK_OFFSET(0x21553650)
#define UNITYENGINE_AI_NAVMESHPATH_GETCORNERSNONALLOC_OFFSET UNITYSDK_OFFSET(0x21553680)
#define UNITYENGINE_AI_NAVMESHPATH_GETCORNERSNONALLOCEXT_INTERNAL_WITHMASK_OFFSET UNITYSDK_OFFSET(0x21553670)
#define UNITYENGINE_AI_NAVMESHPATH_CALCULATECORNERSINTERNAL_OFFSET UNITYSDK_OFFSET(0x21553690)
#define UNITYENGINE_AI_NAVMESHPATH_CLEARCORNERSINTERNAL_OFFSET UNITYSDK_OFFSET(0x215536A0)
#define UNITYENGINE_AI_NAVMESHPATH_CLEARCORNERS_OFFSET UNITYSDK_OFFSET(0x21551720)
#define UNITYENGINE_AI_NAVMESHPATH_CALCULATECORNERS_OFFSET UNITYSDK_OFFSET(0x215536B0)
#define UNITYENGINE_AI_NAVMESHPATH_GET_CORNERS_OFFSET UNITYSDK_OFFSET(0x215536E0)
#define UNITYENGINE_AI_NAVMESHPATH_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x21553710)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5661u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::size_t kField_m_Corners = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21552300u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x215535D0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_GetCornersNonAllocExt = 0x21553660u;
    static constexpr ::std::uintptr_t kRva_InitializeNavMeshPath = 0x215535C0u;
    static constexpr ::std::uintptr_t kRva_DestroyNavMeshPath = 0x21553650u;
    static constexpr ::std::uintptr_t kRva_GetCornersNonAlloc = 0x21553680u;
    static constexpr ::std::uintptr_t kRva_GetCornersNonAllocExt_Internal_WithMask = 0x21553670u;
    static constexpr ::std::uintptr_t kRva_CalculateCornersInternal = 0x21553690u;
    static constexpr ::std::uintptr_t kRva_ClearCornersInternal = 0x215536A0u;
    static constexpr ::std::uintptr_t kRva_ClearCorners = 0x21551720u;
    static constexpr ::std::uintptr_t kRva_CalculateCorners = 0x215536B0u;
    static constexpr ::std::uintptr_t kRva_get_corners = 0x215536E0u;
    static constexpr ::std::uintptr_t kRva_get_status = 0x21553710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshPath_TypeDefinitionIndex = 5661u;
#pragma pack(push, 1)
class NavMeshPath : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
    ::Il2CppArray<::UnityEngine::Vector3>* m_Corners; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21552300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHPATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHPATH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x215535D0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHPATH_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHPATH_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_GetCornersNonAllocExt = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::System::UInt64>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetCornersNonAllocExt { static constexpr ::std::uintptr_t rva = 0x21553660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCornersNonAllocExt"; using Fn = Fn_GetCornersNonAllocExt; };
    ::System::Int32 GetCornersNonAllocExt(::Il2CppArray<::UnityEngine::Vector3>* a1, ::Il2CppArray<::System::UInt64>* a2, ::Il2CppArray<::System::Byte>* a3, ::Il2CppArray<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHPATH_GETCORNERSNONALLOCEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::System::UInt64>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHPATH_GETCORNERSNONALLOCEXT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InitializeNavMeshPath = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_InitializeNavMeshPath { static constexpr ::std::uintptr_t rva = 0x215535C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeNavMeshPath"; using Fn = Fn_InitializeNavMeshPath; };
    static ::System::IntPtr InitializeNavMeshPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHPATH_INITIALIZENAVMESHPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHPATH_INITIALIZENAVMESHPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DestroyNavMeshPath = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_DestroyNavMeshPath { static constexpr ::std::uintptr_t rva = 0x21553650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyNavMeshPath"; using Fn = Fn_DestroyNavMeshPath; };
    static ::System::Void DestroyNavMeshPath(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHPATH_DESTROYNAVMESHPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHPATH_DESTROYNAVMESHPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCornersNonAlloc = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_GetCornersNonAlloc { static constexpr ::std::uintptr_t rva = 0x21553680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCornersNonAlloc"; using Fn = Fn_GetCornersNonAlloc; };
    ::System::Int32 GetCornersNonAlloc(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHPATH_GETCORNERSNONALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHPATH_GETCORNERSNONALLOC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCornersNonAllocExt_Internal_WithMask = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::System::UInt64>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetCornersNonAllocExt_Internal_WithMask { static constexpr ::std::uintptr_t rva = 0x21553670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCornersNonAllocExt_Internal_WithMask"; using Fn = Fn_GetCornersNonAllocExt_Internal_WithMask; };
    ::System::Int32 GetCornersNonAllocExt_Internal_WithMask(::Il2CppArray<::UnityEngine::Vector3>* a1, ::Il2CppArray<::System::UInt64>* a2, ::Il2CppArray<::System::Byte>* a3, ::Il2CppArray<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHPATH_GETCORNERSNONALLOCEXT_INTERNAL_WITHMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::System::UInt64>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHPATH_GETCORNERSNONALLOCEXT_INTERNAL_WITHMASK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CalculateCornersInternal = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateCornersInternal { static constexpr ::std::uintptr_t rva = 0x21553690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateCornersInternal"; using Fn = Fn_CalculateCornersInternal; };
    ::Il2CppArray<::UnityEngine::Vector3>* CalculateCornersInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHPATH_CALCULATECORNERSINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHPATH_CALCULATECORNERSINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCornersInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCornersInternal { static constexpr ::std::uintptr_t rva = 0x215536A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCornersInternal"; using Fn = Fn_ClearCornersInternal; };
    ::System::Void ClearCornersInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHPATH_CLEARCORNERSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHPATH_CLEARCORNERSINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCorners = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCorners { static constexpr ::std::uintptr_t rva = 0x21551720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCorners"; using Fn = Fn_ClearCorners; };
    ::System::Void ClearCorners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHPATH_CLEARCORNERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHPATH_CLEARCORNERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateCorners = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateCorners { static constexpr ::std::uintptr_t rva = 0x215536B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateCorners"; using Fn = Fn_CalculateCorners; };
    ::System::Void CalculateCorners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHPATH_CALCULATECORNERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHPATH_CALCULATECORNERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_corners = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_corners { static constexpr ::std::uintptr_t rva = 0x215536E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_corners"; using Fn = Fn_get_corners; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_corners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHPATH_GET_CORNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHPATH_GET_CORNERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_status = ::UnityEngine::AI::NavMeshPathStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_status { static constexpr ::std::uintptr_t rva = 0x21553710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_status"; using Fn = Fn_get_status; };
    ::UnityEngine::AI::NavMeshPathStatus get_status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHPATH_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshPathStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHPATH_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshPath) == 0x20, "NavMeshPath size mismatch");
static_assert(offsetof(NavMeshPath, m_Ptr) == 0x10, "NavMeshPath.m_Ptr offset mismatch");
static_assert(offsetof(NavMeshPath, m_Corners) == 0x18, "NavMeshPath.m_Corners offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
