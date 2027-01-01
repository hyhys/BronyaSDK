#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct NishastagaTrigger__DMMKFIIJDNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83641u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJCAIHAOEIL = 0x0u;
    static constexpr ::std::size_t kField_LKMEJMPPEBN = 0x8u;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NishastagaTrigger__DMMKFIIJDNI_TypeDefinitionIndex = 83641u;
#pragma pack(push, 1)
struct NishastagaTrigger__DMMKFIIJDNI {
    ::RPG::GameCore::PropComponent* AJCAIHAOEIL; // 0x0
    ::System::String* LKMEJMPPEBN; // 0x8
    ::UnityEngine::Transform* HFLDHJHJNCF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NishastagaTrigger__DMMKFIIJDNI) == 0x18, "NishastagaTrigger__DMMKFIIJDNI size mismatch");
static_assert(offsetof(NishastagaTrigger__DMMKFIIJDNI, AJCAIHAOEIL) == 0x0, "NishastagaTrigger__DMMKFIIJDNI.AJCAIHAOEIL offset mismatch");
static_assert(offsetof(NishastagaTrigger__DMMKFIIJDNI, LKMEJMPPEBN) == 0x8, "NishastagaTrigger__DMMKFIIJDNI.LKMEJMPPEBN offset mismatch");
static_assert(offsetof(NishastagaTrigger__DMMKFIIJDNI, HFLDHJHJNCF) == 0x10, "NishastagaTrigger__DMMKFIIJDNI.HFLDHJHJNCF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
