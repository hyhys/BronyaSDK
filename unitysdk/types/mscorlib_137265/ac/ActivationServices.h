#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_GET_CONSTRUCTIONACTIVATOR_OFFSET UNITYSDK_OFFSET(0x1E291660)
#define SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_ACTIVATE_OFFSET UNITYSDK_OFFSET(0x1E2916E0)
#define SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_REMOTEACTIVATE_OFFSET UNITYSDK_OFFSET(0x1E291DE0)
#define SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_CREATECONSTRUCTIONCALL_OFFSET UNITYSDK_OFFSET(0x1E291F90)
#define SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_CREATEINSTANCEFROMMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E293360)
#define SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_CREATEPROXYFORTYPE_OFFSET UNITYSDK_OFFSET(0x1E2935C0)
#define SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_ALLOCATEUNINITIALIZEDCLASSINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E293530)
#define SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_ENABLEPROXYACTIVATION_OFFSET UNITYSDK_OFFSET(0x1E2937C0)

namespace System::Runtime::Remoting::Activation {
namespace offsets {
struct ActivationServices_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1277u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__constructionActivator = 0x1C4A0u;
    static constexpr ::std::uintptr_t kRva_get_ConstructionActivator = 0x1E291660u;
    static constexpr ::std::uintptr_t kRva_Activate = 0x1E2916E0u;
    static constexpr ::std::uintptr_t kRva_RemoteActivate = 0x1E291DE0u;
    static constexpr ::std::uintptr_t kRva_CreateConstructionCall = 0x1E291F90u;
    static constexpr ::std::uintptr_t kRva_CreateInstanceFromMessage = 0x1E293360u;
    static constexpr ::std::uintptr_t kRva_CreateProxyForType = 0x1E2935C0u;
    static constexpr ::std::uintptr_t kRva_AllocateUninitializedClassInstance = 0x1E293530u;
    static constexpr ::std::uintptr_t kRva_EnableProxyActivation = 0x1E2937C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivationServices_TypeDefinitionIndex = 1277u;
#pragma pack(push, 1)
class ActivationServices : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Runtime::Remoting::Activation::IActivator** StaticGet__constructionActivator() noexcept {
        return reinterpret_cast<::System::Runtime::Remoting::Activation::IActivator**>(::Il2CppClass::GetStaticFieldFromIndex(ActivationServices_TypeDefinitionIndex, 0x1C4A0u));
    }
    using Fn_get_ConstructionActivator = ::System::Runtime::Remoting::Activation::IActivator* (*)(const ::MethodInfo*);
    struct Hook_get_ConstructionActivator { static constexpr ::std::uintptr_t rva = 0x1E291660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConstructionActivator"; using Fn = Fn_get_ConstructionActivator; };
    static ::System::Runtime::Remoting::Activation::IActivator* get_ConstructionActivator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_GET_CONSTRUCTIONACTIVATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Activation::IActivator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_GET_CONSTRUCTIONACTIVATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Activate = ::System::Runtime::Remoting::Messaging::IMessage* (*)(::System::Runtime::Remoting::Proxies::RemotingProxy*, ::System::Runtime::Remoting::Messaging::ConstructionCall*, const ::MethodInfo*);
    struct Hook_Activate { static constexpr ::std::uintptr_t rva = 0x1E2916E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Activate"; using Fn = Fn_Activate; };
    static ::System::Runtime::Remoting::Messaging::IMessage* Activate(::System::Runtime::Remoting::Proxies::RemotingProxy* a1, ::System::Runtime::Remoting::Messaging::ConstructionCall* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_ACTIVATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(::System::Runtime::Remoting::Proxies::RemotingProxy*, ::System::Runtime::Remoting::Messaging::ConstructionCall*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_ACTIVATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoteActivate = ::System::Runtime::Remoting::Messaging::IMessage* (*)(::System::Runtime::Remoting::Activation::IConstructionCallMessage*, const ::MethodInfo*);
    struct Hook_RemoteActivate { static constexpr ::std::uintptr_t rva = 0x1E291DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoteActivate"; using Fn = Fn_RemoteActivate; };
    static ::System::Runtime::Remoting::Messaging::IMessage* RemoteActivate(::System::Runtime::Remoting::Activation::IConstructionCallMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_REMOTEACTIVATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(::System::Runtime::Remoting::Activation::IConstructionCallMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_REMOTEACTIVATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateConstructionCall = ::System::Runtime::Remoting::Messaging::ConstructionCall* (*)(::System::Type*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateConstructionCall { static constexpr ::std::uintptr_t rva = 0x1E291F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateConstructionCall"; using Fn = Fn_CreateConstructionCall; };
    static ::System::Runtime::Remoting::Messaging::ConstructionCall* CreateConstructionCall(::System::Type* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_CREATECONSTRUCTIONCALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::ConstructionCall* (*)(::System::Type*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_CREATECONSTRUCTIONCALL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateInstanceFromMessage = ::System::Runtime::Remoting::Messaging::IMessage* (*)(::System::Runtime::Remoting::Activation::IConstructionCallMessage*, const ::MethodInfo*);
    struct Hook_CreateInstanceFromMessage { static constexpr ::std::uintptr_t rva = 0x1E293360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstanceFromMessage"; using Fn = Fn_CreateInstanceFromMessage; };
    static ::System::Runtime::Remoting::Messaging::IMessage* CreateInstanceFromMessage(::System::Runtime::Remoting::Activation::IConstructionCallMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_CREATEINSTANCEFROMMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(::System::Runtime::Remoting::Activation::IConstructionCallMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_CREATEINSTANCEFROMMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateProxyForType = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CreateProxyForType { static constexpr ::std::uintptr_t rva = 0x1E2935C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateProxyForType"; using Fn = Fn_CreateProxyForType; };
    static ::Il2CppObject* CreateProxyForType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_CREATEPROXYFORTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_CREATEPROXYFORTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AllocateUninitializedClassInstance = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_AllocateUninitializedClassInstance { static constexpr ::std::uintptr_t rva = 0x1E293530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocateUninitializedClassInstance"; using Fn = Fn_AllocateUninitializedClassInstance; };
    static ::Il2CppObject* AllocateUninitializedClassInstance(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_ALLOCATEUNINITIALIZEDCLASSINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_ALLOCATEUNINITIALIZEDCLASSINSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableProxyActivation = ::System::Void (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableProxyActivation { static constexpr ::std::uintptr_t rva = 0x1E2937C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableProxyActivation"; using Fn = Fn_EnableProxyActivation; };
    static ::System::Void EnableProxyActivation(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_ENABLEPROXYACTIVATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATION_ACTIVATIONSERVICES_ENABLEPROXYACTIVATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivationServices) == 0x10, "ActivationServices size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Activation
