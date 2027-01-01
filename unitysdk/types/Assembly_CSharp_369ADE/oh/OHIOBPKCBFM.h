#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHIOBPKCBFM_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC0)

namespace offsets {
struct OHIOBPKCBFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83298u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJPJJPHNBOJ = 0x0u;
    static constexpr ::std::size_t kField_PPPOLNMDJID = 0x4u;
    static constexpr ::std::size_t kField_CLKDNBNPHLI = 0x8u;
    static constexpr ::std::size_t kField_DDCJDBICNCF = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHIOBPKCBFM_TypeDefinitionIndex = 83298u;
#pragma pack(push, 1)
struct OHIOBPKCBFM {
    ::System::Int32 IJPJJPHNBOJ; // 0x0
    ::System::Int32 PPPOLNMDJID; // 0x4
    ::System::Int32 CLKDNBNPHLI; // 0x8
    ::System::Int32 DDCJDBICNCF; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHIOBPKCBFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHIOBPKCBFM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHIOBPKCBFM) == 0x10, "OHIOBPKCBFM size mismatch");
static_assert(offsetof(OHIOBPKCBFM, IJPJJPHNBOJ) == 0x0, "OHIOBPKCBFM.IJPJJPHNBOJ offset mismatch");
static_assert(offsetof(OHIOBPKCBFM, PPPOLNMDJID) == 0x4, "OHIOBPKCBFM.PPPOLNMDJID offset mismatch");
static_assert(offsetof(OHIOBPKCBFM, CLKDNBNPHLI) == 0x8, "OHIOBPKCBFM.CLKDNBNPHLI offset mismatch");
static_assert(offsetof(OHIOBPKCBFM, DDCJDBICNCF) == 0xC, "OHIOBPKCBFM.DDCJDBICNCF offset mismatch");
UNITYSDK_DIAG_POP
