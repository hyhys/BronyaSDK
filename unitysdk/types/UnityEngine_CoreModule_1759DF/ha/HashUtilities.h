#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_HASHUTILITIES_APPENDHASH_OFFSET UNITYSDK_OFFSET(0x2159BE00)

namespace UnityEngine {
namespace offsets {
struct HashUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4206u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AppendHash = 0x2159BE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HashUtilities_TypeDefinitionIndex = 4206u;
#pragma pack(push, 1)
class HashUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AppendHash = ::System::Void (*)(::UnityEngine::Hash128*, ::UnityEngine::Hash128*, const ::MethodInfo*);
    struct Hook_AppendHash { static constexpr ::std::uintptr_t rva = 0x2159BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendHash"; using Fn = Fn_AppendHash; };
    static ::System::Void AppendHash(::UnityEngine::Hash128* a1, ::UnityEngine::Hash128* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASHUTILITIES_APPENDHASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Hash128*, ::UnityEngine::Hash128*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASHUTILITIES_APPENDHASH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HashUtilities) == 0x10, "HashUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
