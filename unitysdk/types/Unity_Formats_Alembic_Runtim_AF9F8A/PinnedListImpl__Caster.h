#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct PinnedListImpl__Caster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47703u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_list = 0x0u;
    static constexpr ::std::size_t kField_data = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinnedListImpl__Caster_TypeDefinitionIndex = 47703u;
#pragma pack(push, 1)
struct PinnedListImpl__Caster {
    ::Il2CppObject* list; // 0x0
    [[nodiscard]] ::UnityEngine::Formats::Alembic::Sdk::PinnedListImpl__ListData*& data() noexcept { return *reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::PinnedListImpl__ListData**>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::UnityEngine::Formats::Alembic::Sdk::PinnedListImpl__ListData* const& data() const noexcept { return *reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::PinnedListImpl__ListData* const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinnedListImpl__Caster) == 0x8, "PinnedListImpl__Caster size mismatch");
static_assert(offsetof(PinnedListImpl__Caster, list) == 0x0, "PinnedListImpl__Caster.list offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
