#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct SkirtIK__CCIGOEDBOJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49128u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJCMMCACFNP = 0x0u;
    static constexpr ::std::size_t kField_LNJBLHKKMOH = 0x8u;
    static constexpr ::std::size_t kField_KACHGNKBIMG = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkirtIK__CCIGOEDBOJA_TypeDefinitionIndex = 49128u;
#pragma pack(push, 1)
struct SkirtIK__CCIGOEDBOJA {
    ::Il2CppArray<::SkirtIK__HairIKClass*>* PJCMMCACFNP; // 0x0
    ::System::Single LNJBLHKKMOH; // 0x8
    ::System::Single KACHGNKBIMG; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkirtIK__CCIGOEDBOJA) == 0x10, "SkirtIK__CCIGOEDBOJA size mismatch");
static_assert(offsetof(SkirtIK__CCIGOEDBOJA, PJCMMCACFNP) == 0x0, "SkirtIK__CCIGOEDBOJA.PJCMMCACFNP offset mismatch");
static_assert(offsetof(SkirtIK__CCIGOEDBOJA, LNJBLHKKMOH) == 0x8, "SkirtIK__CCIGOEDBOJA.LNJBLHKKMOH offset mismatch");
static_assert(offsetof(SkirtIK__CCIGOEDBOJA, KACHGNKBIMG) == 0xC, "SkirtIK__CCIGOEDBOJA.KACHGNKBIMG offset mismatch");
UNITYSDK_DIAG_POP
