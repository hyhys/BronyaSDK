#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviour.h"

#define SRF_UI_RESPONSIVEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F2B620)
#define SRF_UI_RESPONSIVEBASE_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x20F2B4A0)
#define SRF_UI_RESPONSIVEBASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F2B4F0)
#define SRF_UI_RESPONSIVEBASE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x20F2B500)
#define SRF_UI_RESPONSIVEBASE_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F2B510)
#define SRF_UI_RESPONSIVEBASE_DOREFRESH_OFFSET UNITYSDK_OFFSET(0x20F2B5A0)

namespace SRF::UI {
namespace offsets {
struct ResponsiveBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37069u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__queueRefresh = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F2B620u;
    static constexpr ::std::uintptr_t kRva_get_RectTransform = 0x20F2B4A0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F2B4F0u;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0x20F2B500u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F2B510u;
    static constexpr ::std::uintptr_t kRva_DoRefresh = 0x20F2B5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResponsiveBase_TypeDefinitionIndex = 37069u;
#pragma pack(push, 1)
class ResponsiveBase : public ::SRF::SRMonoBehaviour {
public:
    ::System::Boolean _queueRefresh; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F2B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_RESPONSIVEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_RESPONSIVEBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RectTransform { static constexpr ::std::uintptr_t rva = 0x20F2B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RectTransform"; using Fn = Fn_get_RectTransform; };
    ::UnityEngine::RectTransform* get_RectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_RESPONSIVEBASE_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_RESPONSIVEBASE_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F2B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_RESPONSIVEBASE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_RESPONSIVEBASE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0x20F2B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_RESPONSIVEBASE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_RESPONSIVEBASE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F2B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_RESPONSIVEBASE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_RESPONSIVEBASE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoRefresh { static constexpr ::std::uintptr_t rva = 0x20F2B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoRefresh"; using Fn = Fn_DoRefresh; };
    ::System::Void DoRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_RESPONSIVEBASE_DOREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_RESPONSIVEBASE_DOREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResponsiveBase) == 0x50, "ResponsiveBase size mismatch");
static_assert(offsetof(ResponsiveBase, _queueRefresh) == 0x48, "ResponsiveBase._queueRefresh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
