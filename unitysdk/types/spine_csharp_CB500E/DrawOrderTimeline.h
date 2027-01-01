#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/Timeline.h"

#define SPINE_DRAWORDERTIMELINE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E4E030)
#define SPINE_DRAWORDERTIMELINE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E4E3D0)
#define SPINE_DRAWORDERTIMELINE_GET_DRAWORDERS_OFFSET UNITYSDK_OFFSET(0x20E4E090)
#define SPINE_DRAWORDERTIMELINE_SETFRAME_OFFSET UNITYSDK_OFFSET(0x20E4E0A0)
#define SPINE_DRAWORDERTIMELINE_APPLY_OFFSET UNITYSDK_OFFSET(0x20E4E140)

namespace Spine {
namespace offsets {
struct DrawOrderTimeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41209u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_drawOrders = 0x20u;
    static constexpr ::std::uint32_t kStatic_propertyIds = 0x1DBD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E4E030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E4E3D0u;
    static constexpr ::std::uintptr_t kRva_get_DrawOrders = 0x20E4E090u;
    static constexpr ::std::uintptr_t kRva_SetFrame = 0x20E4E0A0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x20E4E140u;
    static constexpr int kSlot_Apply = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrawOrderTimeline_TypeDefinitionIndex = 41209u;
#pragma pack(push, 1)
class DrawOrderTimeline : public ::Spine::Timeline {
public:
    ::Il2CppArray<::Il2CppArray<::System::Int32>*>* drawOrders; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_propertyIds() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(DrawOrderTimeline_TypeDefinitionIndex, 0x1DBD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E4E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_DRAWORDERTIMELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_DRAWORDERTIMELINE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E4E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_DRAWORDERTIMELINE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_DRAWORDERTIMELINE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_DrawOrders = ::Il2CppArray<::Il2CppArray<::System::Int32>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawOrders { static constexpr ::std::uintptr_t rva = 0x20E4E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrawOrders"; using Fn = Fn_get_DrawOrders; };
    ::Il2CppArray<::Il2CppArray<::System::Int32>*>* get_DrawOrders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_DRAWORDERTIMELINE_GET_DRAWORDERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_DRAWORDERTIMELINE_GET_DRAWORDERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFrame = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetFrame { static constexpr ::std::uintptr_t rva = 0x20E4E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrame"; using Fn = Fn_SetFrame; };
    ::System::Void SetFrame(::System::Int32 a1, ::System::Single a2, ::Il2CppArray<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_DRAWORDERTIMELINE_SETFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_DRAWORDERTIMELINE_SETFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Il2CppObject*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x20E4E140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::Spine::Skeleton* a1, ::System::Single a2, ::System::Single a3, ::Il2CppObject* a4, ::System::Single a5, ::Spine::MixBlend a6, ::Spine::MixDirection a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_DRAWORDERTIMELINE_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Il2CppObject*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_DRAWORDERTIMELINE_APPLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Void CallVirtual_Apply(::Spine::Skeleton* a1, ::System::Single a2, ::System::Single a3, ::Il2CppObject* a4, ::System::Single a5, ::Spine::MixBlend a6, ::Spine::MixDirection a7) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5, a6, a7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrawOrderTimeline) == 0x28, "DrawOrderTimeline size mismatch");
static_assert(offsetof(DrawOrderTimeline, drawOrders) == 0x20, "DrawOrderTimeline.drawOrders offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
