#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_FACEREBUILDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x21385B50)
#define UNITYENGINE_PROBUILDER_FACEREBUILDDATA_OFFSET_OFFSET UNITYSDK_OFFSET(0x21383640)
#define UNITYENGINE_PROBUILDER_FACEREBUILDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21383650)
#define UNITYENGINE_PROBUILDER_FACEREBUILDDATA_APPLY_OFFSET UNITYSDK_OFFSET(0x213836F0)
#define UNITYENGINE_PROBUILDER_FACEREBUILDDATA_APPLY_OFFSET_2 UNITYSDK_OFFSET(0x21384520)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct FaceRebuildData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46262u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sharedIndexes = 0x10u;
    static constexpr ::std::size_t kField_face = 0x18u;
    static constexpr ::std::size_t kField_vertices = 0x20u;
    static constexpr ::std::size_t kField_sharedIndexesUV = 0x28u;
    static constexpr ::std::size_t kField__appliedOffset = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21385B50u;
    static constexpr ::std::uintptr_t kRva_Offset = 0x21383640u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21383650u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Apply = 0x213836F0u;
    static constexpr ::std::uintptr_t kRva_Apply_2 = 0x21384520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FaceRebuildData_TypeDefinitionIndex = 46262u;
#pragma pack(push, 1)
class FaceRebuildData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* sharedIndexes; // 0x10
    ::UnityEngine::ProBuilder::Face* face; // 0x18
    ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>* vertices; // 0x20
    ::Il2CppList<::System::Int32>* sharedIndexesUV; // 0x28
    ::System::Int32 _appliedOffset; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21385B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACEREBUILDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACEREBUILDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Offset = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Offset { static constexpr ::std::uintptr_t rva = 0x21383640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Offset"; using Fn = Fn_Offset; };
    ::System::Int32 Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACEREBUILDDATA_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACEREBUILDDATA_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21383650u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACEREBUILDDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACEREBUILDDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Apply = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::Il2CppList<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x213836F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    static ::System::Void Apply(::Il2CppObject* a1, ::UnityEngine::ProBuilder::ProBuilderMesh* a2, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>* a3, ::Il2CppList<::UnityEngine::ProBuilder::Face*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACEREBUILDDATA_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::Il2CppList<::UnityEngine::ProBuilder::Face*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACEREBUILDDATA_APPLY_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Apply_2 = ::System::Void (*)(::Il2CppObject*, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::Il2CppList<::UnityEngine::ProBuilder::Face*>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_Apply_2 { static constexpr ::std::uintptr_t rva = 0x21384520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_2; };
    static ::System::Void Apply_2(::Il2CppObject* a1, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>* a2, ::Il2CppList<::UnityEngine::ProBuilder::Face*>* a3, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a4, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_FACEREBUILDDATA_APPLY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppList<::UnityEngine::ProBuilder::Vertex*>*, ::Il2CppList<::UnityEngine::ProBuilder::Face*>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_FACEREBUILDDATA_APPLY_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FaceRebuildData) == 0x38, "FaceRebuildData size mismatch");
static_assert(offsetof(FaceRebuildData, sharedIndexes) == 0x10, "FaceRebuildData.sharedIndexes offset mismatch");
static_assert(offsetof(FaceRebuildData, face) == 0x18, "FaceRebuildData.face offset mismatch");
static_assert(offsetof(FaceRebuildData, vertices) == 0x20, "FaceRebuildData.vertices offset mismatch");
static_assert(offsetof(FaceRebuildData, sharedIndexesUV) == 0x28, "FaceRebuildData.sharedIndexesUV offset mismatch");
static_assert(offsetof(FaceRebuildData, _appliedOffset) == 0x30, "FaceRebuildData._appliedOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
