#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ma/Match.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHSPARSE_CTOR_OFFSET UNITYSDK_OFFSET(0x21264570)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHSPARSE_GET_GROUPS_OFFSET UNITYSDK_OFFSET(0x21264600)

namespace System::Text::RegularExpressions {
namespace offsets {
struct MatchSparse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2519u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__caps = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21264570u;
    static constexpr ::std::uintptr_t kRva_get_Groups = 0x21264600u;
    static constexpr int kSlot_get_Groups = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchSparse_TypeDefinitionIndex = 2519u;
#pragma pack(push, 1)
class MatchSparse : public ::System::Text::RegularExpressions::Match {
public:
    ::System::Collections::Hashtable* _caps; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::RegularExpressions::Regex*, ::System::Collections::Hashtable*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21264570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::RegularExpressions::Regex* a1, ::System::Collections::Hashtable* a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHSPARSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::RegularExpressions::Regex*, ::System::Collections::Hashtable*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHSPARSE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_Groups = ::System::Text::RegularExpressions::GroupCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Groups { static constexpr ::std::uintptr_t rva = 0x21264600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Groups"; using Fn = Fn_get_Groups; };
    ::System::Text::RegularExpressions::GroupCollection* get_Groups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHSPARSE_GET_GROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::GroupCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHSPARSE_GET_GROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::RegularExpressions::GroupCollection* CallVirtual_get_Groups() {
        return ::unitysdk::invoke_virtual<::System::Text::RegularExpressions::GroupCollection*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchSparse) == 0x80, "MatchSparse size mismatch");
static_assert(offsetof(MatchSparse, _caps) == 0x78, "MatchSparse._caps offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
