#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/re/RegexOptions.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x21278C40)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21278C50)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21278C60)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x21278C70)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x21278C80)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_USEOPTIONR_OFFSET UNITYSDK_OFFSET(0x21278CA0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REVERSELEFT_OFFSET UNITYSDK_OFFSET(0x21278CB0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_MAKEREP_OFFSET UNITYSDK_OFFSET(0x21278D10)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCE_OFFSET UNITYSDK_OFFSET(0x21278D30)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_STRIPENATION_OFFSET UNITYSDK_OFFSET(0x21279BA0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCEGROUP_OFFSET UNITYSDK_OFFSET(0x21279A00)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCEREP_OFFSET UNITYSDK_OFFSET(0x212798C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCESET_OFFSET UNITYSDK_OFFSET(0x21279A60)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCEALTERNATION_OFFSET UNITYSDK_OFFSET(0x21278E40)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCECONCATENATION_OFFSET UNITYSDK_OFFSET(0x21279480)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_MAKEQUANTIFIER_OFFSET UNITYSDK_OFFSET(0x21279C00)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_ADDCHILD_OFFSET UNITYSDK_OFFSET(0x21279CB0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CHILD_OFFSET UNITYSDK_OFFSET(0x21272150)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CHILDCOUNT_OFFSET UNITYSDK_OFFSET(0x21272140)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_TYPE_OFFSET UNITYSDK_OFFSET(0x21279DE0)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2523u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__next = 0x10u;
    static constexpr ::std::size_t kField__children = 0x18u;
    static constexpr ::std::size_t kField__str = 0x20u;
    static constexpr ::std::size_t kField__options = 0x28u;
    static constexpr ::std::size_t kField__m = 0x2Cu;
    static constexpr ::std::size_t kField__type = 0x30u;
    static constexpr ::std::size_t kField__ch = 0x34u;
    static constexpr ::std::size_t kField__n = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21278C40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21278C50u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21278C60u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x21278C70u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x21278C80u;
    static constexpr ::std::uintptr_t kRva_UseOptionR = 0x21278CA0u;
    static constexpr ::std::uintptr_t kRva_ReverseLeft = 0x21278CB0u;
    static constexpr ::std::uintptr_t kRva_MakeRep = 0x21278D10u;
    static constexpr ::std::uintptr_t kRva_Reduce = 0x21278D30u;
    static constexpr ::std::uintptr_t kRva_StripEnation = 0x21279BA0u;
    static constexpr ::std::uintptr_t kRva_ReduceGroup = 0x21279A00u;
    static constexpr ::std::uintptr_t kRva_ReduceRep = 0x212798C0u;
    static constexpr ::std::uintptr_t kRva_ReduceSet = 0x21279A60u;
    static constexpr ::std::uintptr_t kRva_ReduceAlternation = 0x21278E40u;
    static constexpr ::std::uintptr_t kRva_ReduceConcatenation = 0x21279480u;
    static constexpr ::std::uintptr_t kRva_MakeQuantifier = 0x21279C00u;
    static constexpr ::std::uintptr_t kRva_AddChild = 0x21279CB0u;
    static constexpr ::std::uintptr_t kRva_Child = 0x21272150u;
    static constexpr ::std::uintptr_t kRva_ChildCount = 0x21272140u;
    static constexpr ::std::uintptr_t kRva_Type = 0x21279DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexNode_TypeDefinitionIndex = 2523u;
#pragma pack(push, 1)
class RegexNode : public ::Il2CppObject {
public:
    ::System::Text::RegularExpressions::RegexNode* _next; // 0x10
    ::Il2CppList<::System::Text::RegularExpressions::RegexNode*>* _children; // 0x18
    ::System::String* _str; // 0x20
    ::System::Text::RegularExpressions::RegexOptions _options; // 0x28
    ::System::Int32 _m; // 0x2C
    ::System::Int32 _type; // 0x30
    ::System::Char _ch; // 0x34
    ::std::uint8_t _pad_0x36[0x2];
    ::System::Int32 _n; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Text::RegularExpressions::RegexOptions, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21278C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Text::RegularExpressions::RegexOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Text::RegularExpressions::RegexOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Text::RegularExpressions::RegexOptions, ::System::Char, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21278C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Text::RegularExpressions::RegexOptions a2, ::System::Char a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Text::RegularExpressions::RegexOptions, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Text::RegularExpressions::RegexOptions, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21278C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::Text::RegularExpressions::RegexOptions a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Text::RegularExpressions::RegexOptions, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Text::RegularExpressions::RegexOptions, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x21278C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Int32 a1, ::System::Text::RegularExpressions::RegexOptions a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Text::RegularExpressions::RegexOptions, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Int32, ::System::Text::RegularExpressions::RegexOptions, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x21278C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Int32 a1, ::System::Text::RegularExpressions::RegexOptions a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Text::RegularExpressions::RegexOptions, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UseOptionR = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseOptionR { static constexpr ::std::uintptr_t rva = 0x21278CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseOptionR"; using Fn = Fn_UseOptionR; };
    ::System::Boolean UseOptionR(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_USEOPTIONR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_USEOPTIONR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReverseLeft = ::System::Text::RegularExpressions::RegexNode* (*)(void*, const ::MethodInfo*);
    struct Hook_ReverseLeft { static constexpr ::std::uintptr_t rva = 0x21278CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReverseLeft"; using Fn = Fn_ReverseLeft; };
    ::System::Text::RegularExpressions::RegexNode* ReverseLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REVERSELEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REVERSELEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MakeRep = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MakeRep { static constexpr ::std::uintptr_t rva = 0x21278D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeRep"; using Fn = Fn_MakeRep; };
    ::System::Void MakeRep(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_MAKEREP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_MAKEREP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Reduce = ::System::Text::RegularExpressions::RegexNode* (*)(void*, const ::MethodInfo*);
    struct Hook_Reduce { static constexpr ::std::uintptr_t rva = 0x21278D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reduce"; using Fn = Fn_Reduce; };
    ::System::Text::RegularExpressions::RegexNode* Reduce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StripEnation = ::System::Text::RegularExpressions::RegexNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StripEnation { static constexpr ::std::uintptr_t rva = 0x21279BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StripEnation"; using Fn = Fn_StripEnation; };
    ::System::Text::RegularExpressions::RegexNode* StripEnation(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_STRIPENATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_STRIPENATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReduceGroup = ::System::Text::RegularExpressions::RegexNode* (*)(void*, const ::MethodInfo*);
    struct Hook_ReduceGroup { static constexpr ::std::uintptr_t rva = 0x21279A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReduceGroup"; using Fn = Fn_ReduceGroup; };
    ::System::Text::RegularExpressions::RegexNode* ReduceGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCEGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCEGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReduceRep = ::System::Text::RegularExpressions::RegexNode* (*)(void*, const ::MethodInfo*);
    struct Hook_ReduceRep { static constexpr ::std::uintptr_t rva = 0x212798C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReduceRep"; using Fn = Fn_ReduceRep; };
    ::System::Text::RegularExpressions::RegexNode* ReduceRep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCEREP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCEREP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReduceSet = ::System::Text::RegularExpressions::RegexNode* (*)(void*, const ::MethodInfo*);
    struct Hook_ReduceSet { static constexpr ::std::uintptr_t rva = 0x21279A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReduceSet"; using Fn = Fn_ReduceSet; };
    ::System::Text::RegularExpressions::RegexNode* ReduceSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReduceAlternation = ::System::Text::RegularExpressions::RegexNode* (*)(void*, const ::MethodInfo*);
    struct Hook_ReduceAlternation { static constexpr ::std::uintptr_t rva = 0x21278E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReduceAlternation"; using Fn = Fn_ReduceAlternation; };
    ::System::Text::RegularExpressions::RegexNode* ReduceAlternation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCEALTERNATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCEALTERNATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReduceConcatenation = ::System::Text::RegularExpressions::RegexNode* (*)(void*, const ::MethodInfo*);
    struct Hook_ReduceConcatenation { static constexpr ::std::uintptr_t rva = 0x21279480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReduceConcatenation"; using Fn = Fn_ReduceConcatenation; };
    ::System::Text::RegularExpressions::RegexNode* ReduceConcatenation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCECONCATENATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_REDUCECONCATENATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MakeQuantifier = ::System::Text::RegularExpressions::RegexNode* (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MakeQuantifier { static constexpr ::std::uintptr_t rva = 0x21279C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeQuantifier"; using Fn = Fn_MakeQuantifier; };
    ::System::Text::RegularExpressions::RegexNode* MakeQuantifier(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_MAKEQUANTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexNode* (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_MAKEQUANTIFIER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddChild = ::System::Void (*)(void*, ::System::Text::RegularExpressions::RegexNode*, const ::MethodInfo*);
    struct Hook_AddChild { static constexpr ::std::uintptr_t rva = 0x21279CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChild"; using Fn = Fn_AddChild; };
    ::System::Void AddChild(::System::Text::RegularExpressions::RegexNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_ADDCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::RegularExpressions::RegexNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_ADDCHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Child = ::System::Text::RegularExpressions::RegexNode* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Child { static constexpr ::std::uintptr_t rva = 0x21272150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Child"; using Fn = Fn_Child; };
    ::System::Text::RegularExpressions::RegexNode* Child(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexNode* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChildCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ChildCount { static constexpr ::std::uintptr_t rva = 0x21272140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChildCount"; using Fn = Fn_ChildCount; };
    ::System::Int32 ChildCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CHILDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_CHILDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Type = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Type { static constexpr ::std::uintptr_t rva = 0x21279DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Type"; using Fn = Fn_Type; };
    ::System::Int32 Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXNODE_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexNode) == 0x40, "RegexNode size mismatch");
static_assert(offsetof(RegexNode, _next) == 0x10, "RegexNode._next offset mismatch");
static_assert(offsetof(RegexNode, _children) == 0x18, "RegexNode._children offset mismatch");
static_assert(offsetof(RegexNode, _str) == 0x20, "RegexNode._str offset mismatch");
static_assert(offsetof(RegexNode, _options) == 0x28, "RegexNode._options offset mismatch");
static_assert(offsetof(RegexNode, _m) == 0x2C, "RegexNode._m offset mismatch");
static_assert(offsetof(RegexNode, _type) == 0x30, "RegexNode._type offset mismatch");
static_assert(offsetof(RegexNode, _ch) == 0x34, "RegexNode._ch offset mismatch");
static_assert(offsetof(RegexNode, _n) == 0x38, "RegexNode._n offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
