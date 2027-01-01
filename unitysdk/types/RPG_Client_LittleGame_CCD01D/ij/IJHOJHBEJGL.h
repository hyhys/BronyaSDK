#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJHOJHBEJGL_HADLEOMNCJC_OFFSET UNITYSDK_OFFSET(0x3ED0330)

namespace offsets {
struct IJHOJHBEJGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45020u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLFHGJJCOHJ = 0x0u;
    static constexpr ::std::size_t kField_BHAMKIAKGEB = 0x4u;
    static constexpr ::std::size_t kField_KGCDOPFEHBF = 0x8u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0xCu;
    static constexpr ::std::size_t kField_MGBDFKKMNOL = 0x10u;
    static constexpr ::std::size_t kField_GJKLJFEKNHI = 0x14u;
    static constexpr ::std::size_t kField_FGCFCPJLOHA = 0x18u;
    static constexpr ::std::size_t kField_JAPBBDENKGM = 0x1Cu;
    static constexpr ::std::size_t kField_OJCGODCHLGC = 0x20u;
    static constexpr ::std::uintptr_t kRva_HADLEOMNCJC = 0x3ED0330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJHOJHBEJGL_TypeDefinitionIndex = 45020u;
#pragma pack(push, 1)
struct IJHOJHBEJGL {
    ::System::Boolean PLFHGJJCOHJ; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 BHAMKIAKGEB; // 0x4
    ::System::Int32 KGCDOPFEHBF; // 0x8
    ::System::Single GAFENHHEBPG; // 0xC
    ::System::Int32 MGBDFKKMNOL; // 0x10
    ::System::Single GJKLJFEKNHI; // 0x14
    ::System::Boolean FGCFCPJLOHA; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single JAPBBDENKGM; // 0x1C
    ::System::Boolean OJCGODCHLGC; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HADLEOMNCJC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HADLEOMNCJC { static constexpr ::std::uintptr_t rva = 0x3ED0330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADLEOMNCJC"; using Fn = Fn_HADLEOMNCJC; };
    ::System::Int32 HADLEOMNCJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHOJHBEJGL_HADLEOMNCJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHOJHBEJGL_HADLEOMNCJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJHOJHBEJGL) == 0x24, "IJHOJHBEJGL size mismatch");
static_assert(offsetof(IJHOJHBEJGL, PLFHGJJCOHJ) == 0x0, "IJHOJHBEJGL.PLFHGJJCOHJ offset mismatch");
static_assert(offsetof(IJHOJHBEJGL, BHAMKIAKGEB) == 0x4, "IJHOJHBEJGL.BHAMKIAKGEB offset mismatch");
static_assert(offsetof(IJHOJHBEJGL, KGCDOPFEHBF) == 0x8, "IJHOJHBEJGL.KGCDOPFEHBF offset mismatch");
static_assert(offsetof(IJHOJHBEJGL, GAFENHHEBPG) == 0xC, "IJHOJHBEJGL.GAFENHHEBPG offset mismatch");
static_assert(offsetof(IJHOJHBEJGL, MGBDFKKMNOL) == 0x10, "IJHOJHBEJGL.MGBDFKKMNOL offset mismatch");
static_assert(offsetof(IJHOJHBEJGL, GJKLJFEKNHI) == 0x14, "IJHOJHBEJGL.GJKLJFEKNHI offset mismatch");
static_assert(offsetof(IJHOJHBEJGL, FGCFCPJLOHA) == 0x18, "IJHOJHBEJGL.FGCFCPJLOHA offset mismatch");
static_assert(offsetof(IJHOJHBEJGL, JAPBBDENKGM) == 0x1C, "IJHOJHBEJGL.JAPBBDENKGM offset mismatch");
static_assert(offsetof(IJHOJHBEJGL, OJCGODCHLGC) == 0x20, "IJHOJHBEJGL.OJCGODCHLGC offset mismatch");
UNITYSDK_DIAG_POP
