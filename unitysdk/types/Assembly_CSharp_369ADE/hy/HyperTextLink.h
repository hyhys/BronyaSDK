#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/te/Text.h"

#define RPG_CLIENT_HYPERTEXTLINK_CTOR_OFFSET UNITYSDK_OFFSET(0xE70CBA0)
#define RPG_CLIENT_HYPERTEXTLINK_CCTOR_OFFSET UNITYSDK_OFFSET(0xE70CCA0)
#define RPG_CLIENT_HYPERTEXTLINK_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xE70A170)
#define RPG_CLIENT_HYPERTEXTLINK_AWAKE_OFFSET UNITYSDK_OFFSET(0xE70A230)
#define RPG_CLIENT_HYPERTEXTLINK_SETVERTICESDIRTY_OFFSET UNITYSDK_OFFSET(0xE70A360)
#define RPG_CLIENT_HYPERTEXTLINK_UPDATEQUADIMAGE_OFFSET UNITYSDK_OFFSET(0xE70A3F0)
#define RPG_CLIENT_HYPERTEXTLINK_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xE70B280)
#define RPG_CLIENT_HYPERTEXTLINK_GETOUTPUTTEXT_OFFSET UNITYSDK_OFFSET(0xE70BAD0)
#define RPG_CLIENT_HYPERTEXTLINK_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xE70C6F0)
#define RPG_CLIENT_HYPERTEXTLINK_SETTEXT_OFFSET UNITYSDK_OFFSET(0xE70CAD0)

namespace RPG::Client {
namespace offsets {
struct HyperTextLink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75834u;
    static constexpr ::std::size_t kSize = 0x1C8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OutputText = 0x190u;
    static constexpr ::std::size_t kField_m_ImagesPool = 0x198u;
    static constexpr ::std::size_t kField_m_ImagesVertexIndex = 0x1A0u;
    static constexpr ::std::size_t kField_m_HrefInfos = 0x1A8u;
    static constexpr ::std::size_t kField_onClick = 0x1B0u;
    static constexpr ::std::size_t kField_linkColor = 0x1B8u;
    static constexpr ::std::uint32_t kStatic_s_HrefRegex = 0x18C20u;
    static constexpr ::std::uint32_t kStatic_funLoadSprite = 0x18C28u;
    static constexpr ::std::uint32_t kStatic_s_TextBuilder = 0x18C30u;
    static constexpr ::std::uint32_t kStatic_s_ImageRegex = 0x18C38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE70CBA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE70CCA0u;
    static constexpr ::std::uintptr_t kRva_set_text = 0xE70A170u;
    static constexpr int kSlot_set_text = 106;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE70A230u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_SetVerticesDirty = 0xE70A360u;
    static constexpr int kSlot_SetVerticesDirty = 31;
    static constexpr ::std::uintptr_t kRva_UpdateQuadImage = 0xE70A3F0u;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0xE70B280u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_GetOutputText = 0xE70BAD0u;
    static constexpr int kSlot_GetOutputText = 120;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xE70C6F0u;
    static constexpr int kSlot_OnPointerClick = 119;
    static constexpr ::std::uintptr_t kRva_SetText = 0xE70CAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HyperTextLink_TypeDefinitionIndex = 75834u;
#pragma pack(push, 1)
class HyperTextLink : public ::UnityEngine::UI::Text {
public:
    using HrefInfo = ::RPG::Client::HyperTextLink__HrefInfo;
    using u_u_c = ::RPG::Client::HyperTextLink__u_u_c;
    ::System::String* m_OutputText; // 0x190
    ::Il2CppList<::UnityEngine::UI::Image*>* m_ImagesPool; // 0x198
    ::Il2CppList<::System::Int32>* m_ImagesVertexIndex; // 0x1A0
    ::Il2CppList<::RPG::Client::HyperTextLink__HrefInfo*>* m_HrefInfos; // 0x1A8
    ::Il2CppObject* onClick; // 0x1B0
    ::UnityEngine::Color linkColor; // 0x1B8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_s_HrefRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(HyperTextLink_TypeDefinitionIndex, 0x18C20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_funLoadSprite() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HyperTextLink_TypeDefinitionIndex, 0x18C28u));
    }
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_s_TextBuilder() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(HyperTextLink_TypeDefinitionIndex, 0x18C30u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_s_ImageRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(HyperTextLink_TypeDefinitionIndex, 0x18C38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE70CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HYPERTEXTLINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HYPERTEXTLINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE70CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HYPERTEXTLINK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HYPERTEXTLINK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0xE70A170u; static constexpr int slot = 106; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HYPERTEXTLINK_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HYPERTEXTLINK_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_text(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 106, a1);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE70A230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HYPERTEXTLINK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HYPERTEXTLINK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetVerticesDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetVerticesDirty { static constexpr ::std::uintptr_t rva = 0xE70A360u; static constexpr int slot = 31; static constexpr ::std::string_view name = "SetVerticesDirty"; using Fn = Fn_SetVerticesDirty; };
    ::System::Void SetVerticesDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HYPERTEXTLINK_SETVERTICESDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HYPERTEXTLINK_SETVERTICESDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVerticesDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_UpdateQuadImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateQuadImage { static constexpr ::std::uintptr_t rva = 0xE70A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateQuadImage"; using Fn = Fn_UpdateQuadImage; };
    ::System::Void UpdateQuadImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HYPERTEXTLINK_UPDATEQUADIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HYPERTEXTLINK_UPDATEQUADIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0xE70B280u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HYPERTEXTLINK_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HYPERTEXTLINK_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_GetOutputText = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetOutputText { static constexpr ::std::uintptr_t rva = 0xE70BAD0u; static constexpr int slot = 120; static constexpr ::std::string_view name = "GetOutputText"; using Fn = Fn_GetOutputText; };
    ::System::String* GetOutputText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HYPERTEXTLINK_GETOUTPUTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HYPERTEXTLINK_GETOUTPUTTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetOutputText(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 120, a1);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xE70C6F0u; static constexpr int slot = 119; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HYPERTEXTLINK_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HYPERTEXTLINK_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 119, a1);
    }
    using Fn_SetText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetText { static constexpr ::std::uintptr_t rva = 0xE70CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText; };
    ::System::Void SetText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HYPERTEXTLINK_SETTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HYPERTEXTLINK_SETTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HyperTextLink) == 0x1C8, "HyperTextLink size mismatch");
static_assert(offsetof(HyperTextLink, m_OutputText) == 0x190, "HyperTextLink.m_OutputText offset mismatch");
static_assert(offsetof(HyperTextLink, m_ImagesPool) == 0x198, "HyperTextLink.m_ImagesPool offset mismatch");
static_assert(offsetof(HyperTextLink, m_ImagesVertexIndex) == 0x1A0, "HyperTextLink.m_ImagesVertexIndex offset mismatch");
static_assert(offsetof(HyperTextLink, m_HrefInfos) == 0x1A8, "HyperTextLink.m_HrefInfos offset mismatch");
static_assert(offsetof(HyperTextLink, onClick) == 0x1B0, "HyperTextLink.onClick offset mismatch");
static_assert(offsetof(HyperTextLink, linkColor) == 0x1B8, "HyperTextLink.linkColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
