#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/CompareOptions.h"

#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_CONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x3EB1230)

namespace Mono::Globalization::Unicode {
namespace offsets {
struct SimpleCollator__Context_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Option = 0x0u;
    static constexpr ::std::size_t kField_NeverMatchFlags = 0x8u;
    static constexpr ::std::size_t kField_AlwaysMatchFlags = 0x10u;
    static constexpr ::std::size_t kField_Buffer1 = 0x18u;
    static constexpr ::std::size_t kField_Buffer2 = 0x20u;
    static constexpr ::std::size_t kField_PrevCode = 0x28u;
    static constexpr ::std::size_t kField_PrevSortKey = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EB1230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleCollator__Context_TypeDefinitionIndex = 40u;
#pragma pack(push, 1)
struct SimpleCollator__Context {
    ::System::Globalization::CompareOptions Option; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Byte* NeverMatchFlags; // 0x8
    ::System::Byte* AlwaysMatchFlags; // 0x10
    ::System::Byte* Buffer1; // 0x18
    ::System::Byte* Buffer2; // 0x20
    ::System::Int32 PrevCode; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::Byte* PrevSortKey; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Globalization::CompareOptions, ::System::Byte*, ::System::Byte*, ::System::Byte*, ::System::Byte*, ::System::Byte*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EB1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Globalization::CompareOptions a1, ::System::Byte* a2, ::System::Byte* a3, ::System::Byte* a4, ::System::Byte* a5, ::System::Byte* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_CONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::CompareOptions, ::System::Byte*, ::System::Byte*, ::System::Byte*, ::System::Byte*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_CONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleCollator__Context) == 0x38, "SimpleCollator__Context size mismatch");
static_assert(offsetof(SimpleCollator__Context, Option) == 0x0, "SimpleCollator__Context.Option offset mismatch");
static_assert(offsetof(SimpleCollator__Context, NeverMatchFlags) == 0x8, "SimpleCollator__Context.NeverMatchFlags offset mismatch");
static_assert(offsetof(SimpleCollator__Context, AlwaysMatchFlags) == 0x10, "SimpleCollator__Context.AlwaysMatchFlags offset mismatch");
static_assert(offsetof(SimpleCollator__Context, Buffer1) == 0x18, "SimpleCollator__Context.Buffer1 offset mismatch");
static_assert(offsetof(SimpleCollator__Context, Buffer2) == 0x20, "SimpleCollator__Context.Buffer2 offset mismatch");
static_assert(offsetof(SimpleCollator__Context, PrevCode) == 0x28, "SimpleCollator__Context.PrevCode offset mismatch");
static_assert(offsetof(SimpleCollator__Context, PrevSortKey) == 0x30, "SimpleCollator__Context.PrevSortKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Globalization::Unicode
