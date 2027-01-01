#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFIKLIHGCCO__PABCECDPEFM.h"

namespace offsets {
struct KFIKLIHGCCO__BPNDOJKIMEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53948u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHFPFNINMEN = 0x0u;
    static constexpr ::std::size_t kField_FEMNDNBLNEG = 0x34u;
    static constexpr ::std::size_t kField_PJMIKMOCMCN = 0x38u;
    static constexpr ::std::size_t kField_FLLKOLEFNMG = 0x40u;
    static constexpr ::std::size_t kField_KPGJAOPPOAO = 0x48u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFIKLIHGCCO__BPNDOJKIMEC_TypeDefinitionIndex = 53948u;
#pragma pack(push, 1)
struct KFIKLIHGCCO__BPNDOJKIMEC {
    ::KFIKLIHGCCO__PABCECDPEFM AHFPFNINMEN; // 0x0
    ::System::Boolean FEMNDNBLNEG; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::Il2CppList<::UnityEngine::Vector3>* PJMIKMOCMCN; // 0x38
    ::System::Single FLLKOLEFNMG; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* KPGJAOPPOAO; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFIKLIHGCCO__BPNDOJKIMEC) == 0x50, "KFIKLIHGCCO__BPNDOJKIMEC size mismatch");
static_assert(offsetof(KFIKLIHGCCO__BPNDOJKIMEC, AHFPFNINMEN) == 0x0, "KFIKLIHGCCO__BPNDOJKIMEC.AHFPFNINMEN offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__BPNDOJKIMEC, FEMNDNBLNEG) == 0x34, "KFIKLIHGCCO__BPNDOJKIMEC.FEMNDNBLNEG offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__BPNDOJKIMEC, PJMIKMOCMCN) == 0x38, "KFIKLIHGCCO__BPNDOJKIMEC.PJMIKMOCMCN offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__BPNDOJKIMEC, FLLKOLEFNMG) == 0x40, "KFIKLIHGCCO__BPNDOJKIMEC.FLLKOLEFNMG offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__BPNDOJKIMEC, KPGJAOPPOAO) == 0x48, "KFIKLIHGCCO__BPNDOJKIMEC.KPGJAOPPOAO offset mismatch");
UNITYSDK_DIAG_POP
