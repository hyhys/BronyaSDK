#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC0FC0)
#define RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_GET_FOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xFDC0780)
#define RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_RESET_OFFSET UNITYSDK_OFFSET(0xFDC0790)
#define RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_SETFOLLOWTRAGET_OFFSET UNITYSDK_OFFSET(0xFDC07D0)
#define RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_SETOFFSET_OFFSET UNITYSDK_OFFSET(0xFDC0830)
#define RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_SETSCALE_OFFSET UNITYSDK_OFFSET(0xFDC08D0)
#define RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFDC0950)
#define RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_EXECUTEFOLLOW_OFFSET UNITYSDK_OFFSET(0xFDC09A0)

namespace RPGTools::Timeline {
namespace offsets {
struct MonoEffectFollowTimelinePlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50363u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__followTarget = 0x18u;
    static constexpr ::std::size_t kField_HPNFGEAPDLG = 0x20u;
    static constexpr ::std::size_t kField_BHPAICDOGAI = 0x2Cu;
    static constexpr ::std::size_t kField_NDKEBKEBGDL = 0x38u;
    static constexpr ::std::size_t kField_KJMHKMMPOOC = 0x44u;
    static constexpr ::std::size_t kField_JAMHLDNHGBN = 0x48u;
    static constexpr ::std::size_t kField_GBHDGHBNCIM = 0x49u;
    static constexpr ::std::size_t kField_BMODNILMDHH = 0x4Au;
    static constexpr ::std::size_t kField_DDIEHDPCFFF = 0x4Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC0FC0u;
    static constexpr ::std::uintptr_t kRva_get_FollowTarget = 0xFDC0780u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFDC0790u;
    static constexpr ::std::uintptr_t kRva_SetFollowTraget = 0xFDC07D0u;
    static constexpr ::std::uintptr_t kRva_SetOffSet = 0xFDC0830u;
    static constexpr ::std::uintptr_t kRva_SetScale = 0xFDC08D0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFDC0950u;
    static constexpr ::std::uintptr_t kRva_ExecuteFollow = 0xFDC09A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectFollowTimelinePlugin_TypeDefinitionIndex = 50363u;
#pragma pack(push, 1)
class MonoEffectFollowTimelinePlugin : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* _followTarget; // 0x18
    ::UnityEngine::Vector3 HPNFGEAPDLG; // 0x20
    ::UnityEngine::Vector3 BHPAICDOGAI; // 0x2C
    ::UnityEngine::Vector3 NDKEBKEBGDL; // 0x38
    ::System::Single KJMHKMMPOOC; // 0x44
    ::System::Boolean JAMHLDNHGBN; // 0x48
    ::System::Boolean GBHDGHBNCIM; // 0x49
    ::System::Boolean BMODNILMDHH; // 0x4A
    ::System::Boolean DDIEHDPCFFF; // 0x4B
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FollowTarget = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowTarget { static constexpr ::std::uintptr_t rva = 0xFDC0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowTarget"; using Fn = Fn_get_FollowTarget; };
    ::UnityEngine::Transform* get_FollowTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_GET_FOLLOWTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_GET_FOLLOWTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFDC0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFollowTraget = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFollowTraget { static constexpr ::std::uintptr_t rva = 0xFDC07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFollowTraget"; using Fn = Fn_SetFollowTraget; };
    ::System::Void SetFollowTraget(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_SETFOLLOWTRAGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_SETFOLLOWTRAGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOffSet = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetOffSet { static constexpr ::std::uintptr_t rva = 0xFDC0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOffSet"; using Fn = Fn_SetOffSet; };
    ::System::Void SetOffSet(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_SETOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_SETOFFSET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetScale = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetScale { static constexpr ::std::uintptr_t rva = 0xFDC08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScale"; using Fn = Fn_SetScale; };
    ::System::Void SetScale(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_SETSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_SETSCALE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFDC0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExecuteFollow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExecuteFollow { static constexpr ::std::uintptr_t rva = 0xFDC09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteFollow"; using Fn = Fn_ExecuteFollow; };
    ::System::Void ExecuteFollow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_EXECUTEFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MONOEFFECTFOLLOWTIMELINEPLUGIN_EXECUTEFOLLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectFollowTimelinePlugin) == 0x50, "MonoEffectFollowTimelinePlugin size mismatch");
static_assert(offsetof(MonoEffectFollowTimelinePlugin, _followTarget) == 0x18, "MonoEffectFollowTimelinePlugin._followTarget offset mismatch");
static_assert(offsetof(MonoEffectFollowTimelinePlugin, HPNFGEAPDLG) == 0x20, "MonoEffectFollowTimelinePlugin.HPNFGEAPDLG offset mismatch");
static_assert(offsetof(MonoEffectFollowTimelinePlugin, BHPAICDOGAI) == 0x2C, "MonoEffectFollowTimelinePlugin.BHPAICDOGAI offset mismatch");
static_assert(offsetof(MonoEffectFollowTimelinePlugin, NDKEBKEBGDL) == 0x38, "MonoEffectFollowTimelinePlugin.NDKEBKEBGDL offset mismatch");
static_assert(offsetof(MonoEffectFollowTimelinePlugin, KJMHKMMPOOC) == 0x44, "MonoEffectFollowTimelinePlugin.KJMHKMMPOOC offset mismatch");
static_assert(offsetof(MonoEffectFollowTimelinePlugin, JAMHLDNHGBN) == 0x48, "MonoEffectFollowTimelinePlugin.JAMHLDNHGBN offset mismatch");
static_assert(offsetof(MonoEffectFollowTimelinePlugin, GBHDGHBNCIM) == 0x49, "MonoEffectFollowTimelinePlugin.GBHDGHBNCIM offset mismatch");
static_assert(offsetof(MonoEffectFollowTimelinePlugin, BMODNILMDHH) == 0x4A, "MonoEffectFollowTimelinePlugin.BMODNILMDHH offset mismatch");
static_assert(offsetof(MonoEffectFollowTimelinePlugin, DDIEHDPCFFF) == 0x4B, "MonoEffectFollowTimelinePlugin.DDIEHDPCFFF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
