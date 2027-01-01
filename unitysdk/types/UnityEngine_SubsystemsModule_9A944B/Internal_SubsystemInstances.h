#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_INTERNAL_SUBSYSTEMINSTANCES_CCTOR_OFFSET UNITYSDK_OFFSET(0x21644FA0)
#define UNITYENGINE_INTERNAL_SUBSYSTEMINSTANCES_INTERNAL_INITIALIZEMANAGEDINSTANCE_OFFSET UNITYSDK_OFFSET(0x216449F0)
#define UNITYENGINE_INTERNAL_SUBSYSTEMINSTANCES_INTERNAL_CLEARMANAGEDINSTANCES_OFFSET UNITYSDK_OFFSET(0x21644AF0)
#define UNITYENGINE_INTERNAL_SUBSYSTEMINSTANCES_INTERNAL_REMOVEINSTANCEBYPTR_OFFSET UNITYSDK_OFFSET(0x21644D00)

namespace UnityEngine {
namespace offsets {
struct Internal_SubsystemInstances_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5849u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_StandaloneSubsystemInstances = 0x3C0u;
    static constexpr ::std::uint32_t kStatic_s_IntegratedSubsystemInstances = 0x3C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21644FA0u;
    static constexpr ::std::uintptr_t kRva_Internal_InitializeManagedInstance = 0x216449F0u;
    static constexpr ::std::uintptr_t kRva_Internal_ClearManagedInstances = 0x21644AF0u;
    static constexpr ::std::uintptr_t kRva_Internal_RemoveInstanceByPtr = 0x21644D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Internal_SubsystemInstances_TypeDefinitionIndex = 5849u;
#pragma pack(push, 1)
class Internal_SubsystemInstances : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::ISubsystem*>** StaticGet_s_StandaloneSubsystemInstances() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::ISubsystem*>**>(::Il2CppClass::GetStaticFieldFromIndex(Internal_SubsystemInstances_TypeDefinitionIndex, 0x3C0u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::ISubsystem*>** StaticGet_s_IntegratedSubsystemInstances() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::ISubsystem*>**>(::Il2CppClass::GetStaticFieldFromIndex(Internal_SubsystemInstances_TypeDefinitionIndex, 0x3C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21644FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INTERNAL_SUBSYSTEMINSTANCES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INTERNAL_SUBSYSTEMINSTANCES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Internal_InitializeManagedInstance = ::System::Void (*)(::System::IntPtr, ::UnityEngine::IntegratedSubsystem*, const ::MethodInfo*);
    struct Hook_Internal_InitializeManagedInstance { static constexpr ::std::uintptr_t rva = 0x216449F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_InitializeManagedInstance"; using Fn = Fn_Internal_InitializeManagedInstance; };
    static ::System::Void Internal_InitializeManagedInstance(::System::IntPtr a1, ::UnityEngine::IntegratedSubsystem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INTERNAL_SUBSYSTEMINSTANCES_INTERNAL_INITIALIZEMANAGEDINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::UnityEngine::IntegratedSubsystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INTERNAL_SUBSYSTEMINSTANCES_INTERNAL_INITIALIZEMANAGEDINSTANCE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_ClearManagedInstances = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Internal_ClearManagedInstances { static constexpr ::std::uintptr_t rva = 0x21644AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ClearManagedInstances"; using Fn = Fn_Internal_ClearManagedInstances; };
    static ::System::Void Internal_ClearManagedInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INTERNAL_SUBSYSTEMINSTANCES_INTERNAL_CLEARMANAGEDINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INTERNAL_SUBSYSTEMINSTANCES_INTERNAL_CLEARMANAGEDINSTANCES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Internal_RemoveInstanceByPtr = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_RemoveInstanceByPtr { static constexpr ::std::uintptr_t rva = 0x21644D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_RemoveInstanceByPtr"; using Fn = Fn_Internal_RemoveInstanceByPtr; };
    static ::System::Void Internal_RemoveInstanceByPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INTERNAL_SUBSYSTEMINSTANCES_INTERNAL_REMOVEINSTANCEBYPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INTERNAL_SUBSYSTEMINSTANCES_INTERNAL_REMOVEINSTANCEBYPTR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Internal_SubsystemInstances) == 0x10, "Internal_SubsystemInstances size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
