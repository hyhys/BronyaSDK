#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IKNCJCNNIDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61432u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIALHKEEDLJ = 0x0u;
    static constexpr ::std::size_t kField_HMGAKCCOOPN = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKNCJCNNIDB_TypeDefinitionIndex = 61432u;
#pragma pack(push, 1)
struct IKNCJCNNIDB {
    ::RPG::GameCore::GameEntity* BIALHKEEDLJ; // 0x0
    ::Il2CppArray<::RPG::GameCore::StageMonsterWave*>* HMGAKCCOOPN; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKNCJCNNIDB) == 0x10, "IKNCJCNNIDB size mismatch");
static_assert(offsetof(IKNCJCNNIDB, BIALHKEEDLJ) == 0x0, "IKNCJCNNIDB.BIALHKEEDLJ offset mismatch");
static_assert(offsetof(IKNCJCNNIDB, HMGAKCCOOPN) == 0x8, "IKNCJCNNIDB.HMGAKCCOOPN offset mismatch");
UNITYSDK_DIAG_POP
