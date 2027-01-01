#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_SHOWROLLINGSUBTITLESDIALOGCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEB860)
#define RPGTOOLS_TIMELINE_SHOWROLLINGSUBTITLESDIALOGCLIP_CCTOR_OFFSET UNITYSDK_OFFSET(0xFDEB8D0)
#define RPGTOOLS_TIMELINE_SHOWROLLINGSUBTITLESDIALOGCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDEB640)
#define RPGTOOLS_TIMELINE_SHOWROLLINGSUBTITLESDIALOGCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDEB650)

namespace RPGTools::Timeline {
namespace offsets {
struct ShowRollingSubtitlesDialogClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50201u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UILuaPath = 0x18u;
    static constexpr ::std::size_t kField_ConfigPath = 0x20u;
    static constexpr ::std::uint32_t kStatic_UI_NAME = 0xBD90u;
    static constexpr ::std::uint32_t kStatic_UI_LUA_PATH = 0xBD98u;
    static constexpr ::std::uint32_t kStatic_CLOSE_NOTIFY_TYPE = 0x49D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEB860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFDEB8D0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDEB640u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDEB650u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowRollingSubtitlesDialogClip_TypeDefinitionIndex = 50201u;
#pragma pack(push, 1)
class ShowRollingSubtitlesDialogClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* UILuaPath; // 0x18
    ::System::String* ConfigPath; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_UI_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShowRollingSubtitlesDialogClip_TypeDefinitionIndex, 0xBD90u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UI_LUA_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShowRollingSubtitlesDialogClip_TypeDefinitionIndex, 0xBD98u));
    }
    [[nodiscard]] static ::RPG::Client::NotifyType* StaticGet_CLOSE_NOTIFY_TYPE() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyType*>(::Il2CppClass::GetStaticFieldFromIndex(ShowRollingSubtitlesDialogClip_TypeDefinitionIndex, 0x49D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWROLLINGSUBTITLESDIALOGCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWROLLINGSUBTITLESDIALOGCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFDEB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWROLLINGSUBTITLESDIALOGCLIP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWROLLINGSUBTITLESDIALOGCLIP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDEB640u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWROLLINGSUBTITLESDIALOGCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWROLLINGSUBTITLESDIALOGCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDEB650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWROLLINGSUBTITLESDIALOGCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWROLLINGSUBTITLESDIALOGCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowRollingSubtitlesDialogClip) == 0x28, "ShowRollingSubtitlesDialogClip size mismatch");
static_assert(offsetof(ShowRollingSubtitlesDialogClip, UILuaPath) == 0x18, "ShowRollingSubtitlesDialogClip.UILuaPath offset mismatch");
static_assert(offsetof(ShowRollingSubtitlesDialogClip, ConfigPath) == 0x20, "ShowRollingSubtitlesDialogClip.ConfigPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
