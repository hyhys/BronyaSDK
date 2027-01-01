#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_CAMERAEVENTUTILS_ISVALID_OFFSET UNITYSDK_OFFSET(0x215C5280)

namespace UnityEngine::Rendering {
namespace offsets {
struct CameraEventUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4706u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x215C5280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraEventUtils_TypeDefinitionIndex = 4706u;
#pragma pack(push, 1)
class CameraEventUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsValid = ::System::Boolean (*)(::UnityEngine::Rendering::CameraEvent, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x215C5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    static ::System::Boolean IsValid(::UnityEngine::Rendering::CameraEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERAEVENTUTILS_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::CameraEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERAEVENTUTILS_ISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraEventUtils) == 0x10, "CameraEventUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
