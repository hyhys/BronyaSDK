#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct NishastagaTriggerV2__FBOPGOCEPNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83644u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJCAIHAOEIL = 0x0u;
    static constexpr ::std::size_t kField_LKMEJMPPEBN = 0x8u;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NishastagaTriggerV2__FBOPGOCEPNA_TypeDefinitionIndex = 83644u;
#pragma pack(push, 1)
struct NishastagaTriggerV2__FBOPGOCEPNA {
    ::RPG::GameCore::PropComponent* AJCAIHAOEIL; // 0x0
    ::System::String* LKMEJMPPEBN; // 0x8
    ::UnityEngine::Transform* HFLDHJHJNCF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NishastagaTriggerV2__FBOPGOCEPNA) == 0x18, "NishastagaTriggerV2__FBOPGOCEPNA size mismatch");
static_assert(offsetof(NishastagaTriggerV2__FBOPGOCEPNA, AJCAIHAOEIL) == 0x0, "NishastagaTriggerV2__FBOPGOCEPNA.AJCAIHAOEIL offset mismatch");
static_assert(offsetof(NishastagaTriggerV2__FBOPGOCEPNA, LKMEJMPPEBN) == 0x8, "NishastagaTriggerV2__FBOPGOCEPNA.LKMEJMPPEBN offset mismatch");
static_assert(offsetof(NishastagaTriggerV2__FBOPGOCEPNA, HFLDHJHJNCF) == 0x10, "NishastagaTriggerV2__FBOPGOCEPNA.HFLDHJHJNCF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
