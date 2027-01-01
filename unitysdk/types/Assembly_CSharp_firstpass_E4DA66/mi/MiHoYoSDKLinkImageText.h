#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ho/HoYoText.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/UIVertex.h"

#define MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xB970090)
#define MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9701B0)
#define MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_GET_ONHREFCLICK_OFFSET UNITYSDK_OFFSET(0xB96CEB0)
#define MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_SET_ONHREFCLICK_OFFSET UNITYSDK_OFFSET(0xB96CEC0)
#define MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_SETVERTICESDIRTY_OFFSET UNITYSDK_OFFSET(0xB96CED0)
#define MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_UPDATEQUADIMAGE_OFFSET UNITYSDK_OFFSET(0xB96CF30)
#define MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xB96DDE0)
#define MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_GETOUTPUTTEXT_OFFSET UNITYSDK_OFFSET(0xB96EE90)
#define MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_REPLACERICHTEXT_OFFSET UNITYSDK_OFFSET(0xB96FA80)
#define MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xB96FCF0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKLinkImageText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48316u;
    static constexpr ::std::size_t kSize = 0x270u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OutputText = 0x1F0u;
    static constexpr ::std::size_t kField_m_ImagesPool = 0x1F8u;
    static constexpr ::std::size_t kField_m_ImagesVertexIndex = 0x200u;
    static constexpr ::std::size_t kField_m_HrefInfos = 0x208u;
    static constexpr ::std::size_t kField_m_OnHrefClick = 0x210u;
    static constexpr ::std::size_t kField_m_TempVerts = 0x218u;
    static constexpr ::std::size_t kField_vert = 0x220u;
    static constexpr ::std::uint32_t kStatic_s_ImageRegex = 0x6B940u;
    static constexpr ::std::uint32_t kStatic_s_TextBuilder = 0x6B948u;
    static constexpr ::std::uint32_t kStatic_s_HrefRegex = 0x6B950u;
    static constexpr ::std::uint32_t kStatic_funLoadSprite = 0x6B958u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB970090u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9701B0u;
    static constexpr ::std::uintptr_t kRva_get_onHrefClick = 0xB96CEB0u;
    static constexpr int kSlot_get_onHrefClick = 124;
    static constexpr ::std::uintptr_t kRva_set_onHrefClick = 0xB96CEC0u;
    static constexpr int kSlot_set_onHrefClick = 125;
    static constexpr ::std::uintptr_t kRva_SetVerticesDirty = 0xB96CED0u;
    static constexpr int kSlot_SetVerticesDirty = 31;
    static constexpr ::std::uintptr_t kRva_UpdateQuadImage = 0xB96CF30u;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0xB96DDE0u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_GetOutputText = 0xB96EE90u;
    static constexpr int kSlot_GetOutputText = 128;
    static constexpr ::std::uintptr_t kRva_ReplaceRichText = 0xB96FA80u;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xB96FCF0u;
    static constexpr int kSlot_OnPointerClick = 123;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKLinkImageText_TypeDefinitionIndex = 48316u;
#pragma pack(push, 1)
class MiHoYoSDKLinkImageText : public ::MiHoYo::SDK::HoYoUI::HoYoText {
public:
    using HrefInfo = ::MiHoYo::SDK::MiHoYoSDKLinkImageText__HrefInfo;
    using u_u_c = ::MiHoYo::SDK::MiHoYoSDKLinkImageText__u_u_c;
    ::System::String* m_OutputText; // 0x1F0
    ::Il2CppList<::UnityEngine::UI::Image*>* m_ImagesPool; // 0x1F8
    ::Il2CppList<::System::Int32>* m_ImagesVertexIndex; // 0x200
    ::Il2CppList<::MiHoYo::SDK::MiHoYoSDKLinkImageText__HrefInfo*>* m_HrefInfos; // 0x208
    ::MiHoYo::SDK::HrefClickEvent* m_OnHrefClick; // 0x210
    ::Il2CppArray<::UnityEngine::UIVertex>* m_TempVerts; // 0x218
    ::UnityEngine::UIVertex vert; // 0x220
    ::std::uint8_t _tail_pad_0x26C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_s_ImageRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKLinkImageText_TypeDefinitionIndex, 0x6B940u));
    }
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_s_TextBuilder() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKLinkImageText_TypeDefinitionIndex, 0x6B948u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_s_HrefRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKLinkImageText_TypeDefinitionIndex, 0x6B950u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_funLoadSprite() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKLinkImageText_TypeDefinitionIndex, 0x6B958u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB970090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9701B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_onHrefClick = ::MiHoYo::SDK::HrefClickEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onHrefClick { static constexpr ::std::uintptr_t rva = 0xB96CEB0u; static constexpr int slot = 124; static constexpr ::std::string_view name = "get_onHrefClick"; using Fn = Fn_get_onHrefClick; };
    ::MiHoYo::SDK::HrefClickEvent* get_onHrefClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_GET_ONHREFCLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HrefClickEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_GET_ONHREFCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::HrefClickEvent* CallVirtual_get_onHrefClick() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::HrefClickEvent*>(reinterpret_cast<::Il2CppObject*>(this), 124);
    }
    using Fn_set_onHrefClick = ::System::Void (*)(void*, ::MiHoYo::SDK::HrefClickEvent*, const ::MethodInfo*);
    struct Hook_set_onHrefClick { static constexpr ::std::uintptr_t rva = 0xB96CEC0u; static constexpr int slot = 125; static constexpr ::std::string_view name = "set_onHrefClick"; using Fn = Fn_set_onHrefClick; };
    ::System::Void set_onHrefClick(::MiHoYo::SDK::HrefClickEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_SET_ONHREFCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HrefClickEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_SET_ONHREFCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_onHrefClick(::MiHoYo::SDK::HrefClickEvent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 125, a1);
    }
    using Fn_SetVerticesDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetVerticesDirty { static constexpr ::std::uintptr_t rva = 0xB96CED0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "SetVerticesDirty"; using Fn = Fn_SetVerticesDirty; };
    ::System::Void SetVerticesDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_SETVERTICESDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_SETVERTICESDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVerticesDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_UpdateQuadImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateQuadImage { static constexpr ::std::uintptr_t rva = 0xB96CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateQuadImage"; using Fn = Fn_UpdateQuadImage; };
    ::System::Void UpdateQuadImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_UPDATEQUADIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_UPDATEQUADIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0xB96DDE0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_GetOutputText = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetOutputText { static constexpr ::std::uintptr_t rva = 0xB96EE90u; static constexpr int slot = 128; static constexpr ::std::string_view name = "GetOutputText"; using Fn = Fn_GetOutputText; };
    ::System::String* GetOutputText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_GETOUTPUTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_GETOUTPUTTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetOutputText(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 128, a1);
    }
    using Fn_ReplaceRichText = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReplaceRichText { static constexpr ::std::uintptr_t rva = 0xB96FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceRichText"; using Fn = Fn_ReplaceRichText; };
    ::System::String* ReplaceRichText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_REPLACERICHTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_REPLACERICHTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xB96FCF0u; static constexpr int slot = 123; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 123, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKLinkImageText) == 0x270, "MiHoYoSDKLinkImageText size mismatch");
static_assert(offsetof(MiHoYoSDKLinkImageText, m_OutputText) == 0x1F0, "MiHoYoSDKLinkImageText.m_OutputText offset mismatch");
static_assert(offsetof(MiHoYoSDKLinkImageText, m_ImagesPool) == 0x1F8, "MiHoYoSDKLinkImageText.m_ImagesPool offset mismatch");
static_assert(offsetof(MiHoYoSDKLinkImageText, m_ImagesVertexIndex) == 0x200, "MiHoYoSDKLinkImageText.m_ImagesVertexIndex offset mismatch");
static_assert(offsetof(MiHoYoSDKLinkImageText, m_HrefInfos) == 0x208, "MiHoYoSDKLinkImageText.m_HrefInfos offset mismatch");
static_assert(offsetof(MiHoYoSDKLinkImageText, m_OnHrefClick) == 0x210, "MiHoYoSDKLinkImageText.m_OnHrefClick offset mismatch");
static_assert(offsetof(MiHoYoSDKLinkImageText, m_TempVerts) == 0x218, "MiHoYoSDKLinkImageText.m_TempVerts offset mismatch");
static_assert(offsetof(MiHoYoSDKLinkImageText, vert) == 0x220, "MiHoYoSDKLinkImageText.vert offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
