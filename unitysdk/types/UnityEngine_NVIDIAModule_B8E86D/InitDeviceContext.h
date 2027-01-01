#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NVIDIA_INITDEVICECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x21618FE0)
#define UNITYENGINE_NVIDIA_INITDEVICECONTEXT_GETINITCMDPTR_OFFSET UNITYSDK_OFFSET(0x21619300)

namespace UnityEngine::NVIDIA {
namespace offsets {
struct InitDeviceContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5048u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProjectId = 0x10u;
    static constexpr ::std::size_t kField_m_EngineVersion = 0x18u;
    static constexpr ::std::size_t kField_m_AppDir = 0x20u;
    static constexpr ::std::size_t kField_m_InitData = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21618FE0u;
    static constexpr ::std::uintptr_t kRva_GetInitCmdPtr = 0x21619300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InitDeviceContext_TypeDefinitionIndex = 5048u;
#pragma pack(push, 1)
class InitDeviceContext : public ::Il2CppObject {
public:
    ::UnityEngine::NVIDIA::NativeStr* m_ProjectId; // 0x10
    ::UnityEngine::NVIDIA::NativeStr* m_EngineVersion; // 0x18
    ::UnityEngine::NVIDIA::NativeStr* m_AppDir; // 0x20
    ::Il2CppObject* m_InitData; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21618FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_INITDEVICECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_INITDEVICECONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInitCmdPtr = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_GetInitCmdPtr { static constexpr ::std::uintptr_t rva = 0x21619300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitCmdPtr"; using Fn = Fn_GetInitCmdPtr; };
    ::System::IntPtr GetInitCmdPtr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_INITDEVICECONTEXT_GETINITCMDPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_INITDEVICECONTEXT_GETINITCMDPTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InitDeviceContext) == 0x30, "InitDeviceContext size mismatch");
static_assert(offsetof(InitDeviceContext, m_ProjectId) == 0x10, "InitDeviceContext.m_ProjectId offset mismatch");
static_assert(offsetof(InitDeviceContext, m_EngineVersion) == 0x18, "InitDeviceContext.m_EngineVersion offset mismatch");
static_assert(offsetof(InitDeviceContext, m_AppDir) == 0x20, "InitDeviceContext.m_AppDir offset mismatch");
static_assert(offsetof(InitDeviceContext, m_InitData) == 0x28, "InitDeviceContext.m_InitData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::NVIDIA
