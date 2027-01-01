#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/Bool.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0xC800)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_SET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x2A020)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_GET_POINTS_OFFSET UNITYSDK_OFFSET(0x1D40)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_SET_POINTS_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_GET_POINTCOUNT_OFFSET UNITYSDK_OFFSET(0x3260)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_SET_POINTCOUNT_OFFSET UNITYSDK_OFFSET(0x2E6A0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aePolyMeshData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47644u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__visibility_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__points_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField__pointCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_normals = 0x18u;
    static constexpr ::std::size_t kField_uv0 = 0x20u;
    static constexpr ::std::size_t kField_uv1 = 0x28u;
    static constexpr ::std::size_t kField_colors = 0x30u;
    static constexpr ::std::size_t kField_submeshes = 0x38u;
    static constexpr ::std::size_t kField_submeshCount = 0x40u;
    static constexpr ::std::uintptr_t kRva_get_visibility = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_visibility = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_get_points = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_points = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_pointCount = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_pointCount = 0x2E6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aePolyMeshData_TypeDefinitionIndex = 47644u;
#pragma pack(push, 1)
struct aePolyMeshData {
    ::UnityEngine::Formats::Alembic::Sdk::Bool _visibility_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::System::IntPtr _points_k_u_BackingField; // 0x8
    ::System::Int32 _pointCount_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::IntPtr normals; // 0x18
    ::System::IntPtr uv0; // 0x20
    ::System::IntPtr uv1; // 0x28
    ::System::IntPtr colors; // 0x30
    ::System::IntPtr submeshes; // 0x38
    ::System::Int32 submeshCount; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_visibility = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_visibility { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_visibility"; using Fn = Fn_get_visibility; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_visibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_GET_VISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_GET_VISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_visibility = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_visibility { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_visibility"; using Fn = Fn_set_visibility; };
    ::System::Void set_visibility(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_SET_VISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_SET_VISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_points = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_points { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_points"; using Fn = Fn_get_points; };
    ::System::IntPtr get_points(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_GET_POINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_GET_POINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_points = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_points { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_points"; using Fn = Fn_set_points; };
    ::System::Void set_points(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_SET_POINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_SET_POINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pointCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointCount { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointCount"; using Fn = Fn_get_pointCount; };
    ::System::Int32 get_pointCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_GET_POINTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_GET_POINTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pointCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_pointCount { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pointCount"; using Fn = Fn_set_pointCount; };
    ::System::Void set_pointCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_SET_POINTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOLYMESHDATA_SET_POINTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aePolyMeshData) == 0x48, "aePolyMeshData size mismatch");
static_assert(offsetof(aePolyMeshData, _visibility_k_u_BackingField) == 0x0, "aePolyMeshData._visibility_k_u_BackingField offset mismatch");
static_assert(offsetof(aePolyMeshData, _points_k_u_BackingField) == 0x8, "aePolyMeshData._points_k_u_BackingField offset mismatch");
static_assert(offsetof(aePolyMeshData, _pointCount_k_u_BackingField) == 0x10, "aePolyMeshData._pointCount_k_u_BackingField offset mismatch");
static_assert(offsetof(aePolyMeshData, normals) == 0x18, "aePolyMeshData.normals offset mismatch");
static_assert(offsetof(aePolyMeshData, uv0) == 0x20, "aePolyMeshData.uv0 offset mismatch");
static_assert(offsetof(aePolyMeshData, uv1) == 0x28, "aePolyMeshData.uv1 offset mismatch");
static_assert(offsetof(aePolyMeshData, colors) == 0x30, "aePolyMeshData.colors offset mismatch");
static_assert(offsetof(aePolyMeshData, submeshes) == 0x38, "aePolyMeshData.submeshes offset mismatch");
static_assert(offsetof(aePolyMeshData, submeshCount) == 0x40, "aePolyMeshData.submeshCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
