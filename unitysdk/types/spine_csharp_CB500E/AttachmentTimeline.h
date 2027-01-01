#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/Timeline.h"

#define SPINE_ATTACHMENTTIMELINE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E49BE0)
#define SPINE_ATTACHMENTTIMELINE_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x20E49D00)
#define SPINE_ATTACHMENTTIMELINE_GET_ATTACHMENTNAMES_OFFSET UNITYSDK_OFFSET(0x20E49D10)
#define SPINE_ATTACHMENTTIMELINE_SETFRAME_OFFSET UNITYSDK_OFFSET(0x20E49D20)
#define SPINE_ATTACHMENTTIMELINE_APPLY_OFFSET UNITYSDK_OFFSET(0x20E49D70)
#define SPINE_ATTACHMENTTIMELINE_SETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E4A000)

namespace Spine {
namespace offsets {
struct AttachmentTimeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41206u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_attachmentNames = 0x20u;
    static constexpr ::std::size_t kField_slotIndex = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E49BE0u;
    static constexpr ::std::uintptr_t kRva_get_SlotIndex = 0x20E49D00u;
    static constexpr int kSlot_get_SlotIndex = 6;
    static constexpr ::std::uintptr_t kRva_get_AttachmentNames = 0x20E49D10u;
    static constexpr ::std::uintptr_t kRva_SetFrame = 0x20E49D20u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x20E49D70u;
    static constexpr int kSlot_Apply = 5;
    static constexpr ::std::uintptr_t kRva_SetAttachment = 0x20E4A000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachmentTimeline_TypeDefinitionIndex = 41206u;
#pragma pack(push, 1)
class AttachmentTimeline : public ::Spine::Timeline {
public:
    ::Il2CppArray<::System::String*>* attachmentNames; // 0x20
    ::System::Int32 slotIndex; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E49BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATTACHMENTTIMELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATTACHMENTTIMELINE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SlotIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotIndex { static constexpr ::std::uintptr_t rva = 0x20E49D00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SlotIndex"; using Fn = Fn_get_SlotIndex; };
    ::System::Int32 get_SlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATTACHMENTTIMELINE_GET_SLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATTACHMENTTIMELINE_GET_SLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SlotIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_AttachmentNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachmentNames { static constexpr ::std::uintptr_t rva = 0x20E49D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachmentNames"; using Fn = Fn_get_AttachmentNames; };
    ::Il2CppArray<::System::String*>* get_AttachmentNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATTACHMENTTIMELINE_GET_ATTACHMENTNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATTACHMENTTIMELINE_GET_ATTACHMENTNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFrame = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_SetFrame { static constexpr ::std::uintptr_t rva = 0x20E49D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrame"; using Fn = Fn_SetFrame; };
    ::System::Void SetFrame(::System::Int32 a1, ::System::Single a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATTACHMENTTIMELINE_SETFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATTACHMENTTIMELINE_SETFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Il2CppObject*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x20E49D70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::Spine::Skeleton* a1, ::System::Single a2, ::System::Single a3, ::Il2CppObject* a4, ::System::Single a5, ::Spine::MixBlend a6, ::Spine::MixDirection a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATTACHMENTTIMELINE_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Il2CppObject*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATTACHMENTTIMELINE_APPLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Void CallVirtual_Apply(::Spine::Skeleton* a1, ::System::Single a2, ::System::Single a3, ::Il2CppObject* a4, ::System::Single a5, ::Spine::MixBlend a6, ::Spine::MixDirection a7) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_SetAttachment = ::System::Void (*)(void*, ::Spine::Skeleton*, ::Spine::Slot*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAttachment { static constexpr ::std::uintptr_t rva = 0x20E4A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttachment"; using Fn = Fn_SetAttachment; };
    ::System::Void SetAttachment(::Spine::Skeleton* a1, ::Spine::Slot* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATTACHMENTTIMELINE_SETATTACHMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, ::Spine::Slot*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATTACHMENTTIMELINE_SETATTACHMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachmentTimeline) == 0x30, "AttachmentTimeline size mismatch");
static_assert(offsetof(AttachmentTimeline, attachmentNames) == 0x20, "AttachmentTimeline.attachmentNames offset mismatch");
static_assert(offsetof(AttachmentTimeline, slotIndex) == 0x28, "AttachmentTimeline.slotIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
