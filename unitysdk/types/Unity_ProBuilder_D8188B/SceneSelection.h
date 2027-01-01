#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"

#define UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x214091C0)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x214092F0)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21409490)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x21409670)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x21409390)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x21409590)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x21409740)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_GET_VERTEXES_OFFSET UNITYSDK_OFFSET(0x21409160)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_SET_VERTEXES_OFFSET UNITYSDK_OFFSET(0x21409170)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_GET_EDGES_OFFSET UNITYSDK_OFFSET(0x21409180)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_SET_EDGES_OFFSET UNITYSDK_OFFSET(0x21409190)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_GET_FACES_OFFSET UNITYSDK_OFFSET(0x214091A0)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_SET_FACES_OFFSET UNITYSDK_OFFSET(0x214091B0)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_SETSINGLEFACE_OFFSET UNITYSDK_OFFSET(0x21409870)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_SETSINGLEVERTEX_OFFSET UNITYSDK_OFFSET(0x21409950)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_SETSINGLEEDGE_OFFSET UNITYSDK_OFFSET(0x214099A0)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x214099F0)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x21409A90)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21409E70)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x2140A1B0)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2140A3D0)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2140A480)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x2140A530)
#define UNITYENGINE_PROBUILDER_SCENESELECTION_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x2140A680)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct SceneSelection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46329u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Vertices = 0x10u;
    static constexpr ::std::size_t kField_face = 0x18u;
    static constexpr ::std::size_t kField_m_Faces = 0x20u;
    static constexpr ::std::size_t kField_gameObject = 0x28u;
    static constexpr ::std::size_t kField_m_Edges = 0x30u;
    static constexpr ::std::size_t kField_mesh = 0x38u;
    static constexpr ::std::size_t kField_vertex = 0x40u;
    static constexpr ::std::size_t kField_edge = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214091C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x214092F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21409490u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x21409670u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x21409390u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x21409590u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x21409740u;
    static constexpr ::std::uintptr_t kRva_get_vertexes = 0x21409160u;
    static constexpr ::std::uintptr_t kRva_set_vertexes = 0x21409170u;
    static constexpr ::std::uintptr_t kRva_get_edges = 0x21409180u;
    static constexpr ::std::uintptr_t kRva_set_edges = 0x21409190u;
    static constexpr ::std::uintptr_t kRva_get_faces = 0x214091A0u;
    static constexpr ::std::uintptr_t kRva_set_faces = 0x214091B0u;
    static constexpr ::std::uintptr_t kRva_SetSingleFace = 0x21409870u;
    static constexpr ::std::uintptr_t kRva_SetSingleVertex = 0x21409950u;
    static constexpr ::std::uintptr_t kRva_SetSingleEdge = 0x214099A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x214099F0u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x21409A90u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21409E70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2140A1B0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2140A3D0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2140A480u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x2140A530u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x2140A680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneSelection_TypeDefinitionIndex = 46329u;
#pragma pack(push, 1)
class SceneSelection : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* m_Vertices; // 0x10
    ::UnityEngine::ProBuilder::Face* face; // 0x18
    ::Il2CppList<::UnityEngine::ProBuilder::Face*>* m_Faces; // 0x20
    ::UnityEngine::GameObject* gameObject; // 0x28
    ::Il2CppList<::UnityEngine::ProBuilder::Edge>* m_Edges; // 0x30
    ::UnityEngine::ProBuilder::ProBuilderMesh* mesh; // 0x38
    ::System::Int32 vertex; // 0x40
    ::UnityEngine::ProBuilder::Edge edge; // 0x44
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214091C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x214092F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21409490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Edge a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x21409670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x21409390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppList<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x21409590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppList<::UnityEngine::ProBuilder::Edge>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppList<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppList<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x21409740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppList<::UnityEngine::ProBuilder::Face*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppList<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_CTOR_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_vertexes = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertexes { static constexpr ::std::uintptr_t rva = 0x21409160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertexes"; using Fn = Fn_get_vertexes; };
    ::Il2CppList<::System::Int32>* get_vertexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_GET_VERTEXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_GET_VERTEXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vertexes = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_vertexes { static constexpr ::std::uintptr_t rva = 0x21409170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vertexes"; using Fn = Fn_set_vertexes; };
    ::System::Void set_vertexes(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_SET_VERTEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_SET_VERTEXES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_edges = ::Il2CppList<::UnityEngine::ProBuilder::Edge>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_edges { static constexpr ::std::uintptr_t rva = 0x21409180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_edges"; using Fn = Fn_get_edges; };
    ::Il2CppList<::UnityEngine::ProBuilder::Edge>* get_edges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_GET_EDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::Edge>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_GET_EDGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_edges = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*);
    struct Hook_set_edges { static constexpr ::std::uintptr_t rva = 0x21409190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_edges"; using Fn = Fn_set_edges; };
    ::System::Void set_edges(::Il2CppList<::UnityEngine::ProBuilder::Edge>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_SET_EDGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_SET_EDGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_faces = ::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_faces { static constexpr ::std::uintptr_t rva = 0x214091A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_faces"; using Fn = Fn_get_faces; };
    ::Il2CppList<::UnityEngine::ProBuilder::Face*>* get_faces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_GET_FACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_GET_FACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_faces = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*);
    struct Hook_set_faces { static constexpr ::std::uintptr_t rva = 0x214091B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_faces"; using Fn = Fn_set_faces; };
    ::System::Void set_faces(::Il2CppList<::UnityEngine::ProBuilder::Face*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_SET_FACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_SET_FACES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSingleFace = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_SetSingleFace { static constexpr ::std::uintptr_t rva = 0x21409870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSingleFace"; using Fn = Fn_SetSingleFace; };
    ::System::Void SetSingleFace(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_SETSINGLEFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_SETSINGLEFACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSingleVertex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSingleVertex { static constexpr ::std::uintptr_t rva = 0x21409950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSingleVertex"; using Fn = Fn_SetSingleVertex; };
    ::System::Void SetSingleVertex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_SETSINGLEVERTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_SETSINGLEVERTEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSingleEdge = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook_SetSingleEdge { static constexpr ::std::uintptr_t rva = 0x214099A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSingleEdge"; using Fn = Fn_SetSingleEdge; };
    ::System::Void SetSingleEdge(::UnityEngine::ProBuilder::Edge a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_SETSINGLEEDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_SETSINGLEEDGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x214099F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::SceneSelection*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x21409A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::UnityEngine::ProBuilder::SceneSelection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::SceneSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21409E70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::SceneSelection*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2140A1B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::ProBuilder::SceneSelection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::SceneSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::ProBuilder::SceneSelection* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2140A3D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2140A480u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::ProBuilder::SceneSelection*, ::UnityEngine::ProBuilder::SceneSelection*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x2140A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::ProBuilder::SceneSelection* a1, ::UnityEngine::ProBuilder::SceneSelection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::SceneSelection*, ::UnityEngine::ProBuilder::SceneSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::ProBuilder::SceneSelection*, ::UnityEngine::ProBuilder::SceneSelection*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x2140A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::ProBuilder::SceneSelection* a1, ::UnityEngine::ProBuilder::SceneSelection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SCENESELECTION_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::SceneSelection*, ::UnityEngine::ProBuilder::SceneSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SCENESELECTION_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneSelection) == 0x50, "SceneSelection size mismatch");
static_assert(offsetof(SceneSelection, m_Vertices) == 0x10, "SceneSelection.m_Vertices offset mismatch");
static_assert(offsetof(SceneSelection, face) == 0x18, "SceneSelection.face offset mismatch");
static_assert(offsetof(SceneSelection, m_Faces) == 0x20, "SceneSelection.m_Faces offset mismatch");
static_assert(offsetof(SceneSelection, gameObject) == 0x28, "SceneSelection.gameObject offset mismatch");
static_assert(offsetof(SceneSelection, m_Edges) == 0x30, "SceneSelection.m_Edges offset mismatch");
static_assert(offsetof(SceneSelection, mesh) == 0x38, "SceneSelection.mesh offset mismatch");
static_assert(offsetof(SceneSelection, vertex) == 0x40, "SceneSelection.vertex offset mismatch");
static_assert(offsetof(SceneSelection, edge) == 0x44, "SceneSelection.edge offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
