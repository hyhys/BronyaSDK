#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::AstraFX {
namespace offsets {
struct AstraFXDataNodeDescription_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77033u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Node = 0x0u;
    static constexpr ::std::size_t kField_Data = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFXDataNodeDescription_TypeDefinitionIndex = 77033u;
#pragma pack(push, 1)
struct AstraFXDataNodeDescription {
    ::System::String* Node; // 0x0
    ::Il2CppList<::RPG::Client::AstraFX::AstraFXDataPropertyDescription>* Data; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFXDataNodeDescription) == 0x10, "AstraFXDataNodeDescription size mismatch");
static_assert(offsetof(AstraFXDataNodeDescription, Node) == 0x0, "AstraFXDataNodeDescription.Node offset mismatch");
static_assert(offsetof(AstraFXDataNodeDescription, Data) == 0x8, "AstraFXDataNodeDescription.Data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::AstraFX
