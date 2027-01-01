#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExCategory__ReactDuckerParameter__Volume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41622u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_level = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExCategory__ReactDuckerParameter__Volume_TypeDefinitionIndex = 41622u;
#pragma pack(push, 1)
struct CriAtomExCategory__ReactDuckerParameter__Volume {
    ::System::Single level; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExCategory__ReactDuckerParameter__Volume) == 0x4, "CriAtomExCategory__ReactDuckerParameter__Volume size mismatch");
static_assert(offsetof(CriAtomExCategory__ReactDuckerParameter__Volume, level) == 0x0, "CriAtomExCategory__ReactDuckerParameter__Volume.level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
