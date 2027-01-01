#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_ANIMATORCONTROLCLIP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD5B010)
#define RPGTOOLS_TIMELINE_ANIMATORCONTROLCLIP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5B050)
#define RPGTOOLS_TIMELINE_ANIMATORCONTROLCLIP_U_U_C_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_B_6_0_OFFSET UNITYSDK_OFFSET(0xFD5B060)

namespace RPGTools::Timeline {
namespace offsets {
struct AnimatorControlClip__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49733u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x37A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x37A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD5B010u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5B050u;
    static constexpr ::std::uintptr_t kRva_m_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName_b_u_6_0 = 0xFD5B060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorControlClip__u_u_c_TypeDefinitionIndex = 49733u;
#pragma pack(push, 1)
class AnimatorControlClip__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPGTools::Timeline::AnimatorControlClip__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPGTools::Timeline::AnimatorControlClip__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AnimatorControlClip__u_u_c_TypeDefinitionIndex, 0x37A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AnimatorControlClip__u_u_c_TypeDefinitionIndex, 0x37A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD5B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORCONTROLCLIP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORCONTROLCLIP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORCONTROLCLIP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORCONTROLCLIP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName_b_u_6_0 = ::System::String* (*)(void*, ::RPGTools::Timeline::AniamtorControlConfig*, const ::MethodInfo*);
    struct Hook_m_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xFD5B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnityEngine.Timeline.ICustomTimelineClipGUI.OverrideDisplayName>b__6_0"; using Fn = Fn_m_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName_b_u_6_0; };
    ::System::String* m_UnityEngine_Timeline_ICustomTimelineClipGUI_OverrideDisplayName_b_u_6_0(::RPGTools::Timeline::AniamtorControlConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORCONTROLCLIP_U_U_C_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPGTools::Timeline::AniamtorControlConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORCONTROLCLIP_U_U_C_UNITYENGINE_TIMELINE_ICUSTOMTIMELINECLIPGUI_OVERRIDEDISPLAYNAME_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorControlClip__u_u_c) == 0x10, "AnimatorControlClip__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
