#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_CACHEDCODEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x21261260)

namespace System::Text::RegularExpressions {
namespace offsets {
struct CachedCodeEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2499u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__caps = 0x10u;
    static constexpr ::std::size_t kField__capslist = 0x18u;
    static constexpr ::std::size_t kField__code = 0x20u;
    static constexpr ::std::size_t kField__replref = 0x28u;
    static constexpr ::std::size_t kField__key = 0x30u;
    static constexpr ::std::size_t kField__factory = 0x38u;
    static constexpr ::std::size_t kField__runnerref = 0x40u;
    static constexpr ::std::size_t kField__capnames = 0x48u;
    static constexpr ::std::size_t kField__capsize = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21261260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CachedCodeEntry_TypeDefinitionIndex = 2499u;
#pragma pack(push, 1)
class CachedCodeEntry : public ::Il2CppObject {
public:
    ::System::Collections::Hashtable* _caps; // 0x10
    ::Il2CppArray<::System::String*>* _capslist; // 0x18
    ::System::Text::RegularExpressions::RegexCode* _code; // 0x20
    ::System::Text::RegularExpressions::SharedReference* _replref; // 0x28
    ::System::String* _key; // 0x30
    ::System::Text::RegularExpressions::RegexRunnerFactory* _factory; // 0x38
    ::System::Text::RegularExpressions::ExclusiveReference* _runnerref; // 0x40
    ::System::Collections::Hashtable* _capnames; // 0x48
    ::System::Int32 _capsize; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Collections::Hashtable*, ::Il2CppArray<::System::String*>*, ::System::Text::RegularExpressions::RegexCode*, ::System::Collections::Hashtable*, ::System::Int32, ::System::Text::RegularExpressions::ExclusiveReference*, ::System::Text::RegularExpressions::SharedReference*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21261260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Collections::Hashtable* a2, ::Il2CppArray<::System::String*>* a3, ::System::Text::RegularExpressions::RegexCode* a4, ::System::Collections::Hashtable* a5, ::System::Int32 a6, ::System::Text::RegularExpressions::ExclusiveReference* a7, ::System::Text::RegularExpressions::SharedReference* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_CACHEDCODEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Collections::Hashtable*, ::Il2CppArray<::System::String*>*, ::System::Text::RegularExpressions::RegexCode*, ::System::Collections::Hashtable*, ::System::Int32, ::System::Text::RegularExpressions::ExclusiveReference*, ::System::Text::RegularExpressions::SharedReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_CACHEDCODEENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CachedCodeEntry) == 0x58, "CachedCodeEntry size mismatch");
static_assert(offsetof(CachedCodeEntry, _caps) == 0x10, "CachedCodeEntry._caps offset mismatch");
static_assert(offsetof(CachedCodeEntry, _capslist) == 0x18, "CachedCodeEntry._capslist offset mismatch");
static_assert(offsetof(CachedCodeEntry, _code) == 0x20, "CachedCodeEntry._code offset mismatch");
static_assert(offsetof(CachedCodeEntry, _replref) == 0x28, "CachedCodeEntry._replref offset mismatch");
static_assert(offsetof(CachedCodeEntry, _key) == 0x30, "CachedCodeEntry._key offset mismatch");
static_assert(offsetof(CachedCodeEntry, _factory) == 0x38, "CachedCodeEntry._factory offset mismatch");
static_assert(offsetof(CachedCodeEntry, _runnerref) == 0x40, "CachedCodeEntry._runnerref offset mismatch");
static_assert(offsetof(CachedCodeEntry, _capnames) == 0x48, "CachedCodeEntry._capnames offset mismatch");
static_assert(offsetof(CachedCodeEntry, _capsize) == 0x50, "CachedCodeEntry._capsize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
