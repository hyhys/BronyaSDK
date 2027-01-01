#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2A7BF0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_GETMETHOD_OFFSET UNITYSDK_OFFSET(0x1E2A8390)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_GETSIGNATURE_OFFSET UNITYSDK_OFFSET(0x1E2A8CA0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_MARSHALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2A9150)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_UNMARSHALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2AA190)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_ISPOSSIBLETOIGNOREMARSHAL_OFFSET UNITYSDK_OFFSET(0x1E2AA3F0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_MARSHALARGUMENT_OFFSET UNITYSDK_OFFSET(0x1E2AA6D0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_UNMARSHALARGUMENT_OFFSET UNITYSDK_OFFSET(0x1E2AA9E0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_MARSHALARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E2AB440)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_UNMARSHALARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E2AB540)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_SAVELOGICALCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2AB640)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_GETLOGICALCALLCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2ABB70)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct CADMessageBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1302u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__callContext = 0x10u;
    static constexpr ::std::size_t kField__serializedArgs = 0x18u;
    static constexpr ::std::size_t kField__args = 0x20u;
    static constexpr ::std::size_t kField_serializedMethod = 0x28u;
    static constexpr ::std::size_t kField__propertyCount = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2A7BF0u;
    static constexpr ::std::uintptr_t kRva_GetMethod = 0x1E2A8390u;
    static constexpr ::std::uintptr_t kRva_GetSignature = 0x1E2A8CA0u;
    static constexpr ::std::uintptr_t kRva_MarshalProperties = 0x1E2A9150u;
    static constexpr ::std::uintptr_t kRva_UnmarshalProperties = 0x1E2AA190u;
    static constexpr ::std::uintptr_t kRva_IsPossibleToIgnoreMarshal = 0x1E2AA3F0u;
    static constexpr ::std::uintptr_t kRva_MarshalArgument = 0x1E2AA6D0u;
    static constexpr ::std::uintptr_t kRva_UnmarshalArgument = 0x1E2AA9E0u;
    static constexpr ::std::uintptr_t kRva_MarshalArguments = 0x1E2AB440u;
    static constexpr ::std::uintptr_t kRva_UnmarshalArguments = 0x1E2AB540u;
    static constexpr ::std::uintptr_t kRva_SaveLogicalCallContext = 0x1E2AB640u;
    static constexpr ::std::uintptr_t kRva_GetLogicalCallContext = 0x1E2ABB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CADMessageBase_TypeDefinitionIndex = 1302u;
#pragma pack(push, 1)
class CADMessageBase : public ::Il2CppObject {
public:
    ::System::Runtime::Remoting::Messaging::CADArgHolder* _callContext; // 0x10
    ::Il2CppArray<::System::Byte>* _serializedArgs; // 0x18
    ::Il2CppArray<::Il2CppObject*>* _args; // 0x20
    ::Il2CppArray<::System::Byte>* serializedMethod; // 0x28
    ::System::Int32 _propertyCount; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodMessage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2A7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Remoting::Messaging::IMethodMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMethod = ::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethod { static constexpr ::std::uintptr_t rva = 0x1E2A8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethod"; using Fn = Fn_GetMethod; };
    ::System::Reflection::MethodBase* GetMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_GETMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_GETMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSignature = ::Il2CppArray<::System::Type*>* (*)(::System::Reflection::MethodBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSignature { static constexpr ::std::uintptr_t rva = 0x1E2A8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSignature"; using Fn = Fn_GetSignature; };
    static ::Il2CppArray<::System::Type*>* GetSignature(::System::Reflection::MethodBase* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_GETSIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(::System::Reflection::MethodBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_GETSIGNATURE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MarshalProperties = ::System::Int32 (*)(::System::Collections::IDictionary*, ::System::Collections::ArrayList**, const ::MethodInfo*);
    struct Hook_MarshalProperties { static constexpr ::std::uintptr_t rva = 0x1E2A9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarshalProperties"; using Fn = Fn_MarshalProperties; };
    static ::System::Int32 MarshalProperties(::System::Collections::IDictionary* a1, ::System::Collections::ArrayList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_MARSHALPROPERTIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Collections::IDictionary*, ::System::Collections::ArrayList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_MARSHALPROPERTIES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnmarshalProperties = ::System::Void (*)(::System::Collections::IDictionary*, ::System::Int32, ::System::Collections::ArrayList*, const ::MethodInfo*);
    struct Hook_UnmarshalProperties { static constexpr ::std::uintptr_t rva = 0x1E2AA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnmarshalProperties"; using Fn = Fn_UnmarshalProperties; };
    static ::System::Void UnmarshalProperties(::System::Collections::IDictionary* a1, ::System::Int32 a2, ::System::Collections::ArrayList* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_UNMARSHALPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Collections::IDictionary*, ::System::Int32, ::System::Collections::ArrayList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_UNMARSHALPROPERTIES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsPossibleToIgnoreMarshal = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsPossibleToIgnoreMarshal { static constexpr ::std::uintptr_t rva = 0x1E2AA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPossibleToIgnoreMarshal"; using Fn = Fn_IsPossibleToIgnoreMarshal; };
    static ::System::Boolean IsPossibleToIgnoreMarshal(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_ISPOSSIBLETOIGNOREMARSHAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_ISPOSSIBLETOIGNOREMARSHAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MarshalArgument = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Collections::ArrayList**, const ::MethodInfo*);
    struct Hook_MarshalArgument { static constexpr ::std::uintptr_t rva = 0x1E2AA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarshalArgument"; using Fn = Fn_MarshalArgument; };
    ::Il2CppObject* MarshalArgument(::Il2CppObject* a1, ::System::Collections::ArrayList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_MARSHALARGUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Collections::ArrayList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_MARSHALARGUMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnmarshalArgument = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Collections::ArrayList*, const ::MethodInfo*);
    struct Hook_UnmarshalArgument { static constexpr ::std::uintptr_t rva = 0x1E2AA9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnmarshalArgument"; using Fn = Fn_UnmarshalArgument; };
    ::Il2CppObject* UnmarshalArgument(::Il2CppObject* a1, ::System::Collections::ArrayList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_UNMARSHALARGUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Collections::ArrayList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_UNMARSHALARGUMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MarshalArguments = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, ::System::Collections::ArrayList**, const ::MethodInfo*);
    struct Hook_MarshalArguments { static constexpr ::std::uintptr_t rva = 0x1E2AB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarshalArguments"; using Fn = Fn_MarshalArguments; };
    ::Il2CppArray<::Il2CppObject*>* MarshalArguments(::Il2CppArray<::Il2CppObject*>* a1, ::System::Collections::ArrayList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_MARSHALARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, ::System::Collections::ArrayList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_MARSHALARGUMENTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnmarshalArguments = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, ::System::Collections::ArrayList*, const ::MethodInfo*);
    struct Hook_UnmarshalArguments { static constexpr ::std::uintptr_t rva = 0x1E2AB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnmarshalArguments"; using Fn = Fn_UnmarshalArguments; };
    ::Il2CppArray<::Il2CppObject*>* UnmarshalArguments(::Il2CppArray<::Il2CppObject*>* a1, ::System::Collections::ArrayList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_UNMARSHALARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, ::System::Collections::ArrayList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_UNMARSHALARGUMENTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SaveLogicalCallContext = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodMessage*, ::System::Collections::ArrayList**, const ::MethodInfo*);
    struct Hook_SaveLogicalCallContext { static constexpr ::std::uintptr_t rva = 0x1E2AB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveLogicalCallContext"; using Fn = Fn_SaveLogicalCallContext; };
    ::System::Void SaveLogicalCallContext(::System::Runtime::Remoting::Messaging::IMethodMessage* a1, ::System::Collections::ArrayList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_SAVELOGICALCALLCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodMessage*, ::System::Collections::ArrayList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_SAVELOGICALCALLCONTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLogicalCallContext = ::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(void*, ::System::Collections::ArrayList*, const ::MethodInfo*);
    struct Hook_GetLogicalCallContext { static constexpr ::std::uintptr_t rva = 0x1E2ABB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLogicalCallContext"; using Fn = Fn_GetLogicalCallContext; };
    ::System::Runtime::Remoting::Messaging::LogicalCallContext* GetLogicalCallContext(::System::Collections::ArrayList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_GETLOGICALCALLCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::LogicalCallContext* (*)(void*, ::System::Collections::ArrayList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMESSAGEBASE_GETLOGICALCALLCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CADMessageBase) == 0x38, "CADMessageBase size mismatch");
static_assert(offsetof(CADMessageBase, _callContext) == 0x10, "CADMessageBase._callContext offset mismatch");
static_assert(offsetof(CADMessageBase, _serializedArgs) == 0x18, "CADMessageBase._serializedArgs offset mismatch");
static_assert(offsetof(CADMessageBase, _args) == 0x20, "CADMessageBase._args offset mismatch");
static_assert(offsetof(CADMessageBase, serializedMethod) == 0x28, "CADMessageBase.serializedMethod offset mismatch");
static_assert(offsetof(CADMessageBase, _propertyCount) == 0x30, "CADMessageBase._propertyCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
