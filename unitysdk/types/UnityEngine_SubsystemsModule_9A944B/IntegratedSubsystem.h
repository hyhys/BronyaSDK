#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_INTEGRATEDSUBSYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0x216442C0)
#define UNITYENGINE_INTEGRATEDSUBSYSTEM_SETHANDLE_OFFSET UNITYSDK_OFFSET(0x216442B0)

namespace UnityEngine {
namespace offsets {
struct IntegratedSubsystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5853u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::size_t kField_m_subsystemDescriptor = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216442C0u;
    static constexpr ::std::uintptr_t kRva_SetHandle = 0x216442B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntegratedSubsystem_TypeDefinitionIndex = 5853u;
#pragma pack(push, 1)
class IntegratedSubsystem : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
    ::UnityEngine::ISubsystemDescriptor* m_subsystemDescriptor; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216442C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INTEGRATEDSUBSYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INTEGRATEDSUBSYSTEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHandle = ::System::Void (*)(void*, ::UnityEngine::IntegratedSubsystem*, const ::MethodInfo*);
    struct Hook_SetHandle { static constexpr ::std::uintptr_t rva = 0x216442B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHandle"; using Fn = Fn_SetHandle; };
    ::System::Void SetHandle(::UnityEngine::IntegratedSubsystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INTEGRATEDSUBSYSTEM_SETHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::IntegratedSubsystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INTEGRATEDSUBSYSTEM_SETHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntegratedSubsystem) == 0x20, "IntegratedSubsystem size mismatch");
static_assert(offsetof(IntegratedSubsystem, m_Ptr) == 0x10, "IntegratedSubsystem.m_Ptr offset mismatch");
static_assert(offsetof(IntegratedSubsystem, m_subsystemDescriptor) == 0x18, "IntegratedSubsystem.m_subsystemDescriptor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
