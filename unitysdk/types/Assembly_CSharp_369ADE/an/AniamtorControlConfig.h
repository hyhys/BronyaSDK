#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5A480)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_STARTMOTIONLENGTH_OFFSET UNITYSDK_OFFSET(0xFD59700)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_LOOPMOTIONLENGTH_OFFSET UNITYSDK_OFFSET(0xFD59780)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_MOTIONLENGTH_OFFSET UNITYSDK_OFFSET(0xFD59800)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_SOURCETRANSITIONDURATION_OFFSET UNITYSDK_OFFSET(0xFD59A90)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_SET_SOURCETRANSITIONDURATION_OFFSET UNITYSDK_OFFSET(0xFD59AA0)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_SOURCESTARTEXITTIME_OFFSET UNITYSDK_OFFSET(0xFD59AB0)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_SET_SOURCESTARTEXITTIME_OFFSET UNITYSDK_OFFSET(0xFD59AC0)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_EPHPOJNAABH_OFFSET UNITYSDK_OFFSET(0xFD59AD0)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_AFPOMKDJNPO_OFFSET UNITYSDK_OFFSET(0xFD59B70)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_IBNGNNGPDIH_OFFSET UNITYSDK_OFFSET(0xFD59BD0)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_ONDDIEOJEHN_OFFSET UNITYSDK_OFFSET(0xFD59C10)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_FORCESTARTTOOLTIP_OFFSET UNITYSDK_OFFSET(0xFD59C50)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_OGAOJDHFMEC_OFFSET UNITYSDK_OFFSET(0xFD59C60)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_FBPIMILLGHI_OFFSET UNITYSDK_OFFSET(0xFD59CA0)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_ANGMBHGDBBD_OFFSET UNITYSDK_OFFSET(0xFD59CE0)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_DFKIMPGDGML_OFFSET UNITYSDK_OFFSET(0xFD5A3E0)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_PIKDKDJNDPP_OFFSET UNITYSDK_OFFSET(0xFD59D30)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_DCHOMCKDPLL_OFFSET UNITYSDK_OFFSET(0xFD5A430)
#define RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_OFILDEPANFI_OFFSET UNITYSDK_OFFSET(0xFD59EA0)

namespace RPGTools::Timeline {
namespace offsets {
struct AniamtorControlConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49731u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowMotionConflictedInfo = 0x10u;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_NormalizedTransitionDuration = 0x20u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x24u;
    static constexpr ::std::size_t kField_ForceStart = 0x28u;
    static constexpr ::std::size_t kField_FastStartWhenNotForceStart = 0x29u;
    static constexpr ::std::size_t kField_DisableAnimEvent = 0x2Au;
    static constexpr ::std::size_t kField_KeepStoryMove = 0x2Bu;
    static constexpr ::std::size_t kField_MotionID = 0x2Cu;
    static constexpr ::std::size_t kField_AvatarID = 0x30u;
    static constexpr ::std::size_t kField_LayerName = 0x38u;
    static constexpr ::std::size_t kField_ShowLayer = 0x40u;
    static constexpr ::std::size_t kField_TargetAvatarID = 0x48u;
    static constexpr ::std::size_t kField_StartMotion = 0x50u;
    static constexpr ::std::size_t kField_OverrideStartMotionExitNormalizedTime = 0x58u;
    static constexpr ::std::size_t kField_OverrideMotionConfig = 0x5Cu;
    static constexpr ::std::size_t kField_StartMotionSpeed = 0x60u;
    static constexpr ::std::size_t kField_LoopMotionSpeed = 0x64u;
    static constexpr ::std::size_t kField_HasStartExitTime = 0x68u;
    static constexpr ::std::size_t kField_OverrideMotionTransitionInfo = 0x69u;
    static constexpr ::std::size_t kField_StartExitTime = 0x6Cu;
    static constexpr ::std::size_t kField_TransitionDuration = 0x70u;
    static constexpr ::std::size_t kField_m_SourceTransitionDuration_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_SourceStartExitTime_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_StartMotionClipLength = 0x7Cu;
    static constexpr ::std::size_t kField_m_LoopMotionClipLength = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5A480u;
    static constexpr ::std::uintptr_t kRva_get_StartMotionLength = 0xFD59700u;
    static constexpr ::std::uintptr_t kRva_get_LoopMotionLength = 0xFD59780u;
    static constexpr ::std::uintptr_t kRva_get_MotionLength = 0xFD59800u;
    static constexpr ::std::uintptr_t kRva_get_SourceTransitionDuration = 0xFD59A90u;
    static constexpr ::std::uintptr_t kRva_set_SourceTransitionDuration = 0xFD59AA0u;
    static constexpr ::std::uintptr_t kRva_get_SourceStartExitTime = 0xFD59AB0u;
    static constexpr ::std::uintptr_t kRva_set_SourceStartExitTime = 0xFD59AC0u;
    static constexpr ::std::uintptr_t kRva_EPHPOJNAABH = 0xFD59AD0u;
    static constexpr ::std::uintptr_t kRva_AFPOMKDJNPO = 0xFD59B70u;
    static constexpr ::std::uintptr_t kRva_IBNGNNGPDIH = 0xFD59BD0u;
    static constexpr ::std::uintptr_t kRva_ONDDIEOJEHN = 0xFD59C10u;
    static constexpr ::std::uintptr_t kRva_get_ForceStartToolTip = 0xFD59C50u;
    static constexpr ::std::uintptr_t kRva_OGAOJDHFMEC = 0xFD59C60u;
    static constexpr ::std::uintptr_t kRva_FBPIMILLGHI = 0xFD59CA0u;
    static constexpr ::std::uintptr_t kRva_ANGMBHGDBBD = 0xFD59CE0u;
    static constexpr ::std::uintptr_t kRva_DFKIMPGDGML = 0xFD5A3E0u;
    static constexpr ::std::uintptr_t kRva_PIKDKDJNDPP = 0xFD59D30u;
    static constexpr ::std::uintptr_t kRva_DCHOMCKDPLL = 0xFD5A430u;
    static constexpr ::std::uintptr_t kRva_OFILDEPANFI = 0xFD59EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AniamtorControlConfig_TypeDefinitionIndex = 49731u;
#pragma pack(push, 1)
class AniamtorControlConfig : public ::Il2CppObject {
public:
    ::System::Boolean ShowMotionConflictedInfo; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* CharacterUniqueName; // 0x18
    ::System::Single NormalizedTransitionDuration; // 0x20
    ::System::Single NormalizedTimeStart; // 0x24
    ::System::Boolean ForceStart; // 0x28
    ::System::Boolean FastStartWhenNotForceStart; // 0x29
    ::System::Boolean DisableAnimEvent; // 0x2A
    ::System::Boolean KeepStoryMove; // 0x2B
    ::System::UInt32 MotionID; // 0x2C
    ::System::String* AvatarID; // 0x30
    ::System::String* LayerName; // 0x38
    ::System::Boolean ShowLayer; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::System::String* TargetAvatarID; // 0x48
    ::System::String* StartMotion; // 0x50
    ::System::Single OverrideStartMotionExitNormalizedTime; // 0x58
    ::System::Boolean OverrideMotionConfig; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Single StartMotionSpeed; // 0x60
    ::System::Single LoopMotionSpeed; // 0x64
    ::System::Boolean HasStartExitTime; // 0x68
    ::System::Boolean OverrideMotionTransitionInfo; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::System::Single StartExitTime; // 0x6C
    ::System::Single TransitionDuration; // 0x70
    ::System::Single m_SourceTransitionDuration_k_u_BackingField; // 0x74
    ::System::Single m_SourceStartExitTime_k_u_BackingField; // 0x78
    ::System::Single m_StartMotionClipLength; // 0x7C
    ::System::Single m_LoopMotionClipLength; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartMotionLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartMotionLength { static constexpr ::std::uintptr_t rva = 0xFD59700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartMotionLength"; using Fn = Fn_get_StartMotionLength; };
    ::System::Single get_StartMotionLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_STARTMOTIONLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_STARTMOTIONLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoopMotionLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopMotionLength { static constexpr ::std::uintptr_t rva = 0xFD59780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopMotionLength"; using Fn = Fn_get_LoopMotionLength; };
    ::System::Single get_LoopMotionLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_LOOPMOTIONLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_LOOPMOTIONLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MotionLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MotionLength { static constexpr ::std::uintptr_t rva = 0xFD59800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MotionLength"; using Fn = Fn_get_MotionLength; };
    ::System::Single get_MotionLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_MOTIONLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_MOTIONLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceTransitionDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceTransitionDuration { static constexpr ::std::uintptr_t rva = 0xFD59A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceTransitionDuration"; using Fn = Fn_get_SourceTransitionDuration; };
    ::System::Single get_SourceTransitionDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_SOURCETRANSITIONDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_SOURCETRANSITIONDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceTransitionDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SourceTransitionDuration { static constexpr ::std::uintptr_t rva = 0xFD59AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceTransitionDuration"; using Fn = Fn_set_SourceTransitionDuration; };
    ::System::Void set_SourceTransitionDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_SET_SOURCETRANSITIONDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_SET_SOURCETRANSITIONDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceStartExitTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceStartExitTime { static constexpr ::std::uintptr_t rva = 0xFD59AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceStartExitTime"; using Fn = Fn_get_SourceStartExitTime; };
    ::System::Single get_SourceStartExitTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_SOURCESTARTEXITTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_SOURCESTARTEXITTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceStartExitTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SourceStartExitTime { static constexpr ::std::uintptr_t rva = 0xFD59AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceStartExitTime"; using Fn = Fn_set_SourceStartExitTime; };
    ::System::Void set_SourceStartExitTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_SET_SOURCESTARTEXITTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_SET_SOURCESTARTEXITTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPHPOJNAABH = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_EPHPOJNAABH { static constexpr ::std::uintptr_t rva = 0xFD59AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHPOJNAABH"; using Fn = Fn_EPHPOJNAABH; };
    ::Il2CppList<::System::String*>* EPHPOJNAABH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_EPHPOJNAABH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_EPHPOJNAABH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFPOMKDJNPO = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AFPOMKDJNPO { static constexpr ::std::uintptr_t rva = 0xFD59B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFPOMKDJNPO"; using Fn = Fn_AFPOMKDJNPO; };
    ::Il2CppList<::System::String*>* AFPOMKDJNPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_AFPOMKDJNPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_AFPOMKDJNPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBNGNNGPDIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBNGNNGPDIH { static constexpr ::std::uintptr_t rva = 0xFD59BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBNGNNGPDIH"; using Fn = Fn_IBNGNNGPDIH; };
    ::System::Void IBNGNNGPDIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_IBNGNNGPDIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_IBNGNNGPDIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONDDIEOJEHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONDDIEOJEHN { static constexpr ::std::uintptr_t rva = 0xFD59C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONDDIEOJEHN"; using Fn = Fn_ONDDIEOJEHN; };
    ::System::Void ONDDIEOJEHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_ONDDIEOJEHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_ONDDIEOJEHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceStartToolTip = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceStartToolTip { static constexpr ::std::uintptr_t rva = 0xFD59C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceStartToolTip"; using Fn = Fn_get_ForceStartToolTip; };
    ::System::String* get_ForceStartToolTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_FORCESTARTTOOLTIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_GET_FORCESTARTTOOLTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGAOJDHFMEC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OGAOJDHFMEC { static constexpr ::std::uintptr_t rva = 0xFD59C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGAOJDHFMEC"; using Fn = Fn_OGAOJDHFMEC; };
    ::System::Boolean OGAOJDHFMEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_OGAOJDHFMEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_OGAOJDHFMEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FBPIMILLGHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FBPIMILLGHI { static constexpr ::std::uintptr_t rva = 0xFD59CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBPIMILLGHI"; using Fn = Fn_FBPIMILLGHI; };
    ::System::Boolean FBPIMILLGHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_FBPIMILLGHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_FBPIMILLGHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANGMBHGDBBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANGMBHGDBBD { static constexpr ::std::uintptr_t rva = 0xFD59CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANGMBHGDBBD"; using Fn = Fn_ANGMBHGDBBD; };
    ::System::Void ANGMBHGDBBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_ANGMBHGDBBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_ANGMBHGDBBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFKIMPGDGML = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DFKIMPGDGML { static constexpr ::std::uintptr_t rva = 0xFD5A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFKIMPGDGML"; using Fn = Fn_DFKIMPGDGML; };
    ::System::UInt32 DFKIMPGDGML(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_DFKIMPGDGML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_DFKIMPGDGML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIKDKDJNDPP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PIKDKDJNDPP { static constexpr ::std::uintptr_t rva = 0xFD59D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIKDKDJNDPP"; using Fn = Fn_PIKDKDJNDPP; };
    ::System::String* PIKDKDJNDPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_PIKDKDJNDPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_PIKDKDJNDPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCHOMCKDPLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCHOMCKDPLL { static constexpr ::std::uintptr_t rva = 0xFD5A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCHOMCKDPLL"; using Fn = Fn_DCHOMCKDPLL; };
    ::System::Void DCHOMCKDPLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_DCHOMCKDPLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_DCHOMCKDPLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFILDEPANFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFILDEPANFI { static constexpr ::std::uintptr_t rva = 0xFD59EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFILDEPANFI"; using Fn = Fn_OFILDEPANFI; };
    ::System::Void OFILDEPANFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_OFILDEPANFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIAMTORCONTROLCONFIG_OFILDEPANFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AniamtorControlConfig) == 0x88, "AniamtorControlConfig size mismatch");
static_assert(offsetof(AniamtorControlConfig, ShowMotionConflictedInfo) == 0x10, "AniamtorControlConfig.ShowMotionConflictedInfo offset mismatch");
static_assert(offsetof(AniamtorControlConfig, CharacterUniqueName) == 0x18, "AniamtorControlConfig.CharacterUniqueName offset mismatch");
static_assert(offsetof(AniamtorControlConfig, NormalizedTransitionDuration) == 0x20, "AniamtorControlConfig.NormalizedTransitionDuration offset mismatch");
static_assert(offsetof(AniamtorControlConfig, NormalizedTimeStart) == 0x24, "AniamtorControlConfig.NormalizedTimeStart offset mismatch");
static_assert(offsetof(AniamtorControlConfig, ForceStart) == 0x28, "AniamtorControlConfig.ForceStart offset mismatch");
static_assert(offsetof(AniamtorControlConfig, FastStartWhenNotForceStart) == 0x29, "AniamtorControlConfig.FastStartWhenNotForceStart offset mismatch");
static_assert(offsetof(AniamtorControlConfig, DisableAnimEvent) == 0x2A, "AniamtorControlConfig.DisableAnimEvent offset mismatch");
static_assert(offsetof(AniamtorControlConfig, KeepStoryMove) == 0x2B, "AniamtorControlConfig.KeepStoryMove offset mismatch");
static_assert(offsetof(AniamtorControlConfig, MotionID) == 0x2C, "AniamtorControlConfig.MotionID offset mismatch");
static_assert(offsetof(AniamtorControlConfig, AvatarID) == 0x30, "AniamtorControlConfig.AvatarID offset mismatch");
static_assert(offsetof(AniamtorControlConfig, LayerName) == 0x38, "AniamtorControlConfig.LayerName offset mismatch");
static_assert(offsetof(AniamtorControlConfig, ShowLayer) == 0x40, "AniamtorControlConfig.ShowLayer offset mismatch");
static_assert(offsetof(AniamtorControlConfig, TargetAvatarID) == 0x48, "AniamtorControlConfig.TargetAvatarID offset mismatch");
static_assert(offsetof(AniamtorControlConfig, StartMotion) == 0x50, "AniamtorControlConfig.StartMotion offset mismatch");
static_assert(offsetof(AniamtorControlConfig, OverrideStartMotionExitNormalizedTime) == 0x58, "AniamtorControlConfig.OverrideStartMotionExitNormalizedTime offset mismatch");
static_assert(offsetof(AniamtorControlConfig, OverrideMotionConfig) == 0x5C, "AniamtorControlConfig.OverrideMotionConfig offset mismatch");
static_assert(offsetof(AniamtorControlConfig, StartMotionSpeed) == 0x60, "AniamtorControlConfig.StartMotionSpeed offset mismatch");
static_assert(offsetof(AniamtorControlConfig, LoopMotionSpeed) == 0x64, "AniamtorControlConfig.LoopMotionSpeed offset mismatch");
static_assert(offsetof(AniamtorControlConfig, HasStartExitTime) == 0x68, "AniamtorControlConfig.HasStartExitTime offset mismatch");
static_assert(offsetof(AniamtorControlConfig, OverrideMotionTransitionInfo) == 0x69, "AniamtorControlConfig.OverrideMotionTransitionInfo offset mismatch");
static_assert(offsetof(AniamtorControlConfig, StartExitTime) == 0x6C, "AniamtorControlConfig.StartExitTime offset mismatch");
static_assert(offsetof(AniamtorControlConfig, TransitionDuration) == 0x70, "AniamtorControlConfig.TransitionDuration offset mismatch");
static_assert(offsetof(AniamtorControlConfig, m_SourceTransitionDuration_k_u_BackingField) == 0x74, "AniamtorControlConfig.m_SourceTransitionDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(AniamtorControlConfig, m_SourceStartExitTime_k_u_BackingField) == 0x78, "AniamtorControlConfig.m_SourceStartExitTime_k_u_BackingField offset mismatch");
static_assert(offsetof(AniamtorControlConfig, m_StartMotionClipLength) == 0x7C, "AniamtorControlConfig.m_StartMotionClipLength offset mismatch");
static_assert(offsetof(AniamtorControlConfig, m_LoopMotionClipLength) == 0x80, "AniamtorControlConfig.m_LoopMotionClipLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
