#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_UTILS_WORLDNOSCALE_OFFSET UNITYSDK_OFFSET(0x2132EBC0)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct Utils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47635u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_WorldNoScale = 0x2132EBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utils_TypeDefinitionIndex = 47635u;
#pragma pack(push, 1)
class Utils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_WorldNoScale = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_WorldNoScale { static constexpr ::std::uintptr_t rva = 0x2132EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldNoScale"; using Fn = Fn_WorldNoScale; };
    static ::UnityEngine::Matrix4x4 WorldNoScale(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_UTILS_WORLDNOSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_UTILS_WORLDNOSCALE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utils) == 0x10, "Utils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
