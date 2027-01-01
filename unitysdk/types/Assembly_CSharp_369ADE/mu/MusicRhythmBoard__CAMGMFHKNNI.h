#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MusicRhythmBoard__CAMGMFHKNNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62597u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x0u;
    static constexpr ::std::size_t kField_JIBABDLJIGB = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmBoard__CAMGMFHKNNI_TypeDefinitionIndex = 62597u;
#pragma pack(push, 1)
struct MusicRhythmBoard__CAMGMFHKNNI {
    ::RPG::GameCore::GameEntity* EOBLJJBOBIN; // 0x0
    ::Il2CppArray<::System::Int32>* JIBABDLJIGB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmBoard__CAMGMFHKNNI) == 0x10, "MusicRhythmBoard__CAMGMFHKNNI size mismatch");
static_assert(offsetof(MusicRhythmBoard__CAMGMFHKNNI, EOBLJJBOBIN) == 0x0, "MusicRhythmBoard__CAMGMFHKNNI.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(MusicRhythmBoard__CAMGMFHKNNI, JIBABDLJIGB) == 0x8, "MusicRhythmBoard__CAMGMFHKNNI.JIBABDLJIGB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
