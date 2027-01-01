#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2CB7A0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_INTERNALEXECUTE_OFFSET UNITYSDK_OFFSET(0x1E2CBAB0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETVIRTUALMETHOD_OFFSET UNITYSDK_OFFSET(0x1E2B8390)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_ISTRANSPARENTPROXY_OFFSET UNITYSDK_OFFSET(0x1E2AA8C0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_INTERNALEXECUTEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2BE9C0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CONNECT_OFFSET UNITYSDK_OFFSET(0x1E2CBAC0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CONNECT_OFFSET_2 UNITYSDK_OFFSET(0x1E2CBC90)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETSERVERTYPEFORURI_OFFSET UNITYSDK_OFFSET(0x1E2B7C70)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_UNMARSHAL_OFFSET UNITYSDK_OFFSET(0x1E2AB3E0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_UNMARSHAL_OFFSET_2 UNITYSDK_OFFSET(0x1E2CBD80)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_MARSHAL_OFFSET UNITYSDK_OFFSET(0x1E2AA910)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_MARSHAL_OFFSET_2 UNITYSDK_OFFSET(0x1E2CC790)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_NEWURI_OFFSET UNITYSDK_OFFSET(0x1E2CC7E0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETREALPROXY_OFFSET UNITYSDK_OFFSET(0x1E2BB990)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETMETHODBASEFROMMETHODMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2B83A0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETMETHODBASEFROMNAME_OFFSET UNITYSDK_OFFSET(0x1E2B81B0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_FINDINTERFACEMETHOD_OFFSET UNITYSDK_OFFSET(0x1E2CDA80)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E2BB9E0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_ISONEWAY_OFFSET UNITYSDK_OFFSET(0x1E2BB500)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTPROXY_OFFSET UNITYSDK_OFFSET(0x1E2CDC30)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTPROXY_OFFSET_2 UNITYSDK_OFFSET(0x1E2CDE10)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTPROXY_OFFSET_3 UNITYSDK_OFFSET(0x1E2CE010)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTPROXYFORCONTEXTBOUND_OFFSET UNITYSDK_OFFSET(0x1E2CE080)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETIDENTITYFORURI_OFFSET UNITYSDK_OFFSET(0x1E2C5960)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_REMOVEAPPNAMEFROMURI_OFFSET UNITYSDK_OFFSET(0x1E2CE370)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETORCREATECLIENTIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2CE4E0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETCLIENTCHANNELSINKCHAIN_OFFSET UNITYSDK_OFFSET(0x1E2CDF20)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECONTEXTBOUNDOBJECTIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2CECF0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTACTIVATEDSERVERIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2CD9B0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATEWELLKNOWNSERVERIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2C9240)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_REGISTERSERVERIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2CCC60)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETPROXYFORREMOTEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2C2F60)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETREMOTEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2CBC10)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_SERIALIZECALLDATA_OFFSET UNITYSDK_OFFSET(0x1E2CEE30)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_DESERIALIZECALLDATA_OFFSET UNITYSDK_OFFSET(0x1E2CF0A0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_SERIALIZEEXCEPTIONDATA_OFFSET UNITYSDK_OFFSET(0x1E2CF300)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_REGISTERINTERNALCHANNELS_OFFSET UNITYSDK_OFFSET(0x1E2CBA50)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_DISPOSEIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2C6C20)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETMESSAGETARGETIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2A6420)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_SETMESSAGETARGETIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2CF450)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_UPDATEOUTARGOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2C5D30)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETNORMALIZEDURI_OFFSET UNITYSDK_OFFSET(0x1E2CE2F0)

namespace System::Runtime::Remoting {
namespace offsets {
struct RemotingServices_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1218u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__deserializationFormatter = 0x1DA80u;
    static constexpr ::std::uint32_t kStatic_FieldSetterMethod = 0x1DA88u;
    static constexpr ::std::uint32_t kStatic_app_id = 0x1DA90u;
    static constexpr ::std::uint32_t kStatic_uri_hash = 0x1DA98u;
    static constexpr ::std::uint32_t kStatic__serializationFormatter = 0x1DAA0u;
    static constexpr ::std::uint32_t kStatic_app_id_lock = 0x1DAA8u;
    static constexpr ::std::uint32_t kStatic_FieldGetterMethod = 0x1DAB0u;
    static constexpr ::std::uint32_t kStatic_next_id = 0x7680u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2CB7A0u;
    static constexpr ::std::uintptr_t kRva_InternalExecute = 0x1E2CBAB0u;
    static constexpr ::std::uintptr_t kRva_GetVirtualMethod = 0x1E2B8390u;
    static constexpr ::std::uintptr_t kRva_IsTransparentProxy = 0x1E2AA8C0u;
    static constexpr ::std::uintptr_t kRva_InternalExecuteMessage = 0x1E2BE9C0u;
    static constexpr ::std::uintptr_t kRva_Connect = 0x1E2CBAC0u;
    static constexpr ::std::uintptr_t kRva_Connect_2 = 0x1E2CBC90u;
    static constexpr ::std::uintptr_t kRva_GetServerTypeForUri = 0x1E2B7C70u;
    static constexpr ::std::uintptr_t kRva_Unmarshal = 0x1E2AB3E0u;
    static constexpr ::std::uintptr_t kRva_Unmarshal_2 = 0x1E2CBD80u;
    static constexpr ::std::uintptr_t kRva_Marshal = 0x1E2AA910u;
    static constexpr ::std::uintptr_t kRva_Marshal_2 = 0x1E2CC790u;
    static constexpr ::std::uintptr_t kRva_NewUri = 0x1E2CC7E0u;
    static constexpr ::std::uintptr_t kRva_GetRealProxy = 0x1E2BB990u;
    static constexpr ::std::uintptr_t kRva_GetMethodBaseFromMethodMessage = 0x1E2B83A0u;
    static constexpr ::std::uintptr_t kRva_GetMethodBaseFromName = 0x1E2B81B0u;
    static constexpr ::std::uintptr_t kRva_FindInterfaceMethod = 0x1E2CDA80u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E2BB9E0u;
    static constexpr ::std::uintptr_t kRva_IsOneWay = 0x1E2BB500u;
    static constexpr ::std::uintptr_t kRva_CreateClientProxy = 0x1E2CDC30u;
    static constexpr ::std::uintptr_t kRva_CreateClientProxy_2 = 0x1E2CDE10u;
    static constexpr ::std::uintptr_t kRva_CreateClientProxy_3 = 0x1E2CE010u;
    static constexpr ::std::uintptr_t kRva_CreateClientProxyForContextBound = 0x1E2CE080u;
    static constexpr ::std::uintptr_t kRva_GetIdentityForUri = 0x1E2C5960u;
    static constexpr ::std::uintptr_t kRva_RemoveAppNameFromUri = 0x1E2CE370u;
    static constexpr ::std::uintptr_t kRva_GetOrCreateClientIdentity = 0x1E2CE4E0u;
    static constexpr ::std::uintptr_t kRva_GetClientChannelSinkChain = 0x1E2CDF20u;
    static constexpr ::std::uintptr_t kRva_CreateContextBoundObjectIdentity = 0x1E2CECF0u;
    static constexpr ::std::uintptr_t kRva_CreateClientActivatedServerIdentity = 0x1E2CD9B0u;
    static constexpr ::std::uintptr_t kRva_CreateWellKnownServerIdentity = 0x1E2C9240u;
    static constexpr ::std::uintptr_t kRva_RegisterServerIdentity = 0x1E2CCC60u;
    static constexpr ::std::uintptr_t kRva_GetProxyForRemoteObject = 0x1E2C2F60u;
    static constexpr ::std::uintptr_t kRva_GetRemoteObject = 0x1E2CBC10u;
    static constexpr ::std::uintptr_t kRva_SerializeCallData = 0x1E2CEE30u;
    static constexpr ::std::uintptr_t kRva_DeserializeCallData = 0x1E2CF0A0u;
    static constexpr ::std::uintptr_t kRva_SerializeExceptionData = 0x1E2CF300u;
    static constexpr ::std::uintptr_t kRva_RegisterInternalChannels = 0x1E2CBA50u;
    static constexpr ::std::uintptr_t kRva_DisposeIdentity = 0x1E2C6C20u;
    static constexpr ::std::uintptr_t kRva_GetMessageTargetIdentity = 0x1E2A6420u;
    static constexpr ::std::uintptr_t kRva_SetMessageTargetIdentity = 0x1E2CF450u;
    static constexpr ::std::uintptr_t kRva_UpdateOutArgObject = 0x1E2C5D30u;
    static constexpr ::std::uintptr_t kRva_GetNormalizedUri = 0x1E2CE2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemotingServices_TypeDefinitionIndex = 1218u;
#pragma pack(push, 1)
class RemotingServices : public ::Il2CppObject {
public:
    using CACD = ::System::Runtime::Remoting::RemotingServices__CACD;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Runtime::Serialization::Formatters::Binary::BinaryFormatter** StaticGet__deserializationFormatter() noexcept {
        return reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::BinaryFormatter**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingServices_TypeDefinitionIndex, 0x1DA80u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_FieldSetterMethod() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingServices_TypeDefinitionIndex, 0x1DA88u));
    }
    [[nodiscard]] static ::System::String** StaticGet_app_id() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingServices_TypeDefinitionIndex, 0x1DA90u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_uri_hash() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingServices_TypeDefinitionIndex, 0x1DA98u));
    }
    [[nodiscard]] static ::System::Runtime::Serialization::Formatters::Binary::BinaryFormatter** StaticGet__serializationFormatter() noexcept {
        return reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::BinaryFormatter**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingServices_TypeDefinitionIndex, 0x1DAA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_app_id_lock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingServices_TypeDefinitionIndex, 0x1DAA8u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_FieldGetterMethod() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingServices_TypeDefinitionIndex, 0x1DAB0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_next_id() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RemotingServices_TypeDefinitionIndex, 0x7680u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2CB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InternalExecute = ::Il2CppObject* (*)(::System::Reflection::MethodBase*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_InternalExecute { static constexpr ::std::uintptr_t rva = 0x1E2CBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalExecute"; using Fn = Fn_InternalExecute; };
    static ::Il2CppObject* InternalExecute(::System::Reflection::MethodBase* a1, ::Il2CppObject* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::Il2CppArray<::Il2CppObject*>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_INTERNALEXECUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MethodBase*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_INTERNALEXECUTE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetVirtualMethod = ::System::Reflection::MethodBase* (*)(::System::Type*, ::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_GetVirtualMethod { static constexpr ::std::uintptr_t rva = 0x1E2B8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVirtualMethod"; using Fn = Fn_GetVirtualMethod; };
    static ::System::Reflection::MethodBase* GetVirtualMethod(::System::Type* a1, ::System::Reflection::MethodBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETVIRTUALMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(::System::Type*, ::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETVIRTUALMETHOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsTransparentProxy = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsTransparentProxy { static constexpr ::std::uintptr_t rva = 0x1E2AA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTransparentProxy"; using Fn = Fn_IsTransparentProxy; };
    static ::System::Boolean IsTransparentProxy(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_ISTRANSPARENTPROXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_ISTRANSPARENTPROXY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalExecuteMessage = ::System::Runtime::Remoting::Messaging::IMethodReturnMessage* (*)(::System::MarshalByRefObject*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, const ::MethodInfo*);
    struct Hook_InternalExecuteMessage { static constexpr ::std::uintptr_t rva = 0x1E2BE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalExecuteMessage"; using Fn = Fn_InternalExecuteMessage; };
    static ::System::Runtime::Remoting::Messaging::IMethodReturnMessage* InternalExecuteMessage(::System::MarshalByRefObject* a1, ::System::Runtime::Remoting::Messaging::IMethodCallMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_INTERNALEXECUTEMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMethodReturnMessage* (*)(::System::MarshalByRefObject*, ::System::Runtime::Remoting::Messaging::IMethodCallMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_INTERNALEXECUTEMESSAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Connect = ::Il2CppObject* (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_Connect { static constexpr ::std::uintptr_t rva = 0x1E2CBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect; };
    static ::Il2CppObject* Connect(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CONNECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CONNECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Connect_2 = ::Il2CppObject* (*)(::System::Type*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Connect_2 { static constexpr ::std::uintptr_t rva = 0x1E2CBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect_2; };
    static ::Il2CppObject* Connect_2(::System::Type* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CONNECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CONNECT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetServerTypeForUri = ::System::Type* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetServerTypeForUri { static constexpr ::std::uintptr_t rva = 0x1E2B7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServerTypeForUri"; using Fn = Fn_GetServerTypeForUri; };
    static ::System::Type* GetServerTypeForUri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETSERVERTYPEFORURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETSERVERTYPEFORURI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unmarshal = ::Il2CppObject* (*)(::System::Runtime::Remoting::ObjRef*, const ::MethodInfo*);
    struct Hook_Unmarshal { static constexpr ::std::uintptr_t rva = 0x1E2AB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unmarshal"; using Fn = Fn_Unmarshal; };
    static ::Il2CppObject* Unmarshal(::System::Runtime::Remoting::ObjRef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_UNMARSHAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Runtime::Remoting::ObjRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_UNMARSHAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unmarshal_2 = ::Il2CppObject* (*)(::System::Runtime::Remoting::ObjRef*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Unmarshal_2 { static constexpr ::std::uintptr_t rva = 0x1E2CBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unmarshal"; using Fn = Fn_Unmarshal_2; };
    static ::Il2CppObject* Unmarshal_2(::System::Runtime::Remoting::ObjRef* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_UNMARSHAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Runtime::Remoting::ObjRef*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_UNMARSHAL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Marshal = ::System::Runtime::Remoting::ObjRef* (*)(::System::MarshalByRefObject*, const ::MethodInfo*);
    struct Hook_Marshal { static constexpr ::std::uintptr_t rva = 0x1E2AA910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Marshal"; using Fn = Fn_Marshal; };
    static ::System::Runtime::Remoting::ObjRef* Marshal(::System::MarshalByRefObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_MARSHAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::ObjRef* (*)(::System::MarshalByRefObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_MARSHAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Marshal_2 = ::System::Runtime::Remoting::ObjRef* (*)(::System::MarshalByRefObject*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Marshal_2 { static constexpr ::std::uintptr_t rva = 0x1E2CC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Marshal"; using Fn = Fn_Marshal_2; };
    static ::System::Runtime::Remoting::ObjRef* Marshal_2(::System::MarshalByRefObject* a1, ::System::String* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_MARSHAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::ObjRef* (*)(::System::MarshalByRefObject*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_MARSHAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NewUri = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_NewUri { static constexpr ::std::uintptr_t rva = 0x1E2CC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewUri"; using Fn = Fn_NewUri; };
    static ::System::String* NewUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_NEWURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_NEWURI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRealProxy = ::System::Runtime::Remoting::Proxies::RealProxy* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetRealProxy { static constexpr ::std::uintptr_t rva = 0x1E2BB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealProxy"; using Fn = Fn_GetRealProxy; };
    static ::System::Runtime::Remoting::Proxies::RealProxy* GetRealProxy(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETREALPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Proxies::RealProxy* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETREALPROXY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMethodBaseFromMethodMessage = ::System::Reflection::MethodBase* (*)(::System::Runtime::Remoting::Messaging::IMethodMessage*, const ::MethodInfo*);
    struct Hook_GetMethodBaseFromMethodMessage { static constexpr ::std::uintptr_t rva = 0x1E2B83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodBaseFromMethodMessage"; using Fn = Fn_GetMethodBaseFromMethodMessage; };
    static ::System::Reflection::MethodBase* GetMethodBaseFromMethodMessage(::System::Runtime::Remoting::Messaging::IMethodMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETMETHODBASEFROMMETHODMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(::System::Runtime::Remoting::Messaging::IMethodMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETMETHODBASEFROMMETHODMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMethodBaseFromName = ::System::Reflection::MethodBase* (*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_GetMethodBaseFromName { static constexpr ::std::uintptr_t rva = 0x1E2B81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodBaseFromName"; using Fn = Fn_GetMethodBaseFromName; };
    static ::System::Reflection::MethodBase* GetMethodBaseFromName(::System::Type* a1, ::System::String* a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETMETHODBASEFROMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETMETHODBASEFROMNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindInterfaceMethod = ::System::Reflection::MethodBase* (*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_FindInterfaceMethod { static constexpr ::std::uintptr_t rva = 0x1E2CDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindInterfaceMethod"; using Fn = Fn_FindInterfaceMethod; };
    static ::System::Reflection::MethodBase* FindInterfaceMethod(::System::Type* a1, ::System::String* a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_FINDINTERFACEMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_FINDINTERFACEMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(::Il2CppObject*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E2BB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    static ::System::Void GetObjectData(::Il2CppObject* a1, ::System::Runtime::Serialization::SerializationInfo* a2, ::System::Runtime::Serialization::StreamingContext a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETOBJECTDATA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsOneWay = ::System::Boolean (*)(::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_IsOneWay { static constexpr ::std::uintptr_t rva = 0x1E2BB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOneWay"; using Fn = Fn_IsOneWay; };
    static ::System::Boolean IsOneWay(::System::Reflection::MethodBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_ISONEWAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_ISONEWAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateClientProxy = ::Il2CppObject* (*)(::System::Runtime::Remoting::ActivatedClientTypeEntry*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateClientProxy { static constexpr ::std::uintptr_t rva = 0x1E2CDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClientProxy"; using Fn = Fn_CreateClientProxy; };
    static ::Il2CppObject* CreateClientProxy(::System::Runtime::Remoting::ActivatedClientTypeEntry* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Runtime::Remoting::ActivatedClientTypeEntry*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTPROXY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateClientProxy_2 = ::Il2CppObject* (*)(::System::Type*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateClientProxy_2 { static constexpr ::std::uintptr_t rva = 0x1E2CDE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClientProxy"; using Fn = Fn_CreateClientProxy_2; };
    static ::Il2CppObject* CreateClientProxy_2(::System::Type* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTPROXY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTPROXY_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateClientProxy_3 = ::Il2CppObject* (*)(::System::Runtime::Remoting::WellKnownClientTypeEntry*, const ::MethodInfo*);
    struct Hook_CreateClientProxy_3 { static constexpr ::std::uintptr_t rva = 0x1E2CE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClientProxy"; using Fn = Fn_CreateClientProxy_3; };
    static ::Il2CppObject* CreateClientProxy_3(::System::Runtime::Remoting::WellKnownClientTypeEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTPROXY_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Runtime::Remoting::WellKnownClientTypeEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTPROXY_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateClientProxyForContextBound = ::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateClientProxyForContextBound { static constexpr ::std::uintptr_t rva = 0x1E2CE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClientProxyForContextBound"; using Fn = Fn_CreateClientProxyForContextBound; };
    static ::Il2CppObject* CreateClientProxyForContextBound(::System::Type* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTPROXYFORCONTEXTBOUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTPROXYFORCONTEXTBOUND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetIdentityForUri = ::System::Runtime::Remoting::Identity* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetIdentityForUri { static constexpr ::std::uintptr_t rva = 0x1E2C5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIdentityForUri"; using Fn = Fn_GetIdentityForUri; };
    static ::System::Runtime::Remoting::Identity* GetIdentityForUri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETIDENTITYFORURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Identity* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETIDENTITYFORURI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveAppNameFromUri = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveAppNameFromUri { static constexpr ::std::uintptr_t rva = 0x1E2CE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAppNameFromUri"; using Fn = Fn_RemoveAppNameFromUri; };
    static ::System::String* RemoveAppNameFromUri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_REMOVEAPPNAMEFROMURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_REMOVEAPPNAMEFROMURI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOrCreateClientIdentity = ::System::Runtime::Remoting::ClientIdentity* (*)(::System::Runtime::Remoting::ObjRef*, ::System::Type*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_GetOrCreateClientIdentity { static constexpr ::std::uintptr_t rva = 0x1E2CE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrCreateClientIdentity"; using Fn = Fn_GetOrCreateClientIdentity; };
    static ::System::Runtime::Remoting::ClientIdentity* GetOrCreateClientIdentity(::System::Runtime::Remoting::ObjRef* a1, ::System::Type* a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETORCREATECLIENTIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::ClientIdentity* (*)(::System::Runtime::Remoting::ObjRef*, ::System::Type*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETORCREATECLIENTIDENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetClientChannelSinkChain = ::System::Runtime::Remoting::Messaging::IMessageSink* (*)(::System::String*, ::Il2CppObject*, ::System::String**, const ::MethodInfo*);
    struct Hook_GetClientChannelSinkChain { static constexpr ::std::uintptr_t rva = 0x1E2CDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClientChannelSinkChain"; using Fn = Fn_GetClientChannelSinkChain; };
    static ::System::Runtime::Remoting::Messaging::IMessageSink* GetClientChannelSinkChain(::System::String* a1, ::Il2CppObject* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETCLIENTCHANNELSINKCHAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageSink* (*)(::System::String*, ::Il2CppObject*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETCLIENTCHANNELSINKCHAIN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateContextBoundObjectIdentity = ::System::Runtime::Remoting::ClientActivatedIdentity* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CreateContextBoundObjectIdentity { static constexpr ::std::uintptr_t rva = 0x1E2CECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateContextBoundObjectIdentity"; using Fn = Fn_CreateContextBoundObjectIdentity; };
    static ::System::Runtime::Remoting::ClientActivatedIdentity* CreateContextBoundObjectIdentity(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECONTEXTBOUNDOBJECTIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::ClientActivatedIdentity* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECONTEXTBOUNDOBJECTIDENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateClientActivatedServerIdentity = ::System::Runtime::Remoting::ClientActivatedIdentity* (*)(::System::MarshalByRefObject*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateClientActivatedServerIdentity { static constexpr ::std::uintptr_t rva = 0x1E2CD9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClientActivatedServerIdentity"; using Fn = Fn_CreateClientActivatedServerIdentity; };
    static ::System::Runtime::Remoting::ClientActivatedIdentity* CreateClientActivatedServerIdentity(::System::MarshalByRefObject* a1, ::System::Type* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTACTIVATEDSERVERIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::ClientActivatedIdentity* (*)(::System::MarshalByRefObject*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATECLIENTACTIVATEDSERVERIDENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateWellKnownServerIdentity = ::System::Runtime::Remoting::ServerIdentity* (*)(::System::Type*, ::System::String*, ::System::Runtime::Remoting::WellKnownObjectMode, const ::MethodInfo*);
    struct Hook_CreateWellKnownServerIdentity { static constexpr ::std::uintptr_t rva = 0x1E2C9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWellKnownServerIdentity"; using Fn = Fn_CreateWellKnownServerIdentity; };
    static ::System::Runtime::Remoting::ServerIdentity* CreateWellKnownServerIdentity(::System::Type* a1, ::System::String* a2, ::System::Runtime::Remoting::WellKnownObjectMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATEWELLKNOWNSERVERIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::ServerIdentity* (*)(::System::Type*, ::System::String*, ::System::Runtime::Remoting::WellKnownObjectMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_CREATEWELLKNOWNSERVERIDENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterServerIdentity = ::System::Void (*)(::System::Runtime::Remoting::ServerIdentity*, const ::MethodInfo*);
    struct Hook_RegisterServerIdentity { static constexpr ::std::uintptr_t rva = 0x1E2CCC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterServerIdentity"; using Fn = Fn_RegisterServerIdentity; };
    static ::System::Void RegisterServerIdentity(::System::Runtime::Remoting::ServerIdentity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_REGISTERSERVERIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::ServerIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_REGISTERSERVERIDENTITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetProxyForRemoteObject = ::Il2CppObject* (*)(::System::Runtime::Remoting::ObjRef*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetProxyForRemoteObject { static constexpr ::std::uintptr_t rva = 0x1E2C2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProxyForRemoteObject"; using Fn = Fn_GetProxyForRemoteObject; };
    static ::Il2CppObject* GetProxyForRemoteObject(::System::Runtime::Remoting::ObjRef* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETPROXYFORREMOTEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Runtime::Remoting::ObjRef*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETPROXYFORREMOTEOBJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRemoteObject = ::Il2CppObject* (*)(::System::Runtime::Remoting::ObjRef*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetRemoteObject { static constexpr ::std::uintptr_t rva = 0x1E2CBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemoteObject"; using Fn = Fn_GetRemoteObject; };
    static ::Il2CppObject* GetRemoteObject(::System::Runtime::Remoting::ObjRef* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETREMOTEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Runtime::Remoting::ObjRef*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETREMOTEOBJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SerializeCallData = ::Il2CppArray<::System::Byte>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SerializeCallData { static constexpr ::std::uintptr_t rva = 0x1E2CEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeCallData"; using Fn = Fn_SerializeCallData; };
    static ::Il2CppArray<::System::Byte>* SerializeCallData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_SERIALIZECALLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_SERIALIZECALLDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeserializeCallData = ::Il2CppObject* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_DeserializeCallData { static constexpr ::std::uintptr_t rva = 0x1E2CF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeCallData"; using Fn = Fn_DeserializeCallData; };
    static ::Il2CppObject* DeserializeCallData(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_DESERIALIZECALLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_DESERIALIZECALLDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SerializeExceptionData = ::Il2CppArray<::System::Byte>* (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_SerializeExceptionData { static constexpr ::std::uintptr_t rva = 0x1E2CF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeExceptionData"; using Fn = Fn_SerializeExceptionData; };
    static ::Il2CppArray<::System::Byte>* SerializeExceptionData(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_SERIALIZEEXCEPTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_SERIALIZEEXCEPTIONDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterInternalChannels = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterInternalChannels { static constexpr ::std::uintptr_t rva = 0x1E2CBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInternalChannels"; using Fn = Fn_RegisterInternalChannels; };
    static ::System::Void RegisterInternalChannels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_REGISTERINTERNALCHANNELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_REGISTERINTERNALCHANNELS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DisposeIdentity = ::System::Void (*)(::System::Runtime::Remoting::Identity*, const ::MethodInfo*);
    struct Hook_DisposeIdentity { static constexpr ::std::uintptr_t rva = 0x1E2C6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeIdentity"; using Fn = Fn_DisposeIdentity; };
    static ::System::Void DisposeIdentity(::System::Runtime::Remoting::Identity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_DISPOSEIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::Identity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_DISPOSEIDENTITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMessageTargetIdentity = ::System::Runtime::Remoting::Identity* (*)(::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_GetMessageTargetIdentity { static constexpr ::std::uintptr_t rva = 0x1E2A6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMessageTargetIdentity"; using Fn = Fn_GetMessageTargetIdentity; };
    static ::System::Runtime::Remoting::Identity* GetMessageTargetIdentity(::System::Runtime::Remoting::Messaging::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETMESSAGETARGETIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Identity* (*)(::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETMESSAGETARGETIDENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetMessageTargetIdentity = ::System::Void (*)(::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Identity*, const ::MethodInfo*);
    struct Hook_SetMessageTargetIdentity { static constexpr ::std::uintptr_t rva = 0x1E2CF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMessageTargetIdentity"; using Fn = Fn_SetMessageTargetIdentity; };
    static ::System::Void SetMessageTargetIdentity(::System::Runtime::Remoting::Messaging::IMessage* a1, ::System::Runtime::Remoting::Identity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_SETMESSAGETARGETIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Identity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_SETMESSAGETARGETIDENTITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateOutArgObject = ::System::Boolean (*)(::System::Reflection::ParameterInfo*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateOutArgObject { static constexpr ::std::uintptr_t rva = 0x1E2C5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOutArgObject"; using Fn = Fn_UpdateOutArgObject; };
    static ::System::Boolean UpdateOutArgObject(::System::Reflection::ParameterInfo* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_UPDATEOUTARGOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::ParameterInfo*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_UPDATEOUTARGOBJECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetNormalizedUri = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetNormalizedUri { static constexpr ::std::uintptr_t rva = 0x1E2CE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormalizedUri"; using Fn = Fn_GetNormalizedUri; };
    static ::System::String* GetNormalizedUri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETNORMALIZEDURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_REMOTINGSERVICES_GETNORMALIZEDURI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemotingServices) == 0x10, "RemotingServices size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
