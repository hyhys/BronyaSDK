#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct V470CurveMovePuzzle__KDKCMJDOPDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83591u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x0u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t V470CurveMovePuzzle__KDKCMJDOPDB_TypeDefinitionIndex = 83591u;
#pragma pack(push, 1)
struct V470CurveMovePuzzle__KDKCMJDOPDB {
    ::System::Single BJOCBPFKJDP; // 0x0
    ::System::Single GCJMFBKLGHI; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(V470CurveMovePuzzle__KDKCMJDOPDB) == 0x8, "V470CurveMovePuzzle__KDKCMJDOPDB size mismatch");
static_assert(offsetof(V470CurveMovePuzzle__KDKCMJDOPDB, BJOCBPFKJDP) == 0x0, "V470CurveMovePuzzle__KDKCMJDOPDB.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(V470CurveMovePuzzle__KDKCMJDOPDB, GCJMFBKLGHI) == 0x4, "V470CurveMovePuzzle__KDKCMJDOPDB.GCJMFBKLGHI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
