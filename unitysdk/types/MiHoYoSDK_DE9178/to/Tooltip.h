#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_TOOLTIP_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB8300)
#define MIHOYO_SDK_TOOLTIP_START_OFFSET UNITYSDK_OFFSET(0x1DFB7CF0)
#define MIHOYO_SDK_TOOLTIP_UPDATEOFFSET_OFFSET UNITYSDK_OFFSET(0x1DFB8000)
#define MIHOYO_SDK_TOOLTIP_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DFB8210)
#define MIHOYO_SDK_TOOLTIP_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFB2BC0)
#define MIHOYO_SDK_TOOLTIP_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFB2D70)

namespace MiHoYo::SDK {
namespace offsets {
struct Tooltip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8069u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Text = 0x58u;
    static constexpr ::std::size_t kField_OwnerTransform = 0x60u;
    static constexpr ::std::size_t kField_NeedPositionUpdating = 0x68u;
    static constexpr ::std::size_t kField_tooltipRectHeight = 0x6Cu;
    static constexpr ::std::size_t kField_selfTransform = 0x70u;
    static constexpr ::std::uint32_t kStatic_manager = 0x123D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB8300u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DFB7CF0u;
    static constexpr ::std::uintptr_t kRva_UpdateOffSet = 0x1DFB8000u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DFB8210u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFB2BC0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFB2D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Tooltip_TypeDefinitionIndex = 8069u;
#pragma pack(push, 1)
class Tooltip : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass12_0 = ::MiHoYo::SDK::Tooltip__u_u_c_u_DisplayClass12_0;
    ::System::String* Text; // 0x58
    ::UnityEngine::RectTransform* OwnerTransform; // 0x60
    ::System::Boolean NeedPositionUpdating; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Single tooltipRectHeight; // 0x6C
    ::UnityEngine::RectTransform* selfTransform; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(Tooltip_TypeDefinitionIndex, 0x123D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLTIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLTIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DFB7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLTIP_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLTIP_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateOffSet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateOffSet { static constexpr ::std::uintptr_t rva = 0x1DFB8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOffSet"; using Fn = Fn_UpdateOffSet; };
    ::System::Void UpdateOffSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLTIP_UPDATEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLTIP_UPDATEOFFSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DFB8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLTIP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLTIP_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFB2BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::UnityEngine::RectTransform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLTIP_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLTIP_SHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFB2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLTIP_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLTIP_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Tooltip) == 0x78, "Tooltip size mismatch");
static_assert(offsetof(Tooltip, Text) == 0x58, "Tooltip.Text offset mismatch");
static_assert(offsetof(Tooltip, OwnerTransform) == 0x60, "Tooltip.OwnerTransform offset mismatch");
static_assert(offsetof(Tooltip, NeedPositionUpdating) == 0x68, "Tooltip.NeedPositionUpdating offset mismatch");
static_assert(offsetof(Tooltip, tooltipRectHeight) == 0x6C, "Tooltip.tooltipRectHeight offset mismatch");
static_assert(offsetof(Tooltip, selfTransform) == 0x70, "Tooltip.selfTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
