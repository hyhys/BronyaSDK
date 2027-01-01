#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/la/LayoutElement.h"

#define SRF_UI_COPYPREFERREDSIZE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F25E90)
#define SRF_UI_COPYPREFERREDSIZE_GET_PREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x20F25DA0)
#define SRF_UI_COPYPREFERREDSIZE_GET_PREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x20F25E10)
#define SRF_UI_COPYPREFERREDSIZE_GET_LAYOUTPRIORITY_OFFSET UNITYSDK_OFFSET(0x20F25E80)

namespace SRF::UI {
namespace offsets {
struct CopyPreferredSize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37063u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CopySource = 0x60u;
    static constexpr ::std::size_t kField_PaddingHeight = 0x68u;
    static constexpr ::std::size_t kField_PaddingWidth = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F25E90u;
    static constexpr ::std::uintptr_t kRva_get_preferredWidth = 0x20F25DA0u;
    static constexpr int kSlot_get_preferredWidth = 42;
    static constexpr ::std::uintptr_t kRva_get_preferredHeight = 0x20F25E10u;
    static constexpr int kSlot_get_preferredHeight = 44;
    static constexpr ::std::uintptr_t kRva_get_layoutPriority = 0x20F25E80u;
    static constexpr int kSlot_get_layoutPriority = 50;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CopyPreferredSize_TypeDefinitionIndex = 37063u;
#pragma pack(push, 1)
class CopyPreferredSize : public ::UnityEngine::UI::LayoutElement {
public:
    ::UnityEngine::RectTransform* CopySource; // 0x60
    ::System::Single PaddingHeight; // 0x68
    ::System::Single PaddingWidth; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F25E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYPREFERREDSIZE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYPREFERREDSIZE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_preferredWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredWidth { static constexpr ::std::uintptr_t rva = 0x20F25DA0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "get_preferredWidth"; using Fn = Fn_get_preferredWidth; };
    ::System::Single get_preferredWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYPREFERREDSIZE_GET_PREFERREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYPREFERREDSIZE_GET_PREFERREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_get_preferredHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredHeight { static constexpr ::std::uintptr_t rva = 0x20F25E10u; static constexpr int slot = 44; static constexpr ::std::string_view name = "get_preferredHeight"; using Fn = Fn_get_preferredHeight; };
    ::System::Single get_preferredHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYPREFERREDSIZE_GET_PREFERREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYPREFERREDSIZE_GET_PREFERREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_get_layoutPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layoutPriority { static constexpr ::std::uintptr_t rva = 0x20F25E80u; static constexpr int slot = 50; static constexpr ::std::string_view name = "get_layoutPriority"; using Fn = Fn_get_layoutPriority; };
    ::System::Int32 get_layoutPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_COPYPREFERREDSIZE_GET_LAYOUTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_COPYPREFERREDSIZE_GET_LAYOUTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_layoutPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CopyPreferredSize) == 0x70, "CopyPreferredSize size mismatch");
static_assert(offsetof(CopyPreferredSize, CopySource) == 0x60, "CopyPreferredSize.CopySource offset mismatch");
static_assert(offsetof(CopyPreferredSize, PaddingHeight) == 0x68, "CopyPreferredSize.PaddingHeight offset mismatch");
static_assert(offsetof(CopyPreferredSize, PaddingWidth) == 0x6C, "CopyPreferredSize.PaddingWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
