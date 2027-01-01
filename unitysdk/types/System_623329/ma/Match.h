#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/gr/Group.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_CTOR_OFFSET UNITYSDK_OFFSET(0x212625C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_CCTOR_OFFSET UNITYSDK_OFFSET(0x21263B60)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21263BD0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x21262590)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_RESET_OFFSET UNITYSDK_OFFSET(0x21262700)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GET_GROUPS_OFFSET UNITYSDK_OFFSET(0x21262760)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_NEXTMATCH_OFFSET UNITYSDK_OFFSET(0x212627A0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_RESULT_OFFSET UNITYSDK_OFFSET(0x21262BB0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GROUPTOSTRINGIMPL_OFFSET UNITYSDK_OFFSET(0x21263280)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_LASTGROUPTOSTRINGIMPL_OFFSET UNITYSDK_OFFSET(0x21263320)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_ADDMATCH_OFFSET UNITYSDK_OFFSET(0x212633C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_BALANCEMATCH_OFFSET UNITYSDK_OFFSET(0x21263630)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_REMOVEMATCH_OFFSET UNITYSDK_OFFSET(0x21263800)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_ISMATCHED_OFFSET UNITYSDK_OFFSET(0x21263830)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_MATCHINDEX_OFFSET UNITYSDK_OFFSET(0x212638A0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_MATCHLENGTH_OFFSET UNITYSDK_OFFSET(0x21263920)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_TIDY_OFFSET UNITYSDK_OFFSET(0x212639A0)

namespace System::Text::RegularExpressions {
namespace offsets {
struct Match_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2518u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__regex = 0x40u;
    static constexpr ::std::size_t kField__matches = 0x48u;
    static constexpr ::std::size_t kField__groupcoll = 0x50u;
    static constexpr ::std::size_t kField__matchcount = 0x58u;
    static constexpr ::std::size_t kField__balancing = 0x60u;
    static constexpr ::std::size_t kField__textstart = 0x64u;
    static constexpr ::std::size_t kField__textpos = 0x68u;
    static constexpr ::std::size_t kField__textbeg = 0x6Cu;
    static constexpr ::std::size_t kField__textend = 0x70u;
    static constexpr ::std::uint32_t kStatic__empty = 0x490D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212625C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21263B60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21263BD0u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0x21262590u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x21262700u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_get_Groups = 0x21262760u;
    static constexpr int kSlot_get_Groups = 5;
    static constexpr ::std::uintptr_t kRva_NextMatch = 0x212627A0u;
    static constexpr ::std::uintptr_t kRva_Result = 0x21262BB0u;
    static constexpr int kSlot_Result = 6;
    static constexpr ::std::uintptr_t kRva_GroupToStringImpl = 0x21263280u;
    static constexpr int kSlot_GroupToStringImpl = 7;
    static constexpr ::std::uintptr_t kRva_LastGroupToStringImpl = 0x21263320u;
    static constexpr ::std::uintptr_t kRva_AddMatch = 0x212633C0u;
    static constexpr int kSlot_AddMatch = 8;
    static constexpr ::std::uintptr_t kRva_BalanceMatch = 0x21263630u;
    static constexpr int kSlot_BalanceMatch = 9;
    static constexpr ::std::uintptr_t kRva_RemoveMatch = 0x21263800u;
    static constexpr int kSlot_RemoveMatch = 10;
    static constexpr ::std::uintptr_t kRva_IsMatched = 0x21263830u;
    static constexpr int kSlot_IsMatched = 11;
    static constexpr ::std::uintptr_t kRva_MatchIndex = 0x212638A0u;
    static constexpr int kSlot_MatchIndex = 12;
    static constexpr ::std::uintptr_t kRva_MatchLength = 0x21263920u;
    static constexpr int kSlot_MatchLength = 13;
    static constexpr ::std::uintptr_t kRva_Tidy = 0x212639A0u;
    static constexpr int kSlot_Tidy = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Match_TypeDefinitionIndex = 2518u;
#pragma pack(push, 1)
class Match : public ::System::Text::RegularExpressions::Group {
public:
    ::System::Text::RegularExpressions::Regex* _regex; // 0x40
    ::Il2CppArray<::Il2CppArray<::System::Int32>*>* _matches; // 0x48
    ::System::Text::RegularExpressions::GroupCollection* _groupcoll; // 0x50
    ::Il2CppArray<::System::Int32>* _matchcount; // 0x58
    ::System::Boolean _balancing; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Int32 _textstart; // 0x64
    ::System::Int32 _textpos; // 0x68
    ::System::Int32 _textbeg; // 0x6C
    ::System::Int32 _textend; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Match** StaticGet__empty() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Match**>(::Il2CppClass::GetStaticFieldFromIndex(Match_TypeDefinitionIndex, 0x490D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::RegularExpressions::Regex*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212625C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::RegularExpressions::Regex* a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::RegularExpressions::Regex*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21263B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21263BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Empty = ::System::Text::RegularExpressions::Match* (*)(const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0x21262590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    static ::System::Text::RegularExpressions::Match* get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GET_EMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::Match* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GET_EMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, ::System::Text::RegularExpressions::Regex*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x21262700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(::System::Text::RegularExpressions::Regex* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::RegularExpressions::Regex*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_RESET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset(::System::Text::RegularExpressions::Regex* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_get_Groups = ::System::Text::RegularExpressions::GroupCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Groups { static constexpr ::std::uintptr_t rva = 0x21262760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Groups"; using Fn = Fn_get_Groups; };
    ::System::Text::RegularExpressions::GroupCollection* get_Groups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GET_GROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::GroupCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GET_GROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::RegularExpressions::GroupCollection* CallVirtual_get_Groups() {
        return ::unitysdk::invoke_virtual<::System::Text::RegularExpressions::GroupCollection*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NextMatch = ::System::Text::RegularExpressions::Match* (*)(void*, const ::MethodInfo*);
    struct Hook_NextMatch { static constexpr ::std::uintptr_t rva = 0x212627A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextMatch"; using Fn = Fn_NextMatch; };
    ::System::Text::RegularExpressions::Match* NextMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_NEXTMATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::Match* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_NEXTMATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Result = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Result { static constexpr ::std::uintptr_t rva = 0x21262BB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Result"; using Fn = Fn_Result; };
    ::System::String* Result(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_RESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_RESULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_Result(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GroupToStringImpl = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GroupToStringImpl { static constexpr ::std::uintptr_t rva = 0x21263280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GroupToStringImpl"; using Fn = Fn_GroupToStringImpl; };
    ::System::String* GroupToStringImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GROUPTOSTRINGIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GROUPTOSTRINGIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GroupToStringImpl(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LastGroupToStringImpl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LastGroupToStringImpl { static constexpr ::std::uintptr_t rva = 0x21263320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastGroupToStringImpl"; using Fn = Fn_LastGroupToStringImpl; };
    ::System::String* LastGroupToStringImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_LASTGROUPTOSTRINGIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_LASTGROUPTOSTRINGIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddMatch = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddMatch { static constexpr ::std::uintptr_t rva = 0x212633C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AddMatch"; using Fn = Fn_AddMatch; };
    ::System::Void AddMatch(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_ADDMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_ADDMATCH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AddMatch(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_BalanceMatch = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BalanceMatch { static constexpr ::std::uintptr_t rva = 0x21263630u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BalanceMatch"; using Fn = Fn_BalanceMatch; };
    ::System::Void BalanceMatch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_BALANCEMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_BALANCEMATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BalanceMatch(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_RemoveMatch = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveMatch { static constexpr ::std::uintptr_t rva = 0x21263800u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RemoveMatch"; using Fn = Fn_RemoveMatch; };
    ::System::Void RemoveMatch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_REMOVEMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_REMOVEMATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveMatch(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_IsMatched = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsMatched { static constexpr ::std::uintptr_t rva = 0x21263830u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsMatched"; using Fn = Fn_IsMatched; };
    ::System::Boolean IsMatched(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_ISMATCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_ISMATCHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMatched(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_MatchIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MatchIndex { static constexpr ::std::uintptr_t rva = 0x212638A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MatchIndex"; using Fn = Fn_MatchIndex; };
    ::System::Int32 MatchIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_MATCHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_MATCHINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_MatchIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_MatchLength = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MatchLength { static constexpr ::std::uintptr_t rva = 0x21263920u; static constexpr int slot = 13; static constexpr ::std::string_view name = "MatchLength"; using Fn = Fn_MatchLength; };
    ::System::Int32 MatchLength(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_MATCHLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_MATCHLENGTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_MatchLength(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Tidy = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Tidy { static constexpr ::std::uintptr_t rva = 0x212639A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Tidy"; using Fn = Fn_Tidy; };
    ::System::Void Tidy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_TIDY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_TIDY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tidy(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Match) == 0x78, "Match size mismatch");
static_assert(offsetof(Match, _regex) == 0x40, "Match._regex offset mismatch");
static_assert(offsetof(Match, _matches) == 0x48, "Match._matches offset mismatch");
static_assert(offsetof(Match, _groupcoll) == 0x50, "Match._groupcoll offset mismatch");
static_assert(offsetof(Match, _matchcount) == 0x58, "Match._matchcount offset mismatch");
static_assert(offsetof(Match, _balancing) == 0x60, "Match._balancing offset mismatch");
static_assert(offsetof(Match, _textstart) == 0x64, "Match._textstart offset mismatch");
static_assert(offsetof(Match, _textpos) == 0x68, "Match._textpos offset mismatch");
static_assert(offsetof(Match, _textbeg) == 0x6C, "Match._textbeg offset mismatch");
static_assert(offsetof(Match, _textend) == 0x70, "Match._textend offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
