#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NETWORKING_UNITYWEBREQUESTTEXTURE_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0x21711900)
#define UNITYENGINE_NETWORKING_UNITYWEBREQUESTTEXTURE_GETTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x217119E0)

namespace UnityEngine::Networking {
namespace offsets {
struct UnityWebRequestTexture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6052u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetTexture = 0x21711900u;
    static constexpr ::std::uintptr_t kRva_GetTexture_2 = 0x217119E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityWebRequestTexture_TypeDefinitionIndex = 6052u;
#pragma pack(push, 1)
class UnityWebRequestTexture : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetTexture = ::UnityEngine::Networking::UnityWebRequest* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetTexture { static constexpr ::std::uintptr_t rva = 0x21711900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexture"; using Fn = Fn_GetTexture; };
    static ::UnityEngine::Networking::UnityWebRequest* GetTexture(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_UNITYWEBREQUESTTEXTURE_GETTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Networking::UnityWebRequest* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_UNITYWEBREQUESTTEXTURE_GETTEXTURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTexture_2 = ::UnityEngine::Networking::UnityWebRequest* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTexture_2 { static constexpr ::std::uintptr_t rva = 0x217119E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexture"; using Fn = Fn_GetTexture_2; };
    static ::UnityEngine::Networking::UnityWebRequest* GetTexture_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_UNITYWEBREQUESTTEXTURE_GETTEXTURE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Networking::UnityWebRequest* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_UNITYWEBREQUESTTEXTURE_GETTEXTURE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityWebRequestTexture) == 0x10, "UnityWebRequestTexture size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Networking
