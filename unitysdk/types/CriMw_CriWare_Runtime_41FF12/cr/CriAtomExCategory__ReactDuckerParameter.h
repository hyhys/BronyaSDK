#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExCategory__ReactDuckerParameter__Tar.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExCategory__ReactDuckerTargetType.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExCategory__ReactFadeParameter.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExCategory__ReactHoldType.h"

namespace CriWare {
namespace offsets {
struct CriAtomExCategory__ReactDuckerParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41621u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x0u;
    static constexpr ::std::size_t kField_targetType = 0x8u;
    static constexpr ::std::size_t kField_entry = 0xCu;
    static constexpr ::std::size_t kField_exit_ = 0x18u;
    static constexpr ::std::size_t kField_holdType = 0x24u;
    static constexpr ::std::size_t kField_holdTimeMs = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExCategory__ReactDuckerParameter_TypeDefinitionIndex = 41621u;
#pragma pack(push, 1)
struct CriAtomExCategory__ReactDuckerParameter {
    using Volume = ::CriWare::CriAtomExCategory__ReactDuckerParameter__Volume;
    using AisacControl = ::CriWare::CriAtomExCategory__ReactDuckerParameter__AisacControl;
    using Target = ::CriWare::CriAtomExCategory__ReactDuckerParameter__Target;
    ::CriWare::CriAtomExCategory__ReactDuckerParameter__Target target; // 0x0
    ::CriWare::CriAtomExCategory__ReactDuckerTargetType targetType; // 0x8
    ::CriWare::CriAtomExCategory__ReactFadeParameter entry; // 0xC
    ::CriWare::CriAtomExCategory__ReactFadeParameter exit_; // 0x18
    ::CriWare::CriAtomExCategory__ReactHoldType holdType; // 0x24
    ::System::UInt16 holdTimeMs; // 0x28
    ::std::uint8_t _tail_pad_0x2A[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExCategory__ReactDuckerParameter) == 0x2C, "CriAtomExCategory__ReactDuckerParameter size mismatch");
static_assert(offsetof(CriAtomExCategory__ReactDuckerParameter, target) == 0x0, "CriAtomExCategory__ReactDuckerParameter.target offset mismatch");
static_assert(offsetof(CriAtomExCategory__ReactDuckerParameter, targetType) == 0x8, "CriAtomExCategory__ReactDuckerParameter.targetType offset mismatch");
static_assert(offsetof(CriAtomExCategory__ReactDuckerParameter, entry) == 0xC, "CriAtomExCategory__ReactDuckerParameter.entry offset mismatch");
static_assert(offsetof(CriAtomExCategory__ReactDuckerParameter, exit_) == 0x18, "CriAtomExCategory__ReactDuckerParameter.exit_ offset mismatch");
static_assert(offsetof(CriAtomExCategory__ReactDuckerParameter, holdType) == 0x24, "CriAtomExCategory__ReactDuckerParameter.holdType offset mismatch");
static_assert(offsetof(CriAtomExCategory__ReactDuckerParameter, holdTimeMs) == 0x28, "CriAtomExCategory__ReactDuckerParameter.holdTimeMs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
