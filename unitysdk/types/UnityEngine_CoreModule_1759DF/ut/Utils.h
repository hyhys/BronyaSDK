#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_DIAGNOSTICS_UTILS_FORCECRASH_OFFSET UNITYSDK_OFFSET(0x21590340)

namespace UnityEngine::Diagnostics {
namespace offsets {
struct Utils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4947u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ForceCrash = 0x21590340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utils_TypeDefinitionIndex = 4947u;
#pragma pack(push, 1)
class Utils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ForceCrash = ::System::Void (*)(::UnityEngine::Diagnostics::ForcedCrashCategory, const ::MethodInfo*);
    struct Hook_ForceCrash { static constexpr ::std::uintptr_t rva = 0x21590340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceCrash"; using Fn = Fn_ForceCrash; };
    static ::System::Void ForceCrash(::UnityEngine::Diagnostics::ForcedCrashCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DIAGNOSTICS_UTILS_FORCECRASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Diagnostics::ForcedCrashCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DIAGNOSTICS_UTILS_FORCECRASH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utils) == 0x10, "Utils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Diagnostics
