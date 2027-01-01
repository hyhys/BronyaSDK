#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CADMessageBase.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2ABCB0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_GET_URI_OFFSET UNITYSDK_OFFSET(0x1E2ABC30)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_CREATE_OFFSET UNITYSDK_OFFSET(0x1E2ABC40)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_GETARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E2AC0E0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_GETARGS_OFFSET UNITYSDK_OFFSET(0x1E2AC1B0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_GET_PROPERTIESCOUNT_OFFSET UNITYSDK_OFFSET(0x1E2AC1C0)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct CADMethodCallMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1303u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__uri = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2ABCB0u;
    static constexpr ::std::uintptr_t kRva_get_Uri = 0x1E2ABC30u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E2ABC40u;
    static constexpr ::std::uintptr_t kRva_GetArguments = 0x1E2AC0E0u;
    static constexpr ::std::uintptr_t kRva_GetArgs = 0x1E2AC1B0u;
    static constexpr ::std::uintptr_t kRva_get_PropertiesCount = 0x1E2AC1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CADMethodCallMessage_TypeDefinitionIndex = 1303u;
#pragma pack(push, 1)
class CADMethodCallMessage : public ::System::Runtime::Remoting::Messaging::CADMessageBase {
public:
    ::System::String* _uri; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2ABCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Remoting::Messaging::IMethodCallMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Uri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uri { static constexpr ::std::uintptr_t rva = 0x1E2ABC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uri"; using Fn = Fn_get_Uri; };
    ::System::String* get_Uri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_GET_URI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_GET_URI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::System::Runtime::Remoting::Messaging::CADMethodCallMessage* (*)(::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E2ABC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Runtime::Remoting::Messaging::CADMethodCallMessage* Create(::System::Runtime::Remoting::Messaging::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::CADMethodCallMessage* (*)(::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetArguments = ::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*);
    struct Hook_GetArguments { static constexpr ::std::uintptr_t rva = 0x1E2AC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArguments"; using Fn = Fn_GetArguments; };
    ::System::Collections::ArrayList* GetArguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_GETARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_GETARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetArgs = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Collections::ArrayList*, const ::MethodInfo*);
    struct Hook_GetArgs { static constexpr ::std::uintptr_t rva = 0x1E2AC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArgs"; using Fn = Fn_GetArgs; };
    ::Il2CppArray<::Il2CppObject*>* GetArgs(::System::Collections::ArrayList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_GETARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Collections::ArrayList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_GETARGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertiesCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertiesCount { static constexpr ::std::uintptr_t rva = 0x1E2AC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertiesCount"; using Fn = Fn_get_PropertiesCount; };
    ::System::Int32 get_PropertiesCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_GET_PROPERTIESCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODCALLMESSAGE_GET_PROPERTIESCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CADMethodCallMessage) == 0x40, "CADMethodCallMessage size mismatch");
static_assert(offsetof(CADMethodCallMessage, _uri) == 0x38, "CADMethodCallMessage._uri offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
