#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CADMessageBase.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2AC460)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_CREATE_OFFSET UNITYSDK_OFFSET(0x1E2AC3F0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E2ACC60)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETARGS_OFFSET UNITYSDK_OFFSET(0x1E2ACD30)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETRETURNVALUE_OFFSET UNITYSDK_OFFSET(0x1E2ACD40)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E2ACD50)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GET_PROPERTIESCOUNT_OFFSET UNITYSDK_OFFSET(0x1E2ACE30)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct CADMethodReturnMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1304u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__sig = 0x38u;
    static constexpr ::std::size_t kField__returnValue = 0x40u;
    static constexpr ::std::size_t kField__exception = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2AC460u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E2AC3F0u;
    static constexpr ::std::uintptr_t kRva_GetArguments = 0x1E2ACC60u;
    static constexpr ::std::uintptr_t kRva_GetArgs = 0x1E2ACD30u;
    static constexpr ::std::uintptr_t kRva_GetReturnValue = 0x1E2ACD40u;
    static constexpr ::std::uintptr_t kRva_GetException = 0x1E2ACD50u;
    static constexpr ::std::uintptr_t kRva_get_PropertiesCount = 0x1E2ACE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CADMethodReturnMessage_TypeDefinitionIndex = 1304u;
#pragma pack(push, 1)
class CADMethodReturnMessage : public ::System::Runtime::Remoting::Messaging::CADMessageBase {
public:
    ::Il2CppArray<::System::Type*>* _sig; // 0x38
    ::Il2CppObject* _returnValue; // 0x40
    ::System::Runtime::Remoting::Messaging::CADArgHolder* _exception; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodReturnMessage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2AC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Remoting::Messaging::IMethodReturnMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodReturnMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::System::Runtime::Remoting::Messaging::CADMethodReturnMessage* (*)(::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E2AC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Runtime::Remoting::Messaging::CADMethodReturnMessage* Create(::System::Runtime::Remoting::Messaging::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::CADMethodReturnMessage* (*)(::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetArguments = ::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*);
    struct Hook_GetArguments { static constexpr ::std::uintptr_t rva = 0x1E2ACC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArguments"; using Fn = Fn_GetArguments; };
    ::System::Collections::ArrayList* GetArguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetArgs = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Collections::ArrayList*, const ::MethodInfo*);
    struct Hook_GetArgs { static constexpr ::std::uintptr_t rva = 0x1E2ACD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArgs"; using Fn = Fn_GetArgs; };
    ::Il2CppArray<::Il2CppObject*>* GetArgs(::System::Collections::ArrayList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Collections::ArrayList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETARGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetReturnValue = ::Il2CppObject* (*)(void*, ::System::Collections::ArrayList*, const ::MethodInfo*);
    struct Hook_GetReturnValue { static constexpr ::std::uintptr_t rva = 0x1E2ACD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReturnValue"; using Fn = Fn_GetReturnValue; };
    ::Il2CppObject* GetReturnValue(::System::Collections::ArrayList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETRETURNVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Collections::ArrayList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETRETURNVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetException = ::System::Exception* (*)(void*, ::System::Collections::ArrayList*, const ::MethodInfo*);
    struct Hook_GetException { static constexpr ::std::uintptr_t rva = 0x1E2ACD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetException"; using Fn = Fn_GetException; };
    ::System::Exception* GetException(::System::Collections::ArrayList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Collections::ArrayList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GETEXCEPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertiesCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertiesCount { static constexpr ::std::uintptr_t rva = 0x1E2ACE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertiesCount"; using Fn = Fn_get_PropertiesCount; };
    ::System::Int32 get_PropertiesCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GET_PROPERTIESCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODRETURNMESSAGE_GET_PROPERTIESCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CADMethodReturnMessage) == 0x50, "CADMethodReturnMessage size mismatch");
static_assert(offsetof(CADMethodReturnMessage, _sig) == 0x38, "CADMethodReturnMessage._sig offset mismatch");
static_assert(offsetof(CADMethodReturnMessage, _returnValue) == 0x40, "CADMethodReturnMessage._returnValue offset mismatch");
static_assert(offsetof(CADMethodReturnMessage, _exception) == 0x48, "CADMethodReturnMessage._exception offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
