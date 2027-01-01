#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/CurveTimeline2.h"

#define SPINE_TRANSLATETIMELINE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E99310)
#define SPINE_TRANSLATETIMELINE_GET_BONEINDEX_OFFSET UNITYSDK_OFFSET(0x20E993D0)
#define SPINE_TRANSLATETIMELINE_APPLY_OFFSET UNITYSDK_OFFSET(0x20E993E0)
#define SPINE_TRANSLATETIMELINE_GETCURVEVALUE_OFFSET UNITYSDK_OFFSET(0x20E99710)

namespace Spine {
namespace offsets {
struct TranslateTimeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41192u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_boneIndex = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E99310u;
    static constexpr ::std::uintptr_t kRva_get_BoneIndex = 0x20E993D0u;
    static constexpr int kSlot_get_BoneIndex = 6;
    static constexpr ::std::uintptr_t kRva_Apply = 0x20E993E0u;
    static constexpr int kSlot_Apply = 5;
    static constexpr ::std::uintptr_t kRva_GetCurveValue = 0x20E99710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TranslateTimeline_TypeDefinitionIndex = 41192u;
#pragma pack(push, 1)
class TranslateTimeline : public ::Spine::CurveTimeline2 {
public:
    ::System::Int32 boneIndex; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E99310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSLATETIMELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSLATETIMELINE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_BoneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoneIndex { static constexpr ::std::uintptr_t rva = 0x20E993D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BoneIndex"; using Fn = Fn_get_BoneIndex; };
    ::System::Int32 get_BoneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSLATETIMELINE_GET_BONEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSLATETIMELINE_GET_BONEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_BoneIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Il2CppObject*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x20E993E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::Spine::Skeleton* a1, ::System::Single a2, ::System::Single a3, ::Il2CppObject* a4, ::System::Single a5, ::Spine::MixBlend a6, ::Spine::MixDirection a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSLATETIMELINE_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Il2CppObject*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSLATETIMELINE_APPLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Void CallVirtual_Apply(::Spine::Skeleton* a1, ::System::Single a2, ::System::Single a3, ::Il2CppObject* a4, ::System::Single a5, ::Spine::MixBlend a6, ::Spine::MixDirection a7) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_GetCurveValue = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetCurveValue { static constexpr ::std::uintptr_t rva = 0x20E99710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurveValue"; using Fn = Fn_GetCurveValue; };
    ::System::Void GetCurveValue(::System::Single* a1, ::System::Single* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSLATETIMELINE_GETCURVEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSLATETIMELINE_GETCURVEVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TranslateTimeline) == 0x30, "TranslateTimeline size mismatch");
static_assert(offsetof(TranslateTimeline, boneIndex) == 0x28, "TranslateTimeline.boneIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
