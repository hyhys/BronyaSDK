#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/UIVertex.h"

#define UNITYENGINE_UI_VERTEXHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0x21706BC0)
#define UNITYENGINE_UI_VERTEXHELPER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21706BD0)
#define UNITYENGINE_UI_VERTEXHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21708DF0)
#define UNITYENGINE_UI_VERTEXHELPER_GET_POSITIONS_OFFSET UNITYSDK_OFFSET(0x21706B80)
#define UNITYENGINE_UI_VERTEXHELPER_GET_COLORS_OFFSET UNITYSDK_OFFSET(0x21706B90)
#define UNITYENGINE_UI_VERTEXHELPER_GET_UV0S_OFFSET UNITYSDK_OFFSET(0x21706BA0)
#define UNITYENGINE_UI_VERTEXHELPER_GET_INDICES_OFFSET UNITYSDK_OFFSET(0x21706BB0)
#define UNITYENGINE_UI_VERTEXHELPER_INITIALIZELISTIFREQUIRED_OFFSET UNITYSDK_OFFSET(0x21707180)
#define UNITYENGINE_UI_VERTEXHELPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21707510)
#define UNITYENGINE_UI_VERTEXHELPER_CLEAR_OFFSET UNITYSDK_OFFSET(0x21702070)
#define UNITYENGINE_UI_VERTEXHELPER_GET_CURRENTVERTCOUNT_OFFSET UNITYSDK_OFFSET(0x217078D0)
#define UNITYENGINE_UI_VERTEXHELPER_GET_CURRENTINDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x217078F0)
#define UNITYENGINE_UI_VERTEXHELPER_POPULATEUIVERTEX_OFFSET UNITYSDK_OFFSET(0x21707910)
#define UNITYENGINE_UI_VERTEXHELPER_SETUIVERTEX_OFFSET UNITYSDK_OFFSET(0x21707A50)
#define UNITYENGINE_UI_VERTEXHELPER_FILLMESH_OFFSET UNITYSDK_OFFSET(0x21707C20)
#define UNITYENGINE_UI_VERTEXHELPER_FILLMESHWITHCHANNEL_OFFSET UNITYSDK_OFFSET(0x21707FD0)
#define UNITYENGINE_UI_VERTEXHELPER_ADDVERT_OFFSET UNITYSDK_OFFSET(0x217083E0)
#define UNITYENGINE_UI_VERTEXHELPER_ADDVERT_OFFSET_2 UNITYSDK_OFFSET(0x21708530)
#define UNITYENGINE_UI_VERTEXHELPER_ADDVERT_OFFSET_3 UNITYSDK_OFFSET(0x217085C0)
#define UNITYENGINE_UI_VERTEXHELPER_ADDSIMPLEVERT_OFFSET UNITYSDK_OFFSET(0x21708690)
#define UNITYENGINE_UI_VERTEXHELPER_ADDVERT_OFFSET_4 UNITYSDK_OFFSET(0x21708710)
#define UNITYENGINE_UI_VERTEXHELPER_ADDTRIANGLE_OFFSET UNITYSDK_OFFSET(0x21708810)
#define UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXQUAD_OFFSET UNITYSDK_OFFSET(0x21702C20)
#define UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXSTREAM_OFFSET UNITYSDK_OFFSET(0x21708880)
#define UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXTRIANGLESTREAM_OFFSET UNITYSDK_OFFSET(0x21708900)
#define UNITYENGINE_UI_VERTEXHELPER_GETUIVERTEXSTREAM_OFFSET UNITYSDK_OFFSET(0x21708950)
#define UNITYENGINE_UI_VERTEXHELPER_GETUIVERTEXSTREAMNOTOPOLOGY_OFFSET UNITYSDK_OFFSET(0x21708B00)

namespace UnityEngine::UI {
namespace offsets {
struct VertexHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6910u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_poppingMesh = 0x10u;
    static constexpr ::std::size_t kField_m_Positions = 0x18u;
    static constexpr ::std::size_t kField_m_Colors = 0x20u;
    static constexpr ::std::size_t kField_m_Uv0S = 0x28u;
    static constexpr ::std::size_t kField_m_Uv1S = 0x30u;
    static constexpr ::std::size_t kField_m_Uv2S = 0x38u;
    static constexpr ::std::size_t kField_m_Uv3S = 0x40u;
    static constexpr ::std::size_t kField_m_Normals = 0x48u;
    static constexpr ::std::size_t kField_m_Tangents = 0x50u;
    static constexpr ::std::size_t kField_m_Indices = 0x58u;
    static constexpr ::std::size_t kField_m_ListsInitalized = 0x60u;
    static constexpr ::std::uint32_t kStatic_s_DefaultNormal = 0x9930u;
    static constexpr ::std::uint32_t kStatic_s_DefaultTangent = 0x993Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21706BC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21706BD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21708DF0u;
    static constexpr ::std::uintptr_t kRva_get_positions = 0x21706B80u;
    static constexpr ::std::uintptr_t kRva_get_colors = 0x21706B90u;
    static constexpr ::std::uintptr_t kRva_get_uv0s = 0x21706BA0u;
    static constexpr ::std::uintptr_t kRva_get_indices = 0x21706BB0u;
    static constexpr ::std::uintptr_t kRva_InitializeListIfRequired = 0x21707180u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21707510u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21702070u;
    static constexpr ::std::uintptr_t kRva_get_currentVertCount = 0x217078D0u;
    static constexpr ::std::uintptr_t kRva_get_currentIndexCount = 0x217078F0u;
    static constexpr ::std::uintptr_t kRva_PopulateUIVertex = 0x21707910u;
    static constexpr ::std::uintptr_t kRva_SetUIVertex = 0x21707A50u;
    static constexpr ::std::uintptr_t kRva_FillMesh = 0x21707C20u;
    static constexpr ::std::uintptr_t kRva_FillMeshWithChannel = 0x21707FD0u;
    static constexpr ::std::uintptr_t kRva_AddVert = 0x217083E0u;
    static constexpr ::std::uintptr_t kRva_AddVert_2 = 0x21708530u;
    static constexpr ::std::uintptr_t kRva_AddVert_3 = 0x217085C0u;
    static constexpr ::std::uintptr_t kRva_AddSimpleVert = 0x21708690u;
    static constexpr ::std::uintptr_t kRva_AddVert_4 = 0x21708710u;
    static constexpr ::std::uintptr_t kRva_AddTriangle = 0x21708810u;
    static constexpr ::std::uintptr_t kRva_AddUIVertexQuad = 0x21702C20u;
    static constexpr ::std::uintptr_t kRva_AddUIVertexStream = 0x21708880u;
    static constexpr ::std::uintptr_t kRva_AddUIVertexTriangleStream = 0x21708900u;
    static constexpr ::std::uintptr_t kRva_GetUIVertexStream = 0x21708950u;
    static constexpr ::std::uintptr_t kRva_GetUIVertexStreamNoTopology = 0x21708B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VertexHelper_TypeDefinitionIndex = 6910u;
#pragma pack(push, 1)
class VertexHelper : public ::Il2CppObject {
public:
    ::System::Boolean poppingMesh; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppObject* m_Positions; // 0x18
    ::Il2CppObject* m_Colors; // 0x20
    ::Il2CppObject* m_Uv0S; // 0x28
    ::Il2CppObject* m_Uv1S; // 0x30
    ::Il2CppObject* m_Uv2S; // 0x38
    ::Il2CppObject* m_Uv3S; // 0x40
    ::Il2CppObject* m_Normals; // 0x48
    ::Il2CppObject* m_Tangents; // 0x50
    ::Il2CppObject* m_Indices; // 0x58
    ::System::Boolean m_ListsInitalized; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_s_DefaultNormal() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(VertexHelper_TypeDefinitionIndex, 0x9930u));
    }
    [[nodiscard]] static ::UnityEngine::Vector4* StaticGet_s_DefaultTangent() noexcept {
        return reinterpret_cast<::UnityEngine::Vector4*>(::Il2CppClass::GetStaticFieldFromIndex(VertexHelper_TypeDefinitionIndex, 0x993Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21706BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21706BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21708DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_positions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_positions { static constexpr ::std::uintptr_t rva = 0x21706B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positions"; using Fn = Fn_get_positions; };
    ::Il2CppObject* get_positions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_GET_POSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_GET_POSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_colors = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colors { static constexpr ::std::uintptr_t rva = 0x21706B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colors"; using Fn = Fn_get_colors; };
    ::Il2CppObject* get_colors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_GET_COLORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_GET_COLORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uv0s = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv0s { static constexpr ::std::uintptr_t rva = 0x21706BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv0s"; using Fn = Fn_get_uv0s; };
    ::Il2CppObject* get_uv0s(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_GET_UV0S_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_GET_UV0S_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_indices = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_indices { static constexpr ::std::uintptr_t rva = 0x21706BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_indices"; using Fn = Fn_get_indices; };
    ::Il2CppObject* get_indices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_GET_INDICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_GET_INDICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeListIfRequired = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeListIfRequired { static constexpr ::std::uintptr_t rva = 0x21707180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeListIfRequired"; using Fn = Fn_InitializeListIfRequired; };
    ::System::Void InitializeListIfRequired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_INITIALIZELISTIFREQUIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_INITIALIZELISTIFREQUIRED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21707510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21702070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_currentVertCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentVertCount { static constexpr ::std::uintptr_t rva = 0x217078D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentVertCount"; using Fn = Fn_get_currentVertCount; };
    ::System::Int32 get_currentVertCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_GET_CURRENTVERTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_GET_CURRENTVERTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_currentIndexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentIndexCount { static constexpr ::std::uintptr_t rva = 0x217078F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentIndexCount"; using Fn = Fn_get_currentIndexCount; };
    ::System::Int32 get_currentIndexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_GET_CURRENTINDEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_GET_CURRENTINDEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PopulateUIVertex = ::System::Void (*)(void*, ::UnityEngine::UIVertex*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PopulateUIVertex { static constexpr ::std::uintptr_t rva = 0x21707910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateUIVertex"; using Fn = Fn_PopulateUIVertex; };
    ::System::Void PopulateUIVertex(::UnityEngine::UIVertex* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_POPULATEUIVERTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIVertex*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_POPULATEUIVERTEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetUIVertex = ::System::Void (*)(void*, ::UnityEngine::UIVertex, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetUIVertex { static constexpr ::std::uintptr_t rva = 0x21707A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUIVertex"; using Fn = Fn_SetUIVertex; };
    ::System::Void SetUIVertex(::UnityEngine::UIVertex a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_SETUIVERTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIVertex, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_SETUIVERTEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FillMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_FillMesh { static constexpr ::std::uintptr_t rva = 0x21707C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillMesh"; using Fn = Fn_FillMesh; };
    ::System::Void FillMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_FILLMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_FILLMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillMeshWithChannel = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::AdditionalCanvasShaderChannels, const ::MethodInfo*);
    struct Hook_FillMeshWithChannel { static constexpr ::std::uintptr_t rva = 0x21707FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillMeshWithChannel"; using Fn = Fn_FillMeshWithChannel; };
    ::System::Void FillMeshWithChannel(::UnityEngine::Mesh* a1, ::UnityEngine::AdditionalCanvasShaderChannels a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_FILLMESHWITHCHANNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::AdditionalCanvasShaderChannels, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_FILLMESHWITHCHANNEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddVert = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Color32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_AddVert { static constexpr ::std::uintptr_t rva = 0x217083E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVert"; using Fn = Fn_AddVert; };
    ::System::Void AddVert(::UnityEngine::Vector3 a1, ::UnityEngine::Color32 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, ::UnityEngine::Vector2 a5, ::UnityEngine::Vector2 a6, ::UnityEngine::Vector3 a7, ::UnityEngine::Vector4 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_ADDVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Color32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_ADDVERT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_AddVert_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Color32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_AddVert_2 { static constexpr ::std::uintptr_t rva = 0x21708530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVert"; using Fn = Fn_AddVert_2; };
    ::System::Void AddVert_2(::UnityEngine::Vector3 a1, ::UnityEngine::Color32 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector4 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_ADDVERT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Color32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_ADDVERT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AddVert_3 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Color32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_AddVert_3 { static constexpr ::std::uintptr_t rva = 0x217085C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVert"; using Fn = Fn_AddVert_3; };
    ::System::Void AddVert_3(::UnityEngine::Vector3 a1, ::UnityEngine::Color32 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_ADDVERT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Color32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_ADDVERT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddSimpleVert = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Color32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_AddSimpleVert { static constexpr ::std::uintptr_t rva = 0x21708690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSimpleVert"; using Fn = Fn_AddSimpleVert; };
    ::System::Void AddSimpleVert(::UnityEngine::Vector3 a1, ::UnityEngine::Color32 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_ADDSIMPLEVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Color32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_ADDSIMPLEVERT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddVert_4 = ::System::Void (*)(void*, ::UnityEngine::UIVertex, const ::MethodInfo*);
    struct Hook_AddVert_4 { static constexpr ::std::uintptr_t rva = 0x21708710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVert"; using Fn = Fn_AddVert_4; };
    ::System::Void AddVert_4(::UnityEngine::UIVertex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_ADDVERT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIVertex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_ADDVERT_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTriangle = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddTriangle { static constexpr ::std::uintptr_t rva = 0x21708810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTriangle"; using Fn = Fn_AddTriangle; };
    ::System::Void AddTriangle(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_ADDTRIANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_ADDTRIANGLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddUIVertexQuad = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::UIVertex>*, const ::MethodInfo*);
    struct Hook_AddUIVertexQuad { static constexpr ::std::uintptr_t rva = 0x21702C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUIVertexQuad"; using Fn = Fn_AddUIVertexQuad; };
    ::System::Void AddUIVertexQuad(::Il2CppArray<::UnityEngine::UIVertex>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXQUAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::UIVertex>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXQUAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUIVertexStream = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddUIVertexStream { static constexpr ::std::uintptr_t rva = 0x21708880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUIVertexStream"; using Fn = Fn_AddUIVertexStream; };
    ::System::Void AddUIVertexStream(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXSTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXSTREAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddUIVertexTriangleStream = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddUIVertexTriangleStream { static constexpr ::std::uintptr_t rva = 0x21708900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUIVertexTriangleStream"; using Fn = Fn_AddUIVertexTriangleStream; };
    ::System::Void AddUIVertexTriangleStream(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXTRIANGLESTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_ADDUIVERTEXTRIANGLESTREAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUIVertexStream = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetUIVertexStream { static constexpr ::std::uintptr_t rva = 0x21708950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIVertexStream"; using Fn = Fn_GetUIVertexStream; };
    ::System::Void GetUIVertexStream(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_GETUIVERTEXSTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_GETUIVERTEXSTREAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUIVertexStreamNoTopology = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetUIVertexStreamNoTopology { static constexpr ::std::uintptr_t rva = 0x21708B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIVertexStreamNoTopology"; using Fn = Fn_GetUIVertexStreamNoTopology; };
    ::System::Void GetUIVertexStreamNoTopology(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VERTEXHELPER_GETUIVERTEXSTREAMNOTOPOLOGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VERTEXHELPER_GETUIVERTEXSTREAMNOTOPOLOGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VertexHelper) == 0x68, "VertexHelper size mismatch");
static_assert(offsetof(VertexHelper, poppingMesh) == 0x10, "VertexHelper.poppingMesh offset mismatch");
static_assert(offsetof(VertexHelper, m_Positions) == 0x18, "VertexHelper.m_Positions offset mismatch");
static_assert(offsetof(VertexHelper, m_Colors) == 0x20, "VertexHelper.m_Colors offset mismatch");
static_assert(offsetof(VertexHelper, m_Uv0S) == 0x28, "VertexHelper.m_Uv0S offset mismatch");
static_assert(offsetof(VertexHelper, m_Uv1S) == 0x30, "VertexHelper.m_Uv1S offset mismatch");
static_assert(offsetof(VertexHelper, m_Uv2S) == 0x38, "VertexHelper.m_Uv2S offset mismatch");
static_assert(offsetof(VertexHelper, m_Uv3S) == 0x40, "VertexHelper.m_Uv3S offset mismatch");
static_assert(offsetof(VertexHelper, m_Normals) == 0x48, "VertexHelper.m_Normals offset mismatch");
static_assert(offsetof(VertexHelper, m_Tangents) == 0x50, "VertexHelper.m_Tangents offset mismatch");
static_assert(offsetof(VertexHelper, m_Indices) == 0x58, "VertexHelper.m_Indices offset mismatch");
static_assert(offsetof(VertexHelper, m_ListsInitalized) == 0x60, "VertexHelper.m_ListsInitalized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
