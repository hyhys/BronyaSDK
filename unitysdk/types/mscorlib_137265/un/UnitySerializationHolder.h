#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_UNITYSERIALIZATIONHOLDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E152A80)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_OFFSET UNITYSDK_OFFSET(0x1E151DD0)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_ADDELEMENTTYPES_OFFSET UNITYSDK_OFFSET(0x1E151EA0)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_MAKEELEMENTTYPES_OFFSET UNITYSDK_OFFSET(0x1E152330)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_OFFSET_2 UNITYSDK_OFFSET(0x1E1525A0)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_OFFSET_3 UNITYSDK_OFFSET(0x1E1528E0)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_THROWINSUFFICIENTINFORMATION_OFFSET UNITYSDK_OFFSET(0x1E152D60)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E152E00)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_GETREALOBJECT_OFFSET UNITYSDK_OFFSET(0x1E152E60)

namespace System {
namespace offsets {
struct UnitySerializationHolder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 362u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_declaringMethod = 0x10u;
    static constexpr ::std::size_t kField_m_instantiation = 0x18u;
    static constexpr ::std::size_t kField_m_elementTypes = 0x20u;
    static constexpr ::std::size_t kField_m_declaringType = 0x28u;
    static constexpr ::std::size_t kField_m_data = 0x30u;
    static constexpr ::std::size_t kField_m_assemblyName = 0x38u;
    static constexpr ::std::size_t kField_m_unityType = 0x40u;
    static constexpr ::std::size_t kField_m_genericParameterPosition = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E152A80u;
    static constexpr ::std::uintptr_t kRva_GetUnitySerializationInfo = 0x1E151DD0u;
    static constexpr ::std::uintptr_t kRva_AddElementTypes = 0x1E151EA0u;
    static constexpr ::std::uintptr_t kRva_MakeElementTypes = 0x1E152330u;
    static constexpr ::std::uintptr_t kRva_GetUnitySerializationInfo_2 = 0x1E1525A0u;
    static constexpr ::std::uintptr_t kRva_GetUnitySerializationInfo_3 = 0x1E1528E0u;
    static constexpr ::std::uintptr_t kRva_ThrowInsufficientInformation = 0x1E152D60u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E152E00u;
    static constexpr int kSlot_GetObjectData = 6;
    static constexpr ::std::uintptr_t kRva_GetRealObject = 0x1E152E60u;
    static constexpr int kSlot_GetRealObject = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnitySerializationHolder_TypeDefinitionIndex = 362u;
#pragma pack(push, 1)
class UnitySerializationHolder : public ::Il2CppObject {
public:
    ::System::Reflection::MethodBase* m_declaringMethod; // 0x10
    ::Il2CppArray<::System::Type*>* m_instantiation; // 0x18
    ::Il2CppArray<::System::Int32>* m_elementTypes; // 0x20
    ::System::Type* m_declaringType; // 0x28
    ::System::String* m_data; // 0x30
    ::System::String* m_assemblyName; // 0x38
    ::System::Int32 m_unityType; // 0x40
    ::System::Int32 m_genericParameterPosition; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E152A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNITYSERIALIZATIONHOLDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNITYSERIALIZATIONHOLDER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUnitySerializationInfo = ::System::Void (*)(::System::Runtime::Serialization::SerializationInfo*, ::System::Reflection::Missing*, const ::MethodInfo*);
    struct Hook_GetUnitySerializationInfo { static constexpr ::std::uintptr_t rva = 0x1E151DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnitySerializationInfo"; using Fn = Fn_GetUnitySerializationInfo; };
    static ::System::Void GetUnitySerializationInfo(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Reflection::Missing* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Serialization::SerializationInfo*, ::System::Reflection::Missing*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddElementTypes = ::System::RuntimeType* (*)(::System::Runtime::Serialization::SerializationInfo*, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_AddElementTypes { static constexpr ::std::uintptr_t rva = 0x1E151EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddElementTypes"; using Fn = Fn_AddElementTypes; };
    static ::System::RuntimeType* AddElementTypes(::System::Runtime::Serialization::SerializationInfo* a1, ::System::RuntimeType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNITYSERIALIZATIONHOLDER_ADDELEMENTTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeType* (*)(::System::Runtime::Serialization::SerializationInfo*, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNITYSERIALIZATIONHOLDER_ADDELEMENTTYPES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MakeElementTypes = ::System::Type* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_MakeElementTypes { static constexpr ::std::uintptr_t rva = 0x1E152330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeElementTypes"; using Fn = Fn_MakeElementTypes; };
    ::System::Type* MakeElementTypes(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNITYSERIALIZATIONHOLDER_MAKEELEMENTTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNITYSERIALIZATIONHOLDER_MAKEELEMENTTYPES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnitySerializationInfo_2 = ::System::Void (*)(::System::Runtime::Serialization::SerializationInfo*, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetUnitySerializationInfo_2 { static constexpr ::std::uintptr_t rva = 0x1E1525A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnitySerializationInfo"; using Fn = Fn_GetUnitySerializationInfo_2; };
    static ::System::Void GetUnitySerializationInfo_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::RuntimeType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Serialization::SerializationInfo*, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetUnitySerializationInfo_3 = ::System::Void (*)(::System::Runtime::Serialization::SerializationInfo*, ::System::Int32, ::System::String*, ::System::Reflection::RuntimeAssembly*, const ::MethodInfo*);
    struct Hook_GetUnitySerializationInfo_3 { static constexpr ::std::uintptr_t rva = 0x1E1528E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnitySerializationInfo"; using Fn = Fn_GetUnitySerializationInfo_3; };
    static ::System::Void GetUnitySerializationInfo_3(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Int32 a2, ::System::String* a3, ::System::Reflection::RuntimeAssembly* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Serialization::SerializationInfo*, ::System::Int32, ::System::String*, ::System::Reflection::RuntimeAssembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ThrowInsufficientInformation = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ThrowInsufficientInformation { static constexpr ::std::uintptr_t rva = 0x1E152D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInsufficientInformation"; using Fn = Fn_ThrowInsufficientInformation; };
    ::System::Void ThrowInsufficientInformation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNITYSERIALIZATIONHOLDER_THROWINSUFFICIENTINFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNITYSERIALIZATIONHOLDER_THROWINSUFFICIENTINFORMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E152E00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNITYSERIALIZATIONHOLDER_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNITYSERIALIZATIONHOLDER_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetRealObject = ::Il2CppObject* (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetRealObject { static constexpr ::std::uintptr_t rva = 0x1E152E60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetRealObject"; using Fn = Fn_GetRealObject; };
    ::Il2CppObject* GetRealObject(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNITYSERIALIZATIONHOLDER_GETREALOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNITYSERIALIZATIONHOLDER_GETREALOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRealObject(::System::Runtime::Serialization::StreamingContext a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnitySerializationHolder) == 0x48, "UnitySerializationHolder size mismatch");
static_assert(offsetof(UnitySerializationHolder, m_declaringMethod) == 0x10, "UnitySerializationHolder.m_declaringMethod offset mismatch");
static_assert(offsetof(UnitySerializationHolder, m_instantiation) == 0x18, "UnitySerializationHolder.m_instantiation offset mismatch");
static_assert(offsetof(UnitySerializationHolder, m_elementTypes) == 0x20, "UnitySerializationHolder.m_elementTypes offset mismatch");
static_assert(offsetof(UnitySerializationHolder, m_declaringType) == 0x28, "UnitySerializationHolder.m_declaringType offset mismatch");
static_assert(offsetof(UnitySerializationHolder, m_data) == 0x30, "UnitySerializationHolder.m_data offset mismatch");
static_assert(offsetof(UnitySerializationHolder, m_assemblyName) == 0x38, "UnitySerializationHolder.m_assemblyName offset mismatch");
static_assert(offsetof(UnitySerializationHolder, m_unityType) == 0x40, "UnitySerializationHolder.m_unityType offset mismatch");
static_assert(offsetof(UnitySerializationHolder, m_genericParameterPosition) == 0x44, "UnitySerializationHolder.m_genericParameterPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
