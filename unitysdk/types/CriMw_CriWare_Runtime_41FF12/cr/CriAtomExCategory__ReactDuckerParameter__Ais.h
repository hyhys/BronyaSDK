#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExCategory__ReactDuckerParameter__AisacControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41623u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x0u;
    static constexpr ::std::size_t kField_value = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExCategory__ReactDuckerParameter__AisacControl_TypeDefinitionIndex = 41623u;
#pragma pack(push, 1)
struct CriAtomExCategory__ReactDuckerParameter__AisacControl {
    ::System::UInt32 id; // 0x0
    ::System::Single value; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExCategory__ReactDuckerParameter__AisacControl) == 0x8, "CriAtomExCategory__ReactDuckerParameter__AisacControl size mismatch");
static_assert(offsetof(CriAtomExCategory__ReactDuckerParameter__AisacControl, id) == 0x0, "CriAtomExCategory__ReactDuckerParameter__AisacControl.id offset mismatch");
static_assert(offsetof(CriAtomExCategory__ReactDuckerParameter__AisacControl, value) == 0x4, "CriAtomExCategory__ReactDuckerParameter__AisacControl.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
