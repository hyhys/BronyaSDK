#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5BB80)
#define RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_GET_STARTMOTIONLENGTH_OFFSET UNITYSDK_OFFSET(0xFD5DE80)
#define RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_GET_LOOPMOTIONLENGTH_OFFSET UNITYSDK_OFFSET(0xFD5DE90)
#define RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_ONDDIEOJEHN_OFFSET UNITYSDK_OFFSET(0xFD5DEA0)
#define RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_ANGMBHGDBBD_OFFSET UNITYSDK_OFFSET(0xFD5DEE0)
#define RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_DFKIMPGDGML_OFFSET UNITYSDK_OFFSET(0xFD5E3D0)
#define RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_PIKDKDJNDPP_OFFSET UNITYSDK_OFFSET(0xFD5DF30)
#define RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_OFILDEPANFI_OFFSET UNITYSDK_OFFSET(0xFD5E070)

namespace RPGTools::Timeline {
namespace offsets {
struct AnimatorStaticFrameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49736u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_DisableAnimEvent = 0x18u;
    static constexpr ::std::size_t kField_MotionID = 0x1Cu;
    static constexpr ::std::size_t kField_AvatarID = 0x20u;
    static constexpr ::std::size_t kField_Normalize = 0x28u;
    static constexpr ::std::size_t kField_TargetAvatarID = 0x30u;
    static constexpr ::std::size_t kField_StartMotion = 0x38u;
    static constexpr ::std::size_t kField_m_StartMotionClipLength = 0x40u;
    static constexpr ::std::size_t kField_m_LoopMotionClipLength = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5BB80u;
    static constexpr ::std::uintptr_t kRva_get_StartMotionLength = 0xFD5DE80u;
    static constexpr ::std::uintptr_t kRva_get_LoopMotionLength = 0xFD5DE90u;
    static constexpr ::std::uintptr_t kRva_ONDDIEOJEHN = 0xFD5DEA0u;
    static constexpr ::std::uintptr_t kRva_ANGMBHGDBBD = 0xFD5DEE0u;
    static constexpr ::std::uintptr_t kRva_DFKIMPGDGML = 0xFD5E3D0u;
    static constexpr ::std::uintptr_t kRva_PIKDKDJNDPP = 0xFD5DF30u;
    static constexpr ::std::uintptr_t kRva_OFILDEPANFI = 0xFD5E070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorStaticFrameConfig_TypeDefinitionIndex = 49736u;
#pragma pack(push, 1)
class AnimatorStaticFrameConfig : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::System::Boolean DisableAnimEvent; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 MotionID; // 0x1C
    ::System::String* AvatarID; // 0x20
    ::System::Single Normalize; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* TargetAvatarID; // 0x30
    ::System::String* StartMotion; // 0x38
    ::System::Single m_StartMotionClipLength; // 0x40
    ::System::Single m_LoopMotionClipLength; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartMotionLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartMotionLength { static constexpr ::std::uintptr_t rva = 0xFD5DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartMotionLength"; using Fn = Fn_get_StartMotionLength; };
    ::System::Single get_StartMotionLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_GET_STARTMOTIONLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_GET_STARTMOTIONLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoopMotionLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopMotionLength { static constexpr ::std::uintptr_t rva = 0xFD5DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopMotionLength"; using Fn = Fn_get_LoopMotionLength; };
    ::System::Single get_LoopMotionLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_GET_LOOPMOTIONLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_GET_LOOPMOTIONLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONDDIEOJEHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONDDIEOJEHN { static constexpr ::std::uintptr_t rva = 0xFD5DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONDDIEOJEHN"; using Fn = Fn_ONDDIEOJEHN; };
    ::System::Void ONDDIEOJEHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_ONDDIEOJEHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_ONDDIEOJEHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANGMBHGDBBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANGMBHGDBBD { static constexpr ::std::uintptr_t rva = 0xFD5DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANGMBHGDBBD"; using Fn = Fn_ANGMBHGDBBD; };
    ::System::Void ANGMBHGDBBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_ANGMBHGDBBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_ANGMBHGDBBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFKIMPGDGML = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DFKIMPGDGML { static constexpr ::std::uintptr_t rva = 0xFD5E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFKIMPGDGML"; using Fn = Fn_DFKIMPGDGML; };
    ::System::UInt32 DFKIMPGDGML(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_DFKIMPGDGML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_DFKIMPGDGML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIKDKDJNDPP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PIKDKDJNDPP { static constexpr ::std::uintptr_t rva = 0xFD5DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIKDKDJNDPP"; using Fn = Fn_PIKDKDJNDPP; };
    ::System::String* PIKDKDJNDPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_PIKDKDJNDPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_PIKDKDJNDPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFILDEPANFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFILDEPANFI { static constexpr ::std::uintptr_t rva = 0xFD5E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFILDEPANFI"; using Fn = Fn_OFILDEPANFI; };
    ::System::Void OFILDEPANFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_OFILDEPANFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMECONFIG_OFILDEPANFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorStaticFrameConfig) == 0x48, "AnimatorStaticFrameConfig size mismatch");
static_assert(offsetof(AnimatorStaticFrameConfig, CharacterUniqueName) == 0x10, "AnimatorStaticFrameConfig.CharacterUniqueName offset mismatch");
static_assert(offsetof(AnimatorStaticFrameConfig, DisableAnimEvent) == 0x18, "AnimatorStaticFrameConfig.DisableAnimEvent offset mismatch");
static_assert(offsetof(AnimatorStaticFrameConfig, MotionID) == 0x1C, "AnimatorStaticFrameConfig.MotionID offset mismatch");
static_assert(offsetof(AnimatorStaticFrameConfig, AvatarID) == 0x20, "AnimatorStaticFrameConfig.AvatarID offset mismatch");
static_assert(offsetof(AnimatorStaticFrameConfig, Normalize) == 0x28, "AnimatorStaticFrameConfig.Normalize offset mismatch");
static_assert(offsetof(AnimatorStaticFrameConfig, TargetAvatarID) == 0x30, "AnimatorStaticFrameConfig.TargetAvatarID offset mismatch");
static_assert(offsetof(AnimatorStaticFrameConfig, StartMotion) == 0x38, "AnimatorStaticFrameConfig.StartMotion offset mismatch");
static_assert(offsetof(AnimatorStaticFrameConfig, m_StartMotionClipLength) == 0x40, "AnimatorStaticFrameConfig.m_StartMotionClipLength offset mismatch");
static_assert(offsetof(AnimatorStaticFrameConfig, m_LoopMotionClipLength) == 0x44, "AnimatorStaticFrameConfig.m_LoopMotionClipLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
