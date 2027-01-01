#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/re/RegexRunner.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_CTOR_OFFSET UNITYSDK_OFFSET(0x212686F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_INITTRACKCOUNT_OFFSET UNITYSDK_OFFSET(0x21272FB0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_ADVANCE_OFFSET UNITYSDK_OFFSET(0x21272FE0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_ADVANCE_OFFSET_2 UNITYSDK_OFFSET(0x21273050)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_GOTO_OFFSET UNITYSDK_OFFSET(0x212730F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TEXTTO_OFFSET UNITYSDK_OFFSET(0x21273260)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKTO_OFFSET UNITYSDK_OFFSET(0x21273270)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TEXTSTART_OFFSET UNITYSDK_OFFSET(0x21273290)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TEXTPOS_OFFSET UNITYSDK_OFFSET(0x212732A0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPOS_OFFSET UNITYSDK_OFFSET(0x212732B0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH_OFFSET UNITYSDK_OFFSET(0x212732D0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH_OFFSET_2 UNITYSDK_OFFSET(0x21273310)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH_OFFSET_3 UNITYSDK_OFFSET(0x21273370)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH_OFFSET_4 UNITYSDK_OFFSET(0x212733E0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH2_OFFSET UNITYSDK_OFFSET(0x21273460)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH2_OFFSET_2 UNITYSDK_OFFSET(0x212734C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_BACKTRACK_OFFSET UNITYSDK_OFFSET(0x21273530)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_SETOPERATOR_OFFSET UNITYSDK_OFFSET(0x212730C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPOP_OFFSET UNITYSDK_OFFSET(0x21273630)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPOP_OFFSET_2 UNITYSDK_OFFSET(0x21273640)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPEEK_OFFSET UNITYSDK_OFFSET(0x21273650)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPEEK_OFFSET_2 UNITYSDK_OFFSET(0x21273680)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPUSH_OFFSET UNITYSDK_OFFSET(0x212736B0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPUSH_OFFSET_2 UNITYSDK_OFFSET(0x212736F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPOP_OFFSET UNITYSDK_OFFSET(0x21273740)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPOP_OFFSET_2 UNITYSDK_OFFSET(0x21273750)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPEEK_OFFSET UNITYSDK_OFFSET(0x21273760)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPEEK_OFFSET_2 UNITYSDK_OFFSET(0x21273790)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_OPERATOR_OFFSET UNITYSDK_OFFSET(0x212737C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_OPERAND_OFFSET UNITYSDK_OFFSET(0x212737D0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_LEFTCHARS_OFFSET UNITYSDK_OFFSET(0x21273810)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_RIGHTCHARS_OFFSET UNITYSDK_OFFSET(0x21273820)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_BUMP_OFFSET UNITYSDK_OFFSET(0x21273830)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_FORWARDCHARS_OFFSET UNITYSDK_OFFSET(0x21273840)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_FORWARDCHARNEXT_OFFSET UNITYSDK_OFFSET(0x21273860)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STRINGMATCH_OFFSET UNITYSDK_OFFSET(0x212738F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_REFMATCH_OFFSET UNITYSDK_OFFSET(0x21273B10)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_BACKWARDNEXT_OFFSET UNITYSDK_OFFSET(0x21273D70)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_CHARAT_OFFSET UNITYSDK_OFFSET(0x21273D90)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_FINDFIRSTCHAR_OFFSET UNITYSDK_OFFSET(0x21273DE0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_GO_OFFSET UNITYSDK_OFFSET(0x21274250)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexInterpreter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2517u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_runculture = 0x70u;
    static constexpr ::std::size_t kField_runfcPrefix = 0x78u;
    static constexpr ::std::size_t kField_runstrings = 0x80u;
    static constexpr ::std::size_t kField_runcodes = 0x88u;
    static constexpr ::std::size_t kField_runbmPrefix = 0x90u;
    static constexpr ::std::size_t kField_runcode = 0x98u;
    static constexpr ::std::size_t kField_runcodepos = 0xA0u;
    static constexpr ::std::size_t kField_runoperator = 0xA4u;
    static constexpr ::std::size_t kField_runci = 0xA8u;
    static constexpr ::std::size_t kField_runrtl = 0xA9u;
    static constexpr ::std::size_t kField_runanchors = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212686F0u;
    static constexpr ::std::uintptr_t kRva_InitTrackCount = 0x21272FB0u;
    static constexpr int kSlot_InitTrackCount = 6;
    static constexpr ::std::uintptr_t kRva_Advance = 0x21272FE0u;
    static constexpr ::std::uintptr_t kRva_Advance_2 = 0x21273050u;
    static constexpr ::std::uintptr_t kRva_Goto = 0x212730F0u;
    static constexpr ::std::uintptr_t kRva_Textto = 0x21273260u;
    static constexpr ::std::uintptr_t kRva_Trackto = 0x21273270u;
    static constexpr ::std::uintptr_t kRva_Textstart = 0x21273290u;
    static constexpr ::std::uintptr_t kRva_Textpos = 0x212732A0u;
    static constexpr ::std::uintptr_t kRva_Trackpos = 0x212732B0u;
    static constexpr ::std::uintptr_t kRva_TrackPush = 0x212732D0u;
    static constexpr ::std::uintptr_t kRva_TrackPush_2 = 0x21273310u;
    static constexpr ::std::uintptr_t kRva_TrackPush_3 = 0x21273370u;
    static constexpr ::std::uintptr_t kRva_TrackPush_4 = 0x212733E0u;
    static constexpr ::std::uintptr_t kRva_TrackPush2 = 0x21273460u;
    static constexpr ::std::uintptr_t kRva_TrackPush2_2 = 0x212734C0u;
    static constexpr ::std::uintptr_t kRva_Backtrack = 0x21273530u;
    static constexpr ::std::uintptr_t kRva_SetOperator = 0x212730C0u;
    static constexpr ::std::uintptr_t kRva_TrackPop = 0x21273630u;
    static constexpr ::std::uintptr_t kRva_TrackPop_2 = 0x21273640u;
    static constexpr ::std::uintptr_t kRva_TrackPeek = 0x21273650u;
    static constexpr ::std::uintptr_t kRva_TrackPeek_2 = 0x21273680u;
    static constexpr ::std::uintptr_t kRva_StackPush = 0x212736B0u;
    static constexpr ::std::uintptr_t kRva_StackPush_2 = 0x212736F0u;
    static constexpr ::std::uintptr_t kRva_StackPop = 0x21273740u;
    static constexpr ::std::uintptr_t kRva_StackPop_2 = 0x21273750u;
    static constexpr ::std::uintptr_t kRva_StackPeek = 0x21273760u;
    static constexpr ::std::uintptr_t kRva_StackPeek_2 = 0x21273790u;
    static constexpr ::std::uintptr_t kRva_Operator = 0x212737C0u;
    static constexpr ::std::uintptr_t kRva_Operand = 0x212737D0u;
    static constexpr ::std::uintptr_t kRva_Leftchars = 0x21273810u;
    static constexpr ::std::uintptr_t kRva_Rightchars = 0x21273820u;
    static constexpr ::std::uintptr_t kRva_Bump = 0x21273830u;
    static constexpr ::std::uintptr_t kRva_Forwardchars = 0x21273840u;
    static constexpr ::std::uintptr_t kRva_Forwardcharnext = 0x21273860u;
    static constexpr ::std::uintptr_t kRva_Stringmatch = 0x212738F0u;
    static constexpr ::std::uintptr_t kRva_Refmatch = 0x21273B10u;
    static constexpr ::std::uintptr_t kRva_Backwardnext = 0x21273D70u;
    static constexpr ::std::uintptr_t kRva_CharAt = 0x21273D90u;
    static constexpr ::std::uintptr_t kRva_FindFirstChar = 0x21273DE0u;
    static constexpr int kSlot_FindFirstChar = 5;
    static constexpr ::std::uintptr_t kRva_Go = 0x21274250u;
    static constexpr int kSlot_Go = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexInterpreter_TypeDefinitionIndex = 2517u;
#pragma pack(push, 1)
class RegexInterpreter : public ::System::Text::RegularExpressions::RegexRunner {
public:
    ::System::Globalization::CultureInfo* runculture; // 0x70
    ::System::Text::RegularExpressions::RegexPrefix* runfcPrefix; // 0x78
    ::Il2CppArray<::System::String*>* runstrings; // 0x80
    ::Il2CppArray<::System::Int32>* runcodes; // 0x88
    ::System::Text::RegularExpressions::RegexBoyerMoore* runbmPrefix; // 0x90
    ::System::Text::RegularExpressions::RegexCode* runcode; // 0x98
    ::System::Int32 runcodepos; // 0xA0
    ::System::Int32 runoperator; // 0xA4
    ::System::Boolean runci; // 0xA8
    ::System::Boolean runrtl; // 0xA9
    ::std::uint8_t _pad_0xAA[0x2];
    ::System::Int32 runanchors; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::RegularExpressions::RegexCode*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212686F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::RegularExpressions::RegexCode* a1, ::System::Globalization::CultureInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::RegularExpressions::RegexCode*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitTrackCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitTrackCount { static constexpr ::std::uintptr_t rva = 0x21272FB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "InitTrackCount"; using Fn = Fn_InitTrackCount; };
    ::System::Void InitTrackCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_INITTRACKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_INITTRACKCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitTrackCount() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Advance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Advance { static constexpr ::std::uintptr_t rva = 0x21272FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Advance"; using Fn = Fn_Advance; };
    ::System::Void Advance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_ADVANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_ADVANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Advance_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Advance_2 { static constexpr ::std::uintptr_t rva = 0x21273050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Advance"; using Fn = Fn_Advance_2; };
    ::System::Void Advance_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_ADVANCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_ADVANCE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Goto = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Goto { static constexpr ::std::uintptr_t rva = 0x212730F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Goto"; using Fn = Fn_Goto; };
    ::System::Void Goto(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_GOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_GOTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Textto = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Textto { static constexpr ::std::uintptr_t rva = 0x21273260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Textto"; using Fn = Fn_Textto; };
    ::System::Void Textto(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TEXTTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TEXTTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trackto = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Trackto { static constexpr ::std::uintptr_t rva = 0x21273270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Trackto"; using Fn = Fn_Trackto; };
    ::System::Void Trackto(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Textstart = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Textstart { static constexpr ::std::uintptr_t rva = 0x21273290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Textstart"; using Fn = Fn_Textstart; };
    ::System::Int32 Textstart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TEXTSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TEXTSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Textpos = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Textpos { static constexpr ::std::uintptr_t rva = 0x212732A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Textpos"; using Fn = Fn_Textpos; };
    ::System::Int32 Textpos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TEXTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TEXTPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Trackpos = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Trackpos { static constexpr ::std::uintptr_t rva = 0x212732B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Trackpos"; using Fn = Fn_Trackpos; };
    ::System::Int32 Trackpos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TrackPush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrackPush { static constexpr ::std::uintptr_t rva = 0x212732D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackPush"; using Fn = Fn_TrackPush; };
    ::System::Void TrackPush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrackPush_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrackPush_2 { static constexpr ::std::uintptr_t rva = 0x21273310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackPush"; using Fn = Fn_TrackPush_2; };
    ::System::Void TrackPush_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrackPush_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrackPush_3 { static constexpr ::std::uintptr_t rva = 0x21273370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackPush"; using Fn = Fn_TrackPush_3; };
    ::System::Void TrackPush_3(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TrackPush_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrackPush_4 { static constexpr ::std::uintptr_t rva = 0x212733E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackPush"; using Fn = Fn_TrackPush_4; };
    ::System::Void TrackPush_4(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TrackPush2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrackPush2 { static constexpr ::std::uintptr_t rva = 0x21273460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackPush2"; using Fn = Fn_TrackPush2; };
    ::System::Void TrackPush2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrackPush2_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrackPush2_2 { static constexpr ::std::uintptr_t rva = 0x212734C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackPush2"; using Fn = Fn_TrackPush2_2; };
    ::System::Void TrackPush2_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH2_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPUSH2_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Backtrack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Backtrack { static constexpr ::std::uintptr_t rva = 0x21273530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Backtrack"; using Fn = Fn_Backtrack; };
    ::System::Void Backtrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_BACKTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_BACKTRACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOperator = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetOperator { static constexpr ::std::uintptr_t rva = 0x212730C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOperator"; using Fn = Fn_SetOperator; };
    ::System::Void SetOperator(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_SETOPERATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_SETOPERATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrackPop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrackPop { static constexpr ::std::uintptr_t rva = 0x21273630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackPop"; using Fn = Fn_TrackPop; };
    ::System::Void TrackPop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrackPop_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrackPop_2 { static constexpr ::std::uintptr_t rva = 0x21273640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackPop"; using Fn = Fn_TrackPop_2; };
    ::System::Void TrackPop_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPOP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPOP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrackPeek = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_TrackPeek { static constexpr ::std::uintptr_t rva = 0x21273650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackPeek"; using Fn = Fn_TrackPeek; };
    ::System::Int32 TrackPeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TrackPeek_2 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrackPeek_2 { static constexpr ::std::uintptr_t rva = 0x21273680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackPeek"; using Fn = Fn_TrackPeek_2; };
    ::System::Int32 TrackPeek_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPEEK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_TRACKPEEK_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StackPush = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StackPush { static constexpr ::std::uintptr_t rva = 0x212736B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StackPush"; using Fn = Fn_StackPush; };
    ::System::Void StackPush(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StackPush_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_StackPush_2 { static constexpr ::std::uintptr_t rva = 0x212736F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StackPush"; using Fn = Fn_StackPush_2; };
    ::System::Void StackPush_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPUSH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPUSH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StackPop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StackPop { static constexpr ::std::uintptr_t rva = 0x21273740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StackPop"; using Fn = Fn_StackPop; };
    ::System::Void StackPop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StackPop_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StackPop_2 { static constexpr ::std::uintptr_t rva = 0x21273750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StackPop"; using Fn = Fn_StackPop_2; };
    ::System::Void StackPop_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPOP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPOP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StackPeek = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_StackPeek { static constexpr ::std::uintptr_t rva = 0x21273760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StackPeek"; using Fn = Fn_StackPeek; };
    ::System::Int32 StackPeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StackPeek_2 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StackPeek_2 { static constexpr ::std::uintptr_t rva = 0x21273790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StackPeek"; using Fn = Fn_StackPeek_2; };
    ::System::Int32 StackPeek_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPEEK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STACKPEEK_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Operator = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Operator { static constexpr ::std::uintptr_t rva = 0x212737C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Operator"; using Fn = Fn_Operator; };
    ::System::Int32 Operator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_OPERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_OPERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Operand = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Operand { static constexpr ::std::uintptr_t rva = 0x212737D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Operand"; using Fn = Fn_Operand; };
    ::System::Int32 Operand(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_OPERAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_OPERAND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Leftchars = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Leftchars { static constexpr ::std::uintptr_t rva = 0x21273810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Leftchars"; using Fn = Fn_Leftchars; };
    ::System::Int32 Leftchars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_LEFTCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_LEFTCHARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Rightchars = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Rightchars { static constexpr ::std::uintptr_t rva = 0x21273820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rightchars"; using Fn = Fn_Rightchars; };
    ::System::Int32 Rightchars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_RIGHTCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_RIGHTCHARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Bump = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Bump { static constexpr ::std::uintptr_t rva = 0x21273830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bump"; using Fn = Fn_Bump; };
    ::System::Int32 Bump(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_BUMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_BUMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Forwardchars = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Forwardchars { static constexpr ::std::uintptr_t rva = 0x21273840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Forwardchars"; using Fn = Fn_Forwardchars; };
    ::System::Int32 Forwardchars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_FORWARDCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_FORWARDCHARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Forwardcharnext = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_Forwardcharnext { static constexpr ::std::uintptr_t rva = 0x21273860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Forwardcharnext"; using Fn = Fn_Forwardcharnext; };
    ::System::Char Forwardcharnext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_FORWARDCHARNEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_FORWARDCHARNEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Stringmatch = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Stringmatch { static constexpr ::std::uintptr_t rva = 0x212738F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stringmatch"; using Fn = Fn_Stringmatch; };
    ::System::Boolean Stringmatch(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STRINGMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_STRINGMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refmatch = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Refmatch { static constexpr ::std::uintptr_t rva = 0x21273B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refmatch"; using Fn = Fn_Refmatch; };
    ::System::Boolean Refmatch(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_REFMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_REFMATCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Backwardnext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Backwardnext { static constexpr ::std::uintptr_t rva = 0x21273D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Backwardnext"; using Fn = Fn_Backwardnext; };
    ::System::Void Backwardnext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_BACKWARDNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_BACKWARDNEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CharAt = ::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CharAt { static constexpr ::std::uintptr_t rva = 0x21273D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CharAt"; using Fn = Fn_CharAt; };
    ::System::Char CharAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_CHARAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_CHARAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindFirstChar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FindFirstChar { static constexpr ::std::uintptr_t rva = 0x21273DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FindFirstChar"; using Fn = Fn_FindFirstChar; };
    ::System::Boolean FindFirstChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_FINDFIRSTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_FINDFIRSTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FindFirstChar() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Go = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Go { static constexpr ::std::uintptr_t rva = 0x21274250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Go"; using Fn = Fn_Go; };
    ::System::Void Go(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_GO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXINTERPRETER_GO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Go() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexInterpreter) == 0xB0, "RegexInterpreter size mismatch");
static_assert(offsetof(RegexInterpreter, runculture) == 0x70, "RegexInterpreter.runculture offset mismatch");
static_assert(offsetof(RegexInterpreter, runfcPrefix) == 0x78, "RegexInterpreter.runfcPrefix offset mismatch");
static_assert(offsetof(RegexInterpreter, runstrings) == 0x80, "RegexInterpreter.runstrings offset mismatch");
static_assert(offsetof(RegexInterpreter, runcodes) == 0x88, "RegexInterpreter.runcodes offset mismatch");
static_assert(offsetof(RegexInterpreter, runbmPrefix) == 0x90, "RegexInterpreter.runbmPrefix offset mismatch");
static_assert(offsetof(RegexInterpreter, runcode) == 0x98, "RegexInterpreter.runcode offset mismatch");
static_assert(offsetof(RegexInterpreter, runcodepos) == 0xA0, "RegexInterpreter.runcodepos offset mismatch");
static_assert(offsetof(RegexInterpreter, runoperator) == 0xA4, "RegexInterpreter.runoperator offset mismatch");
static_assert(offsetof(RegexInterpreter, runci) == 0xA8, "RegexInterpreter.runci offset mismatch");
static_assert(offsetof(RegexInterpreter, runrtl) == 0xA9, "RegexInterpreter.runrtl offset mismatch");
static_assert(offsetof(RegexInterpreter, runanchors) == 0xAC, "RegexInterpreter.runanchors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
