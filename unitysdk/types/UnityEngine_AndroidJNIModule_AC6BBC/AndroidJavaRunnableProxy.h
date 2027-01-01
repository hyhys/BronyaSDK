#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AndroidJNIModule_AC6BBC/AndroidJavaProxy.h"

#define UNITYENGINE_ANDROIDJAVARUNNABLEPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x2155A470)

namespace UnityEngine {
namespace offsets {
struct AndroidJavaRunnableProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5698u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mRunnable = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2155A470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AndroidJavaRunnableProxy_TypeDefinitionIndex = 5698u;
#pragma pack(push, 1)
class AndroidJavaRunnableProxy : public ::UnityEngine::AndroidJavaProxy {
public:
    ::UnityEngine::AndroidJavaRunnable* mRunnable; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::AndroidJavaRunnable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2155A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::AndroidJavaRunnable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVARUNNABLEPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AndroidJavaRunnable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVARUNNABLEPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AndroidJavaRunnableProxy) == 0x28, "AndroidJavaRunnableProxy size mismatch");
static_assert(offsetof(AndroidJavaRunnableProxy, mRunnable) == 0x20, "AndroidJavaRunnableProxy.mRunnable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
