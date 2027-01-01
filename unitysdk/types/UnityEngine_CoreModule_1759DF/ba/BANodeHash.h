#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct BANodeHash_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4798u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hash = 0x0u;
    static constexpr ::std::size_t kField_nodeType = 0x4u;
    static constexpr ::std::size_t kField_nodeIndex = 0x5u;
    static constexpr ::std::size_t kField_paramOffset = 0x6u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BANodeHash_TypeDefinitionIndex = 4798u;
#pragma pack(push, 1)
struct BANodeHash {
    ::System::Int32 hash; // 0x0
    ::System::Byte nodeType; // 0x4
    ::System::SByte nodeIndex; // 0x5
    ::System::UInt16 paramOffset; // 0x6
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BANodeHash) == 0x8, "BANodeHash size mismatch");
static_assert(offsetof(BANodeHash, hash) == 0x0, "BANodeHash.hash offset mismatch");
static_assert(offsetof(BANodeHash, nodeType) == 0x4, "BANodeHash.nodeType offset mismatch");
static_assert(offsetof(BANodeHash, nodeIndex) == 0x5, "BANodeHash.nodeIndex offset mismatch");
static_assert(offsetof(BANodeHash, paramOffset) == 0x6, "BANodeHash.paramOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
