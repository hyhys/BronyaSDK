#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0x16FCDA30)
#define EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16FCC950)
#define EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x16FCCB60)
#define EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_START_OFFSET UNITYSDK_OFFSET(0x16FCCBC0)
#define EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_UPDATE_OFFSET UNITYSDK_OFFSET(0x16FCCBD0)
#define EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0x16FCCD70)
#define EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_INIT_OFFSET UNITYSDK_OFFSET(0x16FCC9B0)
#define EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_SETFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0x16FCCBE0)
#define EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_FHMGIHIEMBO_OFFSET UNITYSDK_OFFSET(0x16FCD210)
#define EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_JFHJMMGGNKL_OFFSET UNITYSDK_OFFSET(0x16FCD930)
#define EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_FCKCHPNEEKB_OFFSET UNITYSDK_OFFSET(0x16FCD3A0)
#define EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_EELEODGMPJH_OFFSET UNITYSDK_OFFSET(0x16FCCD80)

namespace EffectPlugin {
namespace offsets {
struct Effect_CustomFollowPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50951u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_TargetPositionOffset = 0x20u;
    static constexpr ::std::size_t kField_TargetPositionLocalOffsetEnable = 0x2Cu;
    static constexpr ::std::size_t kField_FollowPositionDampTime = 0x30u;
    static constexpr ::std::size_t kField_SpeedOffsetCurve = 0x38u;
    static constexpr ::std::size_t kField_UDCurve = 0x40u;
    static constexpr ::std::size_t kField_LRCurve = 0x48u;
    static constexpr ::std::size_t kField_OffsetScaleFactor = 0x50u;
    static constexpr ::std::size_t kField_OffsetTime = 0x54u;
    static constexpr ::std::size_t kField_ContactStop = 0x58u;
    static constexpr ::std::size_t kField_ContactRadius = 0x5Cu;
    static constexpr ::std::size_t kField_debug = 0x60u;
    static constexpr ::std::size_t kField_UpdateInLateTick = 0x61u;
    static constexpr ::std::size_t kField_FadeOut = 0x62u;
    static constexpr ::std::size_t kField_m_Duration = 0x64u;
    static constexpr ::std::size_t kField_m_ContactTarget = 0x68u;
    static constexpr ::std::size_t kField_ContactAttach = 0x69u;
    static constexpr ::std::size_t kField_OnContactCallback = 0x70u;
    static constexpr ::std::size_t kField_HDNEMFNFBFA = 0x78u;
    static constexpr ::std::size_t kField_DPLPNACELOO = 0x84u;
    static constexpr ::std::size_t kField_DMFNHLMEFOH = 0x88u;
    static constexpr ::std::size_t kField_HMGGIPKJONL = 0x90u;
    static constexpr ::std::size_t kField_HOAGFJHLJFL = 0x9Cu;
    static constexpr ::std::size_t kField_PJGBDALJELM = 0xA8u;
    static constexpr ::std::size_t kField_PNNPNNGNPKB = 0xB4u;
    static constexpr ::std::size_t kField_KDBBOFGPKKE = 0xB8u;
    static constexpr ::std::size_t kField_HINODOBKGKA = 0xB9u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FCDA30u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x16FCC950u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x16FCCB60u;
    static constexpr ::std::uintptr_t kRva_Start = 0x16FCCBC0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x16FCCBD0u;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0x16FCCD70u;
    static constexpr int kSlot_EndOfLateTick = 4;
    static constexpr ::std::uintptr_t kRva_Init = 0x16FCC9B0u;
    static constexpr ::std::uintptr_t kRva_SetFollowTarget = 0x16FCCBE0u;
    static constexpr ::std::uintptr_t kRva_FHMGIHIEMBO = 0x16FCD210u;
    static constexpr ::std::uintptr_t kRva_JFHJMMGGNKL = 0x16FCD930u;
    static constexpr ::std::uintptr_t kRva_FCKCHPNEEKB = 0x16FCD3A0u;
    static constexpr ::std::uintptr_t kRva_EELEODGMPJH = 0x16FCCD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_CustomFollowPlugin_TypeDefinitionIndex = 50951u;
#pragma pack(push, 1)
class Effect_CustomFollowPlugin : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* Target; // 0x18
    ::UnityEngine::Vector3 TargetPositionOffset; // 0x20
    ::System::Boolean TargetPositionLocalOffsetEnable; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single FollowPositionDampTime; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::AnimationCurve* SpeedOffsetCurve; // 0x38
    ::UnityEngine::AnimationCurve* UDCurve; // 0x40
    ::UnityEngine::AnimationCurve* LRCurve; // 0x48
    ::System::Single OffsetScaleFactor; // 0x50
    ::System::Single OffsetTime; // 0x54
    ::System::Boolean ContactStop; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single ContactRadius; // 0x5C
    ::System::Boolean debug; // 0x60
    ::System::Boolean UpdateInLateTick; // 0x61
    ::System::Boolean FadeOut; // 0x62
    ::std::uint8_t _pad_0x63[0x1];
    ::System::Single m_Duration; // 0x64
    ::System::Boolean m_ContactTarget; // 0x68
    ::System::Boolean ContactAttach; // 0x69
    ::std::uint8_t _pad_0x6A[0x6];
    ::System::Action* OnContactCallback; // 0x70
    ::UnityEngine::Vector3 HDNEMFNFBFA; // 0x78
    ::System::Single DPLPNACELOO; // 0x84
    ::UnityEngine::Transform* DMFNHLMEFOH; // 0x88
    ::UnityEngine::Vector3 HMGGIPKJONL; // 0x90
    ::UnityEngine::Vector3 HOAGFJHLJFL; // 0x9C
    ::UnityEngine::Vector3 PJGBDALJELM; // 0xA8
    ::System::Single PNNPNNGNPKB; // 0xB4
    ::System::Boolean KDBBOFGPKKE; // 0xB8
    ::System::Boolean HINODOBKGKA; // 0xB9
    ::std::uint8_t _tail_pad_0xBA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FCDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x16FCC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x16FCCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x16FCCBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x16FCCBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0x16FCCD70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x16FCC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFollowTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetFollowTarget { static constexpr ::std::uintptr_t rva = 0x16FCCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFollowTarget"; using Fn = Fn_SetFollowTarget; };
    ::System::Void SetFollowTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_SETFOLLOWTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_SETFOLLOWTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHMGIHIEMBO = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FHMGIHIEMBO { static constexpr ::std::uintptr_t rva = 0x16FCD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHMGIHIEMBO"; using Fn = Fn_FHMGIHIEMBO; };
    ::System::Boolean FHMGIHIEMBO(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_FHMGIHIEMBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_FHMGIHIEMBO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFHJMMGGNKL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JFHJMMGGNKL { static constexpr ::std::uintptr_t rva = 0x16FCD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFHJMMGGNKL"; using Fn = Fn_JFHJMMGGNKL; };
    ::System::Boolean JFHJMMGGNKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_JFHJMMGGNKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_JFHJMMGGNKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCKCHPNEEKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCKCHPNEEKB { static constexpr ::std::uintptr_t rva = 0x16FCD3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCKCHPNEEKB"; using Fn = Fn_FCKCHPNEEKB; };
    ::System::Void FCKCHPNEEKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_FCKCHPNEEKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_FCKCHPNEEKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EELEODGMPJH = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_EELEODGMPJH { static constexpr ::std::uintptr_t rva = 0x16FCCD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EELEODGMPJH"; using Fn = Fn_EELEODGMPJH; };
    ::UnityEngine::Vector3 EELEODGMPJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_EELEODGMPJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECTPLUGIN_EFFECT_CUSTOMFOLLOWPLUGIN_EELEODGMPJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_CustomFollowPlugin) == 0xC0, "Effect_CustomFollowPlugin size mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, Target) == 0x18, "Effect_CustomFollowPlugin.Target offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, TargetPositionOffset) == 0x20, "Effect_CustomFollowPlugin.TargetPositionOffset offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, TargetPositionLocalOffsetEnable) == 0x2C, "Effect_CustomFollowPlugin.TargetPositionLocalOffsetEnable offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, FollowPositionDampTime) == 0x30, "Effect_CustomFollowPlugin.FollowPositionDampTime offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, SpeedOffsetCurve) == 0x38, "Effect_CustomFollowPlugin.SpeedOffsetCurve offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, UDCurve) == 0x40, "Effect_CustomFollowPlugin.UDCurve offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, LRCurve) == 0x48, "Effect_CustomFollowPlugin.LRCurve offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, OffsetScaleFactor) == 0x50, "Effect_CustomFollowPlugin.OffsetScaleFactor offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, OffsetTime) == 0x54, "Effect_CustomFollowPlugin.OffsetTime offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, ContactStop) == 0x58, "Effect_CustomFollowPlugin.ContactStop offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, ContactRadius) == 0x5C, "Effect_CustomFollowPlugin.ContactRadius offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, debug) == 0x60, "Effect_CustomFollowPlugin.debug offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, UpdateInLateTick) == 0x61, "Effect_CustomFollowPlugin.UpdateInLateTick offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, FadeOut) == 0x62, "Effect_CustomFollowPlugin.FadeOut offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, m_Duration) == 0x64, "Effect_CustomFollowPlugin.m_Duration offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, m_ContactTarget) == 0x68, "Effect_CustomFollowPlugin.m_ContactTarget offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, ContactAttach) == 0x69, "Effect_CustomFollowPlugin.ContactAttach offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, OnContactCallback) == 0x70, "Effect_CustomFollowPlugin.OnContactCallback offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, HDNEMFNFBFA) == 0x78, "Effect_CustomFollowPlugin.HDNEMFNFBFA offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, DPLPNACELOO) == 0x84, "Effect_CustomFollowPlugin.DPLPNACELOO offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, DMFNHLMEFOH) == 0x88, "Effect_CustomFollowPlugin.DMFNHLMEFOH offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, HMGGIPKJONL) == 0x90, "Effect_CustomFollowPlugin.HMGGIPKJONL offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, HOAGFJHLJFL) == 0x9C, "Effect_CustomFollowPlugin.HOAGFJHLJFL offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, PJGBDALJELM) == 0xA8, "Effect_CustomFollowPlugin.PJGBDALJELM offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, PNNPNNGNPKB) == 0xB4, "Effect_CustomFollowPlugin.PNNPNNGNPKB offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, KDBBOFGPKKE) == 0xB8, "Effect_CustomFollowPlugin.KDBBOFGPKKE offset mismatch");
static_assert(offsetof(Effect_CustomFollowPlugin, HINODOBKGKA) == 0xB9, "Effect_CustomFollowPlugin.HINODOBKGKA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EffectPlugin
