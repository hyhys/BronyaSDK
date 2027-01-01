#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/CurveTimeline.h"

#define SPINE_TRANSFORMCONSTRAINTTIMELINE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E98A40)
#define SPINE_TRANSFORMCONSTRAINTTIMELINE_GET_FRAMEENTRIES_OFFSET UNITYSDK_OFFSET(0x20E98B20)
#define SPINE_TRANSFORMCONSTRAINTTIMELINE_GET_TRANSFORMCONSTRAINTINDEX_OFFSET UNITYSDK_OFFSET(0x20E98B30)
#define SPINE_TRANSFORMCONSTRAINTTIMELINE_SETFRAME_OFFSET UNITYSDK_OFFSET(0x20E98B40)
#define SPINE_TRANSFORMCONSTRAINTTIMELINE_APPLY_OFFSET UNITYSDK_OFFSET(0x20E98C10)
#define SPINE_TRANSFORMCONSTRAINTTIMELINE_GETCURVEVALUE_OFFSET UNITYSDK_OFFSET(0x20E98EC0)

namespace Spine {
namespace offsets {
struct TransformConstraintTimeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41211u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transformConstraintIndex = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E98A40u;
    static constexpr ::std::uintptr_t kRva_get_FrameEntries = 0x20E98B20u;
    static constexpr int kSlot_get_FrameEntries = 4;
    static constexpr ::std::uintptr_t kRva_get_TransformConstraintIndex = 0x20E98B30u;
    static constexpr ::std::uintptr_t kRva_SetFrame = 0x20E98B40u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x20E98C10u;
    static constexpr int kSlot_Apply = 5;
    static constexpr ::std::uintptr_t kRva_GetCurveValue = 0x20E98EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformConstraintTimeline_TypeDefinitionIndex = 41211u;
#pragma pack(push, 1)
class TransformConstraintTimeline : public ::Spine::CurveTimeline {
public:
    ::System::Int32 transformConstraintIndex; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E98A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTTIMELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTTIMELINE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_FrameEntries = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameEntries { static constexpr ::std::uintptr_t rva = 0x20E98B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_FrameEntries"; using Fn = Fn_get_FrameEntries; };
    ::System::Int32 get_FrameEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTTIMELINE_GET_FRAMEENTRIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTTIMELINE_GET_FRAMEENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_FrameEntries() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_TransformConstraintIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransformConstraintIndex { static constexpr ::std::uintptr_t rva = 0x20E98B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransformConstraintIndex"; using Fn = Fn_get_TransformConstraintIndex; };
    ::System::Int32 get_TransformConstraintIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTTIMELINE_GET_TRANSFORMCONSTRAINTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTTIMELINE_GET_TRANSFORMCONSTRAINTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFrame = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFrame { static constexpr ::std::uintptr_t rva = 0x20E98B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrame"; using Fn = Fn_SetFrame; };
    ::System::Void SetFrame(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTTIMELINE_SETFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTTIMELINE_SETFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Il2CppObject*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x20E98C10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::Spine::Skeleton* a1, ::System::Single a2, ::System::Single a3, ::Il2CppObject* a4, ::System::Single a5, ::Spine::MixBlend a6, ::Spine::MixDirection a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTTIMELINE_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Il2CppObject*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTTIMELINE_APPLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Void CallVirtual_Apply(::Spine::Skeleton* a1, ::System::Single a2, ::System::Single a3, ::Il2CppObject* a4, ::System::Single a5, ::Spine::MixBlend a6, ::Spine::MixDirection a7) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_GetCurveValue = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetCurveValue { static constexpr ::std::uintptr_t rva = 0x20E98EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurveValue"; using Fn = Fn_GetCurveValue; };
    ::System::Void GetCurveValue(::System::Single* a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, ::System::Single* a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTTIMELINE_GETCURVEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTTIMELINE_GETCURVEVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformConstraintTimeline) == 0x30, "TransformConstraintTimeline size mismatch");
static_assert(offsetof(TransformConstraintTimeline, transformConstraintIndex) == 0x28, "TransformConstraintTimeline.transformConstraintIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
