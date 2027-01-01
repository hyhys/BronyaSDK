#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct CLFPDHFOBAH__DKKJHKJEJLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49002u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFNAJMADAHM = 0x0u;
    static constexpr ::std::size_t kField_NKAACMGNNPK = 0xCu;
    static constexpr ::std::size_t kField_NLDLLPECLCH = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLFPDHFOBAH__DKKJHKJEJLM_TypeDefinitionIndex = 49002u;
#pragma pack(push, 1)
struct CLFPDHFOBAH__DKKJHKJEJLM {
    ::UnityEngine::Vector3 EFNAJMADAHM; // 0x0
    ::UnityEngine::Vector3 NKAACMGNNPK; // 0xC
    ::System::Byte NLDLLPECLCH; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLFPDHFOBAH__DKKJHKJEJLM) == 0x1C, "CLFPDHFOBAH__DKKJHKJEJLM size mismatch");
static_assert(offsetof(CLFPDHFOBAH__DKKJHKJEJLM, EFNAJMADAHM) == 0x0, "CLFPDHFOBAH__DKKJHKJEJLM.EFNAJMADAHM offset mismatch");
static_assert(offsetof(CLFPDHFOBAH__DKKJHKJEJLM, NKAACMGNNPK) == 0xC, "CLFPDHFOBAH__DKKJHKJEJLM.NKAACMGNNPK offset mismatch");
static_assert(offsetof(CLFPDHFOBAH__DKKJHKJEJLM, NLDLLPECLCH) == 0x18, "CLFPDHFOBAH__DKKJHKJEJLM.NLDLLPECLCH offset mismatch");
UNITYSDK_DIAG_POP
