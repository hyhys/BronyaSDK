#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExCategory__ReactDuckerParameter.h"

namespace CriWare {
namespace offsets {
struct CriAtomExCategory__ReactParameter__Parameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41627u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ducker = 0x0u;
    static constexpr ::std::size_t kField_aisacModulation = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExCategory__ReactParameter__Parameter_TypeDefinitionIndex = 41627u;
#pragma pack(push, 1)
struct CriAtomExCategory__ReactParameter__Parameter {
    ::CriWare::CriAtomExCategory__ReactDuckerParameter ducker; // 0x0
    [[nodiscard]] ::CriWare::CriAtomExCategory__ReactAisacModulationParameter& aisacModulation() noexcept { return *reinterpret_cast<::CriWare::CriAtomExCategory__ReactAisacModulationParameter*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::CriWare::CriAtomExCategory__ReactAisacModulationParameter const& aisacModulation() const noexcept { return *reinterpret_cast<::CriWare::CriAtomExCategory__ReactAisacModulationParameter const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExCategory__ReactParameter__Parameter) == 0x2C, "CriAtomExCategory__ReactParameter__Parameter size mismatch");
static_assert(offsetof(CriAtomExCategory__ReactParameter__Parameter, ducker) == 0x0, "CriAtomExCategory__ReactParameter__Parameter.ducker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
