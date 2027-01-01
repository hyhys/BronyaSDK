#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_REMOTING_OBJREF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2C09F0)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2C0B10)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E2C0B20)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E2C1300)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2C1D00)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_DESERIALIZEINTHECURRENTDOMAIN_OFFSET UNITYSDK_OFFSET(0x1E2AB230)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_SERIALIZETYPE_OFFSET UNITYSDK_OFFSET(0x1E2ACE40)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_GET_ISREFERENCETOWELLKNOW_OFFSET UNITYSDK_OFFSET(0x1E2C1820)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_GET_CHANNELINFO_OFFSET UNITYSDK_OFFSET(0x1E2C1880)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_GET_ENVOYINFO_OFFSET UNITYSDK_OFFSET(0x1E2C1890)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_SET_ENVOYINFO_OFFSET UNITYSDK_OFFSET(0x1E2C18A0)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_GET_TYPEINFO_OFFSET UNITYSDK_OFFSET(0x1E2C18B0)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_SET_TYPEINFO_OFFSET UNITYSDK_OFFSET(0x1E2C18C0)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_GET_URI_OFFSET UNITYSDK_OFFSET(0x1E2C18D0)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_SET_URI_OFFSET UNITYSDK_OFFSET(0x1E2C18E0)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E2C18F0)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_GETREALOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2C1AC0)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_UPDATECHANNELINFO_OFFSET UNITYSDK_OFFSET(0x1E2C0A80)
#define SYSTEM_RUNTIME_REMOTING_OBJREF_GET_SERVERTYPE_OFFSET UNITYSDK_OFFSET(0x1E2C1BA0)

namespace System::Runtime::Remoting {
namespace offsets {
struct ObjRef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1211u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_channel_info = 0x10u;
    static constexpr ::std::size_t kField_uri = 0x18u;
    static constexpr ::std::size_t kField_envoyInfo = 0x20u;
    static constexpr ::std::size_t kField__serverType = 0x28u;
    static constexpr ::std::size_t kField_typeInfo = 0x30u;
    static constexpr ::std::size_t kField_flags = 0x38u;
    static constexpr ::std::uint32_t kStatic_WellKnowObjectRef = 0x7610u;
    static constexpr ::std::uint32_t kStatic_MarshalledObjectRef = 0x7614u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2C09F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2C0B10u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E2C0B20u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E2C1300u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2C1D00u;
    static constexpr ::std::uintptr_t kRva_DeserializeInTheCurrentDomain = 0x1E2AB230u;
    static constexpr ::std::uintptr_t kRva_SerializeType = 0x1E2ACE40u;
    static constexpr ::std::uintptr_t kRva_get_IsReferenceToWellKnow = 0x1E2C1820u;
    static constexpr ::std::uintptr_t kRva_get_ChannelInfo = 0x1E2C1880u;
    static constexpr int kSlot_get_ChannelInfo = 6;
    static constexpr ::std::uintptr_t kRva_get_EnvoyInfo = 0x1E2C1890u;
    static constexpr int kSlot_get_EnvoyInfo = 7;
    static constexpr ::std::uintptr_t kRva_set_EnvoyInfo = 0x1E2C18A0u;
    static constexpr int kSlot_set_EnvoyInfo = 8;
    static constexpr ::std::uintptr_t kRva_get_TypeInfo = 0x1E2C18B0u;
    static constexpr int kSlot_get_TypeInfo = 9;
    static constexpr ::std::uintptr_t kRva_set_TypeInfo = 0x1E2C18C0u;
    static constexpr int kSlot_set_TypeInfo = 10;
    static constexpr ::std::uintptr_t kRva_get_URI = 0x1E2C18D0u;
    static constexpr int kSlot_get_URI = 11;
    static constexpr ::std::uintptr_t kRva_set_URI = 0x1E2C18E0u;
    static constexpr int kSlot_set_URI = 12;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E2C18F0u;
    static constexpr int kSlot_GetObjectData = 13;
    static constexpr ::std::uintptr_t kRva_GetRealObject = 0x1E2C1AC0u;
    static constexpr int kSlot_GetRealObject = 14;
    static constexpr ::std::uintptr_t kRva_UpdateChannelInfo = 0x1E2C0A80u;
    static constexpr ::std::uintptr_t kRva_get_ServerType = 0x1E2C1BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjRef_TypeDefinitionIndex = 1211u;
#pragma pack(push, 1)
class ObjRef : public ::Il2CppObject {
public:
    ::System::Runtime::Remoting::IChannelInfo* channel_info; // 0x10
    ::System::String* uri; // 0x18
    ::System::Runtime::Remoting::IEnvoyInfo* envoyInfo; // 0x20
    ::System::Type* _serverType; // 0x28
    ::System::Runtime::Remoting::IRemotingTypeInfo* typeInfo; // 0x30
    ::System::Int32 flags; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_WellKnowObjectRef() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ObjRef_TypeDefinitionIndex, 0x7610u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MarshalledObjectRef() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ObjRef_TypeDefinitionIndex, 0x7614u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2C09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Runtime::Remoting::IChannelInfo*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2C0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Runtime::Remoting::IChannelInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Runtime::Remoting::IChannelInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Type*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E2C0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Type* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E2C1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2C1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DeserializeInTheCurrentDomain = ::System::Runtime::Remoting::ObjRef* (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_DeserializeInTheCurrentDomain { static constexpr ::std::uintptr_t rva = 0x1E2AB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeInTheCurrentDomain"; using Fn = Fn_DeserializeInTheCurrentDomain; };
    ::System::Runtime::Remoting::ObjRef* DeserializeInTheCurrentDomain(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_DESERIALIZEINTHECURRENTDOMAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::ObjRef* (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_DESERIALIZEINTHECURRENTDOMAIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SerializeType = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_SerializeType { static constexpr ::std::uintptr_t rva = 0x1E2ACE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeType"; using Fn = Fn_SerializeType; };
    ::Il2CppArray<::System::Byte>* SerializeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_SERIALIZETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_SERIALIZETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReferenceToWellKnow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReferenceToWellKnow { static constexpr ::std::uintptr_t rva = 0x1E2C1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReferenceToWellKnow"; using Fn = Fn_get_IsReferenceToWellKnow; };
    ::System::Boolean get_IsReferenceToWellKnow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_GET_ISREFERENCETOWELLKNOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_GET_ISREFERENCETOWELLKNOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChannelInfo = ::System::Runtime::Remoting::IChannelInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChannelInfo { static constexpr ::std::uintptr_t rva = 0x1E2C1880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ChannelInfo"; using Fn = Fn_get_ChannelInfo; };
    ::System::Runtime::Remoting::IChannelInfo* get_ChannelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_GET_CHANNELINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::IChannelInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_GET_CHANNELINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::IChannelInfo* CallVirtual_get_ChannelInfo() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::IChannelInfo*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_EnvoyInfo = ::System::Runtime::Remoting::IEnvoyInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvoyInfo { static constexpr ::std::uintptr_t rva = 0x1E2C1890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_EnvoyInfo"; using Fn = Fn_get_EnvoyInfo; };
    ::System::Runtime::Remoting::IEnvoyInfo* get_EnvoyInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_GET_ENVOYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::IEnvoyInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_GET_ENVOYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::IEnvoyInfo* CallVirtual_get_EnvoyInfo() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::IEnvoyInfo*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_EnvoyInfo = ::System::Void (*)(void*, ::System::Runtime::Remoting::IEnvoyInfo*, const ::MethodInfo*);
    struct Hook_set_EnvoyInfo { static constexpr ::std::uintptr_t rva = 0x1E2C18A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_EnvoyInfo"; using Fn = Fn_set_EnvoyInfo; };
    ::System::Void set_EnvoyInfo(::System::Runtime::Remoting::IEnvoyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_SET_ENVOYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::IEnvoyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_SET_ENVOYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EnvoyInfo(::System::Runtime::Remoting::IEnvoyInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_TypeInfo = ::System::Runtime::Remoting::IRemotingTypeInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeInfo { static constexpr ::std::uintptr_t rva = 0x1E2C18B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_TypeInfo"; using Fn = Fn_get_TypeInfo; };
    ::System::Runtime::Remoting::IRemotingTypeInfo* get_TypeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_GET_TYPEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::IRemotingTypeInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_GET_TYPEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::IRemotingTypeInfo* CallVirtual_get_TypeInfo() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::IRemotingTypeInfo*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_TypeInfo = ::System::Void (*)(void*, ::System::Runtime::Remoting::IRemotingTypeInfo*, const ::MethodInfo*);
    struct Hook_set_TypeInfo { static constexpr ::std::uintptr_t rva = 0x1E2C18C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_TypeInfo"; using Fn = Fn_set_TypeInfo; };
    ::System::Void set_TypeInfo(::System::Runtime::Remoting::IRemotingTypeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_SET_TYPEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::IRemotingTypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_SET_TYPEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_TypeInfo(::System::Runtime::Remoting::IRemotingTypeInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_URI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_URI { static constexpr ::std::uintptr_t rva = 0x1E2C18D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_URI"; using Fn = Fn_get_URI; };
    ::System::String* get_URI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_GET_URI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_GET_URI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_URI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_URI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_URI { static constexpr ::std::uintptr_t rva = 0x1E2C18E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_URI"; using Fn = Fn_set_URI; };
    ::System::Void set_URI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_SET_URI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_SET_URI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_URI(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E2C18F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_GetRealObject = ::Il2CppObject* (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetRealObject { static constexpr ::std::uintptr_t rva = 0x1E2C1AC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetRealObject"; using Fn = Fn_GetRealObject; };
    ::Il2CppObject* GetRealObject(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_GETREALOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_GETREALOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRealObject(::System::Runtime::Serialization::StreamingContext a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_UpdateChannelInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateChannelInfo { static constexpr ::std::uintptr_t rva = 0x1E2C0A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateChannelInfo"; using Fn = Fn_UpdateChannelInfo; };
    ::System::Void UpdateChannelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_UPDATECHANNELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_UPDATECHANNELINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServerType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerType { static constexpr ::std::uintptr_t rva = 0x1E2C1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerType"; using Fn = Fn_get_ServerType; };
    ::System::Type* get_ServerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_OBJREF_GET_SERVERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_OBJREF_GET_SERVERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjRef) == 0x40, "ObjRef size mismatch");
static_assert(offsetof(ObjRef, channel_info) == 0x10, "ObjRef.channel_info offset mismatch");
static_assert(offsetof(ObjRef, uri) == 0x18, "ObjRef.uri offset mismatch");
static_assert(offsetof(ObjRef, envoyInfo) == 0x20, "ObjRef.envoyInfo offset mismatch");
static_assert(offsetof(ObjRef, _serverType) == 0x28, "ObjRef._serverType offset mismatch");
static_assert(offsetof(ObjRef, typeInfo) == 0x30, "ObjRef.typeInfo offset mismatch");
static_assert(offsetof(ObjRef, flags) == 0x38, "ObjRef.flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
