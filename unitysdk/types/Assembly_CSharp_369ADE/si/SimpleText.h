#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/TextGenerationSettings.h"

#define RPG_CLIENT_SIMPLETEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xF4F23F0)
#define RPG_CLIENT_SIMPLETEXT_GET_TEXTMAPID_OFFSET UNITYSDK_OFFSET(0xF4EE460)
#define RPG_CLIENT_SIMPLETEXT_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xF4EE4A0)
#define RPG_CLIENT_SIMPLETEXT_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xF4EE4E0)
#define RPG_CLIENT_SIMPLETEXT_GET_KEYFONT_OFFSET UNITYSDK_OFFSET(0xF4EE7B0)
#define RPG_CLIENT_SIMPLETEXT_GET_RAWKEYFONT_OFFSET UNITYSDK_OFFSET(0xF4EE810)
#define RPG_CLIENT_SIMPLETEXT_SET_RAWKEYFONT_OFFSET UNITYSDK_OFFSET(0xF4EE850)
#define RPG_CLIENT_SIMPLETEXT_GET_FONT_OFFSET UNITYSDK_OFFSET(0xF4EE8A0)
#define RPG_CLIENT_SIMPLETEXT_SET_FONT_OFFSET UNITYSDK_OFFSET(0xF4EE5D0)
#define RPG_CLIENT_SIMPLETEXT_GET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0xF4EECA0)
#define RPG_CLIENT_SIMPLETEXT_SET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0xF4EECE0)
#define RPG_CLIENT_SIMPLETEXT_GET_OUTLINEWIDTH_OFFSET UNITYSDK_OFFSET(0xF4EED40)
#define RPG_CLIENT_SIMPLETEXT_SET_OUTLINEWIDTH_OFFSET UNITYSDK_OFFSET(0xF4EED90)
#define RPG_CLIENT_SIMPLETEXT_GET_OUTLINE1WIDTH_OFFSET UNITYSDK_OFFSET(0xF4EEEE0)
#define RPG_CLIENT_SIMPLETEXT_SET_OUTLINE1WIDTH_OFFSET UNITYSDK_OFFSET(0xF4EEF30)
#define RPG_CLIENT_SIMPLETEXT_GET_ENABLESHADOW_OFFSET UNITYSDK_OFFSET(0xF4EF080)
#define RPG_CLIENT_SIMPLETEXT_GET_SHADOWOFFSET_OFFSET UNITYSDK_OFFSET(0xF4EF0E0)
#define RPG_CLIENT_SIMPLETEXT_SET_SHADOWOFFSET_OFFSET UNITYSDK_OFFSET(0xF4EF130)
#define RPG_CLIENT_SIMPLETEXT_GET_VERTICES_OFFSET UNITYSDK_OFFSET(0xF4EF260)
#define RPG_CLIENT_SIMPLETEXT_GET_VERTCOLORS_OFFSET UNITYSDK_OFFSET(0xF4EF2B0)
#define RPG_CLIENT_SIMPLETEXT_GET_UV0_OFFSET UNITYSDK_OFFSET(0xF4EF300)
#define RPG_CLIENT_SIMPLETEXT_GET_UV1_OFFSET UNITYSDK_OFFSET(0xF4EF350)
#define RPG_CLIENT_SIMPLETEXT_GET_UVEXTENDS_OFFSET UNITYSDK_OFFSET(0xF4EF3A0)
#define RPG_CLIENT_SIMPLETEXT_GET_DATACOUNT_OFFSET UNITYSDK_OFFSET(0xF4EF3F0)
#define RPG_CLIENT_SIMPLETEXT_GET_ENABLEOUTLINE_OFFSET UNITYSDK_OFFSET(0xF4EEE90)
#define RPG_CLIENT_SIMPLETEXT_GET_ENABLEOUTLINE1_OFFSET UNITYSDK_OFFSET(0xF4EF030)
#define RPG_CLIENT_SIMPLETEXT_GET_GLOWINTENSITY_OFFSET UNITYSDK_OFFSET(0xF4EF440)
#define RPG_CLIENT_SIMPLETEXT_SET_GLOWINTENSITY_OFFSET UNITYSDK_OFFSET(0xF4EF490)
#define RPG_CLIENT_SIMPLETEXT_GET_GLOWWIDTH_OFFSET UNITYSDK_OFFSET(0xF4EF5F0)
#define RPG_CLIENT_SIMPLETEXT_GET_ENABLEGLOW_OFFSET UNITYSDK_OFFSET(0xF4EF5A0)
#define RPG_CLIENT_SIMPLETEXT_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF4EF670)
#define RPG_CLIENT_SIMPLETEXT_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xF4EF720)
#define RPG_CLIENT_SIMPLETEXT_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xF4EF770)
#define RPG_CLIENT_SIMPLETEXT_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0xF4EEBC0)
#define RPG_CLIENT_SIMPLETEXT_SET_MANAGER_OFFSET UNITYSDK_OFFSET(0xF4EF890)
#define RPG_CLIENT_SIMPLETEXT_AWAKE_OFFSET UNITYSDK_OFFSET(0xF4EF8E0)
#define RPG_CLIENT_SIMPLETEXT_START_OFFSET UNITYSDK_OFFSET(0xF4EFAC0)
#define RPG_CLIENT_SIMPLETEXT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF4EFE30)
#define RPG_CLIENT_SIMPLETEXT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF4EFE80)
#define RPG_CLIENT_SIMPLETEXT_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xF4EFF40)
#define RPG_CLIENT_SIMPLETEXT_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xF4EFFA0)
#define RPG_CLIENT_SIMPLETEXT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF4F0020)
#define RPG_CLIENT_SIMPLETEXT_ONUITEXTLANGUAGECHANGE_OFFSET UNITYSDK_OFFSET(0xF4F0160)
#define RPG_CLIENT_SIMPLETEXT_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF4F01C0)
#define RPG_CLIENT_SIMPLETEXT_ONUITEXTSWITCH_OFFSET UNITYSDK_OFFSET(0xF4F0200)
#define RPG_CLIENT_SIMPLETEXT_ONUIWORLDFONTCHANGE_OFFSET UNITYSDK_OFFSET(0xF4F0250)
#define RPG_CLIENT_SIMPLETEXT_BHKEMIBKNLH_OFFSET UNITYSDK_OFFSET(0xF4F02A0)
#define RPG_CLIENT_SIMPLETEXT_FONTTEXTURECHANGED_OFFSET UNITYSDK_OFFSET(0xF4F0330)
#define RPG_CLIENT_SIMPLETEXT_UPDATEMESHDATA_OFFSET UNITYSDK_OFFSET(0xF4F0C30)
#define RPG_CLIENT_SIMPLETEXT_KAFHEPBMGAI_OFFSET UNITYSDK_OFFSET(0xF4F05A0)
#define RPG_CLIENT_SIMPLETEXT_IPICLPBNJNF_OFFSET UNITYSDK_OFFSET(0xF4F1360)
#define RPG_CLIENT_SIMPLETEXT_CMFNKHNBIIB_OFFSET UNITYSDK_OFFSET(0xF4F1450)
#define RPG_CLIENT_SIMPLETEXT_BHOGHNAGNEI_OFFSET UNITYSDK_OFFSET(0xF4EFEF0)
#define RPG_CLIENT_SIMPLETEXT_CFOOIJHIBKJ_OFFSET UNITYSDK_OFFSET(0xF4F0CE0)
#define RPG_CLIENT_SIMPLETEXT_SETTEXTID_OFFSET UNITYSDK_OFFSET(0xF4F2260)
#define RPG_CLIENT_SIMPLETEXT_SETTEXTID_OFFSET_2 UNITYSDK_OFFSET(0xF4F2370)
#define RPG_CLIENT_SIMPLETEXT_OPPDHMIKDLG_OFFSET UNITYSDK_OFFSET(0xF4EFB50)
#define RPG_CLIENT_SIMPLETEXT_IOODKALEKHM_OFFSET UNITYSDK_OFFSET(0xF4F22E0)
#define RPG_CLIENT_SIMPLETEXT_KOONODJBBMH_OFFSET UNITYSDK_OFFSET(0xF4EFA50)
#define RPG_CLIENT_SIMPLETEXT_GET_USESECONDFONT_OFFSET UNITYSDK_OFFSET(0xF4F1250)

namespace RPG::Client {
namespace offsets {
struct SimpleText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75940u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextmapID = 0x18u;
    static constexpr ::std::size_t kField_m_Text = 0x20u;
    static constexpr ::std::size_t kField_m_KeyFont = 0x28u;
    static constexpr ::std::size_t kField_m_Font = 0x30u;
    static constexpr ::std::size_t kField_m_FontSize = 0x38u;
    static constexpr ::std::size_t kField_KHNOKMAIFCA = 0x3Cu;
    static constexpr ::std::size_t kField_richText = 0x40u;
    static constexpr ::std::size_t kField_textureScale = 0x44u;
    static constexpr ::std::size_t kField_color = 0x48u;
    static constexpr ::std::size_t kField_m_OutlineWidth = 0x58u;
    static constexpr ::std::size_t kField_outlineColor = 0x5Cu;
    static constexpr ::std::size_t kField_m_Outline1Width = 0x6Cu;
    static constexpr ::std::size_t kField_outline1Color = 0x70u;
    static constexpr ::std::size_t kField_m_ShadowOffset = 0x80u;
    static constexpr ::std::size_t kField_shadowColor = 0x88u;
    static constexpr ::std::size_t kField_enableFade = 0x98u;
    static constexpr ::std::size_t kField_btmColor = 0x9Cu;
    static constexpr ::std::size_t kField_m_GlowIntensity = 0xACu;
    static constexpr ::std::size_t kField_glowColor = 0xB0u;
    static constexpr ::std::size_t kField_textureLerp = 0xC0u;
    static constexpr ::std::size_t kField_useSDF = 0xC4u;
    static constexpr ::std::size_t kField_FPAJPFIBHGN = 0xC8u;
    static constexpr ::std::size_t kField_JMLHAJJNPBL = 0xD0u;
    static constexpr ::std::size_t kField_orderInHierarchy = 0xD4u;
    static constexpr ::std::size_t kField_sortingOrder = 0xD8u;
    static constexpr ::std::size_t kField_EBENBNINEEG = 0xE0u;
    static constexpr ::std::size_t kField_IEOEFHIACLK = 0xE8u;
    static constexpr ::std::size_t kField_KCNDHEHJKJB = 0xF8u;
    static constexpr ::std::size_t kField_KDDOCEHPKKN = 0x100u;
    static constexpr ::std::size_t kField_alpha = 0x168u;
    static constexpr ::std::size_t kField_DEBFMDMKKMF = 0x16Cu;
    static constexpr ::std::size_t kField_POGILOGNKJF = 0x16Du;
    static constexpr ::std::size_t kField_HEDBJGFDNBN = 0x170u;
    static constexpr ::std::size_t kField_HCJLAGALICG = 0x178u;
    static constexpr ::std::size_t kField_MKAOKECOCAD = 0x180u;
    static constexpr ::std::size_t kField_EPBJOHGCDEM = 0x188u;
    static constexpr ::std::size_t kField_JEKNOKFKNHK = 0x190u;
    static constexpr ::std::size_t kField_KEDFADOILHI = 0x198u;
    static constexpr ::std::size_t kField_JDFOMACCABG = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4F23F0u;
    static constexpr ::std::uintptr_t kRva_get_TextMapId = 0xF4EE460u;
    static constexpr ::std::uintptr_t kRva_get_text = 0xF4EE4A0u;
    static constexpr ::std::uintptr_t kRva_set_text = 0xF4EE4E0u;
    static constexpr ::std::uintptr_t kRva_get_keyFont = 0xF4EE7B0u;
    static constexpr ::std::uintptr_t kRva_get_rawKeyFont = 0xF4EE810u;
    static constexpr ::std::uintptr_t kRva_set_rawKeyFont = 0xF4EE850u;
    static constexpr ::std::uintptr_t kRva_get_font = 0xF4EE8A0u;
    static constexpr ::std::uintptr_t kRva_set_font = 0xF4EE5D0u;
    static constexpr ::std::uintptr_t kRva_get_fontSize = 0xF4EECA0u;
    static constexpr ::std::uintptr_t kRva_set_fontSize = 0xF4EECE0u;
    static constexpr ::std::uintptr_t kRva_get_outlineWidth = 0xF4EED40u;
    static constexpr ::std::uintptr_t kRva_set_outlineWidth = 0xF4EED90u;
    static constexpr ::std::uintptr_t kRva_get_outline1Width = 0xF4EEEE0u;
    static constexpr ::std::uintptr_t kRva_set_outline1Width = 0xF4EEF30u;
    static constexpr ::std::uintptr_t kRva_get_enableShadow = 0xF4EF080u;
    static constexpr ::std::uintptr_t kRva_get_shadowOffset = 0xF4EF0E0u;
    static constexpr ::std::uintptr_t kRva_set_shadowOffset = 0xF4EF130u;
    static constexpr ::std::uintptr_t kRva_get_vertices = 0xF4EF260u;
    static constexpr ::std::uintptr_t kRva_get_vertColors = 0xF4EF2B0u;
    static constexpr ::std::uintptr_t kRva_get_uv0 = 0xF4EF300u;
    static constexpr ::std::uintptr_t kRva_get_uv1 = 0xF4EF350u;
    static constexpr ::std::uintptr_t kRva_get_uvExtends = 0xF4EF3A0u;
    static constexpr ::std::uintptr_t kRva_get_dataCount = 0xF4EF3F0u;
    static constexpr ::std::uintptr_t kRva_get_enableOutline = 0xF4EEE90u;
    static constexpr ::std::uintptr_t kRva_get_enableOutline1 = 0xF4EF030u;
    static constexpr ::std::uintptr_t kRva_get_glowIntensity = 0xF4EF440u;
    static constexpr ::std::uintptr_t kRva_set_glowIntensity = 0xF4EF490u;
    static constexpr ::std::uintptr_t kRva_get_glowWidth = 0xF4EF5F0u;
    static constexpr ::std::uintptr_t kRva_get_enableGlow = 0xF4EF5A0u;
    static constexpr ::std::uintptr_t kRva_get_rectTransform = 0xF4EF670u;
    static constexpr ::std::uintptr_t kRva_get_priority = 0xF4EF720u;
    static constexpr ::std::uintptr_t kRva_set_priority = 0xF4EF770u;
    static constexpr ::std::uintptr_t kRva_get_manager = 0xF4EEBC0u;
    static constexpr ::std::uintptr_t kRva_set_manager = 0xF4EF890u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF4EF8E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF4EFAC0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF4EFE30u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF4EFE80u;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0xF4EFF40u;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0xF4EFFA0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF4F0020u;
    static constexpr ::std::uintptr_t kRva_OnUITextLanguageChange = 0xF4F0160u;
    static constexpr int kSlot_OnUITextLanguageChange = 4;
    static constexpr ::std::uintptr_t kRva_OnUITextChangeFontFromCondenseToComplete = 0xF4F01C0u;
    static constexpr int kSlot_OnUITextChangeFontFromCondenseToComplete = 5;
    static constexpr ::std::uintptr_t kRva_OnUITextSwitch = 0xF4F0200u;
    static constexpr int kSlot_OnUITextSwitch = 6;
    static constexpr ::std::uintptr_t kRva_OnUIWorldFontChange = 0xF4F0250u;
    static constexpr int kSlot_OnUIWorldFontChange = 7;
    static constexpr ::std::uintptr_t kRva_BHKEMIBKNLH = 0xF4F02A0u;
    static constexpr ::std::uintptr_t kRva_FontTextureChanged = 0xF4F0330u;
    static constexpr ::std::uintptr_t kRva_UpdateMeshData = 0xF4F0C30u;
    static constexpr ::std::uintptr_t kRva_KAFHEPBMGAI = 0xF4F05A0u;
    static constexpr ::std::uintptr_t kRva_IPICLPBNJNF = 0xF4F1360u;
    static constexpr ::std::uintptr_t kRva_CMFNKHNBIIB = 0xF4F1450u;
    static constexpr ::std::uintptr_t kRva_BHOGHNAGNEI = 0xF4EFEF0u;
    static constexpr ::std::uintptr_t kRva_CFOOIJHIBKJ = 0xF4F0CE0u;
    static constexpr ::std::uintptr_t kRva_SetTextID = 0xF4F2260u;
    static constexpr ::std::uintptr_t kRva_SetTextID_2 = 0xF4F2370u;
    static constexpr ::std::uintptr_t kRva_OPPDHMIKDLG = 0xF4EFB50u;
    static constexpr ::std::uintptr_t kRva_IOODKALEKHM = 0xF4F22E0u;
    static constexpr ::std::uintptr_t kRva_KOONODJBBMH = 0xF4EFA50u;
    static constexpr ::std::uintptr_t kRva_get_UseSecondFont = 0xF4F1250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleText_TypeDefinitionIndex = 75940u;
#pragma pack(push, 1)
class SimpleText : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* TextmapID; // 0x18
    ::System::String* m_Text; // 0x20
    ::UnityEngine::Font* m_KeyFont; // 0x28
    ::UnityEngine::Font* m_Font; // 0x30
    ::System::Int32 m_FontSize; // 0x38
    ::System::Int32 KHNOKMAIFCA; // 0x3C
    ::System::Boolean richText; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single textureScale; // 0x44
    ::UnityEngine::Color color; // 0x48
    ::System::Single m_OutlineWidth; // 0x58
    ::UnityEngine::Color outlineColor; // 0x5C
    ::System::Single m_Outline1Width; // 0x6C
    ::UnityEngine::Color outline1Color; // 0x70
    ::UnityEngine::Vector2 m_ShadowOffset; // 0x80
    ::UnityEngine::Color shadowColor; // 0x88
    ::System::Boolean enableFade; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::UnityEngine::Color btmColor; // 0x9C
    ::System::Single m_GlowIntensity; // 0xAC
    ::UnityEngine::Color glowColor; // 0xB0
    ::System::Single textureLerp; // 0xC0
    ::System::Boolean useSDF; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::UnityEngine::RectTransform* FPAJPFIBHGN; // 0xC8
    ::System::Int32 JMLHAJJNPBL; // 0xD0
    ::System::Int32 orderInHierarchy; // 0xD4
    ::System::Int32 sortingOrder; // 0xD8
    ::std::uint8_t _pad_0xDC[0x4];
    ::RPG::Client::SimpleTextManagerMono* EBENBNINEEG; // 0xE0
    ::RPG::Client::TextID IEOEFHIACLK; // 0xE8
    ::Il2CppArray<::Il2CppObject*>* KCNDHEHJKJB; // 0xF8
    ::UnityEngine::TextGenerationSettings KDDOCEHPKKN; // 0x100
    ::System::Single alpha; // 0x168
    ::System::Boolean DEBFMDMKKMF; // 0x16C
    ::System::Boolean POGILOGNKJF; // 0x16D
    ::std::uint8_t _pad_0x16E[0x2];
    ::UnityEngine::Canvas* HEDBJGFDNBN; // 0x170
    ::Il2CppArray<::UnityEngine::Vector3>* HCJLAGALICG; // 0x178
    ::Il2CppArray<::UnityEngine::Color32>* MKAOKECOCAD; // 0x180
    ::Il2CppArray<::UnityEngine::Vector4>* EPBJOHGCDEM; // 0x188
    ::Il2CppArray<::UnityEngine::Vector4>* JEKNOKFKNHK; // 0x190
    ::Il2CppArray<::UnityEngine::Vector4>* KEDFADOILHI; // 0x198
    ::System::Int32 JDFOMACCABG; // 0x1A0
    ::std::uint8_t _tail_pad_0x1A4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4F23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextMapId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextMapId { static constexpr ::std::uintptr_t rva = 0xF4EE460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextMapId"; using Fn = Fn_get_TextMapId; };
    ::System::String* get_TextMapId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_TEXTMAPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_TEXTMAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_text { static constexpr ::std::uintptr_t rva = 0xF4EE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_text"; using Fn = Fn_get_text; };
    ::System::String* get_text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0xF4EE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_keyFont = ::UnityEngine::Font* (*)(void*, const ::MethodInfo*);
    struct Hook_get_keyFont { static constexpr ::std::uintptr_t rva = 0xF4EE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_keyFont"; using Fn = Fn_get_keyFont; };
    ::UnityEngine::Font* get_keyFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_KEYFONT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Font* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_KEYFONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rawKeyFont = ::UnityEngine::Font* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rawKeyFont { static constexpr ::std::uintptr_t rva = 0xF4EE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rawKeyFont"; using Fn = Fn_get_rawKeyFont; };
    ::UnityEngine::Font* get_rawKeyFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_RAWKEYFONT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Font* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_RAWKEYFONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rawKeyFont = ::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_set_rawKeyFont { static constexpr ::std::uintptr_t rva = 0xF4EE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rawKeyFont"; using Fn = Fn_set_rawKeyFont; };
    ::System::Void set_rawKeyFont(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_SET_RAWKEYFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_SET_RAWKEYFONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_font = ::UnityEngine::Font* (*)(void*, const ::MethodInfo*);
    struct Hook_get_font { static constexpr ::std::uintptr_t rva = 0xF4EE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_font"; using Fn = Fn_get_font; };
    ::UnityEngine::Font* get_font(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_FONT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Font* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_FONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_font = ::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_set_font { static constexpr ::std::uintptr_t rva = 0xF4EE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_font"; using Fn = Fn_set_font; };
    ::System::Void set_font(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_SET_FONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_SET_FONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontSize { static constexpr ::std::uintptr_t rva = 0xF4EECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontSize"; using Fn = Fn_get_fontSize; };
    ::System::Int32 get_fontSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_FONTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_FONTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_fontSize { static constexpr ::std::uintptr_t rva = 0xF4EECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontSize"; using Fn = Fn_set_fontSize; };
    ::System::Void set_fontSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_SET_FONTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_SET_FONTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_outlineWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_outlineWidth { static constexpr ::std::uintptr_t rva = 0xF4EED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_outlineWidth"; using Fn = Fn_get_outlineWidth; };
    ::System::Single get_outlineWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_OUTLINEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_OUTLINEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_outlineWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_outlineWidth { static constexpr ::std::uintptr_t rva = 0xF4EED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_outlineWidth"; using Fn = Fn_set_outlineWidth; };
    ::System::Void set_outlineWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_SET_OUTLINEWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_SET_OUTLINEWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_outline1Width = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_outline1Width { static constexpr ::std::uintptr_t rva = 0xF4EEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_outline1Width"; using Fn = Fn_get_outline1Width; };
    ::System::Single get_outline1Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_OUTLINE1WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_OUTLINE1WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_outline1Width = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_outline1Width { static constexpr ::std::uintptr_t rva = 0xF4EEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_outline1Width"; using Fn = Fn_set_outline1Width; };
    ::System::Void set_outline1Width(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_SET_OUTLINE1WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_SET_OUTLINE1WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableShadow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableShadow { static constexpr ::std::uintptr_t rva = 0xF4EF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableShadow"; using Fn = Fn_get_enableShadow; };
    ::System::Boolean get_enableShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_ENABLESHADOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_ENABLESHADOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_shadowOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowOffset { static constexpr ::std::uintptr_t rva = 0xF4EF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowOffset"; using Fn = Fn_get_shadowOffset; };
    ::UnityEngine::Vector2 get_shadowOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_SHADOWOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_SHADOWOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowOffset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_shadowOffset { static constexpr ::std::uintptr_t rva = 0xF4EF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowOffset"; using Fn = Fn_set_shadowOffset; };
    ::System::Void set_shadowOffset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_SET_SHADOWOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_SET_SHADOWOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vertices = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertices { static constexpr ::std::uintptr_t rva = 0xF4EF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertices"; using Fn = Fn_get_vertices; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_vertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_VERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_VERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_vertColors = ::Il2CppArray<::UnityEngine::Color32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertColors { static constexpr ::std::uintptr_t rva = 0xF4EF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertColors"; using Fn = Fn_get_vertColors; };
    ::Il2CppArray<::UnityEngine::Color32>* get_vertColors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_VERTCOLORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_VERTCOLORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uv0 = ::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv0 { static constexpr ::std::uintptr_t rva = 0xF4EF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv0"; using Fn = Fn_get_uv0; };
    ::Il2CppArray<::UnityEngine::Vector4>* get_uv0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_UV0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_UV0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uv1 = ::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv1 { static constexpr ::std::uintptr_t rva = 0xF4EF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv1"; using Fn = Fn_get_uv1; };
    ::Il2CppArray<::UnityEngine::Vector4>* get_uv1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_UV1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_UV1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uvExtends = ::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvExtends { static constexpr ::std::uintptr_t rva = 0xF4EF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvExtends"; using Fn = Fn_get_uvExtends; };
    ::Il2CppArray<::UnityEngine::Vector4>* get_uvExtends(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_UVEXTENDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_UVEXTENDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_dataCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_dataCount { static constexpr ::std::uintptr_t rva = 0xF4EF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dataCount"; using Fn = Fn_get_dataCount; };
    ::System::Int32 get_dataCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_DATACOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_DATACOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_enableOutline = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableOutline { static constexpr ::std::uintptr_t rva = 0xF4EEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableOutline"; using Fn = Fn_get_enableOutline; };
    ::System::Boolean get_enableOutline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_ENABLEOUTLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_ENABLEOUTLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_enableOutline1 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableOutline1 { static constexpr ::std::uintptr_t rva = 0xF4EF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableOutline1"; using Fn = Fn_get_enableOutline1; };
    ::System::Boolean get_enableOutline1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_ENABLEOUTLINE1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_ENABLEOUTLINE1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_glowIntensity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_glowIntensity { static constexpr ::std::uintptr_t rva = 0xF4EF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glowIntensity"; using Fn = Fn_get_glowIntensity; };
    ::System::Single get_glowIntensity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_GLOWINTENSITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_GLOWINTENSITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_glowIntensity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_glowIntensity { static constexpr ::std::uintptr_t rva = 0xF4EF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_glowIntensity"; using Fn = Fn_set_glowIntensity; };
    ::System::Void set_glowIntensity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_SET_GLOWINTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_SET_GLOWINTENSITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_glowWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_glowWidth { static constexpr ::std::uintptr_t rva = 0xF4EF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glowWidth"; using Fn = Fn_get_glowWidth; };
    ::System::Single get_glowWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_GLOWWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_GLOWWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_enableGlow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableGlow { static constexpr ::std::uintptr_t rva = 0xF4EF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableGlow"; using Fn = Fn_get_enableGlow; };
    ::System::Boolean get_enableGlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_ENABLEGLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_ENABLEGLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rectTransform { static constexpr ::std::uintptr_t rva = 0xF4EF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rectTransform"; using Fn = Fn_get_rectTransform; };
    ::UnityEngine::RectTransform* get_rectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_priority { static constexpr ::std::uintptr_t rva = 0xF4EF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_priority"; using Fn = Fn_get_priority; };
    ::System::Int32 get_priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_priority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_priority { static constexpr ::std::uintptr_t rva = 0xF4EF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_priority"; using Fn = Fn_set_priority; };
    ::System::Void set_priority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_manager = ::RPG::Client::SimpleTextManagerMono* (*)(void*, const ::MethodInfo*);
    struct Hook_get_manager { static constexpr ::std::uintptr_t rva = 0xF4EEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_manager"; using Fn = Fn_get_manager; };
    ::RPG::Client::SimpleTextManagerMono* get_manager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_MANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SimpleTextManagerMono* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_MANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_manager = ::System::Void (*)(void*, ::RPG::Client::SimpleTextManagerMono*, const ::MethodInfo*);
    struct Hook_set_manager { static constexpr ::std::uintptr_t rva = 0xF4EF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_manager"; using Fn = Fn_set_manager; };
    ::System::Void set_manager(::RPG::Client::SimpleTextManagerMono* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_SET_MANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SimpleTextManagerMono*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_SET_MANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF4EF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF4EFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF4EFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF4EFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0xF4EFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0xF4EFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF4F0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUITextLanguageChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUITextLanguageChange { static constexpr ::std::uintptr_t rva = 0xF4F0160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnUITextLanguageChange"; using Fn = Fn_OnUITextLanguageChange; };
    ::System::Void OnUITextLanguageChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_ONUITEXTLANGUAGECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_ONUITEXTLANGUAGECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUITextLanguageChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnUITextChangeFontFromCondenseToComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUITextChangeFontFromCondenseToComplete { static constexpr ::std::uintptr_t rva = 0xF4F01C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUITextChangeFontFromCondenseToComplete"; using Fn = Fn_OnUITextChangeFontFromCondenseToComplete; };
    ::System::Void OnUITextChangeFontFromCondenseToComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUITextChangeFontFromCondenseToComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnUITextSwitch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnUITextSwitch { static constexpr ::std::uintptr_t rva = 0xF4F0200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnUITextSwitch"; using Fn = Fn_OnUITextSwitch; };
    ::System::Void OnUITextSwitch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_ONUITEXTSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_ONUITEXTSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUITextSwitch(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnUIWorldFontChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnUIWorldFontChange { static constexpr ::std::uintptr_t rva = 0xF4F0250u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnUIWorldFontChange"; using Fn = Fn_OnUIWorldFontChange; };
    ::System::Void OnUIWorldFontChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_ONUIWORLDFONTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_ONUIWORLDFONTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUIWorldFontChange(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_BHKEMIBKNLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHKEMIBKNLH { static constexpr ::std::uintptr_t rva = 0xF4F02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHKEMIBKNLH"; using Fn = Fn_BHKEMIBKNLH; };
    ::System::Void BHKEMIBKNLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_BHKEMIBKNLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_BHKEMIBKNLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FontTextureChanged = ::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_FontTextureChanged { static constexpr ::std::uintptr_t rva = 0xF4F0330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FontTextureChanged"; using Fn = Fn_FontTextureChanged; };
    ::System::Void FontTextureChanged(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_FONTTEXTURECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_FONTTEXTURECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMeshData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMeshData { static constexpr ::std::uintptr_t rva = 0xF4F0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMeshData"; using Fn = Fn_UpdateMeshData; };
    ::System::Void UpdateMeshData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_UPDATEMESHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_UPDATEMESHDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAFHEPBMGAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAFHEPBMGAI { static constexpr ::std::uintptr_t rva = 0xF4F05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAFHEPBMGAI"; using Fn = Fn_KAFHEPBMGAI; };
    ::System::Void KAFHEPBMGAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_KAFHEPBMGAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_KAFHEPBMGAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPICLPBNJNF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IPICLPBNJNF { static constexpr ::std::uintptr_t rva = 0xF4F1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPICLPBNJNF"; using Fn = Fn_IPICLPBNJNF; };
    ::System::Void IPICLPBNJNF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_IPICLPBNJNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_IPICLPBNJNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMFNKHNBIIB = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_CMFNKHNBIIB { static constexpr ::std::uintptr_t rva = 0xF4F1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFNKHNBIIB"; using Fn = Fn_CMFNKHNBIIB; };
    ::System::Void CMFNKHNBIIB(::Il2CppObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_CMFNKHNBIIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_CMFNKHNBIIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHOGHNAGNEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHOGHNAGNEI { static constexpr ::std::uintptr_t rva = 0xF4EFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHOGHNAGNEI"; using Fn = Fn_BHOGHNAGNEI; };
    ::System::Void BHOGHNAGNEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_BHOGHNAGNEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_BHOGHNAGNEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFOOIJHIBKJ = ::UnityEngine::TextGenerationSettings (*)(void*, const ::MethodInfo*);
    struct Hook_CFOOIJHIBKJ { static constexpr ::std::uintptr_t rva = 0xF4F0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFOOIJHIBKJ"; using Fn = Fn_CFOOIJHIBKJ; };
    ::UnityEngine::TextGenerationSettings CFOOIJHIBKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_CFOOIJHIBKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextGenerationSettings (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_CFOOIJHIBKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetTextID { static constexpr ::std::uintptr_t rva = 0xF4F2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextID"; using Fn = Fn_SetTextID; };
    ::System::Void SetTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_SETTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_SETTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTextID_2 = ::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SetTextID_2 { static constexpr ::std::uintptr_t rva = 0xF4F2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextID"; using Fn = Fn_SetTextID_2; };
    ::System::Void SetTextID_2(::RPG::Client::TextID a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_SETTEXTID_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_SETTEXTID_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OPPDHMIKDLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPPDHMIKDLG { static constexpr ::std::uintptr_t rva = 0xF4EFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPPDHMIKDLG"; using Fn = Fn_OPPDHMIKDLG; };
    ::System::Void OPPDHMIKDLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_OPPDHMIKDLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_OPPDHMIKDLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOODKALEKHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOODKALEKHM { static constexpr ::std::uintptr_t rva = 0xF4F22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOODKALEKHM"; using Fn = Fn_IOODKALEKHM; };
    ::System::Void IOODKALEKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_IOODKALEKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_IOODKALEKHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOONODJBBMH = ::RPG::Client::LocalizationManager* (*)(void*, const ::MethodInfo*);
    struct Hook_KOONODJBBMH { static constexpr ::std::uintptr_t rva = 0xF4EFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOONODJBBMH"; using Fn = Fn_KOONODJBBMH; };
    ::RPG::Client::LocalizationManager* KOONODJBBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_KOONODJBBMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizationManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_KOONODJBBMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseSecondFont = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseSecondFont { static constexpr ::std::uintptr_t rva = 0xF4F1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseSecondFont"; using Fn = Fn_get_UseSecondFont; };
    ::System::Boolean get_UseSecondFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXT_GET_USESECONDFONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXT_GET_USESECONDFONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleText) == 0x1A8, "SimpleText size mismatch");
static_assert(offsetof(SimpleText, TextmapID) == 0x18, "SimpleText.TextmapID offset mismatch");
static_assert(offsetof(SimpleText, m_Text) == 0x20, "SimpleText.m_Text offset mismatch");
static_assert(offsetof(SimpleText, m_KeyFont) == 0x28, "SimpleText.m_KeyFont offset mismatch");
static_assert(offsetof(SimpleText, m_Font) == 0x30, "SimpleText.m_Font offset mismatch");
static_assert(offsetof(SimpleText, m_FontSize) == 0x38, "SimpleText.m_FontSize offset mismatch");
static_assert(offsetof(SimpleText, KHNOKMAIFCA) == 0x3C, "SimpleText.KHNOKMAIFCA offset mismatch");
static_assert(offsetof(SimpleText, richText) == 0x40, "SimpleText.richText offset mismatch");
static_assert(offsetof(SimpleText, textureScale) == 0x44, "SimpleText.textureScale offset mismatch");
static_assert(offsetof(SimpleText, color) == 0x48, "SimpleText.color offset mismatch");
static_assert(offsetof(SimpleText, m_OutlineWidth) == 0x58, "SimpleText.m_OutlineWidth offset mismatch");
static_assert(offsetof(SimpleText, outlineColor) == 0x5C, "SimpleText.outlineColor offset mismatch");
static_assert(offsetof(SimpleText, m_Outline1Width) == 0x6C, "SimpleText.m_Outline1Width offset mismatch");
static_assert(offsetof(SimpleText, outline1Color) == 0x70, "SimpleText.outline1Color offset mismatch");
static_assert(offsetof(SimpleText, m_ShadowOffset) == 0x80, "SimpleText.m_ShadowOffset offset mismatch");
static_assert(offsetof(SimpleText, shadowColor) == 0x88, "SimpleText.shadowColor offset mismatch");
static_assert(offsetof(SimpleText, enableFade) == 0x98, "SimpleText.enableFade offset mismatch");
static_assert(offsetof(SimpleText, btmColor) == 0x9C, "SimpleText.btmColor offset mismatch");
static_assert(offsetof(SimpleText, m_GlowIntensity) == 0xAC, "SimpleText.m_GlowIntensity offset mismatch");
static_assert(offsetof(SimpleText, glowColor) == 0xB0, "SimpleText.glowColor offset mismatch");
static_assert(offsetof(SimpleText, textureLerp) == 0xC0, "SimpleText.textureLerp offset mismatch");
static_assert(offsetof(SimpleText, useSDF) == 0xC4, "SimpleText.useSDF offset mismatch");
static_assert(offsetof(SimpleText, FPAJPFIBHGN) == 0xC8, "SimpleText.FPAJPFIBHGN offset mismatch");
static_assert(offsetof(SimpleText, JMLHAJJNPBL) == 0xD0, "SimpleText.JMLHAJJNPBL offset mismatch");
static_assert(offsetof(SimpleText, orderInHierarchy) == 0xD4, "SimpleText.orderInHierarchy offset mismatch");
static_assert(offsetof(SimpleText, sortingOrder) == 0xD8, "SimpleText.sortingOrder offset mismatch");
static_assert(offsetof(SimpleText, EBENBNINEEG) == 0xE0, "SimpleText.EBENBNINEEG offset mismatch");
static_assert(offsetof(SimpleText, IEOEFHIACLK) == 0xE8, "SimpleText.IEOEFHIACLK offset mismatch");
static_assert(offsetof(SimpleText, KCNDHEHJKJB) == 0xF8, "SimpleText.KCNDHEHJKJB offset mismatch");
static_assert(offsetof(SimpleText, KDDOCEHPKKN) == 0x100, "SimpleText.KDDOCEHPKKN offset mismatch");
static_assert(offsetof(SimpleText, alpha) == 0x168, "SimpleText.alpha offset mismatch");
static_assert(offsetof(SimpleText, DEBFMDMKKMF) == 0x16C, "SimpleText.DEBFMDMKKMF offset mismatch");
static_assert(offsetof(SimpleText, POGILOGNKJF) == 0x16D, "SimpleText.POGILOGNKJF offset mismatch");
static_assert(offsetof(SimpleText, HEDBJGFDNBN) == 0x170, "SimpleText.HEDBJGFDNBN offset mismatch");
static_assert(offsetof(SimpleText, HCJLAGALICG) == 0x178, "SimpleText.HCJLAGALICG offset mismatch");
static_assert(offsetof(SimpleText, MKAOKECOCAD) == 0x180, "SimpleText.MKAOKECOCAD offset mismatch");
static_assert(offsetof(SimpleText, EPBJOHGCDEM) == 0x188, "SimpleText.EPBJOHGCDEM offset mismatch");
static_assert(offsetof(SimpleText, JEKNOKFKNHK) == 0x190, "SimpleText.JEKNOKFKNHK offset mismatch");
static_assert(offsetof(SimpleText, KEDFADOILHI) == 0x198, "SimpleText.KEDFADOILHI offset mismatch");
static_assert(offsetof(SimpleText, JDFOMACCABG) == 0x1A0, "SimpleText.JDFOMACCABG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
