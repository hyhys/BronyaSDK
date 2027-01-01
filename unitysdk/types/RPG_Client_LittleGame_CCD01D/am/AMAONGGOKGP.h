#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define AMAONGGOKGP_PHOOLFPABIL_OFFSET UNITYSDK_OFFSET(0x1E864A20)

namespace offsets {
struct AMAONGGOKGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45231u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PHOOLFPABIL = 0x1E864A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMAONGGOKGP_TypeDefinitionIndex = 45231u;
#pragma pack(push, 1)
class AMAONGGOKGP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PHOOLFPABIL = ::UnityEngine::Vector2 (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_PHOOLFPABIL { static constexpr ::std::uintptr_t rva = 0x1E864A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHOOLFPABIL"; using Fn = Fn_PHOOLFPABIL; };
    static ::UnityEngine::Vector2 PHOOLFPABIL(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAONGGOKGP_PHOOLFPABIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAONGGOKGP_PHOOLFPABIL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMAONGGOKGP) == 0x10, "AMAONGGOKGP size mismatch");
UNITYSDK_DIAG_POP
