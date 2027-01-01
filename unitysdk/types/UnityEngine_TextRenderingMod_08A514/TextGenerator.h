#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/TextFormat.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/TextFormatChange.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/TextGenerationError.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/TextGenerationSettings.h"

#define UNITYENGINE_TEXTGENERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x2164D7B0)
#define UNITYENGINE_TEXTGENERATOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2164D7E0)
#define UNITYENGINE_TEXTGENERATOR_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2164DB10)
#define UNITYENGINE_TEXTGENERATOR_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2164DC50)
#define UNITYENGINE_TEXTGENERATOR_GET_CHARACTERCOUNTVISIBLE_OFFSET UNITYSDK_OFFSET(0x2164DC90)
#define UNITYENGINE_TEXTGENERATOR_VALIDATEDSETTINGS_OFFSET UNITYSDK_OFFSET(0x2164DCC0)
#define UNITYENGINE_TEXTGENERATOR_INVALIDATE_OFFSET UNITYSDK_OFFSET(0x2164DF60)
#define UNITYENGINE_TEXTGENERATOR_INVALIDATECACHES_OFFSET UNITYSDK_OFFSET(0x2164DF70)
#define UNITYENGINE_TEXTGENERATOR_GETCHARACTERS_OFFSET UNITYSDK_OFFSET(0x2164E070)
#define UNITYENGINE_TEXTGENERATOR_GETLINES_OFFSET UNITYSDK_OFFSET(0x2164E0E0)
#define UNITYENGINE_TEXTGENERATOR_GETVERTICES_OFFSET UNITYSDK_OFFSET(0x2164E150)
#define UNITYENGINE_TEXTGENERATOR_GETFORMATVERTICES_OFFSET UNITYSDK_OFFSET(0x2164E1C0)
#define UNITYENGINE_TEXTGENERATOR_GETICONVERTICES_OFFSET UNITYSDK_OFFSET(0x2164E230)
#define UNITYENGINE_TEXTGENERATOR_GETICONIDS_OFFSET UNITYSDK_OFFSET(0x2164E2A0)
#define UNITYENGINE_TEXTGENERATOR_GETTEXTFORMATFLAGS_OFFSET UNITYSDK_OFFSET(0x2164E310)
#define UNITYENGINE_TEXTGENERATOR_GETPREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x2164E380)
#define UNITYENGINE_TEXTGENERATOR_GETPREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x2164E4F0)
#define UNITYENGINE_TEXTGENERATOR_POPULATEWITHERRORS_OFFSET UNITYSDK_OFFSET(0x2164E5B0)
#define UNITYENGINE_TEXTGENERATOR_POPULATE_OFFSET UNITYSDK_OFFSET(0x2164E440)
#define UNITYENGINE_TEXTGENERATOR_POPULATEWITHERROR_OFFSET UNITYSDK_OFFSET(0x2164E790)
#define UNITYENGINE_TEXTGENERATOR_POPULATEALWAYS_OFFSET UNITYSDK_OFFSET(0x2164E9C0)
#define UNITYENGINE_TEXTGENERATOR_SETNOLEADINGCHARACTERS_OFFSET UNITYSDK_OFFSET(0x2164F3B0)
#define UNITYENGINE_TEXTGENERATOR_SETELLIPSISCHARACTER_OFFSET UNITYSDK_OFFSET(0x2164F3C0)
#define UNITYENGINE_TEXTGENERATOR_SETWRAPJUSTIFY_OFFSET UNITYSDK_OFFSET(0x2164F3D0)
#define UNITYENGINE_TEXTGENERATOR_SETICONATLAS_OFFSET UNITYSDK_OFFSET(0x2164F3E0)
#define UNITYENGINE_TEXTGENERATOR_GET_VERTS_OFFSET UNITYSDK_OFFSET(0x2164F3F0)
#define UNITYENGINE_TEXTGENERATOR_GET_FORMATVERTS_OFFSET UNITYSDK_OFFSET(0x2164F460)
#define UNITYENGINE_TEXTGENERATOR_GET_CHARACTERS_OFFSET UNITYSDK_OFFSET(0x2164F4D0)
#define UNITYENGINE_TEXTGENERATOR_GET_LINES_OFFSET UNITYSDK_OFFSET(0x2164F540)
#define UNITYENGINE_TEXTGENERATOR_GET_RECTEXTENTS_OFFSET UNITYSDK_OFFSET(0x2164E4B0)
#define UNITYENGINE_TEXTGENERATOR_GET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x2164F5C0)
#define UNITYENGINE_TEXTGENERATOR_GET_CHARACTERCOUNT_OFFSET UNITYSDK_OFFSET(0x2164DCB0)
#define UNITYENGINE_TEXTGENERATOR_GET_LINECOUNT_OFFSET UNITYSDK_OFFSET(0x2164F5D0)
#define UNITYENGINE_TEXTGENERATOR_SET_DISABLETRIMVERTICES_OFFSET UNITYSDK_OFFSET(0x2164F5E0)
#define UNITYENGINE_TEXTGENERATOR_GET_FONTSIZEUSEDFORBESTFIT_OFFSET UNITYSDK_OFFSET(0x2164F5F0)
#define UNITYENGINE_TEXTGENERATOR_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x2164DB00)
#define UNITYENGINE_TEXTGENERATOR_INTERNAL_DESTROY_OFFSET UNITYSDK_OFFSET(0x2164DC80)
#define UNITYENGINE_TEXTGENERATOR_PROCESSFORMATWRAP_OFFSET UNITYSDK_OFFSET(0x2164F600)
#define UNITYENGINE_TEXTGENERATOR_PROCESSFORMAT_OFFSET UNITYSDK_OFFSET(0x2164F760)
#define UNITYENGINE_TEXTGENERATOR_AFTERHORIZONTALALIGNMENTWRAP_OFFSET UNITYSDK_OFFSET(0x2164F9D0)
#define UNITYENGINE_TEXTGENERATOR_AFTERHORIZONTALALIGNMENT_OFFSET UNITYSDK_OFFSET(0x2164FAF0)
#define UNITYENGINE_TEXTGENERATOR_BEFOREWORDWRAPWRAP_OFFSET UNITYSDK_OFFSET(0x2164FBA0)
#define UNITYENGINE_TEXTGENERATOR_BEFOREWORDWRAP_OFFSET UNITYSDK_OFFSET(0x2164FCC0)
#define UNITYENGINE_TEXTGENERATOR_AFTERWORDWRAPWRAP_OFFSET UNITYSDK_OFFSET(0x2164FD40)
#define UNITYENGINE_TEXTGENERATOR_AFTERWORDWRAP_OFFSET UNITYSDK_OFFSET(0x2164FE60)
#define UNITYENGINE_TEXTGENERATOR_PARSETEXTFORMATFLAGS_OFFSET UNITYSDK_OFFSET(0x2164FE80)
#define UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2164FE90)
#define UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x2164EAB0)
#define UNITYENGINE_TEXTGENERATOR_GETLINESARRAY_OFFSET UNITYSDK_OFFSET(0x2164FEB0)
#define UNITYENGINE_TEXTGENERATOR_GETVERTICESARRAYLENGTH_OFFSET UNITYSDK_OFFSET(0x2164E1A0)
#define UNITYENGINE_TEXTGENERATOR_GETFORMATVERTICESARRAYLENGTH_OFFSET UNITYSDK_OFFSET(0x2164E210)
#define UNITYENGINE_TEXTGENERATOR_GETCHARACTERSLENGTH_OFFSET UNITYSDK_OFFSET(0x2164E0C0)
#define UNITYENGINE_TEXTGENERATOR_GETLINESLENGTH_OFFSET UNITYSDK_OFFSET(0x2164E130)
#define UNITYENGINE_TEXTGENERATOR_GETICONVERTICESLENGTH_OFFSET UNITYSDK_OFFSET(0x2164E280)
#define UNITYENGINE_TEXTGENERATOR_GETICONIDSLENGTH_OFFSET UNITYSDK_OFFSET(0x2164E2F0)
#define UNITYENGINE_TEXTGENERATOR_GETTEXTFORMATFLAGSLENGTH_OFFSET UNITYSDK_OFFSET(0x2164E360)
#define UNITYENGINE_TEXTGENERATOR_GETVERTICESINTERNAL_OFFSET UNITYSDK_OFFSET(0x2164E1B0)
#define UNITYENGINE_TEXTGENERATOR_GETFORMATVERTICESINTERNAL_OFFSET UNITYSDK_OFFSET(0x2164E220)
#define UNITYENGINE_TEXTGENERATOR_GETCHARACTERSINTERNAL_OFFSET UNITYSDK_OFFSET(0x2164E0D0)
#define UNITYENGINE_TEXTGENERATOR_GETLINESINTERNAL_OFFSET UNITYSDK_OFFSET(0x2164E140)
#define UNITYENGINE_TEXTGENERATOR_GETICONVERTICESINTERNAL_OFFSET UNITYSDK_OFFSET(0x2164E290)
#define UNITYENGINE_TEXTGENERATOR_GETICONIDSINTERNAL_OFFSET UNITYSDK_OFFSET(0x2164E300)
#define UNITYENGINE_TEXTGENERATOR_GETTEXTFORMATFLAGSINTERNAL_OFFSET UNITYSDK_OFFSET(0x2164E370)
#define UNITYENGINE_TEXTGENERATOR_GET_RECTEXTENTS_INJECTED_OFFSET UNITYSDK_OFFSET(0x2164F5B0)
#define UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x2164FEA0)
#define UNITYENGINE_TEXTGENERATOR_GETPREFERREDWIDTH_OFFSET_2 UNITYSDK_OFFSET(0x2164FEC0)

namespace UnityEngine {
namespace offsets {
struct TextGenerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5059u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::size_t kField_m_LastString = 0x18u;
    static constexpr ::std::size_t kField_m_LastSettings = 0x20u;
    static constexpr ::std::size_t kField_m_HasGenerated = 0x88u;
    static constexpr ::std::size_t kField_m_LastValid = 0x8Cu;
    static constexpr ::std::size_t kField_m_NoLeadingChars = 0x90u;
    static constexpr ::std::size_t kField_m_NoWrapChar = 0x98u;
    static constexpr ::std::size_t kField_m_EllipsisChar = 0x9Cu;
    static constexpr ::std::size_t kField_m_EllipsisLineNum = 0xA0u;
    static constexpr ::std::size_t kField_m_WrapJustify = 0xA4u;
    static constexpr ::std::size_t kField_m_FormatStateHandle = 0xA8u;
    static constexpr ::std::size_t kField_m_ProcessFormatWrap = 0xB0u;
    static constexpr ::std::size_t kField_m_AfterHorizontalAlignmentWrap = 0xB8u;
    static constexpr ::std::size_t kField_m_BeforeWordWrapWrap = 0xC0u;
    static constexpr ::std::size_t kField_m_AfterWordWrapWrap = 0xC8u;
    static constexpr ::std::size_t kField_m_ProcessFormat = 0xD0u;
    static constexpr ::std::size_t kField_m_AfterHorizontalAlignment = 0xD8u;
    static constexpr ::std::size_t kField_m_BeforeWordWrap = 0xE0u;
    static constexpr ::std::size_t kField_m_AfterWordWrap = 0xE8u;
    static constexpr ::std::size_t kField_m_IconAtlas = 0xF0u;
    static constexpr ::std::size_t kField_m_Verts = 0xF8u;
    static constexpr ::std::size_t kField_m_FormatVerts = 0x100u;
    static constexpr ::std::size_t kField_m_Characters = 0x108u;
    static constexpr ::std::size_t kField_m_Lines = 0x110u;
    static constexpr ::std::size_t kField_m_CachedVerts = 0x118u;
    static constexpr ::std::size_t kField_m_CachedFormatVerts = 0x119u;
    static constexpr ::std::size_t kField_m_CachedCharacters = 0x11Au;
    static constexpr ::std::size_t kField_m_CachedLines = 0x11Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2164D7B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2164D7E0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2164DB10u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x2164DC50u;
    static constexpr int kSlot_System_IDisposable_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_characterCountVisible = 0x2164DC90u;
    static constexpr ::std::uintptr_t kRva_ValidatedSettings = 0x2164DCC0u;
    static constexpr ::std::uintptr_t kRva_Invalidate = 0x2164DF60u;
    static constexpr ::std::uintptr_t kRva_InvalidateCaches = 0x2164DF70u;
    static constexpr ::std::uintptr_t kRva_GetCharacters = 0x2164E070u;
    static constexpr ::std::uintptr_t kRva_GetLines = 0x2164E0E0u;
    static constexpr ::std::uintptr_t kRva_GetVertices = 0x2164E150u;
    static constexpr ::std::uintptr_t kRva_GetFormatVertices = 0x2164E1C0u;
    static constexpr ::std::uintptr_t kRva_GetIconVertices = 0x2164E230u;
    static constexpr ::std::uintptr_t kRva_GetIconIds = 0x2164E2A0u;
    static constexpr ::std::uintptr_t kRva_GetTextFormatFlags = 0x2164E310u;
    static constexpr ::std::uintptr_t kRva_GetPreferredWidth = 0x2164E380u;
    static constexpr ::std::uintptr_t kRva_GetPreferredHeight = 0x2164E4F0u;
    static constexpr ::std::uintptr_t kRva_PopulateWithErrors = 0x2164E5B0u;
    static constexpr ::std::uintptr_t kRva_Populate = 0x2164E440u;
    static constexpr ::std::uintptr_t kRva_PopulateWithError = 0x2164E790u;
    static constexpr ::std::uintptr_t kRva_PopulateAlways = 0x2164E9C0u;
    static constexpr ::std::uintptr_t kRva_SetNoLeadingCharacters = 0x2164F3B0u;
    static constexpr ::std::uintptr_t kRva_SetEllipsisCharacter = 0x2164F3C0u;
    static constexpr ::std::uintptr_t kRva_SetWrapJustify = 0x2164F3D0u;
    static constexpr ::std::uintptr_t kRva_SetIconAtlas = 0x2164F3E0u;
    static constexpr ::std::uintptr_t kRva_get_verts = 0x2164F3F0u;
    static constexpr ::std::uintptr_t kRva_get_formatVerts = 0x2164F460u;
    static constexpr ::std::uintptr_t kRva_get_characters = 0x2164F4D0u;
    static constexpr ::std::uintptr_t kRva_get_lines = 0x2164F540u;
    static constexpr ::std::uintptr_t kRva_get_rectExtents = 0x2164E4B0u;
    static constexpr ::std::uintptr_t kRva_get_vertexCount = 0x2164F5C0u;
    static constexpr ::std::uintptr_t kRva_get_characterCount = 0x2164DCB0u;
    static constexpr ::std::uintptr_t kRva_get_lineCount = 0x2164F5D0u;
    static constexpr ::std::uintptr_t kRva_set_disableTrimVertices = 0x2164F5E0u;
    static constexpr ::std::uintptr_t kRva_get_fontSizeUsedForBestFit = 0x2164F5F0u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x2164DB00u;
    static constexpr ::std::uintptr_t kRva_Internal_Destroy = 0x2164DC80u;
    static constexpr ::std::uintptr_t kRva_ProcessFormatWrap = 0x2164F600u;
    static constexpr ::std::uintptr_t kRva_ProcessFormat = 0x2164F760u;
    static constexpr ::std::uintptr_t kRva_AfterHorizontalAlignmentWrap = 0x2164F9D0u;
    static constexpr ::std::uintptr_t kRva_AfterHorizontalAlignment = 0x2164FAF0u;
    static constexpr ::std::uintptr_t kRva_BeforeWordWrapWrap = 0x2164FBA0u;
    static constexpr ::std::uintptr_t kRva_BeforeWordWrap = 0x2164FCC0u;
    static constexpr ::std::uintptr_t kRva_AfterWordWrapWrap = 0x2164FD40u;
    static constexpr ::std::uintptr_t kRva_AfterWordWrap = 0x2164FE60u;
    static constexpr ::std::uintptr_t kRva_ParseTextFormatFlags = 0x2164FE80u;
    static constexpr ::std::uintptr_t kRva_Populate_Internal = 0x2164FE90u;
    static constexpr ::std::uintptr_t kRva_Populate_Internal_2 = 0x2164EAB0u;
    static constexpr ::std::uintptr_t kRva_GetLinesArray = 0x2164FEB0u;
    static constexpr ::std::uintptr_t kRva_GetVerticesArrayLength = 0x2164E1A0u;
    static constexpr ::std::uintptr_t kRva_GetFormatVerticesArrayLength = 0x2164E210u;
    static constexpr ::std::uintptr_t kRva_GetCharactersLength = 0x2164E0C0u;
    static constexpr ::std::uintptr_t kRva_GetLinesLength = 0x2164E130u;
    static constexpr ::std::uintptr_t kRva_GetIconVerticesLength = 0x2164E280u;
    static constexpr ::std::uintptr_t kRva_GetIconIdsLength = 0x2164E2F0u;
    static constexpr ::std::uintptr_t kRva_GetTextFormatFlagsLength = 0x2164E360u;
    static constexpr ::std::uintptr_t kRva_GetVerticesInternal = 0x2164E1B0u;
    static constexpr ::std::uintptr_t kRva_GetFormatVerticesInternal = 0x2164E220u;
    static constexpr ::std::uintptr_t kRva_GetCharactersInternal = 0x2164E0D0u;
    static constexpr ::std::uintptr_t kRva_GetLinesInternal = 0x2164E140u;
    static constexpr ::std::uintptr_t kRva_GetIconVerticesInternal = 0x2164E290u;
    static constexpr ::std::uintptr_t kRva_GetIconIdsInternal = 0x2164E300u;
    static constexpr ::std::uintptr_t kRva_GetTextFormatFlagsInternal = 0x2164E370u;
    static constexpr ::std::uintptr_t kRva_get_rectExtents_Injected = 0x2164F5B0u;
    static constexpr ::std::uintptr_t kRva_Populate_Internal_Injected = 0x2164FEA0u;
    static constexpr ::std::uintptr_t kRva_GetPreferredWidth_2 = 0x2164FEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextGenerator_TypeDefinitionIndex = 5059u;
#pragma pack(push, 1)
class TextGenerator : public ::Il2CppObject {
public:
    using IIconAtlas = ::UnityEngine::TextGenerator__IIconAtlas;
    using ProcessFormatDel = ::UnityEngine::TextGenerator__ProcessFormatDel;
    using AfterHorizontalAlignmentDel = ::UnityEngine::TextGenerator__AfterHorizontalAlignmentDel;
    using BeforeWordWrapDel = ::UnityEngine::TextGenerator__BeforeWordWrapDel;
    using AfterWordWrapDel = ::UnityEngine::TextGenerator__AfterWordWrapDel;
    ::System::IntPtr m_Ptr; // 0x10
    ::System::String* m_LastString; // 0x18
    ::UnityEngine::TextGenerationSettings m_LastSettings; // 0x20
    ::System::Boolean m_HasGenerated; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::UnityEngine::TextGenerationError m_LastValid; // 0x8C
    ::Il2CppArray<::System::Int32>* m_NoLeadingChars; // 0x90
    ::System::Int32 m_NoWrapChar; // 0x98
    ::System::Int32 m_EllipsisChar; // 0x9C
    ::System::Int32 m_EllipsisLineNum; // 0xA0
    ::System::Boolean m_WrapJustify; // 0xA4
    ::std::uint8_t _pad_0xA5[0x3];
    ::UnityEngine::TextFormatStateHandle* m_FormatStateHandle; // 0xA8
    ::Il2CppObject* m_ProcessFormatWrap; // 0xB0
    ::Il2CppObject* m_AfterHorizontalAlignmentWrap; // 0xB8
    ::Il2CppObject* m_BeforeWordWrapWrap; // 0xC0
    ::Il2CppObject* m_AfterWordWrapWrap; // 0xC8
    ::UnityEngine::TextGenerator__ProcessFormatDel* m_ProcessFormat; // 0xD0
    ::UnityEngine::TextGenerator__AfterHorizontalAlignmentDel* m_AfterHorizontalAlignment; // 0xD8
    ::UnityEngine::TextGenerator__BeforeWordWrapDel* m_BeforeWordWrap; // 0xE0
    ::UnityEngine::TextGenerator__AfterWordWrapDel* m_AfterWordWrap; // 0xE8
    ::UnityEngine::TextGenerator__IIconAtlas* m_IconAtlas; // 0xF0
    ::Il2CppObject* m_Verts; // 0xF8
    ::Il2CppObject* m_FormatVerts; // 0x100
    ::Il2CppObject* m_Characters; // 0x108
    ::Il2CppObject* m_Lines; // 0x110
    ::System::Boolean m_CachedVerts; // 0x118
    ::System::Boolean m_CachedFormatVerts; // 0x119
    ::System::Boolean m_CachedCharacters; // 0x11A
    ::System::Boolean m_CachedLines; // 0x11B
    ::std::uint8_t _tail_pad_0x11C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2164D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2164D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2164DB10u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x2164DC50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_characterCountVisible = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_characterCountVisible { static constexpr ::std::uintptr_t rva = 0x2164DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_characterCountVisible"; using Fn = Fn_get_characterCountVisible; };
    ::System::Int32 get_characterCountVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GET_CHARACTERCOUNTVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GET_CHARACTERCOUNTVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidatedSettings = ::UnityEngine::TextGenerationSettings (*)(void*, ::UnityEngine::TextGenerationSettings, const ::MethodInfo*);
    struct Hook_ValidatedSettings { static constexpr ::std::uintptr_t rva = 0x2164DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidatedSettings"; using Fn = Fn_ValidatedSettings; };
    ::UnityEngine::TextGenerationSettings ValidatedSettings(::UnityEngine::TextGenerationSettings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_VALIDATEDSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextGenerationSettings (*)(void*, ::UnityEngine::TextGenerationSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_VALIDATEDSETTINGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Invalidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Invalidate { static constexpr ::std::uintptr_t rva = 0x2164DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invalidate"; using Fn = Fn_Invalidate; };
    ::System::Void Invalidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_INVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_INVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvalidateCaches = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateCaches { static constexpr ::std::uintptr_t rva = 0x2164DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateCaches"; using Fn = Fn_InvalidateCaches; };
    ::System::Void InvalidateCaches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_INVALIDATECACHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_INVALIDATECACHES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCharacters = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetCharacters { static constexpr ::std::uintptr_t rva = 0x2164E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacters"; using Fn = Fn_GetCharacters; };
    ::System::Void GetCharacters(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETCHARACTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETCHARACTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLines = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetLines { static constexpr ::std::uintptr_t rva = 0x2164E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLines"; using Fn = Fn_GetLines; };
    ::System::Void GetLines(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETLINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETLINES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVertices = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetVertices { static constexpr ::std::uintptr_t rva = 0x2164E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertices"; using Fn = Fn_GetVertices; };
    ::System::Void GetVertices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFormatVertices = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetFormatVertices { static constexpr ::std::uintptr_t rva = 0x2164E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatVertices"; using Fn = Fn_GetFormatVertices; };
    ::System::Void GetFormatVertices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETFORMATVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETFORMATVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIconVertices = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetIconVertices { static constexpr ::std::uintptr_t rva = 0x2164E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconVertices"; using Fn = Fn_GetIconVertices; };
    ::System::Void GetIconVertices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETICONVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETICONVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIconIds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetIconIds { static constexpr ::std::uintptr_t rva = 0x2164E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconIds"; using Fn = Fn_GetIconIds; };
    ::System::Void GetIconIds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETICONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETICONIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTextFormatFlags = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTextFormatFlags { static constexpr ::std::uintptr_t rva = 0x2164E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextFormatFlags"; using Fn = Fn_GetTextFormatFlags; };
    ::System::Void GetTextFormatFlags(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETTEXTFORMATFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETTEXTFORMATFLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPreferredWidth = ::System::Single (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPreferredWidth { static constexpr ::std::uintptr_t rva = 0x2164E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredWidth"; using Fn = Fn_GetPreferredWidth; };
    ::System::Single GetPreferredWidth(::System::String* a1, ::UnityEngine::TextGenerationSettings a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETPREFERREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETPREFERREDWIDTH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPreferredHeight = ::System::Single (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPreferredHeight { static constexpr ::std::uintptr_t rva = 0x2164E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredHeight"; using Fn = Fn_GetPreferredHeight; };
    ::System::Single GetPreferredHeight(::System::String* a1, ::UnityEngine::TextGenerationSettings a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETPREFERREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETPREFERREDHEIGHT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PopulateWithErrors = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PopulateWithErrors { static constexpr ::std::uintptr_t rva = 0x2164E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateWithErrors"; using Fn = Fn_PopulateWithErrors; };
    ::System::Boolean PopulateWithErrors(::System::String* a1, ::UnityEngine::TextGenerationSettings a2, ::UnityEngine::GameObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_POPULATEWITHERRORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_POPULATEWITHERRORS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Populate = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Populate { static constexpr ::std::uintptr_t rva = 0x2164E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Populate"; using Fn = Fn_Populate; };
    ::System::Boolean Populate(::System::String* a1, ::UnityEngine::TextGenerationSettings a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_POPULATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_POPULATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PopulateWithError = ::UnityEngine::TextGenerationError (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PopulateWithError { static constexpr ::std::uintptr_t rva = 0x2164E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateWithError"; using Fn = Fn_PopulateWithError; };
    ::UnityEngine::TextGenerationError PopulateWithError(::System::String* a1, ::UnityEngine::TextGenerationSettings a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_POPULATEWITHERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextGenerationError (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_POPULATEWITHERROR_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PopulateAlways = ::UnityEngine::TextGenerationError (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, const ::MethodInfo*);
    struct Hook_PopulateAlways { static constexpr ::std::uintptr_t rva = 0x2164E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateAlways"; using Fn = Fn_PopulateAlways; };
    ::UnityEngine::TextGenerationError PopulateAlways(::System::String* a1, ::UnityEngine::TextGenerationSettings a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_POPULATEALWAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextGenerationError (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_POPULATEALWAYS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetNoLeadingCharacters = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetNoLeadingCharacters { static constexpr ::std::uintptr_t rva = 0x2164F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNoLeadingCharacters"; using Fn = Fn_SetNoLeadingCharacters; };
    ::System::Void SetNoLeadingCharacters(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_SETNOLEADINGCHARACTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_SETNOLEADINGCHARACTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEllipsisCharacter = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetEllipsisCharacter { static constexpr ::std::uintptr_t rva = 0x2164F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEllipsisCharacter"; using Fn = Fn_SetEllipsisCharacter; };
    ::System::Void SetEllipsisCharacter(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_SETELLIPSISCHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_SETELLIPSISCHARACTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetWrapJustify = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetWrapJustify { static constexpr ::std::uintptr_t rva = 0x2164F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWrapJustify"; using Fn = Fn_SetWrapJustify; };
    ::System::Void SetWrapJustify(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_SETWRAPJUSTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_SETWRAPJUSTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIconAtlas = ::System::Void (*)(void*, ::UnityEngine::TextGenerator__IIconAtlas*, const ::MethodInfo*);
    struct Hook_SetIconAtlas { static constexpr ::std::uintptr_t rva = 0x2164F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIconAtlas"; using Fn = Fn_SetIconAtlas; };
    ::System::Void SetIconAtlas(::UnityEngine::TextGenerator__IIconAtlas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_SETICONATLAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextGenerator__IIconAtlas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_SETICONATLAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_verts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_verts { static constexpr ::std::uintptr_t rva = 0x2164F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verts"; using Fn = Fn_get_verts; };
    ::Il2CppObject* get_verts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GET_VERTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GET_VERTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_formatVerts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_formatVerts { static constexpr ::std::uintptr_t rva = 0x2164F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_formatVerts"; using Fn = Fn_get_formatVerts; };
    ::Il2CppObject* get_formatVerts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GET_FORMATVERTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GET_FORMATVERTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_characters = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_characters { static constexpr ::std::uintptr_t rva = 0x2164F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_characters"; using Fn = Fn_get_characters; };
    ::Il2CppObject* get_characters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GET_CHARACTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GET_CHARACTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lines = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_lines { static constexpr ::std::uintptr_t rva = 0x2164F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lines"; using Fn = Fn_get_lines; };
    ::Il2CppObject* get_lines(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GET_LINES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GET_LINES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rectExtents = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_rectExtents { static constexpr ::std::uintptr_t rva = 0x2164E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rectExtents"; using Fn = Fn_get_rectExtents; };
    ::UnityEngine::Rect get_rectExtents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GET_RECTEXTENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GET_RECTEXTENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_vertexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertexCount { static constexpr ::std::uintptr_t rva = 0x2164F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertexCount"; using Fn = Fn_get_vertexCount; };
    ::System::Int32 get_vertexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GET_VERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GET_VERTEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_characterCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_characterCount { static constexpr ::std::uintptr_t rva = 0x2164DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_characterCount"; using Fn = Fn_get_characterCount; };
    ::System::Int32 get_characterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GET_CHARACTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GET_CHARACTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lineCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lineCount { static constexpr ::std::uintptr_t rva = 0x2164F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lineCount"; using Fn = Fn_get_lineCount; };
    ::System::Int32 get_lineCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GET_LINECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GET_LINECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_disableTrimVertices = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_disableTrimVertices { static constexpr ::std::uintptr_t rva = 0x2164F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_disableTrimVertices"; using Fn = Fn_set_disableTrimVertices; };
    ::System::Void set_disableTrimVertices(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_SET_DISABLETRIMVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_SET_DISABLETRIMVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontSizeUsedForBestFit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontSizeUsedForBestFit { static constexpr ::std::uintptr_t rva = 0x2164F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontSizeUsedForBestFit"; using Fn = Fn_get_fontSizeUsedForBestFit; };
    ::System::Int32 get_fontSizeUsedForBestFit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GET_FONTSIZEUSEDFORBESTFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GET_FONTSIZEUSEDFORBESTFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x2164DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::IntPtr Internal_Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_INTERNAL_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_INTERNAL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Internal_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_Destroy { static constexpr ::std::uintptr_t rva = 0x2164DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Destroy"; using Fn = Fn_Internal_Destroy; };
    static ::System::Void Internal_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_INTERNAL_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_INTERNAL_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProcessFormatWrap = ::System::Void (*)(void*, ::System::IntPtr, ::UnityEngine::TextFormatChange, ::UnityEngine::TextFormat, ::System::Single, const ::MethodInfo*);
    struct Hook_ProcessFormatWrap { static constexpr ::std::uintptr_t rva = 0x2164F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessFormatWrap"; using Fn = Fn_ProcessFormatWrap; };
    ::System::Void ProcessFormatWrap(::System::IntPtr a1, ::UnityEngine::TextFormatChange a2, ::UnityEngine::TextFormat a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_PROCESSFORMATWRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::UnityEngine::TextFormatChange, ::UnityEngine::TextFormat, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_PROCESSFORMATWRAP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ProcessFormat = ::System::Void (*)(void*, ::UnityEngine::TextFormatState*, ::UnityEngine::TextFormatChange*, ::UnityEngine::TextFormat*, ::System::Single, const ::MethodInfo*);
    struct Hook_ProcessFormat { static constexpr ::std::uintptr_t rva = 0x2164F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessFormat"; using Fn = Fn_ProcessFormat; };
    ::System::Void ProcessFormat(::UnityEngine::TextFormatState* a1, ::UnityEngine::TextFormatChange* a2, ::UnityEngine::TextFormat* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_PROCESSFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextFormatState*, ::UnityEngine::TextFormatChange*, ::UnityEngine::TextFormat*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_PROCESSFORMAT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AfterHorizontalAlignmentWrap = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_AfterHorizontalAlignmentWrap { static constexpr ::std::uintptr_t rva = 0x2164F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AfterHorizontalAlignmentWrap"; using Fn = Fn_AfterHorizontalAlignmentWrap; };
    ::System::Void AfterHorizontalAlignmentWrap(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_AFTERHORIZONTALALIGNMENTWRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_AFTERHORIZONTALALIGNMENTWRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AfterHorizontalAlignment = ::System::Void (*)(void*, ::UnityEngine::TextFormatState*, const ::MethodInfo*);
    struct Hook_AfterHorizontalAlignment { static constexpr ::std::uintptr_t rva = 0x2164FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AfterHorizontalAlignment"; using Fn = Fn_AfterHorizontalAlignment; };
    ::System::Void AfterHorizontalAlignment(::UnityEngine::TextFormatState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_AFTERHORIZONTALALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextFormatState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_AFTERHORIZONTALALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeforeWordWrapWrap = ::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_BeforeWordWrapWrap { static constexpr ::std::uintptr_t rva = 0x2164FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeforeWordWrapWrap"; using Fn = Fn_BeforeWordWrapWrap; };
    ::System::Void BeforeWordWrapWrap(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_BEFOREWORDWRAPWRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_BEFOREWORDWRAPWRAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BeforeWordWrap = ::System::Void (*)(void*, ::UnityEngine::TextFormatState*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BeforeWordWrap { static constexpr ::std::uintptr_t rva = 0x2164FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeforeWordWrap"; using Fn = Fn_BeforeWordWrap; };
    ::System::Void BeforeWordWrap(::UnityEngine::TextFormatState* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_BEFOREWORDWRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextFormatState*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_BEFOREWORDWRAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AfterWordWrapWrap = ::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_AfterWordWrapWrap { static constexpr ::std::uintptr_t rva = 0x2164FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AfterWordWrapWrap"; using Fn = Fn_AfterWordWrapWrap; };
    ::System::Void AfterWordWrapWrap(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_AFTERWORDWRAPWRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_AFTERWORDWRAPWRAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AfterWordWrap = ::System::Void (*)(void*, ::UnityEngine::TextFormatState*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AfterWordWrap { static constexpr ::std::uintptr_t rva = 0x2164FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AfterWordWrap"; using Fn = Fn_AfterWordWrap; };
    ::System::Void AfterWordWrap(::UnityEngine::TextFormatState* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_AFTERWORDWRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextFormatState*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_AFTERWORDWRAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseTextFormatFlags = ::Il2CppArray<::UnityEngine::TextFormatFlag>* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ParseTextFormatFlags { static constexpr ::std::uintptr_t rva = 0x2164FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTextFormatFlags"; using Fn = Fn_ParseTextFormatFlags; };
    static ::Il2CppArray<::UnityEngine::TextFormatFlag>* ParseTextFormatFlags(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_PARSETEXTFORMATFLAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::TextFormatFlag>* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_PARSETEXTFORMATFLAGS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Populate_Internal = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::Font*, ::UnityEngine::Color, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::FontStyle, ::System::Single, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::TextAnchor, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Single>*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Populate_Internal { static constexpr ::std::uintptr_t rva = 0x2164FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Populate_Internal"; using Fn = Fn_Populate_Internal; };
    ::System::Boolean Populate_Internal(::System::String* a1, ::UnityEngine::Font* a2, ::UnityEngine::Color a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, ::UnityEngine::FontStyle a7, ::System::Single a8, ::System::Boolean a9, ::System::UInt32 a10, ::System::Boolean a11, ::System::Boolean a12, ::System::Int32 a13, ::System::Int32 a14, ::System::Int32 a15, ::System::Int32 a16, ::System::Boolean a17, ::UnityEngine::TextAnchor a18, ::System::Single a19, ::System::Single a20, ::System::Single a21, ::System::Single a22, ::System::Boolean a23, ::System::Boolean a24, ::Il2CppArray<::System::Int32>* a25, ::System::Int32 a26, ::System::Int32 a27, ::System::Int32 a28, ::System::Boolean a29, ::System::Boolean a30, ::System::Boolean a31, ::Il2CppArray<::System::Single>* a32, ::Il2CppObject* a33, ::Il2CppObject* a34, ::Il2CppObject* a35, ::Il2CppObject* a36, ::System::UInt32* a37, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::Font*, ::UnityEngine::Color, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::FontStyle, ::System::Single, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::TextAnchor, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Single>*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, a37, sdk_method_info);
    }
    using Fn_Populate_Internal_2 = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, ::UnityEngine::TextGenerationError*, const ::MethodInfo*);
    struct Hook_Populate_Internal_2 { static constexpr ::std::uintptr_t rva = 0x2164EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Populate_Internal"; using Fn = Fn_Populate_Internal_2; };
    ::System::Boolean Populate_Internal_2(::System::String* a1, ::UnityEngine::TextGenerationSettings a2, ::UnityEngine::TextGenerationError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, ::UnityEngine::TextGenerationError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLinesArray = ::Il2CppArray<::UnityEngine::UILineInfo>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLinesArray { static constexpr ::std::uintptr_t rva = 0x2164FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLinesArray"; using Fn = Fn_GetLinesArray; };
    ::Il2CppArray<::UnityEngine::UILineInfo>* GetLinesArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETLINESARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::UILineInfo>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETLINESARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVerticesArrayLength = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetVerticesArrayLength { static constexpr ::std::uintptr_t rva = 0x2164E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVerticesArrayLength"; using Fn = Fn_GetVerticesArrayLength; };
    ::System::UInt32 GetVerticesArrayLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETVERTICESARRAYLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETVERTICESARRAYLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFormatVerticesArrayLength = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFormatVerticesArrayLength { static constexpr ::std::uintptr_t rva = 0x2164E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatVerticesArrayLength"; using Fn = Fn_GetFormatVerticesArrayLength; };
    ::System::UInt32 GetFormatVerticesArrayLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETFORMATVERTICESARRAYLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETFORMATVERTICESARRAYLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCharactersLength = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCharactersLength { static constexpr ::std::uintptr_t rva = 0x2164E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharactersLength"; using Fn = Fn_GetCharactersLength; };
    ::System::UInt32 GetCharactersLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETCHARACTERSLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETCHARACTERSLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLinesLength = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLinesLength { static constexpr ::std::uintptr_t rva = 0x2164E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLinesLength"; using Fn = Fn_GetLinesLength; };
    ::System::UInt32 GetLinesLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETLINESLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETLINESLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIconVerticesLength = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetIconVerticesLength { static constexpr ::std::uintptr_t rva = 0x2164E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconVerticesLength"; using Fn = Fn_GetIconVerticesLength; };
    ::System::UInt32 GetIconVerticesLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETICONVERTICESLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETICONVERTICESLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIconIdsLength = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetIconIdsLength { static constexpr ::std::uintptr_t rva = 0x2164E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconIdsLength"; using Fn = Fn_GetIconIdsLength; };
    ::System::UInt32 GetIconIdsLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETICONIDSLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETICONIDSLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTextFormatFlagsLength = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextFormatFlagsLength { static constexpr ::std::uintptr_t rva = 0x2164E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextFormatFlagsLength"; using Fn = Fn_GetTextFormatFlagsLength; };
    ::System::UInt32 GetTextFormatFlagsLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETTEXTFORMATFLAGSLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETTEXTFORMATFLAGSLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVerticesInternal = ::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*);
    struct Hook_GetVerticesInternal { static constexpr ::std::uintptr_t rva = 0x2164E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVerticesInternal"; using Fn = Fn_GetVerticesInternal; };
    ::System::Void GetVerticesInternal(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETVERTICESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETVERTICESINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFormatVerticesInternal = ::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*);
    struct Hook_GetFormatVerticesInternal { static constexpr ::std::uintptr_t rva = 0x2164E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatVerticesInternal"; using Fn = Fn_GetFormatVerticesInternal; };
    ::System::Void GetFormatVerticesInternal(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETFORMATVERTICESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETFORMATVERTICESINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCharactersInternal = ::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*);
    struct Hook_GetCharactersInternal { static constexpr ::std::uintptr_t rva = 0x2164E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharactersInternal"; using Fn = Fn_GetCharactersInternal; };
    ::System::Void GetCharactersInternal(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETCHARACTERSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETCHARACTERSINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLinesInternal = ::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*);
    struct Hook_GetLinesInternal { static constexpr ::std::uintptr_t rva = 0x2164E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLinesInternal"; using Fn = Fn_GetLinesInternal; };
    ::System::Void GetLinesInternal(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETLINESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETLINESINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIconVerticesInternal = ::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*);
    struct Hook_GetIconVerticesInternal { static constexpr ::std::uintptr_t rva = 0x2164E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconVerticesInternal"; using Fn = Fn_GetIconVerticesInternal; };
    ::System::Void GetIconVerticesInternal(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETICONVERTICESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETICONVERTICESINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIconIdsInternal = ::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*);
    struct Hook_GetIconIdsInternal { static constexpr ::std::uintptr_t rva = 0x2164E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconIdsInternal"; using Fn = Fn_GetIconIdsInternal; };
    ::System::Void GetIconIdsInternal(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETICONIDSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETICONIDSINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTextFormatFlagsInternal = ::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*);
    struct Hook_GetTextFormatFlagsInternal { static constexpr ::std::uintptr_t rva = 0x2164E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextFormatFlagsInternal"; using Fn = Fn_GetTextFormatFlagsInternal; };
    ::System::Void GetTextFormatFlagsInternal(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETTEXTFORMATFLAGSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETTEXTFORMATFLAGSINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rectExtents_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_get_rectExtents_Injected { static constexpr ::std::uintptr_t rva = 0x2164F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rectExtents_Injected"; using Fn = Fn_get_rectExtents_Injected; };
    ::System::Void get_rectExtents_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GET_RECTEXTENTS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GET_RECTEXTENTS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Populate_Internal_Injected = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::Font*, ::UnityEngine::Color*, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::FontStyle, ::System::Single, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::TextAnchor, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Single>*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Populate_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x2164FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Populate_Internal_Injected"; using Fn = Fn_Populate_Internal_Injected; };
    ::System::Boolean Populate_Internal_Injected(::System::String* a1, ::UnityEngine::Font* a2, ::UnityEngine::Color* a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, ::UnityEngine::FontStyle a7, ::System::Single a8, ::System::Boolean a9, ::System::UInt32 a10, ::System::Boolean a11, ::System::Boolean a12, ::System::Int32 a13, ::System::Int32 a14, ::System::Int32 a15, ::System::Int32 a16, ::System::Boolean a17, ::UnityEngine::TextAnchor a18, ::System::Single a19, ::System::Single a20, ::System::Single a21, ::System::Single a22, ::System::Boolean a23, ::System::Boolean a24, ::Il2CppArray<::System::Int32>* a25, ::System::Int32 a26, ::System::Int32 a27, ::System::Int32 a28, ::System::Boolean a29, ::System::Boolean a30, ::System::Boolean a31, ::Il2CppArray<::System::Single>* a32, ::Il2CppObject* a33, ::Il2CppObject* a34, ::Il2CppObject* a35, ::Il2CppObject* a36, ::System::UInt32* a37, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::Font*, ::UnityEngine::Color*, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::FontStyle, ::System::Single, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::TextAnchor, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Single>*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_POPULATE_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, a37, sdk_method_info);
    }
    using Fn_GetPreferredWidth_2 = ::System::Single (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, const ::MethodInfo*);
    struct Hook_GetPreferredWidth_2 { static constexpr ::std::uintptr_t rva = 0x2164FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredWidth"; using Fn = Fn_GetPreferredWidth_2; };
    ::System::Single GetPreferredWidth_2(::System::String* a1, ::UnityEngine::TextGenerationSettings a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_GETPREFERREDWIDTH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, ::UnityEngine::TextGenerationSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_GETPREFERREDWIDTH_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextGenerator) == 0x120, "TextGenerator size mismatch");
static_assert(offsetof(TextGenerator, m_Ptr) == 0x10, "TextGenerator.m_Ptr offset mismatch");
static_assert(offsetof(TextGenerator, m_LastString) == 0x18, "TextGenerator.m_LastString offset mismatch");
static_assert(offsetof(TextGenerator, m_LastSettings) == 0x20, "TextGenerator.m_LastSettings offset mismatch");
static_assert(offsetof(TextGenerator, m_HasGenerated) == 0x88, "TextGenerator.m_HasGenerated offset mismatch");
static_assert(offsetof(TextGenerator, m_LastValid) == 0x8C, "TextGenerator.m_LastValid offset mismatch");
static_assert(offsetof(TextGenerator, m_NoLeadingChars) == 0x90, "TextGenerator.m_NoLeadingChars offset mismatch");
static_assert(offsetof(TextGenerator, m_NoWrapChar) == 0x98, "TextGenerator.m_NoWrapChar offset mismatch");
static_assert(offsetof(TextGenerator, m_EllipsisChar) == 0x9C, "TextGenerator.m_EllipsisChar offset mismatch");
static_assert(offsetof(TextGenerator, m_EllipsisLineNum) == 0xA0, "TextGenerator.m_EllipsisLineNum offset mismatch");
static_assert(offsetof(TextGenerator, m_WrapJustify) == 0xA4, "TextGenerator.m_WrapJustify offset mismatch");
static_assert(offsetof(TextGenerator, m_FormatStateHandle) == 0xA8, "TextGenerator.m_FormatStateHandle offset mismatch");
static_assert(offsetof(TextGenerator, m_ProcessFormatWrap) == 0xB0, "TextGenerator.m_ProcessFormatWrap offset mismatch");
static_assert(offsetof(TextGenerator, m_AfterHorizontalAlignmentWrap) == 0xB8, "TextGenerator.m_AfterHorizontalAlignmentWrap offset mismatch");
static_assert(offsetof(TextGenerator, m_BeforeWordWrapWrap) == 0xC0, "TextGenerator.m_BeforeWordWrapWrap offset mismatch");
static_assert(offsetof(TextGenerator, m_AfterWordWrapWrap) == 0xC8, "TextGenerator.m_AfterWordWrapWrap offset mismatch");
static_assert(offsetof(TextGenerator, m_ProcessFormat) == 0xD0, "TextGenerator.m_ProcessFormat offset mismatch");
static_assert(offsetof(TextGenerator, m_AfterHorizontalAlignment) == 0xD8, "TextGenerator.m_AfterHorizontalAlignment offset mismatch");
static_assert(offsetof(TextGenerator, m_BeforeWordWrap) == 0xE0, "TextGenerator.m_BeforeWordWrap offset mismatch");
static_assert(offsetof(TextGenerator, m_AfterWordWrap) == 0xE8, "TextGenerator.m_AfterWordWrap offset mismatch");
static_assert(offsetof(TextGenerator, m_IconAtlas) == 0xF0, "TextGenerator.m_IconAtlas offset mismatch");
static_assert(offsetof(TextGenerator, m_Verts) == 0xF8, "TextGenerator.m_Verts offset mismatch");
static_assert(offsetof(TextGenerator, m_FormatVerts) == 0x100, "TextGenerator.m_FormatVerts offset mismatch");
static_assert(offsetof(TextGenerator, m_Characters) == 0x108, "TextGenerator.m_Characters offset mismatch");
static_assert(offsetof(TextGenerator, m_Lines) == 0x110, "TextGenerator.m_Lines offset mismatch");
static_assert(offsetof(TextGenerator, m_CachedVerts) == 0x118, "TextGenerator.m_CachedVerts offset mismatch");
static_assert(offsetof(TextGenerator, m_CachedFormatVerts) == 0x119, "TextGenerator.m_CachedFormatVerts offset mismatch");
static_assert(offsetof(TextGenerator, m_CachedCharacters) == 0x11A, "TextGenerator.m_CachedCharacters offset mismatch");
static_assert(offsetof(TextGenerator, m_CachedLines) == 0x11B, "TextGenerator.m_CachedLines offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
