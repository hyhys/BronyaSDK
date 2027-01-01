#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_SKELETONRENDERERINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20EBB060)
#define SPINE_UNITY_SKELETONRENDERERINSTRUCTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x20EB3310)
#define SPINE_UNITY_SKELETONRENDERERINSTRUCTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20ED41D0)
#define SPINE_UNITY_SKELETONRENDERERINSTRUCTION_SETWITHSUBSET_OFFSET UNITYSDK_OFFSET(0x20ECF670)
#define SPINE_UNITY_SKELETONRENDERERINSTRUCTION_SET_OFFSET UNITYSDK_OFFSET(0x20EC6150)
#define SPINE_UNITY_SKELETONRENDERERINSTRUCTION_GEOMETRYNOTEQUAL_OFFSET UNITYSDK_OFFSET(0x20EC5E60)

namespace Spine::Unity {
namespace offsets {
struct SkeletonRendererInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46988u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_submeshInstructions = 0x10u;
    static constexpr ::std::size_t kField_attachments = 0x18u;
    static constexpr ::std::size_t kField_immutableTriangles = 0x20u;
    static constexpr ::std::size_t kField_hasActiveClipping = 0x21u;
    static constexpr ::std::size_t kField_rawVertexCount = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EBB060u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20EB3310u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20ED41D0u;
    static constexpr ::std::uintptr_t kRva_SetWithSubset = 0x20ECF670u;
    static constexpr ::std::uintptr_t kRva_Set = 0x20EC6150u;
    static constexpr ::std::uintptr_t kRva_GeometryNotEqual = 0x20EC5E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonRendererInstruction_TypeDefinitionIndex = 46988u;
#pragma pack(push, 1)
class SkeletonRendererInstruction : public ::Il2CppObject {
public:
    ::Il2CppObject* submeshInstructions; // 0x10
    ::Il2CppObject* attachments; // 0x18
    ::System::Boolean immutableTriangles; // 0x20
    ::System::Boolean hasActiveClipping; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Int32 rawVertexCount; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EBB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERERINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERERINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20EB3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERERINSTRUCTION_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERERINSTRUCTION_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20ED41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERERINSTRUCTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERERINSTRUCTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWithSubset = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetWithSubset { static constexpr ::std::uintptr_t rva = 0x20ECF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWithSubset"; using Fn = Fn_SetWithSubset; };
    ::System::Void SetWithSubset(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERERINSTRUCTION_SETWITHSUBSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERERINSTRUCTION_SETWITHSUBSET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x20EC6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::Spine::Unity::SkeletonRendererInstruction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERERINSTRUCTION_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonRendererInstruction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERERINSTRUCTION_SET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GeometryNotEqual = ::System::Boolean (*)(::Spine::Unity::SkeletonRendererInstruction*, ::Spine::Unity::SkeletonRendererInstruction*, const ::MethodInfo*);
    struct Hook_GeometryNotEqual { static constexpr ::std::uintptr_t rva = 0x20EC5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeometryNotEqual"; using Fn = Fn_GeometryNotEqual; };
    static ::System::Boolean GeometryNotEqual(::Spine::Unity::SkeletonRendererInstruction* a1, ::Spine::Unity::SkeletonRendererInstruction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERERINSTRUCTION_GEOMETRYNOTEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Spine::Unity::SkeletonRendererInstruction*, ::Spine::Unity::SkeletonRendererInstruction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERERINSTRUCTION_GEOMETRYNOTEQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonRendererInstruction) == 0x28, "SkeletonRendererInstruction size mismatch");
static_assert(offsetof(SkeletonRendererInstruction, submeshInstructions) == 0x10, "SkeletonRendererInstruction.submeshInstructions offset mismatch");
static_assert(offsetof(SkeletonRendererInstruction, attachments) == 0x18, "SkeletonRendererInstruction.attachments offset mismatch");
static_assert(offsetof(SkeletonRendererInstruction, immutableTriangles) == 0x20, "SkeletonRendererInstruction.immutableTriangles offset mismatch");
static_assert(offsetof(SkeletonRendererInstruction, hasActiveClipping) == 0x21, "SkeletonRendererInstruction.hasActiveClipping offset mismatch");
static_assert(offsetof(SkeletonRendererInstruction, rawVertexCount) == 0x24, "SkeletonRendererInstruction.rawVertexCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
