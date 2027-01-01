#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"

#define UNITYENGINE_TIMELINE_GROUPTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0x21534020)
#define UNITYENGINE_TIMELINE_GROUPTRACK_CANCOMPILECLIPS_OFFSET UNITYSDK_OFFSET(0x21533FC0)
#define UNITYENGINE_TIMELINE_GROUPTRACK_GET_OUTPUTS_OFFSET UNITYSDK_OFFSET(0x21533FD0)
#define UNITYENGINE_TIMELINE_GROUPTRACK_CHECKGROUP_OFFSET UNITYSDK_OFFSET(0x21534000)
#define UNITYENGINE_TIMELINE_GROUPTRACK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x21534010)

namespace UnityEngine::Timeline {
namespace offsets {
struct GroupTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40426u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_customData = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21534020u;
    static constexpr ::std::uintptr_t kRva_CanCompileClips = 0x21533FC0u;
    static constexpr int kSlot_CanCompileClips = 36;
    static constexpr ::std::uintptr_t kRva_get_outputs = 0x21533FD0u;
    static constexpr int kSlot_get_outputs = 8;
    static constexpr ::std::uintptr_t kRva_CheckGroup = 0x21534000u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x21534010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroupTrack_TypeDefinitionIndex = 40426u;
#pragma pack(push, 1)
class GroupTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
    ::UnityEngine::Timeline::CustomGroupTrackDataBase* customData; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21534020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_GROUPTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_GROUPTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanCompileClips = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanCompileClips { static constexpr ::std::uintptr_t rva = 0x21533FC0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "CanCompileClips"; using Fn = Fn_CanCompileClips; };
    ::System::Boolean CanCompileClips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_GROUPTRACK_CANCOMPILECLIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_GROUPTRACK_CANCOMPILECLIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanCompileClips() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_outputs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_outputs { static constexpr ::std::uintptr_t rva = 0x21533FD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_outputs"; using Fn = Fn_get_outputs; };
    ::Il2CppObject* get_outputs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_GROUPTRACK_GET_OUTPUTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_GROUPTRACK_GET_OUTPUTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_outputs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CheckGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckGroup { static constexpr ::std::uintptr_t rva = 0x21534000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckGroup"; using Fn = Fn_CheckGroup; };
    ::System::Void CheckGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_GROUPTRACK_CHECKGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_GROUPTRACK_CHECKGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x21534010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_GROUPTRACK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_GROUPTRACK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroupTrack) == 0xD0, "GroupTrack size mismatch");
static_assert(offsetof(GroupTrack, customData) == 0xC8, "GroupTrack.customData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
