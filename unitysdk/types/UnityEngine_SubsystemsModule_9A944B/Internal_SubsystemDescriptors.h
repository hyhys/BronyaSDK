#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_INTERNAL_SUBSYSTEMDESCRIPTORS_CCTOR_OFFSET UNITYSDK_OFFSET(0x21644970)
#define UNITYENGINE_INTERNAL_SUBSYSTEMDESCRIPTORS_INTERNAL_ADDDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x216442D0)
#define UNITYENGINE_INTERNAL_SUBSYSTEMDESCRIPTORS_INTERNAL_INITIALIZEMANAGEDDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x216444F0)
#define UNITYENGINE_INTERNAL_SUBSYSTEMDESCRIPTORS_INTERNAL_CLEARMANAGEDDESCRIPTORS_OFFSET UNITYSDK_OFFSET(0x216446C0)

namespace UnityEngine {
namespace offsets {
struct Internal_SubsystemDescriptors_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5850u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_StandaloneSubsystemDescriptors = 0x3B0u;
    static constexpr ::std::uint32_t kStatic_s_IntegratedSubsystemDescriptors = 0x3B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21644970u;
    static constexpr ::std::uintptr_t kRva_Internal_AddDescriptor = 0x216442D0u;
    static constexpr ::std::uintptr_t kRva_Internal_InitializeManagedDescriptor = 0x216444F0u;
    static constexpr ::std::uintptr_t kRva_Internal_ClearManagedDescriptors = 0x216446C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Internal_SubsystemDescriptors_TypeDefinitionIndex = 5850u;
#pragma pack(push, 1)
class Internal_SubsystemDescriptors : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::ISubsystemDescriptor*>** StaticGet_s_StandaloneSubsystemDescriptors() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::ISubsystemDescriptor*>**>(::Il2CppClass::GetStaticFieldFromIndex(Internal_SubsystemDescriptors_TypeDefinitionIndex, 0x3B0u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::ISubsystemDescriptorImpl*>** StaticGet_s_IntegratedSubsystemDescriptors() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::ISubsystemDescriptorImpl*>**>(::Il2CppClass::GetStaticFieldFromIndex(Internal_SubsystemDescriptors_TypeDefinitionIndex, 0x3B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21644970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INTERNAL_SUBSYSTEMDESCRIPTORS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INTERNAL_SUBSYSTEMDESCRIPTORS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Internal_AddDescriptor = ::System::Boolean (*)(::UnityEngine::SubsystemDescriptor*, const ::MethodInfo*);
    struct Hook_Internal_AddDescriptor { static constexpr ::std::uintptr_t rva = 0x216442D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_AddDescriptor"; using Fn = Fn_Internal_AddDescriptor; };
    static ::System::Boolean Internal_AddDescriptor(::UnityEngine::SubsystemDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INTERNAL_SUBSYSTEMDESCRIPTORS_INTERNAL_ADDDESCRIPTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::SubsystemDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INTERNAL_SUBSYSTEMDESCRIPTORS_INTERNAL_ADDDESCRIPTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_InitializeManagedDescriptor = ::System::Void (*)(::System::IntPtr, ::UnityEngine::ISubsystemDescriptorImpl*, const ::MethodInfo*);
    struct Hook_Internal_InitializeManagedDescriptor { static constexpr ::std::uintptr_t rva = 0x216444F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_InitializeManagedDescriptor"; using Fn = Fn_Internal_InitializeManagedDescriptor; };
    static ::System::Void Internal_InitializeManagedDescriptor(::System::IntPtr a1, ::UnityEngine::ISubsystemDescriptorImpl* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INTERNAL_SUBSYSTEMDESCRIPTORS_INTERNAL_INITIALIZEMANAGEDDESCRIPTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::ISubsystemDescriptorImpl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INTERNAL_SUBSYSTEMDESCRIPTORS_INTERNAL_INITIALIZEMANAGEDDESCRIPTOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_ClearManagedDescriptors = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Internal_ClearManagedDescriptors { static constexpr ::std::uintptr_t rva = 0x216446C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ClearManagedDescriptors"; using Fn = Fn_Internal_ClearManagedDescriptors; };
    static ::System::Void Internal_ClearManagedDescriptors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INTERNAL_SUBSYSTEMDESCRIPTORS_INTERNAL_CLEARMANAGEDDESCRIPTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INTERNAL_SUBSYSTEMDESCRIPTORS_INTERNAL_CLEARMANAGEDDESCRIPTORS_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Internal_SubsystemDescriptors) == 0x10, "Internal_SubsystemDescriptors size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
