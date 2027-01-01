#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IPGCAELAJNO_OALFBAGCBHG_OFFSET UNITYSDK_OFFSET(0xBF278F0)

namespace offsets {
struct IPGCAELAJNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81347u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OALFBAGCBHG = 0xBF278F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPGCAELAJNO_TypeDefinitionIndex = 81347u;
#pragma pack(push, 1)
class IPGCAELAJNO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OALFBAGCBHG = ::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_OALFBAGCBHG { static constexpr ::std::uintptr_t rva = 0xBF278F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OALFBAGCBHG"; using Fn = Fn_OALFBAGCBHG; };
    static ::System::Boolean OALFBAGCBHG(::UnityEngine::Camera* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPGCAELAJNO_OALFBAGCBHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPGCAELAJNO_OALFBAGCBHG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPGCAELAJNO) == 0x10, "IPGCAELAJNO size mismatch");
UNITYSDK_DIAG_POP
