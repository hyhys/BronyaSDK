#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define SRF_UI_COPYLAYOUTELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20F25D90)
#define SRF_UI_COPYLAYOUTELEMENT_GET_PREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x20F25B20)
#define SRF_UI_COPYLAYOUTELEMENT_GET_PREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x20F25BA0)
#define SRF_UI_COPYLAYOUTELEMENT_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x20F25C20)
#define SRF_UI_COPYLAYOUTELEMENT_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x20F25CA0)
#define SRF_UI_COPYLAYOUTELEMENT_GET_LAYOUTPRIORITY_OFFSET UNITYSDK_OFFSET(0x20F25D20)
#define SRF_UI_COPYLAYOUTELEMENT_GET_FLEXIBLEHEIGHT_OFFSET UNITYSDK_OFFSET(0x20F25D30)
#define SRF_UI_COPYLAYOUTELEMENT_GET_FLEXIBLEWIDTH_OFFSET UNITYSDK_OFFSET(0x20F25D40)
#define SRF_UI_COPYLAYOUTELEMENT_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x20F25D50)
#define SRF_UI_COPYLAYOUTELEMENT_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x20F25D60)
#define SRF_UI_COPYLAYOUTELEMENT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x20F25D70)
#define SRF_UI_COPYLAYOUTELEMENT_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x20F25D80)

namespace SRF::UI {
namespace offsets {
struct CopyLayoutElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37062u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CopyMinHeight = 0x18u;
    static constexpr ::std::size_t kField_CopyMinWidth = 0x19u;
    static constexpr ::std::size_t kField_CopyPreferredHeight = 0x1Au;
    static constexpr ::std::size_t kField_CopyPreferredWidth = 0x1Bu;
    static constexpr ::std::size_t kField_CopySource = 0x20u;
    static constexpr ::std::size_t kField_PaddingMinHeight = 0x28u;
    static constexpr ::std::size_t kField_PaddingMinWidth = 0x2Cu;
    static constexpr ::std::size_t kField_PaddingPreferredHeight = 0x30u;
    static constexpr ::std::size_t kField_PaddingPreferredWidth = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F25D90u;
    static constexpr ::std::uintptr_t kRva_get_preferredWidth = 0x20F25B20u;
    static constexpr int kSlot_get_preferredWidth = 21;
    static constexpr ::std::uintptr_t kRva_get_preferredHeight = 0x20F25BA0u;
    static constexpr int kSlot_get_preferredHeight = 24;
    static constexpr ::std::uintptr_t kRva_get_minWidth = 0x20F25C20u;
    static constexpr int kSlot_get_minWidth = 20;
    static constexpr ::std::uintptr_t kRva_get_minHeight = 0x20F25CA0u;
    static constexpr int kSlot_get_minHeight = 23;
    static constexpr ::std::uintptr_t kRva_get_layoutPriority = 0x20F25D20u;
    static constexpr int kSlot_get_layoutPriority = 26;
    static constexpr ::std::uintptr_t kRva_get_flexibleHeight = 0x20F25D30u;
    static constexpr int kSlot_get_flexibleHeight = 25;
    static constexpr ::std::uintptr_t kRva_get_flexibleWidth = 0x20F25D40u;
    static constexpr int kSlot_get_flexibleWidth = 22;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0x20F25D50u;
    static constexpr int kSlot_get_maxHeight = 29;
    static constexpr ::std::uintptr_t kRva_get_maxWidth = 0x20F25D60u;
    static constexpr int kSlot_get_maxWidth = 30;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0x20F25D70u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 18;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0x20F25D80u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CopyLayoutElement_TypeDefinitionIndex = 37062u;
#pragma pack(push, 1)
class CopyLayoutElement : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::System::Boolean CopyMinHeight; // 0x18
    ::System::Boolean CopyMinWidth; // 0x19
    ::System::Boolean CopyPreferredHeight; // 0x1A
    ::System::Boolean CopyPreferredWidth; // 0x1B
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::RectTransform* CopySource; // 0x20
    ::System::Single PaddingMinHeight; // 0x28
    ::System::Single PaddingMinWidth; // 0x2C
    ::System::Single PaddingPreferredHeight; // 0x30
    ::System::Single PaddingPreferredWidth; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F25D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYLAYOUTELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYLAYOUTELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_preferredWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredWidth { static constexpr ::std::uintptr_t rva = 0x20F25B20u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_preferredWidth"; using Fn = Fn_get_preferredWidth; };
    ::System::Single get_preferredWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYLAYOUTELEMENT_GET_PREFERREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYLAYOUTELEMENT_GET_PREFERREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_preferredHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredHeight { static constexpr ::std::uintptr_t rva = 0x20F25BA0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_preferredHeight"; using Fn = Fn_get_preferredHeight; };
    ::System::Single get_preferredHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYLAYOUTELEMENT_GET_PREFERREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYLAYOUTELEMENT_GET_PREFERREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_minWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minWidth { static constexpr ::std::uintptr_t rva = 0x20F25C20u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_minWidth"; using Fn = Fn_get_minWidth; };
    ::System::Single get_minWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYLAYOUTELEMENT_GET_MINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYLAYOUTELEMENT_GET_MINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_minHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minHeight { static constexpr ::std::uintptr_t rva = 0x20F25CA0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_minHeight"; using Fn = Fn_get_minHeight; };
    ::System::Single get_minHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYLAYOUTELEMENT_GET_MINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYLAYOUTELEMENT_GET_MINHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_layoutPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layoutPriority { static constexpr ::std::uintptr_t rva = 0x20F25D20u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_layoutPriority"; using Fn = Fn_get_layoutPriority; };
    ::System::Int32 get_layoutPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYLAYOUTELEMENT_GET_LAYOUTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYLAYOUTELEMENT_GET_LAYOUTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_layoutPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_flexibleHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleHeight { static constexpr ::std::uintptr_t rva = 0x20F25D30u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_flexibleHeight"; using Fn = Fn_get_flexibleHeight; };
    ::System::Single get_flexibleHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYLAYOUTELEMENT_GET_FLEXIBLEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYLAYOUTELEMENT_GET_FLEXIBLEHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_flexibleWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleWidth { static constexpr ::std::uintptr_t rva = 0x20F25D40u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_flexibleWidth"; using Fn = Fn_get_flexibleWidth; };
    ::System::Single get_flexibleWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYLAYOUTELEMENT_GET_FLEXIBLEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYLAYOUTELEMENT_GET_FLEXIBLEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_maxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0x20F25D50u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    ::System::Single get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYLAYOUTELEMENT_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYLAYOUTELEMENT_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_maxWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxWidth { static constexpr ::std::uintptr_t rva = 0x20F25D60u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_maxWidth"; using Fn = Fn_get_maxWidth; };
    ::System::Single get_maxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYLAYOUTELEMENT_GET_MAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYLAYOUTELEMENT_GET_MAXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0x20F25D70u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYLAYOUTELEMENT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYLAYOUTELEMENT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0x20F25D80u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYLAYOUTELEMENT_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYLAYOUTELEMENT_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CopyLayoutElement) == 0x38, "CopyLayoutElement size mismatch");
static_assert(offsetof(CopyLayoutElement, CopyMinHeight) == 0x18, "CopyLayoutElement.CopyMinHeight offset mismatch");
static_assert(offsetof(CopyLayoutElement, CopyMinWidth) == 0x19, "CopyLayoutElement.CopyMinWidth offset mismatch");
static_assert(offsetof(CopyLayoutElement, CopyPreferredHeight) == 0x1A, "CopyLayoutElement.CopyPreferredHeight offset mismatch");
static_assert(offsetof(CopyLayoutElement, CopyPreferredWidth) == 0x1B, "CopyLayoutElement.CopyPreferredWidth offset mismatch");
static_assert(offsetof(CopyLayoutElement, CopySource) == 0x20, "CopyLayoutElement.CopySource offset mismatch");
static_assert(offsetof(CopyLayoutElement, PaddingMinHeight) == 0x28, "CopyLayoutElement.PaddingMinHeight offset mismatch");
static_assert(offsetof(CopyLayoutElement, PaddingMinWidth) == 0x2C, "CopyLayoutElement.PaddingMinWidth offset mismatch");
static_assert(offsetof(CopyLayoutElement, PaddingPreferredHeight) == 0x30, "CopyLayoutElement.PaddingPreferredHeight offset mismatch");
static_assert(offsetof(CopyLayoutElement, PaddingPreferredWidth) == 0x34, "CopyLayoutElement.PaddingPreferredWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
