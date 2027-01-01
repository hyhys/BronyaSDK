#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_DISPOSEUTILITY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3F04E40)
#define UNITYENGINE_RENDERING_DISPOSEUTILITY_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x3F04F30)

namespace UnityEngine::Rendering {
namespace offsets {
struct DisposeUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37250u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Disposed = 0x0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3F04E40u;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x3F04F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DisposeUtility_TypeDefinitionIndex = 37250u;
#pragma pack(push, 1)
struct DisposeUtility {
    ::System::Boolean m_Disposed; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3F04E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DISPOSEUTILITY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DISPOSEUTILITY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x3F04F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DISPOSEUTILITY_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DISPOSEUTILITY_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DisposeUtility) == 0x1, "DisposeUtility size mismatch");
static_assert(offsetof(DisposeUtility, m_Disposed) == 0x0, "DisposeUtility.m_Disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
