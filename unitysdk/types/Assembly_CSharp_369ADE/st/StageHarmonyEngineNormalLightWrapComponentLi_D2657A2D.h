#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_BFPHEAILOOK_CTOR_OFFSET UNITYSDK_OFFSET(0xFE7AF00)

namespace offsets {
struct StageHarmonyEngineNormalLightWrapComponentLinkSlot__BFPHEAILOOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49245u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNDFNOIIIAG = 0x10u;
    static constexpr ::std::size_t kField_HBENAJMOKDK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE7AF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyEngineNormalLightWrapComponentLinkSlot__BFPHEAILOOK_TypeDefinitionIndex = 49245u;
#pragma pack(push, 1)
class StageHarmonyEngineNormalLightWrapComponentLinkSlot__BFPHEAILOOK : public ::Il2CppObject {
public:
    ::RPG::CustomRP::CustomAdditionalLightData* JNDFNOIIIAG; // 0x10
    ::UnityEngine::Light* HBENAJMOKDK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE7AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_BFPHEAILOOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENGINENORMALLIGHTWRAPCOMPONENTLINKSLOT_BFPHEAILOOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyEngineNormalLightWrapComponentLinkSlot__BFPHEAILOOK) == 0x20, "StageHarmonyEngineNormalLightWrapComponentLinkSlot__BFPHEAILOOK size mismatch");
static_assert(offsetof(StageHarmonyEngineNormalLightWrapComponentLinkSlot__BFPHEAILOOK, JNDFNOIIIAG) == 0x10, "StageHarmonyEngineNormalLightWrapComponentLinkSlot__BFPHEAILOOK.JNDFNOIIIAG offset mismatch");
static_assert(offsetof(StageHarmonyEngineNormalLightWrapComponentLinkSlot__BFPHEAILOOK, HBENAJMOKDK) == 0x18, "StageHarmonyEngineNormalLightWrapComponentLinkSlot__BFPHEAILOOK.HBENAJMOKDK offset mismatch");
UNITYSDK_DIAG_POP
