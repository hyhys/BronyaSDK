#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct BatchAnimEventObjCBCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4792u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_eventObjectsCache = 0x3FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimEventObjCBCache_TypeDefinitionIndex = 4792u;
#pragma pack(push, 1)
struct BatchAnimEventObjCBCache {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_eventObjectsCache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BatchAnimEventObjCBCache_TypeDefinitionIndex, 0x3FC0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimEventObjCBCache) == 0x1, "BatchAnimEventObjCBCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
