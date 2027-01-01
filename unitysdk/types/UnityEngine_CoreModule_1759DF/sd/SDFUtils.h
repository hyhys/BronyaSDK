#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_SDFUTILS_GETSECTORCOORDHASH_OFFSET UNITYSDK_OFFSET(0x215D1460)

namespace UnityEngine {
namespace offsets {
struct SDFUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4266u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetSectorCoordHash = 0x215D1460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDFUtils_TypeDefinitionIndex = 4266u;
#pragma pack(push, 1)
class SDFUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetSectorCoordHash = ::System::UInt64 (*)(::UnityEngine::SDFSectorCoord*, const ::MethodInfo*);
    struct Hook_GetSectorCoordHash { static constexpr ::std::uintptr_t rva = 0x215D1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectorCoordHash"; using Fn = Fn_GetSectorCoordHash; };
    static ::System::UInt64 GetSectorCoordHash(::UnityEngine::SDFSectorCoord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SDFUTILS_GETSECTORCOORDHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::UnityEngine::SDFSectorCoord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SDFUTILS_GETSECTORCOORDHASH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDFUtils) == 0x10, "SDFUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
