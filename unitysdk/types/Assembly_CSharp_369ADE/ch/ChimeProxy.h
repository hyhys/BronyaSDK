#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeType.h"

namespace RPG::Client::Prop::ChimePuzzle {
namespace offsets {
struct ChimeProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83663u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x0u;
    static constexpr ::std::size_t kField_Type = 0x4u;
    static constexpr ::std::size_t kField_BoardID = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeProxy_TypeDefinitionIndex = 83663u;
#pragma pack(push, 1)
struct ChimeProxy {
    ::System::UInt32 ID; // 0x0
    ::RPG::Client::Prop::ChimePuzzle::ChimeType Type; // 0x4
    ::Il2CppArray<::System::UInt32>* BoardID; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeProxy) == 0x10, "ChimeProxy size mismatch");
static_assert(offsetof(ChimeProxy, ID) == 0x0, "ChimeProxy.ID offset mismatch");
static_assert(offsetof(ChimeProxy, Type) == 0x4, "ChimeProxy.Type offset mismatch");
static_assert(offsetof(ChimeProxy, BoardID) == 0x8, "ChimeProxy.BoardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop::ChimePuzzle
