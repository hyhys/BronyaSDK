#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct PinnedListImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47701u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinnedListImpl_TypeDefinitionIndex = 47701u;
#pragma pack(push, 1)
class PinnedListImpl : public ::Il2CppObject {
public:
    using ListData = ::UnityEngine::Formats::Alembic::Sdk::PinnedListImpl__ListData;
    using Caster = ::UnityEngine::Formats::Alembic::Sdk::PinnedListImpl__Caster;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinnedListImpl) == 0x10, "PinnedListImpl size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
