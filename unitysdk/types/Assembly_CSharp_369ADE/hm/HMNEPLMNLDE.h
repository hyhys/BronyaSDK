#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXSceneUpdateMode.h"

namespace offsets {
struct HMNEPLMNLDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53966u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELPGEEMHFPP = 0x0u;
    static constexpr ::std::size_t kField_FGBNMGOFFBE = 0x4u;
    static constexpr ::std::size_t kField_HCCENPHPHOA = 0x8u;
    static constexpr ::std::size_t kField_HBKKMDBDONE = 0xCu;
    static constexpr ::std::size_t kField_OGEBKMLHKFK = 0x10u;
    static constexpr ::std::size_t kField_GGGLEEGLCDG = 0x14u;
    static constexpr ::std::size_t kField_NHCDNGHOIBM = 0x18u;
    static constexpr ::std::size_t kField_EHKGLNDFDKB = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMNEPLMNLDE_TypeDefinitionIndex = 53966u;
#pragma pack(push, 1)
struct HMNEPLMNLDE {
    ::UnityEngine::Rendering::SimpRTXSceneUpdateMode ELPGEEMHFPP; // 0x0
    ::System::Int32 FGBNMGOFFBE; // 0x4
    ::System::Int32 HCCENPHPHOA; // 0x8
    ::System::Single HBKKMDBDONE; // 0xC
    ::System::Int32 OGEBKMLHKFK; // 0x10
    ::System::Int32 GGGLEEGLCDG; // 0x14
    ::System::String* NHCDNGHOIBM; // 0x18
    ::Il2CppArray<::RPG::SimpRTX::BakedSimpRTXAsset*>* EHKGLNDFDKB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMNEPLMNLDE) == 0x28, "HMNEPLMNLDE size mismatch");
static_assert(offsetof(HMNEPLMNLDE, ELPGEEMHFPP) == 0x0, "HMNEPLMNLDE.ELPGEEMHFPP offset mismatch");
static_assert(offsetof(HMNEPLMNLDE, FGBNMGOFFBE) == 0x4, "HMNEPLMNLDE.FGBNMGOFFBE offset mismatch");
static_assert(offsetof(HMNEPLMNLDE, HCCENPHPHOA) == 0x8, "HMNEPLMNLDE.HCCENPHPHOA offset mismatch");
static_assert(offsetof(HMNEPLMNLDE, HBKKMDBDONE) == 0xC, "HMNEPLMNLDE.HBKKMDBDONE offset mismatch");
static_assert(offsetof(HMNEPLMNLDE, OGEBKMLHKFK) == 0x10, "HMNEPLMNLDE.OGEBKMLHKFK offset mismatch");
static_assert(offsetof(HMNEPLMNLDE, GGGLEEGLCDG) == 0x14, "HMNEPLMNLDE.GGGLEEGLCDG offset mismatch");
static_assert(offsetof(HMNEPLMNLDE, NHCDNGHOIBM) == 0x18, "HMNEPLMNLDE.NHCDNGHOIBM offset mismatch");
static_assert(offsetof(HMNEPLMNLDE, EHKGLNDFDKB) == 0x20, "HMNEPLMNLDE.EHKGLNDFDKB offset mismatch");
UNITYSDK_DIAG_POP
