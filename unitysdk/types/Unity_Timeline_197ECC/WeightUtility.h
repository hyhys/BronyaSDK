#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define UNITYENGINE_TIMELINE_WEIGHTUTILITY_NORMALIZEMIXER_OFFSET UNITYSDK_OFFSET(0x21522EC0)

namespace UnityEngine::Timeline {
namespace offsets {
struct WeightUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40472u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NormalizeMixer = 0x21522EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WeightUtility_TypeDefinitionIndex = 40472u;
#pragma pack(push, 1)
class WeightUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NormalizeMixer = ::System::Single (*)(::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_NormalizeMixer { static constexpr ::std::uintptr_t rva = 0x21522EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NormalizeMixer"; using Fn = Fn_NormalizeMixer; };
    static ::System::Single NormalizeMixer(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_WEIGHTUTILITY_NORMALIZEMIXER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_WEIGHTUTILITY_NORMALIZEMIXER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WeightUtility) == 0x10, "WeightUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
