#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_ANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x20E3E7F0)
#define SPINE_ANIMATION_GET_TIMELINES_OFFSET UNITYSDK_OFFSET(0x20E3EB70)
#define SPINE_ANIMATION_SET_TIMELINES_OFFSET UNITYSDK_OFFSET(0x20E3EB80)
#define SPINE_ANIMATION_SETTIMELINES_OFFSET UNITYSDK_OFFSET(0x20E3E860)
#define SPINE_ANIMATION_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x20E3EB90)
#define SPINE_ANIMATION_SET_DURATION_OFFSET UNITYSDK_OFFSET(0x20E3EBA0)
#define SPINE_ANIMATION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20E3EBB0)
#define SPINE_ANIMATION_HASTIMELINE_OFFSET UNITYSDK_OFFSET(0x20E3EBC0)
#define SPINE_ANIMATION_APPLY_OFFSET UNITYSDK_OFFSET(0x20E3EC30)
#define SPINE_ANIMATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E3EE50)

namespace Spine {
namespace offsets {
struct Animation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41181u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timelines = 0x10u;
    static constexpr ::std::size_t kField_timelineIds = 0x18u;
    static constexpr ::std::size_t kField_name = 0x20u;
    static constexpr ::std::size_t kField_duration = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E3E7F0u;
    static constexpr ::std::uintptr_t kRva_get_Timelines = 0x20E3EB70u;
    static constexpr ::std::uintptr_t kRva_set_Timelines = 0x20E3EB80u;
    static constexpr ::std::uintptr_t kRva_SetTimelines = 0x20E3E860u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0x20E3EB90u;
    static constexpr ::std::uintptr_t kRva_set_Duration = 0x20E3EBA0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x20E3EBB0u;
    static constexpr ::std::uintptr_t kRva_HasTimeline = 0x20E3EBC0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x20E3EC30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E3EE50u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Animation_TypeDefinitionIndex = 41181u;
#pragma pack(push, 1)
class Animation : public ::Il2CppObject {
public:
    ::Il2CppObject* timelines; // 0x10
    ::Il2CppObject* timelineIds; // 0x18
    ::System::String* name; // 0x20
    ::System::Single duration; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E3E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppObject* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Timelines = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Timelines { static constexpr ::std::uintptr_t rva = 0x20E3EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Timelines"; using Fn = Fn_get_Timelines; };
    ::Il2CppObject* get_Timelines(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATION_GET_TIMELINES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATION_GET_TIMELINES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Timelines = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Timelines { static constexpr ::std::uintptr_t rva = 0x20E3EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Timelines"; using Fn = Fn_set_Timelines; };
    ::System::Void set_Timelines(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATION_SET_TIMELINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATION_SET_TIMELINES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTimelines = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetTimelines { static constexpr ::std::uintptr_t rva = 0x20E3E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimelines"; using Fn = Fn_SetTimelines; };
    ::System::Void SetTimelines(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATION_SETTIMELINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATION_SETTIMELINES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0x20E3EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATION_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATION_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Duration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Duration { static constexpr ::std::uintptr_t rva = 0x20E3EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Duration"; using Fn = Fn_set_Duration; };
    ::System::Void set_Duration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATION_SET_DURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATION_SET_DURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x20E3EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATION_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATION_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasTimeline = ::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_HasTimeline { static constexpr ::std::uintptr_t rva = 0x20E3EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTimeline"; using Fn = Fn_HasTimeline; };
    ::System::Boolean HasTimeline(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATION_HASTIMELINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATION_HASTIMELINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::System::Boolean, ::Il2CppObject*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x20E3EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::Spine::Skeleton* a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, ::Il2CppObject* a5, ::System::Single a6, ::Spine::MixBlend a7, ::Spine::MixDirection a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATION_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::System::Boolean, ::Il2CppObject*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATION_APPLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E3EE50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Animation) == 0x30, "Animation size mismatch");
static_assert(offsetof(Animation, timelines) == 0x10, "Animation.timelines offset mismatch");
static_assert(offsetof(Animation, timelineIds) == 0x18, "Animation.timelineIds offset mismatch");
static_assert(offsetof(Animation, name) == 0x20, "Animation.name offset mismatch");
static_assert(offsetof(Animation, duration) == 0x28, "Animation.duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
