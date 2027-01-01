#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviour.h"

#define SRF_UI_STYLEROOT_CTOR_OFFSET UNITYSDK_OFFSET(0x20F2DDE0)
#define SRF_UI_STYLEROOT_GETSTYLE_OFFSET UNITYSDK_OFFSET(0x20F2D620)
#define SRF_UI_STYLEROOT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F2DC30)
#define SRF_UI_STYLEROOT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20F2DCF0)
#define SRF_UI_STYLEROOT_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F2DD40)
#define SRF_UI_STYLEROOT_ONSTYLESHEETCHANGED_OFFSET UNITYSDK_OFFSET(0x20F2DCA0)
#define SRF_UI_STYLEROOT_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x20F2DDD0)

namespace SRF::UI {
namespace offsets {
struct StyleRoot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37084u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__activeStyleSheet = 0x48u;
    static constexpr ::std::size_t kField_StyleSheet = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F2DDE0u;
    static constexpr ::std::uintptr_t kRva_GetStyle = 0x20F2D620u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F2DC30u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20F2DCF0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F2DD40u;
    static constexpr ::std::uintptr_t kRva_OnStyleSheetChanged = 0x20F2DCA0u;
    static constexpr ::std::uintptr_t kRva_SetDirty = 0x20F2DDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StyleRoot_TypeDefinitionIndex = 37084u;
#pragma pack(push, 1)
class StyleRoot : public ::SRF::SRMonoBehaviour {
public:
    ::SRF::UI::StyleSheet* _activeStyleSheet; // 0x48
    ::SRF::UI::StyleSheet* StyleSheet; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F2DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLEROOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLEROOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStyle = ::SRF::UI::Style* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetStyle { static constexpr ::std::uintptr_t rva = 0x20F2D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStyle"; using Fn = Fn_GetStyle; };
    ::SRF::UI::Style* GetStyle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLEROOT_GETSTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRF::UI::Style* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLEROOT_GETSTYLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F2DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLEROOT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLEROOT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20F2DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLEROOT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLEROOT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F2DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLEROOT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLEROOT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStyleSheetChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStyleSheetChanged { static constexpr ::std::uintptr_t rva = 0x20F2DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStyleSheetChanged"; using Fn = Fn_OnStyleSheetChanged; };
    ::System::Void OnStyleSheetChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLEROOT_ONSTYLESHEETCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLEROOT_ONSTYLESHEETCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDirty { static constexpr ::std::uintptr_t rva = 0x20F2DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirty"; using Fn = Fn_SetDirty; };
    ::System::Void SetDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLEROOT_SETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLEROOT_SETDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StyleRoot) == 0x58, "StyleRoot size mismatch");
static_assert(offsetof(StyleRoot, _activeStyleSheet) == 0x48, "StyleRoot._activeStyleSheet offset mismatch");
static_assert(offsetof(StyleRoot, StyleSheet) == 0x50, "StyleRoot.StyleSheet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
