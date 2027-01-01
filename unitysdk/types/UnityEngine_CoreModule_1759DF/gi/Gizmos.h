#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_GIZMOS_DRAWLINE_OFFSET UNITYSDK_OFFSET(0x21598270)
#define UNITYENGINE_GIZMOS_DRAWWIRESPHERE_OFFSET UNITYSDK_OFFSET(0x21598290)
#define UNITYENGINE_GIZMOS_DRAWSPHERE_OFFSET UNITYSDK_OFFSET(0x215982B0)
#define UNITYENGINE_GIZMOS_DRAWWIRECUBE_OFFSET UNITYSDK_OFFSET(0x215982D0)
#define UNITYENGINE_GIZMOS_DRAWCUBE_OFFSET UNITYSDK_OFFSET(0x215982F0)
#define UNITYENGINE_GIZMOS_DRAWWIREMESH_OFFSET UNITYSDK_OFFSET(0x21598310)
#define UNITYENGINE_GIZMOS_DRAWICON_OFFSET UNITYSDK_OFFSET(0x21598330)
#define UNITYENGINE_GIZMOS_DRAWICON_OFFSET_2 UNITYSDK_OFFSET(0x21598370)
#define UNITYENGINE_GIZMOS_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x21598390)
#define UNITYENGINE_GIZMOS_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x215983D0)
#define UNITYENGINE_GIZMOS_GET_MATRIX_OFFSET UNITYSDK_OFFSET(0x215983F0)
#define UNITYENGINE_GIZMOS_SET_MATRIX_OFFSET UNITYSDK_OFFSET(0x21598460)
#define UNITYENGINE_GIZMOS_DRAWFRUSTUM_OFFSET UNITYSDK_OFFSET(0x21598480)
#define UNITYENGINE_GIZMOS_DRAWRAY_OFFSET UNITYSDK_OFFSET(0x215984A0)
#define UNITYENGINE_GIZMOS_DRAWWIREMESH_OFFSET_2 UNITYSDK_OFFSET(0x215984F0)
#define UNITYENGINE_GIZMOS_DRAWWIREMESH_OFFSET_3 UNITYSDK_OFFSET(0x21598550)
#define UNITYENGINE_GIZMOS_DRAWLINE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598280)
#define UNITYENGINE_GIZMOS_DRAWWIRESPHERE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215982A0)
#define UNITYENGINE_GIZMOS_DRAWSPHERE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215982C0)
#define UNITYENGINE_GIZMOS_DRAWWIRECUBE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215982E0)
#define UNITYENGINE_GIZMOS_DRAWCUBE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598300)
#define UNITYENGINE_GIZMOS_DRAWWIREMESH_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598320)
#define UNITYENGINE_GIZMOS_DRAWICON_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598380)
#define UNITYENGINE_GIZMOS_GET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215983C0)
#define UNITYENGINE_GIZMOS_SET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215983E0)
#define UNITYENGINE_GIZMOS_GET_MATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598450)
#define UNITYENGINE_GIZMOS_SET_MATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598470)
#define UNITYENGINE_GIZMOS_DRAWFRUSTUM_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598490)

namespace UnityEngine {
namespace offsets {
struct Gizmos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4084u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DrawLine = 0x21598270u;
    static constexpr ::std::uintptr_t kRva_DrawWireSphere = 0x21598290u;
    static constexpr ::std::uintptr_t kRva_DrawSphere = 0x215982B0u;
    static constexpr ::std::uintptr_t kRva_DrawWireCube = 0x215982D0u;
    static constexpr ::std::uintptr_t kRva_DrawCube = 0x215982F0u;
    static constexpr ::std::uintptr_t kRva_DrawWireMesh = 0x21598310u;
    static constexpr ::std::uintptr_t kRva_DrawIcon = 0x21598330u;
    static constexpr ::std::uintptr_t kRva_DrawIcon_2 = 0x21598370u;
    static constexpr ::std::uintptr_t kRva_get_color = 0x21598390u;
    static constexpr ::std::uintptr_t kRva_set_color = 0x215983D0u;
    static constexpr ::std::uintptr_t kRva_get_matrix = 0x215983F0u;
    static constexpr ::std::uintptr_t kRva_set_matrix = 0x21598460u;
    static constexpr ::std::uintptr_t kRva_DrawFrustum = 0x21598480u;
    static constexpr ::std::uintptr_t kRva_DrawRay = 0x215984A0u;
    static constexpr ::std::uintptr_t kRva_DrawWireMesh_2 = 0x215984F0u;
    static constexpr ::std::uintptr_t kRva_DrawWireMesh_3 = 0x21598550u;
    static constexpr ::std::uintptr_t kRva_DrawLine_Injected = 0x21598280u;
    static constexpr ::std::uintptr_t kRva_DrawWireSphere_Injected = 0x215982A0u;
    static constexpr ::std::uintptr_t kRva_DrawSphere_Injected = 0x215982C0u;
    static constexpr ::std::uintptr_t kRva_DrawWireCube_Injected = 0x215982E0u;
    static constexpr ::std::uintptr_t kRva_DrawCube_Injected = 0x21598300u;
    static constexpr ::std::uintptr_t kRva_DrawWireMesh_Injected = 0x21598320u;
    static constexpr ::std::uintptr_t kRva_DrawIcon_Injected = 0x21598380u;
    static constexpr ::std::uintptr_t kRva_get_color_Injected = 0x215983C0u;
    static constexpr ::std::uintptr_t kRva_set_color_Injected = 0x215983E0u;
    static constexpr ::std::uintptr_t kRva_get_matrix_Injected = 0x21598450u;
    static constexpr ::std::uintptr_t kRva_set_matrix_Injected = 0x21598470u;
    static constexpr ::std::uintptr_t kRva_DrawFrustum_Injected = 0x21598490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Gizmos_TypeDefinitionIndex = 4084u;
#pragma pack(push, 1)
class Gizmos : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DrawLine = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DrawLine { static constexpr ::std::uintptr_t rva = 0x21598270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawLine"; using Fn = Fn_DrawLine; };
    static ::System::Void DrawLine(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWLINE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawWireSphere = ::System::Void (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawWireSphere { static constexpr ::std::uintptr_t rva = 0x21598290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawWireSphere"; using Fn = Fn_DrawWireSphere; };
    static ::System::Void DrawWireSphere(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWWIRESPHERE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWWIRESPHERE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawSphere = ::System::Void (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawSphere { static constexpr ::std::uintptr_t rva = 0x215982B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawSphere"; using Fn = Fn_DrawSphere; };
    static ::System::Void DrawSphere(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWSPHERE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWSPHERE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawWireCube = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DrawWireCube { static constexpr ::std::uintptr_t rva = 0x215982D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawWireCube"; using Fn = Fn_DrawWireCube; };
    static ::System::Void DrawWireCube(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWWIRECUBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWWIRECUBE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawCube = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DrawCube { static constexpr ::std::uintptr_t rva = 0x215982F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawCube"; using Fn = Fn_DrawCube; };
    static ::System::Void DrawCube(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWCUBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWCUBE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawWireMesh = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DrawWireMesh { static constexpr ::std::uintptr_t rva = 0x21598310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawWireMesh"; using Fn = Fn_DrawWireMesh; };
    static ::System::Void DrawWireMesh(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWWIREMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWWIREMESH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawIcon = ::System::Void (*)(::UnityEngine::Vector3, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawIcon { static constexpr ::std::uintptr_t rva = 0x21598330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawIcon"; using Fn = Fn_DrawIcon; };
    static ::System::Void DrawIcon(::UnityEngine::Vector3 a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWICON_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawIcon_2 = ::System::Void (*)(::UnityEngine::Vector3, ::System::String*, ::System::Boolean, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_DrawIcon_2 { static constexpr ::std::uintptr_t rva = 0x21598370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawIcon"; using Fn = Fn_DrawIcon_2; };
    static ::System::Void DrawIcon_2(::UnityEngine::Vector3 a1, ::System::String* a2, ::System::Boolean a3, ::UnityEngine::Color a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWICON_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::System::String*, ::System::Boolean, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWICON_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_color = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0x21598390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color"; using Fn = Fn_get_color; };
    static ::UnityEngine::Color get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_GET_COLOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_color = ::System::Void (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0x215983D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color"; using Fn = Fn_set_color; };
    static ::System::Void set_color(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_SET_COLOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_matrix = ::UnityEngine::Matrix4x4 (*)(const ::MethodInfo*);
    struct Hook_get_matrix { static constexpr ::std::uintptr_t rva = 0x215983F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_matrix"; using Fn = Fn_get_matrix; };
    static ::UnityEngine::Matrix4x4 get_matrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_GET_MATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_GET_MATRIX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_matrix = ::System::Void (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_matrix { static constexpr ::std::uintptr_t rva = 0x21598460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_matrix"; using Fn = Fn_set_matrix; };
    static ::System::Void set_matrix(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_SET_MATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_SET_MATRIX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DrawFrustum = ::System::Void (*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawFrustum { static constexpr ::std::uintptr_t rva = 0x21598480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawFrustum"; using Fn = Fn_DrawFrustum; };
    static ::System::Void DrawFrustum(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWFRUSTUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWFRUSTUM_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawRay = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DrawRay { static constexpr ::std::uintptr_t rva = 0x215984A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRay"; using Fn = Fn_DrawRay; };
    static ::System::Void DrawRay(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWRAY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawWireMesh_2 = ::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_DrawWireMesh_2 { static constexpr ::std::uintptr_t rva = 0x215984F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawWireMesh"; using Fn = Fn_DrawWireMesh_2; };
    static ::System::Void DrawWireMesh_2(::UnityEngine::Mesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWWIREMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWWIREMESH_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawWireMesh_3 = ::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DrawWireMesh_3 { static constexpr ::std::uintptr_t rva = 0x21598550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawWireMesh"; using Fn = Fn_DrawWireMesh_3; };
    static ::System::Void DrawWireMesh_3(::UnityEngine::Mesh* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWWIREMESH_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWWIREMESH_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DrawLine_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_DrawLine_Injected { static constexpr ::std::uintptr_t rva = 0x21598280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawLine_Injected"; using Fn = Fn_DrawLine_Injected; };
    static ::System::Void DrawLine_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWLINE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWLINE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawWireSphere_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawWireSphere_Injected { static constexpr ::std::uintptr_t rva = 0x215982A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawWireSphere_Injected"; using Fn = Fn_DrawWireSphere_Injected; };
    static ::System::Void DrawWireSphere_Injected(::UnityEngine::Vector3* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWWIRESPHERE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWWIRESPHERE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawSphere_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawSphere_Injected { static constexpr ::std::uintptr_t rva = 0x215982C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawSphere_Injected"; using Fn = Fn_DrawSphere_Injected; };
    static ::System::Void DrawSphere_Injected(::UnityEngine::Vector3* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWSPHERE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWSPHERE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawWireCube_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_DrawWireCube_Injected { static constexpr ::std::uintptr_t rva = 0x215982E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawWireCube_Injected"; using Fn = Fn_DrawWireCube_Injected; };
    static ::System::Void DrawWireCube_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWWIRECUBE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWWIRECUBE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawCube_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_DrawCube_Injected { static constexpr ::std::uintptr_t rva = 0x21598300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawCube_Injected"; using Fn = Fn_DrawCube_Injected; };
    static ::System::Void DrawCube_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWCUBE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWCUBE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawWireMesh_Injected = ::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_DrawWireMesh_Injected { static constexpr ::std::uintptr_t rva = 0x21598320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawWireMesh_Injected"; using Fn = Fn_DrawWireMesh_Injected; };
    static ::System::Void DrawWireMesh_Injected(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Quaternion* a4, ::UnityEngine::Vector3* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWWIREMESH_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWWIREMESH_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawIcon_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::System::String*, ::System::Boolean, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_DrawIcon_Injected { static constexpr ::std::uintptr_t rva = 0x21598380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawIcon_Injected"; using Fn = Fn_DrawIcon_Injected; };
    static ::System::Void DrawIcon_Injected(::UnityEngine::Vector3* a1, ::System::String* a2, ::System::Boolean a3, ::UnityEngine::Color* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWICON_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::System::String*, ::System::Boolean, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWICON_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_color_Injected = ::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_get_color_Injected { static constexpr ::std::uintptr_t rva = 0x215983C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color_Injected"; using Fn = Fn_get_color_Injected; };
    static ::System::Void get_color_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_GET_COLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_GET_COLOR_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_color_Injected = ::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_color_Injected { static constexpr ::std::uintptr_t rva = 0x215983E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color_Injected"; using Fn = Fn_set_color_Injected; };
    static ::System::Void set_color_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_SET_COLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_SET_COLOR_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_matrix_Injected = ::System::Void (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_matrix_Injected { static constexpr ::std::uintptr_t rva = 0x21598450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_matrix_Injected"; using Fn = Fn_get_matrix_Injected; };
    static ::System::Void get_matrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_GET_MATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_GET_MATRIX_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_matrix_Injected = ::System::Void (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_set_matrix_Injected { static constexpr ::std::uintptr_t rva = 0x21598470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_matrix_Injected"; using Fn = Fn_set_matrix_Injected; };
    static ::System::Void set_matrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_SET_MATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_SET_MATRIX_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DrawFrustum_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawFrustum_Injected { static constexpr ::std::uintptr_t rva = 0x21598490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawFrustum_Injected"; using Fn = Fn_DrawFrustum_Injected; };
    static ::System::Void DrawFrustum_Injected(::UnityEngine::Vector3* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GIZMOS_DRAWFRUSTUM_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GIZMOS_DRAWFRUSTUM_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Gizmos) == 0x10, "Gizmos size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
