#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGCAMERASERVICEIMPL_CTOR_OFFSET UNITYSDK_OFFSET(0x20EECB00)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGCAMERASERVICEIMPL_GET_CAMERA_OFFSET UNITYSDK_OFFSET(0x20EECD20)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct DebugCameraServiceImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39663u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__debugCamera = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EECB00u;
    static constexpr ::std::uintptr_t kRva_get_Camera = 0x20EECD20u;
    static constexpr int kSlot_get_Camera = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugCameraServiceImpl_TypeDefinitionIndex = 39663u;
#pragma pack(push, 1)
class DebugCameraServiceImpl : public ::Il2CppObject {
public:
    ::UnityEngine::Camera* _debugCamera; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EECB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGCAMERASERVICEIMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGCAMERASERVICEIMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Camera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Camera { static constexpr ::std::uintptr_t rva = 0x20EECD20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Camera"; using Fn = Fn_get_Camera; };
    ::UnityEngine::Camera* get_Camera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGCAMERASERVICEIMPL_GET_CAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGCAMERASERVICEIMPL_GET_CAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Camera* CallVirtual_get_Camera() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Camera*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugCameraServiceImpl) == 0x18, "DebugCameraServiceImpl size mismatch");
static_assert(offsetof(DebugCameraServiceImpl, _debugCamera) == 0x10, "DebugCameraServiceImpl._debugCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
