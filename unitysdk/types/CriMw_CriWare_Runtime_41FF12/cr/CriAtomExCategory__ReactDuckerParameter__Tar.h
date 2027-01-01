#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExCategory__ReactDuckerParameter__Vol.h"

namespace CriWare {
namespace offsets {
struct CriAtomExCategory__ReactDuckerParameter__Target_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41624u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_volume = 0x0u;
    static constexpr ::std::size_t kField_aisacControl = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExCategory__ReactDuckerParameter__Target_TypeDefinitionIndex = 41624u;
#pragma pack(push, 1)
struct CriAtomExCategory__ReactDuckerParameter__Target {
    ::CriWare::CriAtomExCategory__ReactDuckerParameter__Volume volume; // 0x0
    ::std::uint8_t _tail_pad_0x4[0x4];
    [[nodiscard]] ::CriWare::CriAtomExCategory__ReactDuckerParameter__AisacControl& aisacControl() noexcept { return *reinterpret_cast<::CriWare::CriAtomExCategory__ReactDuckerParameter__AisacControl*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::CriWare::CriAtomExCategory__ReactDuckerParameter__AisacControl const& aisacControl() const noexcept { return *reinterpret_cast<::CriWare::CriAtomExCategory__ReactDuckerParameter__AisacControl const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExCategory__ReactDuckerParameter__Target) == 0x8, "CriAtomExCategory__ReactDuckerParameter__Target size mismatch");
static_assert(offsetof(CriAtomExCategory__ReactDuckerParameter__Target, volume) == 0x0, "CriAtomExCategory__ReactDuckerParameter__Target.volume offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
