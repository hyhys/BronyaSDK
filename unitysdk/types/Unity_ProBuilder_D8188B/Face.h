#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/AutoUnwrapSettings.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"

#define UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET UNITYSDK_OFFSET(0x21381760)
#define UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21381770)
#define UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21381870)
#define UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x21381900)
#define UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x21381990)
#define UNITYENGINE_PROBUILDER_FACE_GET_MANUALUV_OFFSET UNITYSDK_OFFSET(0x21380E80)
#define UNITYENGINE_PROBUILDER_FACE_SET_MANUALUV_OFFSET UNITYSDK_OFFSET(0x21380E90)
#define UNITYENGINE_PROBUILDER_FACE_GET_TEXTUREGROUP_OFFSET UNITYSDK_OFFSET(0x21380EA0)
#define UNITYENGINE_PROBUILDER_FACE_SET_TEXTUREGROUP_OFFSET UNITYSDK_OFFSET(0x21380EB0)
#define UNITYENGINE_PROBUILDER_FACE_GET_INDEXESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21380EC0)
#define UNITYENGINE_PROBUILDER_FACE_SET_INDEXESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21380ED0)
#define UNITYENGINE_PROBUILDER_FACE_GET_INDEXES_OFFSET UNITYSDK_OFFSET(0x21380FA0)
#define UNITYENGINE_PROBUILDER_FACE_SETINDEXES_OFFSET UNITYSDK_OFFSET(0x21380FE0)
#define UNITYENGINE_PROBUILDER_FACE_GET_DISTINCTINDEXESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21380420)
#define UNITYENGINE_PROBUILDER_FACE_GET_DISTINCTINDEXES_OFFSET UNITYSDK_OFFSET(0x21381250)
#define UNITYENGINE_PROBUILDER_FACE_GET_EDGESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21380D90)
#define UNITYENGINE_PROBUILDER_FACE_GET_EDGES_OFFSET UNITYSDK_OFFSET(0x21381610)
#define UNITYENGINE_PROBUILDER_FACE_GET_SMOOTHINGGROUP_OFFSET UNITYSDK_OFFSET(0x213816A0)
#define UNITYENGINE_PROBUILDER_FACE_SET_SMOOTHINGGROUP_OFFSET UNITYSDK_OFFSET(0x213816B0)
#define UNITYENGINE_PROBUILDER_FACE_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x213816C0)
#define UNITYENGINE_PROBUILDER_FACE_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x213816D0)
#define UNITYENGINE_PROBUILDER_FACE_GET_SUBMESHINDEX_OFFSET UNITYSDK_OFFSET(0x213816E0)
#define UNITYENGINE_PROBUILDER_FACE_SET_SUBMESHINDEX_OFFSET UNITYSDK_OFFSET(0x213816F0)
#define UNITYENGINE_PROBUILDER_FACE_GET_UV_OFFSET UNITYSDK_OFFSET(0x21381700)
#define UNITYENGINE_PROBUILDER_FACE_SET_UV_OFFSET UNITYSDK_OFFSET(0x21381720)
#define UNITYENGINE_PROBUILDER_FACE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21381730)
#define UNITYENGINE_PROBUILDER_FACE_COPYFROM_OFFSET UNITYSDK_OFFSET(0x213819A0)
#define UNITYENGINE_PROBUILDER_FACE_INVALIDATECACHE_OFFSET UNITYSDK_OFFSET(0x21380F90)
#define UNITYENGINE_PROBUILDER_FACE_CACHEEDGES_OFFSET UNITYSDK_OFFSET(0x21381350)
#define UNITYENGINE_PROBUILDER_FACE_CACHEDISTINCTINDEXES_OFFSET UNITYSDK_OFFSET(0x213810B0)
#define UNITYENGINE_PROBUILDER_FACE_CONTAINS_OFFSET UNITYSDK_OFFSET(0x21381AA0)
#define UNITYENGINE_PROBUILDER_FACE_ISQUAD_OFFSET UNITYSDK_OFFSET(0x21381B10)
#define UNITYENGINE_PROBUILDER_FACE_TOQUAD_OFFSET UNITYSDK_OFFSET(0x21381B60)
#define UNITYENGINE_PROBUILDER_FACE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21381FA0)
#define UNITYENGINE_PROBUILDER_FACE_SHIFTINDEXES_OFFSET UNITYSDK_OFFSET(0x21382180)
#define UNITYENGINE_PROBUILDER_FACE_SMALLESTINDEXVALUE_OFFSET UNITYSDK_OFFSET(0x21382230)
#define UNITYENGINE_PROBUILDER_FACE_SHIFTINDEXESTOZERO_OFFSET UNITYSDK_OFFSET(0x21382400)
#define UNITYENGINE_PROBUILDER_FACE_REVERSE_OFFSET UNITYSDK_OFFSET(0x21382670)
#define UNITYENGINE_PROBUILDER_FACE_GETINDICES_OFFSET UNITYSDK_OFFSET(0x21382690)
#define UNITYENGINE_PROBUILDER_FACE_GETDISTINCTINDICES_OFFSET UNITYSDK_OFFSET(0x21382BB0)
#define UNITYENGINE_PROBUILDER_FACE_TRYGETNEXTEDGE_OFFSET UNITYSDK_OFFSET(0x213834B0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Face_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46261u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Indexes = 0x10u;
    static constexpr ::std::size_t kField_m_SmoothingGroup = 0x18u;
    static constexpr ::std::size_t kField_m_Uv = 0x1Cu;
    static constexpr ::std::size_t kField_m_Material = 0x40u;
    static constexpr ::std::size_t kField_m_SubmeshIndex = 0x48u;
    static constexpr ::std::size_t kField_m_ManualUV = 0x4Cu;
    static constexpr ::std::size_t kField_elementGroup = 0x50u;
    static constexpr ::std::size_t kField_m_TextureGroup = 0x54u;
    static constexpr ::std::size_t kField_m_DistinctIndexes = 0x58u;
    static constexpr ::std::size_t kField_m_Edges = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21381760u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21381770u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21381870u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x21381900u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x21381990u;
    static constexpr ::std::uintptr_t kRva_get_manualUV = 0x21380E80u;
    static constexpr ::std::uintptr_t kRva_set_manualUV = 0x21380E90u;
    static constexpr ::std::uintptr_t kRva_get_textureGroup = 0x21380EA0u;
    static constexpr ::std::uintptr_t kRva_set_textureGroup = 0x21380EB0u;
    static constexpr ::std::uintptr_t kRva_get_indexesInternal = 0x21380EC0u;
    static constexpr ::std::uintptr_t kRva_set_indexesInternal = 0x21380ED0u;
    static constexpr ::std::uintptr_t kRva_get_indexes = 0x21380FA0u;
    static constexpr ::std::uintptr_t kRva_SetIndexes = 0x21380FE0u;
    static constexpr ::std::uintptr_t kRva_get_distinctIndexesInternal = 0x21380420u;
    static constexpr ::std::uintptr_t kRva_get_distinctIndexes = 0x21381250u;
    static constexpr ::std::uintptr_t kRva_get_edgesInternal = 0x21380D90u;
    static constexpr ::std::uintptr_t kRva_get_edges = 0x21381610u;
    static constexpr ::std::uintptr_t kRva_get_smoothingGroup = 0x213816A0u;
    static constexpr ::std::uintptr_t kRva_set_smoothingGroup = 0x213816B0u;
    static constexpr ::std::uintptr_t kRva_get_material = 0x213816C0u;
    static constexpr ::std::uintptr_t kRva_set_material = 0x213816D0u;
    static constexpr ::std::uintptr_t kRva_get_submeshIndex = 0x213816E0u;
    static constexpr ::std::uintptr_t kRva_set_submeshIndex = 0x213816F0u;
    static constexpr ::std::uintptr_t kRva_get_uv = 0x21381700u;
    static constexpr ::std::uintptr_t kRva_set_uv = 0x21381720u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x21381730u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x213819A0u;
    static constexpr ::std::uintptr_t kRva_InvalidateCache = 0x21380F90u;
    static constexpr ::std::uintptr_t kRva_CacheEdges = 0x21381350u;
    static constexpr ::std::uintptr_t kRva_CacheDistinctIndexes = 0x213810B0u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x21381AA0u;
    static constexpr ::std::uintptr_t kRva_IsQuad = 0x21381B10u;
    static constexpr ::std::uintptr_t kRva_ToQuad = 0x21381B60u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21381FA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ShiftIndexes = 0x21382180u;
    static constexpr ::std::uintptr_t kRva_SmallestIndexValue = 0x21382230u;
    static constexpr ::std::uintptr_t kRva_ShiftIndexesToZero = 0x21382400u;
    static constexpr ::std::uintptr_t kRva_Reverse = 0x21382670u;
    static constexpr ::std::uintptr_t kRva_GetIndices = 0x21382690u;
    static constexpr ::std::uintptr_t kRva_GetDistinctIndices = 0x21382BB0u;
    static constexpr ::std::uintptr_t kRva_TryGetNextEdge = 0x213834B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Face_TypeDefinitionIndex = 46261u;
#pragma pack(push, 1)
class Face : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* m_Indexes; // 0x10
    ::System::Int32 m_SmoothingGroup; // 0x18
    ::UnityEngine::ProBuilder::AutoUnwrapSettings m_Uv; // 0x1C
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Material* m_Material; // 0x40
    ::System::Int32 m_SubmeshIndex; // 0x48
    ::System::Boolean m_ManualUV; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Int32 elementGroup; // 0x50
    ::System::Int32 m_TextureGroup; // 0x54
    ::Il2CppArray<::System::Int32>* m_DistinctIndexes; // 0x58
    ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* m_Edges; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21381760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21381770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::Material*, ::UnityEngine::ProBuilder::AutoUnwrapSettings, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21381870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppArray<::System::Int32>* a1, ::UnityEngine::Material* a2, ::UnityEngine::ProBuilder::AutoUnwrapSettings a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::Material*, ::UnityEngine::ProBuilder::AutoUnwrapSettings, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::UnityEngine::ProBuilder::AutoUnwrapSettings, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x21381900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::Il2CppObject* a1, ::System::Int32 a2, ::UnityEngine::ProBuilder::AutoUnwrapSettings a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::UnityEngine::ProBuilder::AutoUnwrapSettings, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x21381990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_CTOR_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_manualUV = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_manualUV { static constexpr ::std::uintptr_t rva = 0x21380E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_manualUV"; using Fn = Fn_get_manualUV; };
    ::System::Boolean get_manualUV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GET_MANUALUV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GET_MANUALUV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_manualUV = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_manualUV { static constexpr ::std::uintptr_t rva = 0x21380E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_manualUV"; using Fn = Fn_set_manualUV; };
    ::System::Void set_manualUV(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_SET_MANUALUV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_SET_MANUALUV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textureGroup = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_textureGroup { static constexpr ::std::uintptr_t rva = 0x21380EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureGroup"; using Fn = Fn_get_textureGroup; };
    ::System::Int32 get_textureGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GET_TEXTUREGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GET_TEXTUREGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textureGroup = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_textureGroup { static constexpr ::std::uintptr_t rva = 0x21380EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textureGroup"; using Fn = Fn_set_textureGroup; };
    ::System::Void set_textureGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_SET_TEXTUREGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_SET_TEXTUREGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_indexesInternal = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_indexesInternal { static constexpr ::std::uintptr_t rva = 0x21380EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_indexesInternal"; using Fn = Fn_get_indexesInternal; };
    ::Il2CppArray<::System::Int32>* get_indexesInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GET_INDEXESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GET_INDEXESINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_indexesInternal = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_indexesInternal { static constexpr ::std::uintptr_t rva = 0x21380ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_indexesInternal"; using Fn = Fn_set_indexesInternal; };
    ::System::Void set_indexesInternal(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_SET_INDEXESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_SET_INDEXESINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_indexes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_indexes { static constexpr ::std::uintptr_t rva = 0x21380FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_indexes"; using Fn = Fn_get_indexes; };
    ::Il2CppObject* get_indexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GET_INDEXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GET_INDEXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIndexes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetIndexes { static constexpr ::std::uintptr_t rva = 0x21380FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIndexes"; using Fn = Fn_SetIndexes; };
    ::System::Void SetIndexes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_SETINDEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_SETINDEXES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_distinctIndexesInternal = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_distinctIndexesInternal { static constexpr ::std::uintptr_t rva = 0x21380420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_distinctIndexesInternal"; using Fn = Fn_get_distinctIndexesInternal; };
    ::Il2CppArray<::System::Int32>* get_distinctIndexesInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GET_DISTINCTINDEXESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GET_DISTINCTINDEXESINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_distinctIndexes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_distinctIndexes { static constexpr ::std::uintptr_t rva = 0x21381250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_distinctIndexes"; using Fn = Fn_get_distinctIndexes; };
    ::Il2CppObject* get_distinctIndexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GET_DISTINCTINDEXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GET_DISTINCTINDEXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_edgesInternal = ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_edgesInternal { static constexpr ::std::uintptr_t rva = 0x21380D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_edgesInternal"; using Fn = Fn_get_edgesInternal; };
    ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* get_edgesInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GET_EDGESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Edge>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GET_EDGESINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_edges = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_edges { static constexpr ::std::uintptr_t rva = 0x21381610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_edges"; using Fn = Fn_get_edges; };
    ::Il2CppObject* get_edges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GET_EDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GET_EDGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_smoothingGroup = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_smoothingGroup { static constexpr ::std::uintptr_t rva = 0x213816A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_smoothingGroup"; using Fn = Fn_get_smoothingGroup; };
    ::System::Int32 get_smoothingGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GET_SMOOTHINGGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GET_SMOOTHINGGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_smoothingGroup = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_smoothingGroup { static constexpr ::std::uintptr_t rva = 0x213816B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_smoothingGroup"; using Fn = Fn_set_smoothingGroup; };
    ::System::Void set_smoothingGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_SET_SMOOTHINGGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_SET_SMOOTHINGGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_material { static constexpr ::std::uintptr_t rva = 0x213816C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_material"; using Fn = Fn_get_material; };
    ::UnityEngine::Material* get_material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_material = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_material { static constexpr ::std::uintptr_t rva = 0x213816D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_material"; using Fn = Fn_set_material; };
    ::System::Void set_material(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_SET_MATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_SET_MATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_submeshIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_submeshIndex { static constexpr ::std::uintptr_t rva = 0x213816E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_submeshIndex"; using Fn = Fn_get_submeshIndex; };
    ::System::Int32 get_submeshIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GET_SUBMESHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GET_SUBMESHINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_submeshIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_submeshIndex { static constexpr ::std::uintptr_t rva = 0x213816F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_submeshIndex"; using Fn = Fn_set_submeshIndex; };
    ::System::Void set_submeshIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_SET_SUBMESHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_SET_SUBMESHINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uv = ::UnityEngine::ProBuilder::AutoUnwrapSettings (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv { static constexpr ::std::uintptr_t rva = 0x21381700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv"; using Fn = Fn_get_uv; };
    ::UnityEngine::ProBuilder::AutoUnwrapSettings get_uv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GET_UV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::AutoUnwrapSettings (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GET_UV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uv = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::AutoUnwrapSettings, const ::MethodInfo*);
    struct Hook_set_uv { static constexpr ::std::uintptr_t rva = 0x21381720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uv"; using Fn = Fn_set_uv; };
    ::System::Void set_uv(::UnityEngine::ProBuilder::AutoUnwrapSettings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_SET_UV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::AutoUnwrapSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_SET_UV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x21381730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Int32 get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x213819A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvalidateCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateCache { static constexpr ::std::uintptr_t rva = 0x21380F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateCache"; using Fn = Fn_InvalidateCache; };
    ::System::Void InvalidateCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_INVALIDATECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_INVALIDATECACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CacheEdges = ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* (*)(void*, const ::MethodInfo*);
    struct Hook_CacheEdges { static constexpr ::std::uintptr_t rva = 0x21381350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheEdges"; using Fn = Fn_CacheEdges; };
    ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* CacheEdges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_CACHEEDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Edge>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_CACHEEDGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CacheDistinctIndexes = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_CacheDistinctIndexes { static constexpr ::std::uintptr_t rva = 0x213810B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheDistinctIndexes"; using Fn = Fn_CacheDistinctIndexes; };
    ::Il2CppArray<::System::Int32>* CacheDistinctIndexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_CACHEDISTINCTINDEXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_CACHEDISTINCTINDEXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x21381AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_CONTAINS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsQuad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsQuad { static constexpr ::std::uintptr_t rva = 0x21381B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsQuad"; using Fn = Fn_IsQuad; };
    ::System::Boolean IsQuad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_ISQUAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_ISQUAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToQuad = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_ToQuad { static constexpr ::std::uintptr_t rva = 0x21381B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToQuad"; using Fn = Fn_ToQuad; };
    ::Il2CppArray<::System::Int32>* ToQuad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_TOQUAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_TOQUAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21381FA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ShiftIndexes = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShiftIndexes { static constexpr ::std::uintptr_t rva = 0x21382180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShiftIndexes"; using Fn = Fn_ShiftIndexes; };
    ::System::Void ShiftIndexes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_SHIFTINDEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_SHIFTINDEXES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SmallestIndexValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_SmallestIndexValue { static constexpr ::std::uintptr_t rva = 0x21382230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmallestIndexValue"; using Fn = Fn_SmallestIndexValue; };
    ::System::Int32 SmallestIndexValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_SMALLESTINDEXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_SMALLESTINDEXVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShiftIndexesToZero = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShiftIndexesToZero { static constexpr ::std::uintptr_t rva = 0x21382400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShiftIndexesToZero"; using Fn = Fn_ShiftIndexesToZero; };
    ::System::Void ShiftIndexesToZero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_SHIFTINDEXESTOZERO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_SHIFTINDEXESTOZERO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reverse = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0x21382670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::System::Void Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_REVERSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_REVERSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIndices = ::System::Void (*)(::Il2CppObject*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetIndices { static constexpr ::std::uintptr_t rva = 0x21382690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndices"; using Fn = Fn_GetIndices; };
    static ::System::Void GetIndices(::Il2CppObject* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GETINDICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GETINDICES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDistinctIndices = ::System::Void (*)(::Il2CppObject*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetDistinctIndices { static constexpr ::std::uintptr_t rva = 0x21382BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDistinctIndices"; using Fn = Fn_GetDistinctIndices; };
    static ::System::Void GetDistinctIndices(::Il2CppObject* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_GETDISTINCTINDICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_GETDISTINCTINDICES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryGetNextEdge = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Edge, ::System::Int32, ::UnityEngine::ProBuilder::Edge*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetNextEdge { static constexpr ::std::uintptr_t rva = 0x213834B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNextEdge"; using Fn = Fn_TryGetNextEdge; };
    ::System::Boolean TryGetNextEdge(::UnityEngine::ProBuilder::Edge a1, ::System::Int32 a2, ::UnityEngine::ProBuilder::Edge* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACE_TRYGETNEXTEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Edge, ::System::Int32, ::UnityEngine::ProBuilder::Edge*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACE_TRYGETNEXTEDGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Face) == 0x68, "Face size mismatch");
static_assert(offsetof(Face, m_Indexes) == 0x10, "Face.m_Indexes offset mismatch");
static_assert(offsetof(Face, m_SmoothingGroup) == 0x18, "Face.m_SmoothingGroup offset mismatch");
static_assert(offsetof(Face, m_Uv) == 0x1C, "Face.m_Uv offset mismatch");
static_assert(offsetof(Face, m_Material) == 0x40, "Face.m_Material offset mismatch");
static_assert(offsetof(Face, m_SubmeshIndex) == 0x48, "Face.m_SubmeshIndex offset mismatch");
static_assert(offsetof(Face, m_ManualUV) == 0x4C, "Face.m_ManualUV offset mismatch");
static_assert(offsetof(Face, elementGroup) == 0x50, "Face.elementGroup offset mismatch");
static_assert(offsetof(Face, m_TextureGroup) == 0x54, "Face.m_TextureGroup offset mismatch");
static_assert(offsetof(Face, m_DistinctIndexes) == 0x58, "Face.m_DistinctIndexes offset mismatch");
static_assert(offsetof(Face, m_Edges) == 0x60, "Face.m_Edges offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
