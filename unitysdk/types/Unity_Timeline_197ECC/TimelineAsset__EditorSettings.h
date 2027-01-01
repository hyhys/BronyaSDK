#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x215420A0)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x21542D30)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_GET_FPS_OFFSET UNITYSDK_OFFSET(0x21542D20)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_SET_FPS_OFFSET UNITYSDK_OFFSET(0x2153F060)

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelineAsset__EditorSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40382u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Framerate = 0x10u;
    static constexpr ::std::uint32_t kStatic_kDefaultFps = 0x5F20u;
    static constexpr ::std::uint32_t kStatic_kMinFps = 0x5F24u;
    static constexpr ::std::uint32_t kStatic_kMaxFps = 0x5F28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215420A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21542D30u;
    static constexpr ::std::uintptr_t kRva_get_fps = 0x21542D20u;
    static constexpr ::std::uintptr_t kRva_set_fps = 0x2153F060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineAsset__EditorSettings_TypeDefinitionIndex = 40382u;
#pragma pack(push, 1)
class TimelineAsset__EditorSettings : public ::Il2CppObject {
public:
    ::System::Single m_Framerate; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_kDefaultFps() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(TimelineAsset__EditorSettings_TypeDefinitionIndex, 0x5F20u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_kMinFps() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(TimelineAsset__EditorSettings_TypeDefinitionIndex, 0x5F24u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_kMaxFps() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(TimelineAsset__EditorSettings_TypeDefinitionIndex, 0x5F28u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215420A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21542D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_fps = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fps { static constexpr ::std::uintptr_t rva = 0x21542D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fps"; using Fn = Fn_get_fps; };
    ::System::Single get_fps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_GET_FPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_GET_FPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fps = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fps { static constexpr ::std::uintptr_t rva = 0x2153F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fps"; using Fn = Fn_set_fps; };
    ::System::Void set_fps(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_SET_FPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_SET_FPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineAsset__EditorSettings) == 0x18, "TimelineAsset__EditorSettings size mismatch");
static_assert(offsetof(TimelineAsset__EditorSettings, m_Framerate) == 0x10, "TimelineAsset__EditorSettings.m_Framerate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
