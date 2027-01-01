#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMPMGGKKIBH_FMNPPGNLKLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE12D0)

namespace offsets {
struct DMPMGGKKIBH__FMNPPGNLKLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77615u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLBECPBGEL = 0x0u;
    static constexpr ::std::size_t kField_IAMGKLNHMNJ = 0x4u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE12D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMPMGGKKIBH__FMNPPGNLKLL_TypeDefinitionIndex = 77615u;
#pragma pack(push, 1)
struct DMPMGGKKIBH__FMNPPGNLKLL {
    ::System::Int32 BFLBECPBGEL; // 0x0
    ::System::Int32 IAMGKLNHMNJ; // 0x4
    ::System::Single BJOCBPFKJDP; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPMGGKKIBH_FMNPPGNLKLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPMGGKKIBH_FMNPPGNLKLL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMPMGGKKIBH__FMNPPGNLKLL) == 0xC, "DMPMGGKKIBH__FMNPPGNLKLL size mismatch");
static_assert(offsetof(DMPMGGKKIBH__FMNPPGNLKLL, BFLBECPBGEL) == 0x0, "DMPMGGKKIBH__FMNPPGNLKLL.BFLBECPBGEL offset mismatch");
static_assert(offsetof(DMPMGGKKIBH__FMNPPGNLKLL, IAMGKLNHMNJ) == 0x4, "DMPMGGKKIBH__FMNPPGNLKLL.IAMGKLNHMNJ offset mismatch");
static_assert(offsetof(DMPMGGKKIBH__FMNPPGNLKLL, BJOCBPFKJDP) == 0x8, "DMPMGGKKIBH__FMNPPGNLKLL.BJOCBPFKJDP offset mismatch");
UNITYSDK_DIAG_POP
