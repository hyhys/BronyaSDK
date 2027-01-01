#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct WarmupSubpass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4381u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_inputAttachments = 0x0u;
    static constexpr ::std::size_t kField_colorAttachments = 0x8u;
    static constexpr ::std::size_t kField_readOnlyDepth = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WarmupSubpass_TypeDefinitionIndex = 4381u;
#pragma pack(push, 1)
struct WarmupSubpass {
    ::Il2CppArray<::System::Int32>* inputAttachments; // 0x0
    ::Il2CppArray<::System::Int32>* colorAttachments; // 0x8
    ::System::Boolean readOnlyDepth; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WarmupSubpass) == 0x18, "WarmupSubpass size mismatch");
static_assert(offsetof(WarmupSubpass, inputAttachments) == 0x0, "WarmupSubpass.inputAttachments offset mismatch");
static_assert(offsetof(WarmupSubpass, colorAttachments) == 0x8, "WarmupSubpass.colorAttachments offset mismatch");
static_assert(offsetof(WarmupSubpass, readOnlyDepth) == 0x10, "WarmupSubpass.readOnlyDepth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
