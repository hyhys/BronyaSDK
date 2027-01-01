#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TextContainerAnchors.h"

#define TMPRO_TEXTCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0x214F96E0)
#define TMPRO_TEXTCONTAINER_CCTOR_OFFSET UNITYSDK_OFFSET(0x214F9720)
#define TMPRO_TEXTCONTAINER_GET_HASCHANGED_OFFSET UNITYSDK_OFFSET(0x214F8990)
#define TMPRO_TEXTCONTAINER_SET_HASCHANGED_OFFSET UNITYSDK_OFFSET(0x214F89A0)
#define TMPRO_TEXTCONTAINER_GET_PIVOT_OFFSET UNITYSDK_OFFSET(0x214F89B0)
#define TMPRO_TEXTCONTAINER_SET_PIVOT_OFFSET UNITYSDK_OFFSET(0x214F89C0)
#define TMPRO_TEXTCONTAINER_GET_ANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0x214F8D90)
#define TMPRO_TEXTCONTAINER_SET_ANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0x214F8DA0)
#define TMPRO_TEXTCONTAINER_GET_RECT_OFFSET UNITYSDK_OFFSET(0x214F8E40)
#define TMPRO_TEXTCONTAINER_SET_RECT_OFFSET UNITYSDK_OFFSET(0x214F8E50)
#define TMPRO_TEXTCONTAINER_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x214F8E80)
#define TMPRO_TEXTCONTAINER_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x214F8E90)
#define TMPRO_TEXTCONTAINER_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x214F8EF0)
#define TMPRO_TEXTCONTAINER_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x214F8F00)
#define TMPRO_TEXTCONTAINER_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x214F8F20)
#define TMPRO_TEXTCONTAINER_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x214F8F30)
#define TMPRO_TEXTCONTAINER_GET_ISDEFAULTWIDTH_OFFSET UNITYSDK_OFFSET(0x214F8F50)
#define TMPRO_TEXTCONTAINER_GET_ISDEFAULTHEIGHT_OFFSET UNITYSDK_OFFSET(0x214F8F60)
#define TMPRO_TEXTCONTAINER_GET_ISAUTOFITTING_OFFSET UNITYSDK_OFFSET(0x214F8F70)
#define TMPRO_TEXTCONTAINER_SET_ISAUTOFITTING_OFFSET UNITYSDK_OFFSET(0x214F8F80)
#define TMPRO_TEXTCONTAINER_GET_CORNERS_OFFSET UNITYSDK_OFFSET(0x214F8F90)
#define TMPRO_TEXTCONTAINER_GET_WORLDCORNERS_OFFSET UNITYSDK_OFFSET(0x214F8FA0)
#define TMPRO_TEXTCONTAINER_GET_MARGINS_OFFSET UNITYSDK_OFFSET(0x214F8FB0)
#define TMPRO_TEXTCONTAINER_SET_MARGINS_OFFSET UNITYSDK_OFFSET(0x214F8FC0)
#define TMPRO_TEXTCONTAINER_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x214F9020)
#define TMPRO_TEXTCONTAINER_GET_TEXTMESHPRO_OFFSET UNITYSDK_OFFSET(0x214F90A0)
#define TMPRO_TEXTCONTAINER_AWAKE_OFFSET UNITYSDK_OFFSET(0x214F9150)
#define TMPRO_TEXTCONTAINER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x214F9230)
#define TMPRO_TEXTCONTAINER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x214F9240)
#define TMPRO_TEXTCONTAINER_ONCONTAINERCHANGED_OFFSET UNITYSDK_OFFSET(0x214F8C00)
#define TMPRO_TEXTCONTAINER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x214F9390)
#define TMPRO_TEXTCONTAINER_SETRECT_OFFSET UNITYSDK_OFFSET(0x214F8EE0)
#define TMPRO_TEXTCONTAINER_UPDATECORNERS_OFFSET UNITYSDK_OFFSET(0x214F9250)
#define TMPRO_TEXTCONTAINER_GETPIVOT_OFFSET UNITYSDK_OFFSET(0x214F8E00)
#define TMPRO_TEXTCONTAINER_GETANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0x214F8B00)

namespace TMPro {
namespace offsets {
struct TextContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46599u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_hasChanged = 0x18u;
    static constexpr ::std::size_t kField_m_pivot = 0x1Cu;
    static constexpr ::std::size_t kField_m_anchorPosition = 0x24u;
    static constexpr ::std::size_t kField_m_rect = 0x28u;
    static constexpr ::std::size_t kField_m_isDefaultWidth = 0x38u;
    static constexpr ::std::size_t kField_m_isDefaultHeight = 0x39u;
    static constexpr ::std::size_t kField_m_isAutoFitting = 0x3Au;
    static constexpr ::std::size_t kField_m_corners = 0x40u;
    static constexpr ::std::size_t kField_m_worldCorners = 0x48u;
    static constexpr ::std::size_t kField_m_margins = 0x50u;
    static constexpr ::std::size_t kField_m_rectTransform = 0x60u;
    static constexpr ::std::size_t kField_m_textMeshPro = 0x68u;
    static constexpr ::std::uint32_t kStatic_k_defaultSize = 0x11A60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214F96E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214F9720u;
    static constexpr ::std::uintptr_t kRva_get_hasChanged = 0x214F8990u;
    static constexpr ::std::uintptr_t kRva_set_hasChanged = 0x214F89A0u;
    static constexpr ::std::uintptr_t kRva_get_pivot = 0x214F89B0u;
    static constexpr ::std::uintptr_t kRva_set_pivot = 0x214F89C0u;
    static constexpr ::std::uintptr_t kRva_get_anchorPosition = 0x214F8D90u;
    static constexpr ::std::uintptr_t kRva_set_anchorPosition = 0x214F8DA0u;
    static constexpr ::std::uintptr_t kRva_get_rect = 0x214F8E40u;
    static constexpr ::std::uintptr_t kRva_set_rect = 0x214F8E50u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x214F8E80u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x214F8E90u;
    static constexpr ::std::uintptr_t kRva_get_width = 0x214F8EF0u;
    static constexpr ::std::uintptr_t kRva_set_width = 0x214F8F00u;
    static constexpr ::std::uintptr_t kRva_get_height = 0x214F8F20u;
    static constexpr ::std::uintptr_t kRva_set_height = 0x214F8F30u;
    static constexpr ::std::uintptr_t kRva_get_isDefaultWidth = 0x214F8F50u;
    static constexpr ::std::uintptr_t kRva_get_isDefaultHeight = 0x214F8F60u;
    static constexpr ::std::uintptr_t kRva_get_isAutoFitting = 0x214F8F70u;
    static constexpr ::std::uintptr_t kRva_set_isAutoFitting = 0x214F8F80u;
    static constexpr ::std::uintptr_t kRva_get_corners = 0x214F8F90u;
    static constexpr ::std::uintptr_t kRva_get_worldCorners = 0x214F8FA0u;
    static constexpr ::std::uintptr_t kRva_get_margins = 0x214F8FB0u;
    static constexpr ::std::uintptr_t kRva_set_margins = 0x214F8FC0u;
    static constexpr ::std::uintptr_t kRva_get_rectTransform = 0x214F9020u;
    static constexpr ::std::uintptr_t kRva_get_textMeshPro = 0x214F90A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x214F9150u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x214F9230u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x214F9240u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnContainerChanged = 0x214F8C00u;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0x214F9390u;
    static constexpr int kSlot_OnRectTransformDimensionsChange = 12;
    static constexpr ::std::uintptr_t kRva_SetRect = 0x214F8EE0u;
    static constexpr ::std::uintptr_t kRva_UpdateCorners = 0x214F9250u;
    static constexpr ::std::uintptr_t kRva_GetPivot = 0x214F8E00u;
    static constexpr ::std::uintptr_t kRva_GetAnchorPosition = 0x214F8B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextContainer_TypeDefinitionIndex = 46599u;
#pragma pack(push, 1)
class TextContainer : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::System::Boolean m_hasChanged; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Vector2 m_pivot; // 0x1C
    ::TMPro::TextContainerAnchors m_anchorPosition; // 0x24
    ::UnityEngine::Rect m_rect; // 0x28
    ::System::Boolean m_isDefaultWidth; // 0x38
    ::System::Boolean m_isDefaultHeight; // 0x39
    ::System::Boolean m_isAutoFitting; // 0x3A
    ::std::uint8_t _pad_0x3B[0x5];
    ::Il2CppArray<::UnityEngine::Vector3>* m_corners; // 0x40
    ::Il2CppArray<::UnityEngine::Vector3>* m_worldCorners; // 0x48
    ::UnityEngine::Vector4 m_margins; // 0x50
    ::UnityEngine::RectTransform* m_rectTransform; // 0x60
    ::TMPro::TextMeshPro* m_textMeshPro; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_k_defaultSize() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(TextContainer_TypeDefinitionIndex, 0x11A60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214F96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214F9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_hasChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasChanged { static constexpr ::std::uintptr_t rva = 0x214F8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasChanged"; using Fn = Fn_get_hasChanged; };
    ::System::Boolean get_hasChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_HASCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_HASCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasChanged { static constexpr ::std::uintptr_t rva = 0x214F89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasChanged"; using Fn = Fn_set_hasChanged; };
    ::System::Void set_hasChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_SET_HASCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_SET_HASCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pivot = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pivot { static constexpr ::std::uintptr_t rva = 0x214F89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pivot"; using Fn = Fn_get_pivot; };
    ::UnityEngine::Vector2 get_pivot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_PIVOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_PIVOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pivot = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_pivot { static constexpr ::std::uintptr_t rva = 0x214F89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pivot"; using Fn = Fn_set_pivot; };
    ::System::Void set_pivot(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_SET_PIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_SET_PIVOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_anchorPosition = ::TMPro::TextContainerAnchors (*)(void*, const ::MethodInfo*);
    struct Hook_get_anchorPosition { static constexpr ::std::uintptr_t rva = 0x214F8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_anchorPosition"; using Fn = Fn_get_anchorPosition; };
    ::TMPro::TextContainerAnchors get_anchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_ANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TextContainerAnchors (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_ANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_anchorPosition = ::System::Void (*)(void*, ::TMPro::TextContainerAnchors, const ::MethodInfo*);
    struct Hook_set_anchorPosition { static constexpr ::std::uintptr_t rva = 0x214F8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_anchorPosition"; using Fn = Fn_set_anchorPosition; };
    ::System::Void set_anchorPosition(::TMPro::TextContainerAnchors a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_SET_ANCHORPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TextContainerAnchors, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_SET_ANCHORPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_rect { static constexpr ::std::uintptr_t rva = 0x214F8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rect"; using Fn = Fn_get_rect; };
    ::UnityEngine::Rect get_rect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_RECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_RECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rect = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_rect { static constexpr ::std::uintptr_t rva = 0x214F8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rect"; using Fn = Fn_set_rect; };
    ::System::Void set_rect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_SET_RECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_SET_RECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_size = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x214F8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::UnityEngine::Vector2 get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x214F8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_width = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_width { static constexpr ::std::uintptr_t rva = 0x214F8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_width"; using Fn = Fn_get_width; };
    ::System::Single get_width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_width = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_width { static constexpr ::std::uintptr_t rva = 0x214F8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_width"; using Fn = Fn_set_width; };
    ::System::Void set_width(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_height { static constexpr ::std::uintptr_t rva = 0x214F8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_height"; using Fn = Fn_get_height; };
    ::System::Single get_height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_height = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_height { static constexpr ::std::uintptr_t rva = 0x214F8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_height"; using Fn = Fn_set_height; };
    ::System::Void set_height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isDefaultWidth = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isDefaultWidth { static constexpr ::std::uintptr_t rva = 0x214F8F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDefaultWidth"; using Fn = Fn_get_isDefaultWidth; };
    ::System::Boolean get_isDefaultWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_ISDEFAULTWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_ISDEFAULTWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isDefaultHeight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isDefaultHeight { static constexpr ::std::uintptr_t rva = 0x214F8F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDefaultHeight"; using Fn = Fn_get_isDefaultHeight; };
    ::System::Boolean get_isDefaultHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_ISDEFAULTHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_ISDEFAULTHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isAutoFitting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isAutoFitting { static constexpr ::std::uintptr_t rva = 0x214F8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isAutoFitting"; using Fn = Fn_get_isAutoFitting; };
    ::System::Boolean get_isAutoFitting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_ISAUTOFITTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_ISAUTOFITTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isAutoFitting = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isAutoFitting { static constexpr ::std::uintptr_t rva = 0x214F8F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isAutoFitting"; using Fn = Fn_set_isAutoFitting; };
    ::System::Void set_isAutoFitting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_SET_ISAUTOFITTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_SET_ISAUTOFITTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_corners = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_corners { static constexpr ::std::uintptr_t rva = 0x214F8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_corners"; using Fn = Fn_get_corners; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_corners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_CORNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_CORNERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_worldCorners = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldCorners { static constexpr ::std::uintptr_t rva = 0x214F8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldCorners"; using Fn = Fn_get_worldCorners; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_worldCorners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_WORLDCORNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_WORLDCORNERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_margins = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_margins { static constexpr ::std::uintptr_t rva = 0x214F8FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_margins"; using Fn = Fn_get_margins; };
    ::UnityEngine::Vector4 get_margins(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_MARGINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_MARGINS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_margins = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_margins { static constexpr ::std::uintptr_t rva = 0x214F8FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_margins"; using Fn = Fn_set_margins; };
    ::System::Void set_margins(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_SET_MARGINS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_SET_MARGINS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rectTransform { static constexpr ::std::uintptr_t rva = 0x214F9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rectTransform"; using Fn = Fn_get_rectTransform; };
    ::UnityEngine::RectTransform* get_rectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_textMeshPro = ::TMPro::TextMeshPro* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textMeshPro { static constexpr ::std::uintptr_t rva = 0x214F90A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textMeshPro"; using Fn = Fn_get_textMeshPro; };
    ::TMPro::TextMeshPro* get_textMeshPro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GET_TEXTMESHPRO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TextMeshPro* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GET_TEXTMESHPRO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x214F9150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x214F9230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x214F9240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnContainerChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnContainerChanged { static constexpr ::std::uintptr_t rva = 0x214F8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnContainerChanged"; using Fn = Fn_OnContainerChanged; };
    ::System::Void OnContainerChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_ONCONTAINERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_ONCONTAINERCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0x214F9390u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRectTransformDimensionsChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetRect = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetRect { static constexpr ::std::uintptr_t rva = 0x214F8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRect"; using Fn = Fn_SetRect; };
    ::System::Void SetRect(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_SETRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_SETRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCorners = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCorners { static constexpr ::std::uintptr_t rva = 0x214F9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCorners"; using Fn = Fn_UpdateCorners; };
    ::System::Void UpdateCorners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_UPDATECORNERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_UPDATECORNERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPivot = ::UnityEngine::Vector2 (*)(void*, ::TMPro::TextContainerAnchors, const ::MethodInfo*);
    struct Hook_GetPivot { static constexpr ::std::uintptr_t rva = 0x214F8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPivot"; using Fn = Fn_GetPivot; };
    ::UnityEngine::Vector2 GetPivot(::TMPro::TextContainerAnchors a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GETPIVOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::TMPro::TextContainerAnchors, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GETPIVOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAnchorPosition = ::TMPro::TextContainerAnchors (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetAnchorPosition { static constexpr ::std::uintptr_t rva = 0x214F8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnchorPosition"; using Fn = Fn_GetAnchorPosition; };
    ::TMPro::TextContainerAnchors GetAnchorPosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TEXTCONTAINER_GETANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TextContainerAnchors (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TEXTCONTAINER_GETANCHORPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextContainer) == 0x70, "TextContainer size mismatch");
static_assert(offsetof(TextContainer, m_hasChanged) == 0x18, "TextContainer.m_hasChanged offset mismatch");
static_assert(offsetof(TextContainer, m_pivot) == 0x1C, "TextContainer.m_pivot offset mismatch");
static_assert(offsetof(TextContainer, m_anchorPosition) == 0x24, "TextContainer.m_anchorPosition offset mismatch");
static_assert(offsetof(TextContainer, m_rect) == 0x28, "TextContainer.m_rect offset mismatch");
static_assert(offsetof(TextContainer, m_isDefaultWidth) == 0x38, "TextContainer.m_isDefaultWidth offset mismatch");
static_assert(offsetof(TextContainer, m_isDefaultHeight) == 0x39, "TextContainer.m_isDefaultHeight offset mismatch");
static_assert(offsetof(TextContainer, m_isAutoFitting) == 0x3A, "TextContainer.m_isAutoFitting offset mismatch");
static_assert(offsetof(TextContainer, m_corners) == 0x40, "TextContainer.m_corners offset mismatch");
static_assert(offsetof(TextContainer, m_worldCorners) == 0x48, "TextContainer.m_worldCorners offset mismatch");
static_assert(offsetof(TextContainer, m_margins) == 0x50, "TextContainer.m_margins offset mismatch");
static_assert(offsetof(TextContainer, m_rectTransform) == 0x60, "TextContainer.m_rectTransform offset mismatch");
static_assert(offsetof(TextContainer, m_textMeshPro) == 0x68, "TextContainer.m_textMeshPro offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
