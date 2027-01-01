#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIProceduralShape__IMGJIJNFGKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76006u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOPEGKLDLLK = 0x0u;
    static constexpr ::std::size_t kField_IJLALDPKCFG = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIProceduralShape__IMGJIJNFGKN_TypeDefinitionIndex = 76006u;
#pragma pack(push, 1)
struct UIProceduralShape__IMGJIJNFGKN {
    ::System::Single EOPEGKLDLLK; // 0x0
    [[nodiscard]] ::System::Int32& IJLALDPKCFG() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32 const& IJLALDPKCFG() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIProceduralShape__IMGJIJNFGKN) == 0x4, "UIProceduralShape__IMGJIJNFGKN size mismatch");
static_assert(offsetof(UIProceduralShape__IMGJIJNFGKN, EOPEGKLDLLK) == 0x0, "UIProceduralShape__IMGJIJNFGKN.EOPEGKLDLLK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
