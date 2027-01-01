#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x21261950)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE_GET_OFFSET UNITYSDK_OFFSET(0x21261860)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE_RELEASE_OFFSET UNITYSDK_OFFSET(0x21261890)

namespace System::Text::RegularExpressions {
namespace offsets {
struct ExclusiveReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2500u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__obj = 0x10u;
    static constexpr ::std::size_t kField__ref = 0x18u;
    static constexpr ::std::size_t kField__locked = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21261950u;
    static constexpr ::std::uintptr_t kRva_Get = 0x21261860u;
    static constexpr ::std::uintptr_t kRva_Release = 0x21261890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExclusiveReference_TypeDefinitionIndex = 2500u;
#pragma pack(push, 1)
class ExclusiveReference : public ::Il2CppObject {
public:
    ::Il2CppObject* _obj; // 0x10
    ::System::Text::RegularExpressions::RegexRunner* _ref; // 0x18
    ::System::Int32 _locked; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21261950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x21261860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::Il2CppObject* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE_GET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x21261890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExclusiveReference) == 0x28, "ExclusiveReference size mismatch");
static_assert(offsetof(ExclusiveReference, _obj) == 0x10, "ExclusiveReference._obj offset mismatch");
static_assert(offsetof(ExclusiveReference, _ref) == 0x18, "ExclusiveReference._ref offset mismatch");
static_assert(offsetof(ExclusiveReference, _locked) == 0x20, "ExclusiveReference._locked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
