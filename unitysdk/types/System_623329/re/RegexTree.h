#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/re/RegexOptions.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXTREE_CTOR_OFFSET UNITYSDK_OFFSET(0x2127B600)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexTree_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2529u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__root = 0x10u;
    static constexpr ::std::size_t kField__caps = 0x18u;
    static constexpr ::std::size_t kField__capnames = 0x20u;
    static constexpr ::std::size_t kField__capslist = 0x28u;
    static constexpr ::std::size_t kField__capnumlist = 0x30u;
    static constexpr ::std::size_t kField__options = 0x38u;
    static constexpr ::std::size_t kField__captop = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2127B600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexTree_TypeDefinitionIndex = 2529u;
#pragma pack(push, 1)
class RegexTree : public ::Il2CppObject {
public:
    ::System::Text::RegularExpressions::RegexNode* _root; // 0x10
    ::System::Collections::Hashtable* _caps; // 0x18
    ::System::Collections::Hashtable* _capnames; // 0x20
    ::Il2CppArray<::System::String*>* _capslist; // 0x28
    ::Il2CppArray<::System::Int32>* _capnumlist; // 0x30
    ::System::Text::RegularExpressions::RegexOptions _options; // 0x38
    ::System::Int32 _captop; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::RegularExpressions::RegexNode*, ::System::Collections::Hashtable*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Collections::Hashtable*, ::Il2CppArray<::System::String*>*, ::System::Text::RegularExpressions::RegexOptions, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2127B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::RegularExpressions::RegexNode* a1, ::System::Collections::Hashtable* a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Collections::Hashtable* a5, ::Il2CppArray<::System::String*>* a6, ::System::Text::RegularExpressions::RegexOptions a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXTREE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::RegularExpressions::RegexNode*, ::System::Collections::Hashtable*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Collections::Hashtable*, ::Il2CppArray<::System::String*>*, ::System::Text::RegularExpressions::RegexOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXTREE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexTree) == 0x40, "RegexTree size mismatch");
static_assert(offsetof(RegexTree, _root) == 0x10, "RegexTree._root offset mismatch");
static_assert(offsetof(RegexTree, _caps) == 0x18, "RegexTree._caps offset mismatch");
static_assert(offsetof(RegexTree, _capnames) == 0x20, "RegexTree._capnames offset mismatch");
static_assert(offsetof(RegexTree, _capslist) == 0x28, "RegexTree._capslist offset mismatch");
static_assert(offsetof(RegexTree, _capnumlist) == 0x30, "RegexTree._capnumlist offset mismatch");
static_assert(offsetof(RegexTree, _options) == 0x38, "RegexTree._options offset mismatch");
static_assert(offsetof(RegexTree, _captop) == 0x3C, "RegexTree._captop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
