#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_TIMELINE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E95E60)
#define SPINE_TIMELINE_GET_PROPERTYIDS_OFFSET UNITYSDK_OFFSET(0x20E95F40)
#define SPINE_TIMELINE_GET_FRAMES_OFFSET UNITYSDK_OFFSET(0x20E95F50)
#define SPINE_TIMELINE_GET_FRAMEENTRIES_OFFSET UNITYSDK_OFFSET(0x20E95F60)
#define SPINE_TIMELINE_GET_FRAMECOUNT_OFFSET UNITYSDK_OFFSET(0x20E95F70)
#define SPINE_TIMELINE_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x20E96000)
#define SPINE_TIMELINE_SEARCH_OFFSET UNITYSDK_OFFSET(0x20E960A0)
#define SPINE_TIMELINE_SEARCH_OFFSET_2 UNITYSDK_OFFSET(0x20E960F0)

namespace Spine {
namespace offsets {
struct Timeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41185u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_frames = 0x10u;
    static constexpr ::std::size_t kField_propertyIds = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E95E60u;
    static constexpr ::std::uintptr_t kRva_get_PropertyIds = 0x20E95F40u;
    static constexpr ::std::uintptr_t kRva_get_Frames = 0x20E95F50u;
    static constexpr ::std::uintptr_t kRva_get_FrameEntries = 0x20E95F60u;
    static constexpr int kSlot_get_FrameEntries = 4;
    static constexpr ::std::uintptr_t kRva_get_FrameCount = 0x20E95F70u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0x20E96000u;
    static constexpr ::std::uintptr_t kRva_Search = 0x20E960A0u;
    static constexpr ::std::uintptr_t kRva_Search_2 = 0x20E960F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Timeline_TypeDefinitionIndex = 41185u;
#pragma pack(push, 1)
class Timeline : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* frames; // 0x10
    ::Il2CppArray<::System::String*>* propertyIds; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E95E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TIMELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TIMELINE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PropertyIds = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyIds { static constexpr ::std::uintptr_t rva = 0x20E95F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyIds"; using Fn = Fn_get_PropertyIds; };
    ::Il2CppArray<::System::String*>* get_PropertyIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TIMELINE_GET_PROPERTYIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TIMELINE_GET_PROPERTYIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Frames = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Frames { static constexpr ::std::uintptr_t rva = 0x20E95F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Frames"; using Fn = Fn_get_Frames; };
    ::Il2CppArray<::System::Single>* get_Frames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TIMELINE_GET_FRAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TIMELINE_GET_FRAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FrameEntries = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameEntries { static constexpr ::std::uintptr_t rva = 0x20E95F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_FrameEntries"; using Fn = Fn_get_FrameEntries; };
    ::System::Int32 get_FrameEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TIMELINE_GET_FRAMEENTRIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TIMELINE_GET_FRAMEENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_FrameEntries() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_FrameCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameCount { static constexpr ::std::uintptr_t rva = 0x20E95F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameCount"; using Fn = Fn_get_FrameCount; };
    ::System::Int32 get_FrameCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TIMELINE_GET_FRAMECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TIMELINE_GET_FRAMECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0x20E96000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TIMELINE_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TIMELINE_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Search = ::System::Int32 (*)(::Il2CppArray<::System::Single>*, ::System::Single, const ::MethodInfo*);
    struct Hook_Search { static constexpr ::std::uintptr_t rva = 0x20E960A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Search"; using Fn = Fn_Search; };
    static ::System::Int32 Search(::Il2CppArray<::System::Single>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TIMELINE_SEARCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Single>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TIMELINE_SEARCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Search_2 = ::System::Int32 (*)(::Il2CppArray<::System::Single>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_Search_2 { static constexpr ::std::uintptr_t rva = 0x20E960F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Search"; using Fn = Fn_Search_2; };
    static ::System::Int32 Search_2(::Il2CppArray<::System::Single>* a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TIMELINE_SEARCH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Single>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TIMELINE_SEARCH_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Timeline) == 0x20, "Timeline size mismatch");
static_assert(offsetof(Timeline, frames) == 0x10, "Timeline.frames offset mismatch");
static_assert(offsetof(Timeline, propertyIds) == 0x18, "Timeline.propertyIds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
