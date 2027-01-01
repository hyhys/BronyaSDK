#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_REFLECTION_ASSEMBLY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E25ABE0)
#define SYSTEM_REFLECTION_ASSEMBLY_GET_CODE_BASE_OFFSET UNITYSDK_OFFSET(0x1E25AC30)
#define SYSTEM_REFLECTION_ASSEMBLY_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x1E25AC40)
#define SYSTEM_REFLECTION_ASSEMBLY_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x1E25AC50)
#define SYSTEM_REFLECTION_ASSEMBLY_GETAOTID_OFFSET UNITYSDK_OFFSET(0x1E25AC60)
#define SYSTEM_REFLECTION_ASSEMBLY_GETCODEBASE_OFFSET UNITYSDK_OFFSET(0x1E25AC70)
#define SYSTEM_REFLECTION_ASSEMBLY_GET_CODEBASE_OFFSET UNITYSDK_OFFSET(0x1E25AC80)
#define SYSTEM_REFLECTION_ASSEMBLY_GET_FULLNAME_OFFSET_2 UNITYSDK_OFFSET(0x1E25AC90)
#define SYSTEM_REFLECTION_ASSEMBLY_GET_LOCATION_OFFSET_2 UNITYSDK_OFFSET(0x1E25ACF0)
#define SYSTEM_REFLECTION_ASSEMBLY_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E25AD20)
#define SYSTEM_REFLECTION_ASSEMBLY_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E25AD70)
#define SYSTEM_REFLECTION_ASSEMBLY_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E25AD80)
#define SYSTEM_REFLECTION_ASSEMBLY_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E25AD90)
#define SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E25ADA0)
#define SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCESTREAM_OFFSET UNITYSDK_OFFSET(0x1E25ADB0)
#define SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCESTREAM_OFFSET_2 UNITYSDK_OFFSET(0x1E25B5D0)
#define SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCESTREAM_OFFSET_3 UNITYSDK_OFFSET(0x1E25B880)
#define SYSTEM_REFLECTION_ASSEMBLY_GETSIMPLENAME_OFFSET UNITYSDK_OFFSET(0x1E25B8A0)
#define SYSTEM_REFLECTION_ASSEMBLY_GETPUBLICKEY_OFFSET UNITYSDK_OFFSET(0x1E25B930)
#define SYSTEM_REFLECTION_ASSEMBLY_GETVERSION_OFFSET UNITYSDK_OFFSET(0x1E25B9C0)
#define SYSTEM_REFLECTION_ASSEMBLY_GETFLAGS_OFFSET UNITYSDK_OFFSET(0x1E25BA50)
#define SYSTEM_REFLECTION_ASSEMBLY_GETTYPES_OFFSET UNITYSDK_OFFSET(0x1E25BAE0)
#define SYSTEM_REFLECTION_ASSEMBLY_GETTYPES_OFFSET_2 UNITYSDK_OFFSET(0x1E25BB10)
#define SYSTEM_REFLECTION_ASSEMBLY_GETEXPORTEDTYPES_OFFSET UNITYSDK_OFFSET(0x1E25BB90)
#define SYSTEM_REFLECTION_ASSEMBLY_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E25BC10)
#define SYSTEM_REFLECTION_ASSEMBLY_GETTYPE_OFFSET_2 UNITYSDK_OFFSET(0x1E25BCB0)
#define SYSTEM_REFLECTION_ASSEMBLY_INTERNALGETTYPE_OFFSET UNITYSDK_OFFSET(0x1E25BD40)
#define SYSTEM_REFLECTION_ASSEMBLY_INTERNALGETASSEMBLYNAME_OFFSET UNITYSDK_OFFSET(0x1E25BD50)
#define SYSTEM_REFLECTION_ASSEMBLY_GETNAME_OFFSET UNITYSDK_OFFSET(0x1E25BD60)
#define SYSTEM_REFLECTION_ASSEMBLY_GETNAME_OFFSET_2 UNITYSDK_OFFSET(0x1E25BDB0)
#define SYSTEM_REFLECTION_ASSEMBLY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E25ACC0)
#define SYSTEM_REFLECTION_ASSEMBLY_GETASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E25BE30)
#define SYSTEM_REFLECTION_ASSEMBLY_INTERNALGETSATELLITEASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E25BF10)
#define SYSTEM_REFLECTION_ASSEMBLY_LOADFROM_OFFSET UNITYSDK_OFFSET(0x1E25C6B0)
#define SYSTEM_REFLECTION_ASSEMBLY_LOADFROM_OFFSET_2 UNITYSDK_OFFSET(0x1E25C6A0)
#define SYSTEM_REFLECTION_ASSEMBLY_LOADFROM_OFFSET_3 UNITYSDK_OFFSET(0x1E25C6C0)
#define SYSTEM_REFLECTION_ASSEMBLY_UNSAFELOADFROM_OFFSET UNITYSDK_OFFSET(0x1E25C6D0)
#define SYSTEM_REFLECTION_ASSEMBLY_LOAD_OFFSET UNITYSDK_OFFSET(0x1E25C6E0)
#define SYSTEM_REFLECTION_ASSEMBLY_LOAD_OFFSET_2 UNITYSDK_OFFSET(0x1E25C760)
#define SYSTEM_REFLECTION_ASSEMBLY_REFLECTIONONLYLOAD_OFFSET UNITYSDK_OFFSET(0x1E25C7D0)
#define SYSTEM_REFLECTION_ASSEMBLY_LOAD_WITH_PARTIAL_NAME_OFFSET UNITYSDK_OFFSET(0x1E25C850)
#define SYSTEM_REFLECTION_ASSEMBLY_LOADWITHPARTIALNAME_OFFSET UNITYSDK_OFFSET(0x1E25C860)
#define SYSTEM_REFLECTION_ASSEMBLY_LOADWITHPARTIALNAME_OFFSET_2 UNITYSDK_OFFSET(0x1E25C8D0)
#define SYSTEM_REFLECTION_ASSEMBLY_GETMODULESINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E25C970)
#define SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCENAMES_OFFSET UNITYSDK_OFFSET(0x1E25C9E0)
#define SYSTEM_REFLECTION_ASSEMBLY_GETEXECUTINGASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E25C9F0)
#define SYSTEM_REFLECTION_ASSEMBLY_GETCALLINGASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E25CA40)
#define SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCEINFOINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E25CA60)
#define SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCEINFO_OFFSET UNITYSDK_OFFSET(0x1E25CA70)
#define SYSTEM_REFLECTION_ASSEMBLY_GET_REFLECTIONONLY_OFFSET UNITYSDK_OFFSET(0x1E25CB60)
#define SYSTEM_REFLECTION_ASSEMBLY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E25CB70)
#define SYSTEM_REFLECTION_ASSEMBLY_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E25CB80)
#define SYSTEM_REFLECTION_ASSEMBLY_CREATENIE_OFFSET UNITYSDK_OFFSET(0x1E25CBF0)
#define SYSTEM_REFLECTION_ASSEMBLY_GET_ISFULLYTRUSTED_OFFSET UNITYSDK_OFFSET(0x1E25CC90)
#define SYSTEM_REFLECTION_ASSEMBLY_GETTYPE_OFFSET_3 UNITYSDK_OFFSET(0x1E25CCA0)
#define SYSTEM_REFLECTION_ASSEMBLY_GETMODULE_OFFSET UNITYSDK_OFFSET(0x1E25CCF0)
#define SYSTEM_REFLECTION_ASSEMBLY_GETMODULES_OFFSET UNITYSDK_OFFSET(0x1E25CD40)
#define SYSTEM_REFLECTION_ASSEMBLY_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E25CD90)
#define SYSTEM_REFLECTION_ASSEMBLY_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E25B4F0)

namespace System::Reflection {
namespace offsets {
struct Assembly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 594u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__mono_assembly = 0x10u;
    static constexpr ::std::size_t kField_resolve_event_holder = 0x18u;
    static constexpr ::std::size_t kField__evidence = 0x20u;
    static constexpr ::std::size_t kField__minimum = 0x28u;
    static constexpr ::std::size_t kField__optional = 0x30u;
    static constexpr ::std::size_t kField__refuse = 0x38u;
    static constexpr ::std::size_t kField__granted = 0x40u;
    static constexpr ::std::size_t kField__denied = 0x48u;
    static constexpr ::std::size_t kField_fromByteArray = 0x50u;
    static constexpr ::std::size_t kField_assemblyName = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E25ABE0u;
    static constexpr ::std::uintptr_t kRva_get_code_base = 0x1E25AC30u;
    static constexpr ::std::uintptr_t kRva_get_fullname = 0x1E25AC40u;
    static constexpr ::std::uintptr_t kRva_get_location = 0x1E25AC50u;
    static constexpr ::std::uintptr_t kRva_GetAotId = 0x1E25AC60u;
    static constexpr ::std::uintptr_t kRva_GetCodeBase = 0x1E25AC70u;
    static constexpr ::std::uintptr_t kRva_get_CodeBase = 0x1E25AC80u;
    static constexpr int kSlot_get_CodeBase = 8;
    static constexpr ::std::uintptr_t kRva_get_FullName = 0x1E25AC90u;
    static constexpr int kSlot_get_FullName = 9;
    static constexpr ::std::uintptr_t kRva_get_Location = 0x1E25ACF0u;
    static constexpr int kSlot_get_Location = 10;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E25AD20u;
    static constexpr int kSlot_GetObjectData = 11;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E25AD70u;
    static constexpr int kSlot_IsDefined = 12;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E25AD80u;
    static constexpr int kSlot_GetCustomAttributes = 13;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E25AD90u;
    static constexpr int kSlot_GetCustomAttributes_2 = 14;
    static constexpr ::std::uintptr_t kRva_GetManifestResourceInternal = 0x1E25ADA0u;
    static constexpr ::std::uintptr_t kRva_GetManifestResourceStream = 0x1E25ADB0u;
    static constexpr int kSlot_GetManifestResourceStream = 15;
    static constexpr ::std::uintptr_t kRva_GetManifestResourceStream_2 = 0x1E25B5D0u;
    static constexpr ::std::uintptr_t kRva_GetManifestResourceStream_3 = 0x1E25B880u;
    static constexpr ::std::uintptr_t kRva_GetSimpleName = 0x1E25B8A0u;
    static constexpr ::std::uintptr_t kRva_GetPublicKey = 0x1E25B930u;
    static constexpr ::std::uintptr_t kRva_GetVersion_ = 0x1E25B9C0u;
    static constexpr ::std::uintptr_t kRva_GetFlags = 0x1E25BA50u;
    static constexpr ::std::uintptr_t kRva_GetTypes = 0x1E25BAE0u;
    static constexpr int kSlot_GetTypes = 16;
    static constexpr ::std::uintptr_t kRva_GetTypes_2 = 0x1E25BB10u;
    static constexpr int kSlot_GetTypes_2 = 17;
    static constexpr ::std::uintptr_t kRva_GetExportedTypes = 0x1E25BB90u;
    static constexpr int kSlot_GetExportedTypes = 18;
    static constexpr ::std::uintptr_t kRva_GetType = 0x1E25BC10u;
    static constexpr int kSlot_GetType = 19;
    static constexpr ::std::uintptr_t kRva_GetType_2 = 0x1E25BCB0u;
    static constexpr int kSlot_GetType_2 = 20;
    static constexpr ::std::uintptr_t kRva_InternalGetType = 0x1E25BD40u;
    static constexpr ::std::uintptr_t kRva_InternalGetAssemblyName = 0x1E25BD50u;
    static constexpr ::std::uintptr_t kRva_GetName = 0x1E25BD60u;
    static constexpr int kSlot_GetName = 21;
    static constexpr ::std::uintptr_t kRva_GetName_2 = 0x1E25BDB0u;
    static constexpr int kSlot_GetName_2 = 22;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E25ACC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetAssembly = 0x1E25BE30u;
    static constexpr ::std::uintptr_t kRva_InternalGetSatelliteAssembly = 0x1E25BF10u;
    static constexpr ::std::uintptr_t kRva_LoadFrom = 0x1E25C6B0u;
    static constexpr ::std::uintptr_t kRva_LoadFrom_2 = 0x1E25C6A0u;
    static constexpr ::std::uintptr_t kRva_LoadFrom_3 = 0x1E25C6C0u;
    static constexpr ::std::uintptr_t kRva_UnsafeLoadFrom = 0x1E25C6D0u;
    static constexpr ::std::uintptr_t kRva_Load = 0x1E25C6E0u;
    static constexpr ::std::uintptr_t kRva_Load_2 = 0x1E25C760u;
    static constexpr ::std::uintptr_t kRva_ReflectionOnlyLoad = 0x1E25C7D0u;
    static constexpr ::std::uintptr_t kRva_load_with_partial_name = 0x1E25C850u;
    static constexpr ::std::uintptr_t kRva_LoadWithPartialName = 0x1E25C860u;
    static constexpr ::std::uintptr_t kRva_LoadWithPartialName_2 = 0x1E25C8D0u;
    static constexpr ::std::uintptr_t kRva_GetModulesInternal = 0x1E25C970u;
    static constexpr int kSlot_GetModulesInternal = 23;
    static constexpr ::std::uintptr_t kRva_GetManifestResourceNames = 0x1E25C9E0u;
    static constexpr int kSlot_GetManifestResourceNames = 24;
    static constexpr ::std::uintptr_t kRva_GetExecutingAssembly = 0x1E25C9F0u;
    static constexpr ::std::uintptr_t kRva_GetCallingAssembly = 0x1E25CA40u;
    static constexpr ::std::uintptr_t kRva_GetManifestResourceInfoInternal = 0x1E25CA60u;
    static constexpr ::std::uintptr_t kRva_GetManifestResourceInfo = 0x1E25CA70u;
    static constexpr int kSlot_GetManifestResourceInfo = 25;
    static constexpr ::std::uintptr_t kRva_get_ReflectionOnly = 0x1E25CB60u;
    static constexpr int kSlot_get_ReflectionOnly = 26;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E25CB70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E25CB80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_CreateNIE = 0x1E25CBF0u;
    static constexpr ::std::uintptr_t kRva_get_IsFullyTrusted = 0x1E25CC90u;
    static constexpr ::std::uintptr_t kRva_GetType_3 = 0x1E25CCA0u;
    static constexpr int kSlot_GetType_3 = 27;
    static constexpr ::std::uintptr_t kRva_GetModule = 0x1E25CCF0u;
    static constexpr int kSlot_GetModule = 28;
    static constexpr ::std::uintptr_t kRva_GetModules = 0x1E25CD40u;
    static constexpr int kSlot_GetModules = 29;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E25CD90u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E25B4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Assembly_TypeDefinitionIndex = 594u;
#pragma pack(push, 1)
class Assembly : public ::Il2CppObject {
public:
    using ResolveEventHolder = ::System::Reflection::Assembly__ResolveEventHolder;
    using UnmanagedMemoryStreamForModule = ::System::Reflection::Assembly__UnmanagedMemoryStreamForModule;
    ::System::IntPtr _mono_assembly; // 0x10
    ::System::Reflection::Assembly__ResolveEventHolder* resolve_event_holder; // 0x18
    ::Il2CppObject* _evidence; // 0x20
    ::Il2CppObject* _minimum; // 0x28
    ::Il2CppObject* _optional; // 0x30
    ::Il2CppObject* _refuse; // 0x38
    ::Il2CppObject* _granted; // 0x40
    ::Il2CppObject* _denied; // 0x48
    ::System::Boolean fromByteArray; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::System::String* assemblyName; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E25ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_code_base = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_get_code_base { static constexpr ::std::uintptr_t rva = 0x1E25AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_code_base"; using Fn = Fn_get_code_base; };
    ::System::String* get_code_base(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GET_CODE_BASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GET_CODE_BASE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fullname = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fullname { static constexpr ::std::uintptr_t rva = 0x1E25AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fullname"; using Fn = Fn_get_fullname; };
    ::System::String* get_fullname(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GET_FULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GET_FULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_location = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_location { static constexpr ::std::uintptr_t rva = 0x1E25AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_location"; using Fn = Fn_get_location; };
    ::System::String* get_location(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GET_LOCATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GET_LOCATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAotId = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAotId { static constexpr ::std::uintptr_t rva = 0x1E25AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAotId"; using Fn = Fn_GetAotId; };
    static ::System::String* GetAotId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETAOTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETAOTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCodeBase = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCodeBase { static constexpr ::std::uintptr_t rva = 0x1E25AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCodeBase"; using Fn = Fn_GetCodeBase; };
    ::System::String* GetCodeBase(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETCODEBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETCODEBASE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CodeBase = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CodeBase { static constexpr ::std::uintptr_t rva = 0x1E25AC80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CodeBase"; using Fn = Fn_get_CodeBase; };
    ::System::String* get_CodeBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GET_CODEBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GET_CODEBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_CodeBase() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_FullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullName { static constexpr ::std::uintptr_t rva = 0x1E25AC90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_FullName"; using Fn = Fn_get_FullName; };
    ::System::String* get_FullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GET_FULLNAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GET_FULLNAME_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FullName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Location = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Location { static constexpr ::std::uintptr_t rva = 0x1E25ACF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Location"; using Fn = Fn_get_Location; };
    ::System::String* get_Location(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GET_LOCATION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GET_LOCATION_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Location() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E25AD20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_IsDefined = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E25AD70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    ::System::Boolean IsDefined(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_ISDEFINED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefined(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_GetCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E25AD80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E25AD90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_GetManifestResourceInternal = ::System::IntPtr (*)(void*, ::System::String*, ::System::Int32*, ::System::Reflection::Module**, const ::MethodInfo*);
    struct Hook_GetManifestResourceInternal { static constexpr ::std::uintptr_t rva = 0x1E25ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManifestResourceInternal"; using Fn = Fn_GetManifestResourceInternal; };
    ::System::IntPtr GetManifestResourceInternal(::System::String* a1, ::System::Int32* a2, ::System::Reflection::Module** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::String*, ::System::Int32*, ::System::Reflection::Module**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCEINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetManifestResourceStream = ::System::IO::Stream* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetManifestResourceStream { static constexpr ::std::uintptr_t rva = 0x1E25ADB0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetManifestResourceStream"; using Fn = Fn_GetManifestResourceStream; };
    ::System::IO::Stream* GetManifestResourceStream(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCESTREAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_GetManifestResourceStream(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetManifestResourceStream_2 = ::System::IO::Stream* (*)(void*, ::System::Type*, ::System::String*, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_GetManifestResourceStream_2 { static constexpr ::std::uintptr_t rva = 0x1E25B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManifestResourceStream"; using Fn = Fn_GetManifestResourceStream_2; };
    ::System::IO::Stream* GetManifestResourceStream_2(::System::Type* a1, ::System::String* a2, ::System::Boolean a3, ::System::Threading::StackCrawlMark* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCESTREAM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, ::System::Type*, ::System::String*, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCESTREAM_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetManifestResourceStream_3 = ::System::IO::Stream* (*)(void*, ::System::String*, ::System::Threading::StackCrawlMark*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetManifestResourceStream_3 { static constexpr ::std::uintptr_t rva = 0x1E25B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManifestResourceStream"; using Fn = Fn_GetManifestResourceStream_3; };
    ::System::IO::Stream* GetManifestResourceStream_3(::System::String* a1, ::System::Threading::StackCrawlMark* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCESTREAM_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, ::System::String*, ::System::Threading::StackCrawlMark*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCESTREAM_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSimpleName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSimpleName { static constexpr ::std::uintptr_t rva = 0x1E25B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimpleName"; using Fn = Fn_GetSimpleName; };
    ::System::String* GetSimpleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETSIMPLENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETSIMPLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPublicKey = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPublicKey { static constexpr ::std::uintptr_t rva = 0x1E25B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPublicKey"; using Fn = Fn_GetPublicKey; };
    ::Il2CppArray<::System::Byte>* GetPublicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETPUBLICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETPUBLICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVersion_ = ::System::Version* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVersion_ { static constexpr ::std::uintptr_t rva = 0x1E25B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVersion"; using Fn = Fn_GetVersion_; };
    ::System::Version* GetVersion_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFlags = ::System::Reflection::AssemblyNameFlags (*)(void*, const ::MethodInfo*);
    struct Hook_GetFlags { static constexpr ::std::uintptr_t rva = 0x1E25BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFlags"; using Fn = Fn_GetFlags; };
    ::System::Reflection::AssemblyNameFlags GetFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::AssemblyNameFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypes = ::Il2CppArray<::System::Type*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTypes { static constexpr ::std::uintptr_t rva = 0x1E25BAE0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetTypes"; using Fn = Fn_GetTypes; };
    ::Il2CppArray<::System::Type*>* GetTypes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETTYPES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetTypes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_GetTypes_2 = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypes_2 { static constexpr ::std::uintptr_t rva = 0x1E25BB10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetTypes"; using Fn = Fn_GetTypes_2; };
    ::Il2CppArray<::System::Type*>* GetTypes_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETTYPES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETTYPES_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetTypes_2() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_GetExportedTypes = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetExportedTypes { static constexpr ::std::uintptr_t rva = 0x1E25BB90u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetExportedTypes"; using Fn = Fn_GetExportedTypes; };
    ::Il2CppArray<::System::Type*>* GetExportedTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETEXPORTEDTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETEXPORTEDTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetExportedTypes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetType = ::System::Type* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetType { static constexpr ::std::uintptr_t rva = 0x1E25BC10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType; };
    ::System::Type* GetType(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetType(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_GetType_2 = ::System::Type* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetType_2 { static constexpr ::std::uintptr_t rva = 0x1E25BCB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType_2; };
    ::System::Type* GetType_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETTYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETTYPE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetType_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_InternalGetType = ::System::Type* (*)(void*, ::System::Reflection::Module*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalGetType { static constexpr ::std::uintptr_t rva = 0x1E25BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetType"; using Fn = Fn_InternalGetType; };
    ::System::Type* InternalGetType(::System::Reflection::Module* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_INTERNALGETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Reflection::Module*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_INTERNALGETTYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InternalGetAssemblyName = ::System::Void (*)(::System::String*, ::Mono::MonoAssemblyName*, ::System::String**, const ::MethodInfo*);
    struct Hook_InternalGetAssemblyName { static constexpr ::std::uintptr_t rva = 0x1E25BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetAssemblyName"; using Fn = Fn_InternalGetAssemblyName; };
    static ::System::Void InternalGetAssemblyName(::System::String* a1, ::Mono::MonoAssemblyName* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_INTERNALGETASSEMBLYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Mono::MonoAssemblyName*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_INTERNALGETASSEMBLYNAME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetName = ::System::Reflection::AssemblyName* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0x1E25BD60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::System::Reflection::AssemblyName* GetName(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::AssemblyName* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::AssemblyName* CallVirtual_GetName(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::AssemblyName*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_GetName_2 = ::System::Reflection::AssemblyName* (*)(void*, const ::MethodInfo*);
    struct Hook_GetName_2 { static constexpr ::std::uintptr_t rva = 0x1E25BDB0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName_2; };
    ::System::Reflection::AssemblyName* GetName_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETNAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::AssemblyName* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETNAME_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::AssemblyName* CallVirtual_GetName_2() {
        return ::unitysdk::invoke_virtual<::System::Reflection::AssemblyName*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E25ACC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetAssembly = ::System::Reflection::Assembly* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetAssembly { static constexpr ::std::uintptr_t rva = 0x1E25BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssembly"; using Fn = Fn_GetAssembly; };
    static ::System::Reflection::Assembly* GetAssembly(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETASSEMBLY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalGetSatelliteAssembly = ::System::Reflection::RuntimeAssembly* (*)(void*, ::System::String*, ::System::Globalization::CultureInfo*, ::System::Version*, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_InternalGetSatelliteAssembly { static constexpr ::std::uintptr_t rva = 0x1E25BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetSatelliteAssembly"; using Fn = Fn_InternalGetSatelliteAssembly; };
    ::System::Reflection::RuntimeAssembly* InternalGetSatelliteAssembly(::System::String* a1, ::System::Globalization::CultureInfo* a2, ::System::Version* a3, ::System::Boolean a4, ::System::Threading::StackCrawlMark* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_INTERNALGETSATELLITEASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeAssembly* (*)(void*, ::System::String*, ::System::Globalization::CultureInfo*, ::System::Version*, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_INTERNALGETSATELLITEASSEMBLY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadFrom = ::System::Reflection::Assembly* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadFrom { static constexpr ::std::uintptr_t rva = 0x1E25C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFrom"; using Fn = Fn_LoadFrom; };
    static ::System::Reflection::Assembly* LoadFrom(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_LOADFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_LOADFROM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadFrom_2 = ::System::Reflection::Assembly* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadFrom_2 { static constexpr ::std::uintptr_t rva = 0x1E25C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFrom"; using Fn = Fn_LoadFrom_2; };
    static ::System::Reflection::Assembly* LoadFrom_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_LOADFROM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_LOADFROM_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFrom_3 = ::System::Reflection::Assembly* (*)(::System::String*, ::System::Security::Policy::Evidence*, const ::MethodInfo*);
    struct Hook_LoadFrom_3 { static constexpr ::std::uintptr_t rva = 0x1E25C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFrom"; using Fn = Fn_LoadFrom_3; };
    static ::System::Reflection::Assembly* LoadFrom_3(::System::String* a1, ::System::Security::Policy::Evidence* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_LOADFROM_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::String*, ::System::Security::Policy::Evidence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_LOADFROM_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnsafeLoadFrom = ::System::Reflection::Assembly* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UnsafeLoadFrom { static constexpr ::std::uintptr_t rva = 0x1E25C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsafeLoadFrom"; using Fn = Fn_UnsafeLoadFrom; };
    static ::System::Reflection::Assembly* UnsafeLoadFrom(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_UNSAFELOADFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_UNSAFELOADFROM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Load = ::System::Reflection::Assembly* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1E25C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    static ::System::Reflection::Assembly* Load(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_LOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_LOAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Load_2 = ::System::Reflection::Assembly* (*)(::System::Reflection::AssemblyName*, const ::MethodInfo*);
    struct Hook_Load_2 { static constexpr ::std::uintptr_t rva = 0x1E25C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load_2; };
    static ::System::Reflection::Assembly* Load_2(::System::Reflection::AssemblyName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_LOAD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::Reflection::AssemblyName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_LOAD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReflectionOnlyLoad = ::System::Reflection::Assembly* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReflectionOnlyLoad { static constexpr ::std::uintptr_t rva = 0x1E25C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReflectionOnlyLoad"; using Fn = Fn_ReflectionOnlyLoad; };
    static ::System::Reflection::Assembly* ReflectionOnlyLoad(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_REFLECTIONONLYLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_REFLECTIONONLYLOAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_load_with_partial_name = ::System::Reflection::Assembly* (*)(::System::String*, ::System::Security::Policy::Evidence*, const ::MethodInfo*);
    struct Hook_load_with_partial_name { static constexpr ::std::uintptr_t rva = 0x1E25C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "load_with_partial_name"; using Fn = Fn_load_with_partial_name; };
    static ::System::Reflection::Assembly* load_with_partial_name(::System::String* a1, ::System::Security::Policy::Evidence* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_LOAD_WITH_PARTIAL_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::String*, ::System::Security::Policy::Evidence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_LOAD_WITH_PARTIAL_NAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadWithPartialName = ::System::Reflection::Assembly* (*)(::System::String*, ::System::Security::Policy::Evidence*, const ::MethodInfo*);
    struct Hook_LoadWithPartialName { static constexpr ::std::uintptr_t rva = 0x1E25C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadWithPartialName"; using Fn = Fn_LoadWithPartialName; };
    static ::System::Reflection::Assembly* LoadWithPartialName(::System::String* a1, ::System::Security::Policy::Evidence* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_LOADWITHPARTIALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::String*, ::System::Security::Policy::Evidence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_LOADWITHPARTIALNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadWithPartialName_2 = ::System::Reflection::Assembly* (*)(::System::String*, ::System::Security::Policy::Evidence*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadWithPartialName_2 { static constexpr ::std::uintptr_t rva = 0x1E25C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadWithPartialName"; using Fn = Fn_LoadWithPartialName_2; };
    static ::System::Reflection::Assembly* LoadWithPartialName_2(::System::String* a1, ::System::Security::Policy::Evidence* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_LOADWITHPARTIALNAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::String*, ::System::Security::Policy::Evidence*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_LOADWITHPARTIALNAME_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetModulesInternal = ::Il2CppArray<::System::Reflection::Module*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetModulesInternal { static constexpr ::std::uintptr_t rva = 0x1E25C970u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetModulesInternal"; using Fn = Fn_GetModulesInternal; };
    ::Il2CppArray<::System::Reflection::Module*>* GetModulesInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETMODULESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::Module*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETMODULESINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::Module*>* CallVirtual_GetModulesInternal() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::Module*>*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_GetManifestResourceNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetManifestResourceNames { static constexpr ::std::uintptr_t rva = 0x1E25C9E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetManifestResourceNames"; using Fn = Fn_GetManifestResourceNames; };
    ::Il2CppArray<::System::String*>* GetManifestResourceNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCENAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCENAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_GetManifestResourceNames() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_GetExecutingAssembly = ::System::Reflection::Assembly* (*)(const ::MethodInfo*);
    struct Hook_GetExecutingAssembly { static constexpr ::std::uintptr_t rva = 0x1E25C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExecutingAssembly"; using Fn = Fn_GetExecutingAssembly; };
    static ::System::Reflection::Assembly* GetExecutingAssembly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETEXECUTINGASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETEXECUTINGASSEMBLY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCallingAssembly = ::System::Reflection::Assembly* (*)(const ::MethodInfo*);
    struct Hook_GetCallingAssembly { static constexpr ::std::uintptr_t rva = 0x1E25CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCallingAssembly"; using Fn = Fn_GetCallingAssembly; };
    static ::System::Reflection::Assembly* GetCallingAssembly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETCALLINGASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETCALLINGASSEMBLY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetManifestResourceInfoInternal = ::System::Boolean (*)(void*, ::System::String*, ::System::Reflection::ManifestResourceInfo*, const ::MethodInfo*);
    struct Hook_GetManifestResourceInfoInternal { static constexpr ::std::uintptr_t rva = 0x1E25CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManifestResourceInfoInternal"; using Fn = Fn_GetManifestResourceInfoInternal; };
    ::System::Boolean GetManifestResourceInfoInternal(::System::String* a1, ::System::Reflection::ManifestResourceInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCEINFOINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Reflection::ManifestResourceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCEINFOINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetManifestResourceInfo = ::System::Reflection::ManifestResourceInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetManifestResourceInfo { static constexpr ::std::uintptr_t rva = 0x1E25CA70u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetManifestResourceInfo"; using Fn = Fn_GetManifestResourceInfo; };
    ::System::Reflection::ManifestResourceInfo* GetManifestResourceInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ManifestResourceInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETMANIFESTRESOURCEINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::ManifestResourceInfo* CallVirtual_GetManifestResourceInfo(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::ManifestResourceInfo*>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_get_ReflectionOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReflectionOnly { static constexpr ::std::uintptr_t rva = 0x1E25CB60u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_ReflectionOnly"; using Fn = Fn_get_ReflectionOnly; };
    ::System::Boolean get_ReflectionOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GET_REFLECTIONONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GET_REFLECTIONONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ReflectionOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E25CB70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E25CB80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_CreateNIE = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_CreateNIE { static constexpr ::std::uintptr_t rva = 0x1E25CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNIE"; using Fn = Fn_CreateNIE; };
    static ::System::Exception* CreateNIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_CREATENIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_CREATENIE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsFullyTrusted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFullyTrusted { static constexpr ::std::uintptr_t rva = 0x1E25CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFullyTrusted"; using Fn = Fn_get_IsFullyTrusted; };
    ::System::Boolean get_IsFullyTrusted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GET_ISFULLYTRUSTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GET_ISFULLYTRUSTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetType_3 = ::System::Type* (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetType_3 { static constexpr ::std::uintptr_t rva = 0x1E25CCA0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType_3; };
    ::System::Type* GetType_3(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETTYPE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETTYPE_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetType_3(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3);
    }
    using Fn_GetModule = ::System::Reflection::Module* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetModule { static constexpr ::std::uintptr_t rva = 0x1E25CCF0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetModule"; using Fn = Fn_GetModule; };
    ::System::Reflection::Module* GetModule(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Module* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETMODULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::Module* CallVirtual_GetModule(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::Module*>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_GetModules = ::Il2CppArray<::System::Reflection::Module*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetModules { static constexpr ::std::uintptr_t rva = 0x1E25CD40u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GetModules"; using Fn = Fn_GetModules; };
    ::Il2CppArray<::System::Reflection::Module*>* GetModules(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_GETMODULES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::Module*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_GETMODULES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::Module*>* CallVirtual_GetModules(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::Module*>*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Reflection::Assembly*, ::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E25CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Reflection::Assembly* a1, ::System::Reflection::Assembly* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::Assembly*, ::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Reflection::Assembly*, ::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E25B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Reflection::Assembly* a1, ::System::Reflection::Assembly* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLY_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::Assembly*, ::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLY_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Assembly) == 0x60, "Assembly size mismatch");
static_assert(offsetof(Assembly, _mono_assembly) == 0x10, "Assembly._mono_assembly offset mismatch");
static_assert(offsetof(Assembly, resolve_event_holder) == 0x18, "Assembly.resolve_event_holder offset mismatch");
static_assert(offsetof(Assembly, _evidence) == 0x20, "Assembly._evidence offset mismatch");
static_assert(offsetof(Assembly, _minimum) == 0x28, "Assembly._minimum offset mismatch");
static_assert(offsetof(Assembly, _optional) == 0x30, "Assembly._optional offset mismatch");
static_assert(offsetof(Assembly, _refuse) == 0x38, "Assembly._refuse offset mismatch");
static_assert(offsetof(Assembly, _granted) == 0x40, "Assembly._granted offset mismatch");
static_assert(offsetof(Assembly, _denied) == 0x48, "Assembly._denied offset mismatch");
static_assert(offsetof(Assembly, fromByteArray) == 0x50, "Assembly.fromByteArray offset mismatch");
static_assert(offsetof(Assembly, assemblyName) == 0x58, "Assembly.assemblyName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
