#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define STAGEHARMONYBILLBOARDCONTROLLERWRAPCOMPONENTLINKSLOT_ILFDALBGFLB_CTOR_OFFSET UNITYSDK_OFFSET(0xFE78B80)

namespace offsets {
struct StageHarmonyBillboardControllerWrapComponentLinkSlot__ILFDALBGFLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49235u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNDFNOIIIAG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE78B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyBillboardControllerWrapComponentLinkSlot__ILFDALBGFLB_TypeDefinitionIndex = 49235u;
#pragma pack(push, 1)
class StageHarmonyBillboardControllerWrapComponentLinkSlot__ILFDALBGFLB : public ::Il2CppObject {
public:
    ::RPG::Client::BillboardController* JNDFNOIIIAG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE78B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYBILLBOARDCONTROLLERWRAPCOMPONENTLINKSLOT_ILFDALBGFLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYBILLBOARDCONTROLLERWRAPCOMPONENTLINKSLOT_ILFDALBGFLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyBillboardControllerWrapComponentLinkSlot__ILFDALBGFLB) == 0x18, "StageHarmonyBillboardControllerWrapComponentLinkSlot__ILFDALBGFLB size mismatch");
static_assert(offsetof(StageHarmonyBillboardControllerWrapComponentLinkSlot__ILFDALBGFLB, JNDFNOIIIAG) == 0x10, "StageHarmonyBillboardControllerWrapComponentLinkSlot__ILFDALBGFLB.JNDFNOIIIAG offset mismatch");
UNITYSDK_DIAG_POP
