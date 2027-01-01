#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/CurveTimeline.h"

#define SPINE_RGBA2TIMELINE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E57A90)
#define SPINE_RGBA2TIMELINE_GET_FRAMEENTRIES_OFFSET UNITYSDK_OFFSET(0x20E57C70)
#define SPINE_RGBA2TIMELINE_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x20E57C80)
#define SPINE_RGBA2TIMELINE_SETFRAME_OFFSET UNITYSDK_OFFSET(0x20E57C90)
#define SPINE_RGBA2TIMELINE_APPLY_OFFSET UNITYSDK_OFFSET(0x20E57D80)

namespace Spine {
namespace offsets {
struct RGBA2Timeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41204u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_slotIndex = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E57A90u;
    static constexpr ::std::uintptr_t kRva_get_FrameEntries = 0x20E57C70u;
    static constexpr int kSlot_get_FrameEntries = 4;
    static constexpr ::std::uintptr_t kRva_get_SlotIndex = 0x20E57C80u;
    static constexpr int kSlot_get_SlotIndex = 6;
    static constexpr ::std::uintptr_t kRva_SetFrame = 0x20E57C90u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x20E57D80u;
    static constexpr int kSlot_Apply = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RGBA2Timeline_TypeDefinitionIndex = 41204u;
#pragma pack(push, 1)
class RGBA2Timeline : public ::Spine::CurveTimeline {
public:
    ::System::Int32 slotIndex; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E57A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_RGBA2TIMELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_RGBA2TIMELINE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_FrameEntries = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameEntries { static constexpr ::std::uintptr_t rva = 0x20E57C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_FrameEntries"; using Fn = Fn_get_FrameEntries; };
    ::System::Int32 get_FrameEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_RGBA2TIMELINE_GET_FRAMEENTRIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_RGBA2TIMELINE_GET_FRAMEENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_FrameEntries() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SlotIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotIndex { static constexpr ::std::uintptr_t rva = 0x20E57C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SlotIndex"; using Fn = Fn_get_SlotIndex; };
    ::System::Int32 get_SlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_RGBA2TIMELINE_GET_SLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_RGBA2TIMELINE_GET_SLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SlotIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetFrame = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFrame { static constexpr ::std::uintptr_t rva = 0x20E57C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrame"; using Fn = Fn_SetFrame; };
    ::System::Void SetFrame(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_RGBA2TIMELINE_SETFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_RGBA2TIMELINE_SETFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Il2CppObject*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x20E57D80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::Spine::Skeleton* a1, ::System::Single a2, ::System::Single a3, ::Il2CppObject* a4, ::System::Single a5, ::Spine::MixBlend a6, ::Spine::MixDirection a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_RGBA2TIMELINE_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Il2CppObject*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_RGBA2TIMELINE_APPLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Void CallVirtual_Apply(::Spine::Skeleton* a1, ::System::Single a2, ::System::Single a3, ::Il2CppObject* a4, ::System::Single a5, ::Spine::MixBlend a6, ::Spine::MixDirection a7) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5, a6, a7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RGBA2Timeline) == 0x30, "RGBA2Timeline size mismatch");
static_assert(offsetof(RGBA2Timeline, slotIndex) == 0x28, "RGBA2Timeline.slotIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
