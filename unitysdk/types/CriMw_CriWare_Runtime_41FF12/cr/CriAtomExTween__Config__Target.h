#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__Parameter.h"

namespace CriWare {
namespace offsets {
struct CriAtomExTween__Config__Target_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41702u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parameterId = 0x0u;
    static constexpr ::std::size_t kField_aisacIds = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExTween__Config__Target_TypeDefinitionIndex = 41702u;
#pragma pack(push, 1)
struct CriAtomExTween__Config__Target {
    ::CriWare::CriAtomEx__Parameter parameterId; // 0x0
    [[nodiscard]] ::System::UInt32& aisacIds() noexcept { return *reinterpret_cast<::System::UInt32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt32 const& aisacIds() const noexcept { return *reinterpret_cast<::System::UInt32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExTween__Config__Target) == 0x4, "CriAtomExTween__Config__Target size mismatch");
static_assert(offsetof(CriAtomExTween__Config__Target, parameterId) == 0x0, "CriAtomExTween__Config__Target.parameterId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
