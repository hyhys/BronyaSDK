#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureCharacterController__StateBeginTimeRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59379u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Hash = 0x0u;
    static constexpr ::std::size_t kField_BeginTime = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureCharacterController__StateBeginTimeRecord_TypeDefinitionIndex = 59379u;
#pragma pack(push, 1)
struct AdventureCharacterController__StateBeginTimeRecord {
    ::System::Int32 Hash; // 0x0
    ::System::Single BeginTime; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureCharacterController__StateBeginTimeRecord) == 0x8, "AdventureCharacterController__StateBeginTimeRecord size mismatch");
static_assert(offsetof(AdventureCharacterController__StateBeginTimeRecord, Hash) == 0x0, "AdventureCharacterController__StateBeginTimeRecord.Hash offset mismatch");
static_assert(offsetof(AdventureCharacterController__StateBeginTimeRecord, BeginTime) == 0x4, "AdventureCharacterController__StateBeginTimeRecord.BeginTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
