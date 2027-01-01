#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/CurveTimeline.h"

#define SPINE_DEFORMTIMELINE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E4C920)
#define SPINE_DEFORMTIMELINE_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x20E4CB30)
#define SPINE_DEFORMTIMELINE_GET_ATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E4CB40)
#define SPINE_DEFORMTIMELINE_GET_VERTICES_OFFSET UNITYSDK_OFFSET(0x20E4CB50)
#define SPINE_DEFORMTIMELINE_SETFRAME_OFFSET UNITYSDK_OFFSET(0x20E4CB60)
#define SPINE_DEFORMTIMELINE_SETBEZIER_OFFSET UNITYSDK_OFFSET(0x20E4CC00)
#define SPINE_DEFORMTIMELINE_GETCURVEPERCENT_OFFSET UNITYSDK_OFFSET(0x20E4CE80)
#define SPINE_DEFORMTIMELINE_APPLY_OFFSET UNITYSDK_OFFSET(0x20E4D0B0)

namespace Spine {
namespace offsets {
struct DeformTimeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41207u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vertices = 0x28u;
    static constexpr ::std::size_t kField_attachment = 0x30u;
    static constexpr ::std::size_t kField_slotIndex = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E4C920u;
    static constexpr ::std::uintptr_t kRva_get_SlotIndex = 0x20E4CB30u;
    static constexpr int kSlot_get_SlotIndex = 6;
    static constexpr ::std::uintptr_t kRva_get_Attachment = 0x20E4CB40u;
    static constexpr ::std::uintptr_t kRva_get_Vertices = 0x20E4CB50u;
    static constexpr ::std::uintptr_t kRva_SetFrame = 0x20E4CB60u;
    static constexpr ::std::uintptr_t kRva_setBezier = 0x20E4CC00u;
    static constexpr ::std::uintptr_t kRva_GetCurvePercent = 0x20E4CE80u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x20E4D0B0u;
    static constexpr int kSlot_Apply = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeformTimeline_TypeDefinitionIndex = 41207u;
#pragma pack(push, 1)
class DeformTimeline : public ::Spine::CurveTimeline {
public:
    ::Il2CppArray<::Il2CppArray<::System::Single>*>* vertices; // 0x28
    ::Spine::VertexAttachment* attachment; // 0x30
    ::System::Int32 slotIndex; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Spine::VertexAttachment*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E4C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Spine::VertexAttachment* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_DEFORMTIMELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Spine::VertexAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_DEFORMTIMELINE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_SlotIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotIndex { static constexpr ::std::uintptr_t rva = 0x20E4CB30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SlotIndex"; using Fn = Fn_get_SlotIndex; };
    ::System::Int32 get_SlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_DEFORMTIMELINE_GET_SLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_DEFORMTIMELINE_GET_SLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SlotIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Attachment = ::Spine::VertexAttachment* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attachment { static constexpr ::std::uintptr_t rva = 0x20E4CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attachment"; using Fn = Fn_get_Attachment; };
    ::Spine::VertexAttachment* get_Attachment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_DEFORMTIMELINE_GET_ATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::VertexAttachment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_DEFORMTIMELINE_GET_ATTACHMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Vertices = ::Il2CppArray<::Il2CppArray<::System::Single>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Vertices { static constexpr ::std::uintptr_t rva = 0x20E4CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Vertices"; using Fn = Fn_get_Vertices; };
    ::Il2CppArray<::Il2CppArray<::System::Single>*>* get_Vertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_DEFORMTIMELINE_GET_VERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Single>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_DEFORMTIMELINE_GET_VERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFrame = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetFrame { static constexpr ::std::uintptr_t rva = 0x20E4CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrame"; using Fn = Fn_SetFrame; };
    ::System::Void SetFrame(::System::Int32 a1, ::System::Single a2, ::Il2CppArray<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_DEFORMTIMELINE_SETFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_DEFORMTIMELINE_SETFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_setBezier = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_setBezier { static constexpr ::std::uintptr_t rva = 0x20E4CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setBezier"; using Fn = Fn_setBezier; };
    ::System::Void setBezier(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_DEFORMTIMELINE_SETBEZIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_DEFORMTIMELINE_SETBEZIER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_GetCurvePercent = ::System::Single (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurvePercent { static constexpr ::std::uintptr_t rva = 0x20E4CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurvePercent"; using Fn = Fn_GetCurvePercent; };
    ::System::Single GetCurvePercent(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_DEFORMTIMELINE_GETCURVEPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_DEFORMTIMELINE_GETCURVEPERCENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Il2CppObject*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x20E4D0B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::Spine::Skeleton* a1, ::System::Single a2, ::System::Single a3, ::Il2CppObject* a4, ::System::Single a5, ::Spine::MixBlend a6, ::Spine::MixDirection a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_DEFORMTIMELINE_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Il2CppObject*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_DEFORMTIMELINE_APPLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Void CallVirtual_Apply(::Spine::Skeleton* a1, ::System::Single a2, ::System::Single a3, ::Il2CppObject* a4, ::System::Single a5, ::Spine::MixBlend a6, ::Spine::MixDirection a7) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5, a6, a7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeformTimeline) == 0x40, "DeformTimeline size mismatch");
static_assert(offsetof(DeformTimeline, vertices) == 0x28, "DeformTimeline.vertices offset mismatch");
static_assert(offsetof(DeformTimeline, attachment) == 0x30, "DeformTimeline.attachment offset mismatch");
static_assert(offsetof(DeformTimeline, slotIndex) == 0x38, "DeformTimeline.slotIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
