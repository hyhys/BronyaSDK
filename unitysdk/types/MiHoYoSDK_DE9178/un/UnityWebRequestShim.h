#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UNITYWEBREQUESTSHIM_DISPOSEEX_OFFSET UNITYSDK_OFFSET(0x1DC7AC90)
#define MIHOYO_SDK_UNITYWEBREQUESTSHIM_SETREQUESTHEADEREX_OFFSET UNITYSDK_OFFSET(0x1DC7ACA0)
#define MIHOYO_SDK_UNITYWEBREQUESTSHIM_SENDWEBREQUESTEX_OFFSET UNITYSDK_OFFSET(0x1DC7ACC0)

namespace MiHoYo::SDK {
namespace offsets {
struct UnityWebRequestShim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8033u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DisposeEx = 0x1DC7AC90u;
    static constexpr ::std::uintptr_t kRva_SetRequestHeaderEx = 0x1DC7ACA0u;
    static constexpr ::std::uintptr_t kRva_SendWebRequestEx = 0x1DC7ACC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityWebRequestShim_TypeDefinitionIndex = 8033u;
#pragma pack(push, 1)
class UnityWebRequestShim : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DisposeEx = ::System::Void (*)(::UnityEngine::Networking::UnityWebRequest*, const ::MethodInfo*);
    struct Hook_DisposeEx { static constexpr ::std::uintptr_t rva = 0x1DC7AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeEx"; using Fn = Fn_DisposeEx; };
    static ::System::Void DisposeEx(::UnityEngine::Networking::UnityWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNITYWEBREQUESTSHIM_DISPOSEEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Networking::UnityWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNITYWEBREQUESTSHIM_DISPOSEEX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetRequestHeaderEx = ::System::Void (*)(::UnityEngine::Networking::UnityWebRequest*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetRequestHeaderEx { static constexpr ::std::uintptr_t rva = 0x1DC7ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRequestHeaderEx"; using Fn = Fn_SetRequestHeaderEx; };
    static ::System::Void SetRequestHeaderEx(::UnityEngine::Networking::UnityWebRequest* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNITYWEBREQUESTSHIM_SETREQUESTHEADEREX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Networking::UnityWebRequest*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNITYWEBREQUESTSHIM_SETREQUESTHEADEREX_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SendWebRequestEx = ::UnityEngine::Networking::UnityWebRequestAsyncOperation* (*)(::UnityEngine::Networking::UnityWebRequest*, const ::MethodInfo*);
    struct Hook_SendWebRequestEx { static constexpr ::std::uintptr_t rva = 0x1DC7ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendWebRequestEx"; using Fn = Fn_SendWebRequestEx; };
    static ::UnityEngine::Networking::UnityWebRequestAsyncOperation* SendWebRequestEx(::UnityEngine::Networking::UnityWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UNITYWEBREQUESTSHIM_SENDWEBREQUESTEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Networking::UnityWebRequestAsyncOperation* (*)(::UnityEngine::Networking::UnityWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UNITYWEBREQUESTSHIM_SENDWEBREQUESTEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityWebRequestShim) == 0x10, "UnityWebRequestShim size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
