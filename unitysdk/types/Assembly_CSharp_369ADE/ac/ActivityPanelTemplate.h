#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActivityPanelTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64280u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PanelDataType = 0x0u;
    static constexpr ::std::size_t kField_LuaPanelPath = 0x8u;
    static constexpr ::std::size_t kField_LuaPanelBinderPath = 0x10u;
    static constexpr ::std::size_t kField_DataValid = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPanelTemplate_TypeDefinitionIndex = 64280u;
#pragma pack(push, 1)
struct ActivityPanelTemplate {
    ::System::Type* PanelDataType; // 0x0
    ::System::String* LuaPanelPath; // 0x8
    ::System::String* LuaPanelBinderPath; // 0x10
    ::System::Boolean DataValid; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPanelTemplate) == 0x20, "ActivityPanelTemplate size mismatch");
static_assert(offsetof(ActivityPanelTemplate, PanelDataType) == 0x0, "ActivityPanelTemplate.PanelDataType offset mismatch");
static_assert(offsetof(ActivityPanelTemplate, LuaPanelPath) == 0x8, "ActivityPanelTemplate.LuaPanelPath offset mismatch");
static_assert(offsetof(ActivityPanelTemplate, LuaPanelBinderPath) == 0x10, "ActivityPanelTemplate.LuaPanelBinderPath offset mismatch");
static_assert(offsetof(ActivityPanelTemplate, DataValid) == 0x18, "ActivityPanelTemplate.DataValid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
