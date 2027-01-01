#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyGroup.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"

namespace RPG::Client {
namespace offsets {
struct UI3DControllerBase__NotifyHandlerBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76339u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Group = 0x0u;
    static constexpr ::std::size_t kField_Type = 0x4u;
    static constexpr ::std::size_t kField_Handler = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DControllerBase__NotifyHandlerBinding_TypeDefinitionIndex = 76339u;
#pragma pack(push, 1)
struct UI3DControllerBase__NotifyHandlerBinding {
    ::RPG::Client::NotifyGroup Group; // 0x0
    ::RPG::Client::NotifyType Type; // 0x4
    ::RPG::Client::NotifyHandler* Handler; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DControllerBase__NotifyHandlerBinding) == 0x10, "UI3DControllerBase__NotifyHandlerBinding size mismatch");
static_assert(offsetof(UI3DControllerBase__NotifyHandlerBinding, Group) == 0x0, "UI3DControllerBase__NotifyHandlerBinding.Group offset mismatch");
static_assert(offsetof(UI3DControllerBase__NotifyHandlerBinding, Type) == 0x4, "UI3DControllerBase__NotifyHandlerBinding.Type offset mismatch");
static_assert(offsetof(UI3DControllerBase__NotifyHandlerBinding, Handler) == 0x8, "UI3DControllerBase__NotifyHandlerBinding.Handler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
