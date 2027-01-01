#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_HIZUTILS_SETOCBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x215CB480)
#define UNITYENGINE_RENDERING_HIZUTILS_SETPARTIALREADBACK_OFFSET UNITYSDK_OFFSET(0x215CB490)

namespace UnityEngine::Rendering {
namespace offsets {
struct HiZUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4813u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetOCBufferSize = 0x215CB480u;
    static constexpr ::std::uintptr_t kRva_SetPartialReadback = 0x215CB490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HiZUtils_TypeDefinitionIndex = 4813u;
#pragma pack(push, 1)
class HiZUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetOCBufferSize = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetOCBufferSize { static constexpr ::std::uintptr_t rva = 0x215CB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOCBufferSize"; using Fn = Fn_SetOCBufferSize; };
    static ::System::Void SetOCBufferSize(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HIZUTILS_SETOCBUFFERSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HIZUTILS_SETOCBUFFERSIZE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetPartialReadback = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPartialReadback { static constexpr ::std::uintptr_t rva = 0x215CB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPartialReadback"; using Fn = Fn_SetPartialReadback; };
    static ::System::Void SetPartialReadback(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HIZUTILS_SETPARTIALREADBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HIZUTILS_SETPARTIALREADBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HiZUtils) == 0x10, "HiZUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
