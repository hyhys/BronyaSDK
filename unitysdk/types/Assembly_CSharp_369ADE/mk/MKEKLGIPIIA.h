#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MKEKLGIPIIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57153u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x0u;
    static constexpr ::std::size_t kField_ILNHMDBMJDP = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKEKLGIPIIA_TypeDefinitionIndex = 57153u;
#pragma pack(push, 1)
struct MKEKLGIPIIA {
    ::RPG::GameCore::TurnBasedModifierInstance* ILIIOLJMKME; // 0x0
    ::Il2CppArray<::System::String*>* ILNHMDBMJDP; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKEKLGIPIIA) == 0x10, "MKEKLGIPIIA size mismatch");
static_assert(offsetof(MKEKLGIPIIA, ILIIOLJMKME) == 0x0, "MKEKLGIPIIA.ILIIOLJMKME offset mismatch");
static_assert(offsetof(MKEKLGIPIIA, ILNHMDBMJDP) == 0x8, "MKEKLGIPIIA.ILNHMDBMJDP offset mismatch");
UNITYSDK_DIAG_POP
