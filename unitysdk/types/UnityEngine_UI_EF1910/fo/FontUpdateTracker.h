#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_FONTUPDATETRACKER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2169BE10)
#define UNITYENGINE_UI_FONTUPDATETRACKER_TRACKTEXT_OFFSET UNITYSDK_OFFSET(0x2169B1F0)
#define UNITYENGINE_UI_FONTUPDATETRACKER_REBUILDFORFONT_OFFSET UNITYSDK_OFFSET(0x2169B910)
#define UNITYENGINE_UI_FONTUPDATETRACKER_UNTRACKTEXT_OFFSET UNITYSDK_OFFSET(0x2169BA80)

namespace UnityEngine::UI {
namespace offsets {
struct FontUpdateTracker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6739u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Tracked = 0x2AD50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2169BE10u;
    static constexpr ::std::uintptr_t kRva_TrackText = 0x2169B1F0u;
    static constexpr ::std::uintptr_t kRva_RebuildForFont = 0x2169B910u;
    static constexpr ::std::uintptr_t kRva_UntrackText = 0x2169BA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FontUpdateTracker_TypeDefinitionIndex = 6739u;
#pragma pack(push, 1)
class FontUpdateTracker : public ::Il2CppObject {
public:
    using u_u_O = ::UnityEngine::UI::FontUpdateTracker__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Font*, ::Il2CppObject*>** StaticGet_m_Tracked() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Font*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(FontUpdateTracker_TypeDefinitionIndex, 0x2AD50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2169BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTUPDATETRACKER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTUPDATETRACKER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TrackText = ::System::Void (*)(::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_TrackText { static constexpr ::std::uintptr_t rva = 0x2169B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackText"; using Fn = Fn_TrackText; };
    static ::System::Void TrackText(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTUPDATETRACKER_TRACKTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTUPDATETRACKER_TRACKTEXT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RebuildForFont = ::System::Void (*)(::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_RebuildForFont { static constexpr ::std::uintptr_t rva = 0x2169B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildForFont"; using Fn = Fn_RebuildForFont; };
    static ::System::Void RebuildForFont(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTUPDATETRACKER_REBUILDFORFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTUPDATETRACKER_REBUILDFORFONT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UntrackText = ::System::Void (*)(::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_UntrackText { static constexpr ::std::uintptr_t rva = 0x2169BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UntrackText"; using Fn = Fn_UntrackText; };
    static ::System::Void UntrackText(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_FONTUPDATETRACKER_UNTRACKTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_FONTUPDATETRACKER_UNTRACKTEXT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FontUpdateTracker) == 0x10, "FontUpdateTracker size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
