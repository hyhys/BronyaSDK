#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct DGEGOJNFEAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81341u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJBPOFJPFNP = 0x0u;
    static constexpr ::std::size_t kField_KLDJPNDKLMI = 0xCu;
    static constexpr ::std::size_t kField_BMDHDNGHOFA = 0x18u;
    static constexpr ::std::size_t kField_JMODBAACABL = 0x28u;
    static constexpr ::std::size_t kField_MCEAIMBIHGH = 0x38u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x40u;
    static constexpr ::std::size_t kField_HNKIKMOAPJC = 0x48u;
    static constexpr ::std::size_t kField_EMLJHOCGNCC = 0x50u;
    static constexpr ::std::size_t kField_FEKBOMGKANN = 0x58u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGEGOJNFEAI_TypeDefinitionIndex = 81341u;
#pragma pack(push, 1)
struct DGEGOJNFEAI {
    ::UnityEngine::Vector3 FJBPOFJPFNP; // 0x0
    ::UnityEngine::Vector3 KLDJPNDKLMI; // 0xC
    ::UnityEngine::Quaternion BMDHDNGHOFA; // 0x18
    ::UnityEngine::Quaternion JMODBAACABL; // 0x28
    ::System::Single MCEAIMBIHGH; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* BDACPPLKLGL; // 0x40
    ::Il2CppObject* HNKIKMOAPJC; // 0x48
    ::System::Action* EMLJHOCGNCC; // 0x50
    ::RPG::Client::LittleGame::ComicDessert::TransportFlightSettings* FEKBOMGKANN; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGEGOJNFEAI) == 0x60, "DGEGOJNFEAI size mismatch");
static_assert(offsetof(DGEGOJNFEAI, FJBPOFJPFNP) == 0x0, "DGEGOJNFEAI.FJBPOFJPFNP offset mismatch");
static_assert(offsetof(DGEGOJNFEAI, KLDJPNDKLMI) == 0xC, "DGEGOJNFEAI.KLDJPNDKLMI offset mismatch");
static_assert(offsetof(DGEGOJNFEAI, BMDHDNGHOFA) == 0x18, "DGEGOJNFEAI.BMDHDNGHOFA offset mismatch");
static_assert(offsetof(DGEGOJNFEAI, JMODBAACABL) == 0x28, "DGEGOJNFEAI.JMODBAACABL offset mismatch");
static_assert(offsetof(DGEGOJNFEAI, MCEAIMBIHGH) == 0x38, "DGEGOJNFEAI.MCEAIMBIHGH offset mismatch");
static_assert(offsetof(DGEGOJNFEAI, BDACPPLKLGL) == 0x40, "DGEGOJNFEAI.BDACPPLKLGL offset mismatch");
static_assert(offsetof(DGEGOJNFEAI, HNKIKMOAPJC) == 0x48, "DGEGOJNFEAI.HNKIKMOAPJC offset mismatch");
static_assert(offsetof(DGEGOJNFEAI, EMLJHOCGNCC) == 0x50, "DGEGOJNFEAI.EMLJHOCGNCC offset mismatch");
static_assert(offsetof(DGEGOJNFEAI, FEKBOMGKANN) == 0x58, "DGEGOJNFEAI.FEKBOMGKANN offset mismatch");
UNITYSDK_DIAG_POP
