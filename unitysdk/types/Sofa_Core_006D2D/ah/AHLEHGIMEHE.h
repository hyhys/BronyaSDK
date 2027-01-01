#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define AHLEHGIMEHE_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE7090)
#define AHLEHGIMEHE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20DE70C0)

namespace offsets {
struct AHLEHGIMEHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46201u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOODBKJFCAG = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DE7090u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20DE70C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHLEHGIMEHE_TypeDefinitionIndex = 46201u;
#pragma pack(push, 1)
class AHLEHGIMEHE : public ::System::Exception {
public:
    ::System::Reflection::MemberInfo* BOODBKJFCAG; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::MemberInfo*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DE7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::MemberInfo* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEHGIMEHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MemberInfo*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEHGIMEHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Reflection::MemberInfo*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20DE70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Reflection::MemberInfo* a1, ::System::String* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLEHGIMEHE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MemberInfo*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLEHGIMEHE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHLEHGIMEHE) == 0x90, "AHLEHGIMEHE size mismatch");
static_assert(offsetof(AHLEHGIMEHE, BOODBKJFCAG) == 0x88, "AHLEHGIMEHE.BOODBKJFCAG offset mismatch");
UNITYSDK_DIAG_POP
