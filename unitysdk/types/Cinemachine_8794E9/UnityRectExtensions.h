#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define CINEMACHINE_UTILITY_UNITYRECTEXTENSIONS_INFLATED_OFFSET UNITYSDK_OFFSET(0x17DF36E0)

namespace Cinemachine::Utility {
namespace offsets {
struct UnityRectExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41487u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Inflated = 0x17DF36E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityRectExtensions_TypeDefinitionIndex = 41487u;
#pragma pack(push, 1)
class UnityRectExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Inflated = ::UnityEngine::Rect (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Inflated { static constexpr ::std::uintptr_t rva = 0x17DF36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Inflated"; using Fn = Fn_Inflated; };
    static ::UnityEngine::Rect Inflated(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_UNITYRECTEXTENSIONS_INFLATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_UNITYRECTEXTENSIONS_INFLATED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityRectExtensions) == 0x10, "UnityRectExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine::Utility
