#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/cu/CursorRendererBase.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROVERLAY_CTOR_OFFSET UNITYSDK_OFFSET(0x217FE740)
#define ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROVERLAY_CURSORCHANGE_OFFSET UNITYSDK_OFFSET(0x217FE310)
#define ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROVERLAY_ONGUI_OFFSET UNITYSDK_OFFSET(0x217FE320)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct CursorRendererOverlay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41058u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scale = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217FE740u;
    static constexpr ::std::uintptr_t kRva_CursorChange = 0x217FE310u;
    static constexpr int kSlot_CursorChange = 5;
    static constexpr ::std::uintptr_t kRva_OnGUI = 0x217FE320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CursorRendererOverlay_TypeDefinitionIndex = 41058u;
#pragma pack(push, 1)
class CursorRendererOverlay : public ::ZenFulcrum::EmbeddedBrowser::CursorRendererBase {
public:
    ::System::Single scale; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217FE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROVERLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROVERLAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CursorChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CursorChange { static constexpr ::std::uintptr_t rva = 0x217FE310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CursorChange"; using Fn = Fn_CursorChange; };
    ::System::Void CursorChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROVERLAY_CURSORCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROVERLAY_CURSORCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CursorChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnGUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGUI { static constexpr ::std::uintptr_t rva = 0x217FE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGUI"; using Fn = Fn_OnGUI; };
    ::System::Void OnGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROVERLAY_ONGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROVERLAY_ONGUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CursorRendererOverlay) == 0x28, "CursorRendererOverlay size mismatch");
static_assert(offsetof(CursorRendererOverlay, scale) == 0x20, "CursorRendererOverlay.scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
