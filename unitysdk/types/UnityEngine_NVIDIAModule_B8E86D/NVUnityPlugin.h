#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NVIDIA_NVUNITYPLUGIN_ISLOADED_OFFSET UNITYSDK_OFFSET(0x2161A750)
#define UNITYENGINE_NVIDIA_NVUNITYPLUGIN_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x2161A760)

namespace UnityEngine::NVIDIA {
namespace offsets {
struct NVUnityPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5037u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsLoaded = 0x2161A750u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x2161A760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NVUnityPlugin_TypeDefinitionIndex = 5037u;
#pragma pack(push, 1)
class NVUnityPlugin : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsLoaded = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsLoaded { static constexpr ::std::uintptr_t rva = 0x2161A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLoaded"; using Fn = Fn_IsLoaded; };
    static ::System::Boolean IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_NVUNITYPLUGIN_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_NVUNITYPLUGIN_ISLOADED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x2161A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    static ::System::Void Initialize(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_NVUNITYPLUGIN_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_NVUNITYPLUGIN_INITIALIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NVUnityPlugin) == 0x10, "NVUnityPlugin size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::NVIDIA
