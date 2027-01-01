#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_ACTIVATION_CONSTRUCTIONLEVELACTIVATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2916D0)
#define SYSTEM_RUNTIME_REMOTING_ACTIVATION_CONSTRUCTIONLEVELACTIVATOR_GET_NEXTACTIVATOR_OFFSET UNITYSDK_OFFSET(0x1E293D50)
#define SYSTEM_RUNTIME_REMOTING_ACTIVATION_CONSTRUCTIONLEVELACTIVATOR_ACTIVATE_OFFSET UNITYSDK_OFFSET(0x1E293D60)

namespace System::Runtime::Remoting::Activation {
namespace offsets {
struct ConstructionLevelActivator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1279u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2916D0u;
    static constexpr ::std::uintptr_t kRva_get_NextActivator = 0x1E293D50u;
    static constexpr int kSlot_get_NextActivator = 4;
    static constexpr ::std::uintptr_t kRva_Activate = 0x1E293D60u;
    static constexpr int kSlot_Activate = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstructionLevelActivator_TypeDefinitionIndex = 1279u;
#pragma pack(push, 1)
class ConstructionLevelActivator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2916D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATION_CONSTRUCTIONLEVELACTIVATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATION_CONSTRUCTIONLEVELACTIVATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextActivator = ::System::Runtime::Remoting::Activation::IActivator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextActivator { static constexpr ::std::uintptr_t rva = 0x1E293D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NextActivator"; using Fn = Fn_get_NextActivator; };
    ::System::Runtime::Remoting::Activation::IActivator* get_NextActivator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATION_CONSTRUCTIONLEVELACTIVATOR_GET_NEXTACTIVATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Activation::IActivator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATION_CONSTRUCTIONLEVELACTIVATOR_GET_NEXTACTIVATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Activation::IActivator* CallVirtual_get_NextActivator() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Activation::IActivator*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Activate = ::System::Runtime::Remoting::Activation::IConstructionReturnMessage* (*)(void*, ::System::Runtime::Remoting::Activation::IConstructionCallMessage*, const ::MethodInfo*);
    struct Hook_Activate { static constexpr ::std::uintptr_t rva = 0x1E293D60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Activate"; using Fn = Fn_Activate; };
    ::System::Runtime::Remoting::Activation::IConstructionReturnMessage* Activate(::System::Runtime::Remoting::Activation::IConstructionCallMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATION_CONSTRUCTIONLEVELACTIVATOR_ACTIVATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Activation::IConstructionReturnMessage* (*)(void*, ::System::Runtime::Remoting::Activation::IConstructionCallMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATION_CONSTRUCTIONLEVELACTIVATOR_ACTIVATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Runtime::Remoting::Activation::IConstructionReturnMessage* CallVirtual_Activate(::System::Runtime::Remoting::Activation::IConstructionCallMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Activation::IConstructionReturnMessage*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstructionLevelActivator) == 0x10, "ConstructionLevelActivator size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Activation
