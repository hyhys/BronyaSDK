#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/as/AssemblyContentType.h"
#include "unitysdk/types/mscorlib_137265/as/AssemblyHashAlgorithm.h"
#include "unitysdk/types/mscorlib_137265/as/AssemblyNameFlags.h"
#include "unitysdk/types/mscorlib_137265/as/AssemblyVersionCompatibility.h"
#include "unitysdk/types/mscorlib_137265/pr/ProcessorArchitecture.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_REFLECTION_ASSEMBLYNAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1E25C600)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E25CF60)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E25D780)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_PARSEASSEMBLYNAME_OFFSET UNITYSDK_OFFSET(0x1E25CF50)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E25DBA0)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_SET_NAME_OFFSET UNITYSDK_OFFSET(0x1E25DBB0)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_GET_CODEBASE_OFFSET UNITYSDK_OFFSET(0x1E25DBC0)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_GET_CULTUREINFO_OFFSET UNITYSDK_OFFSET(0x1E25DBD0)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_SET_CULTUREINFO_OFFSET UNITYSDK_OFFSET(0x1E25DBE0)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x1E25DBF0)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_SET_FLAGS_OFFSET UNITYSDK_OFFSET(0x1E25DC00)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x1E25DC10)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x1E25E280)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x1E25C630)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E25E290)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_GETPUBLICKEY_OFFSET UNITYSDK_OFFSET(0x1E25E2C0)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_GETPUBLICKEYTOKEN_OFFSET UNITYSDK_OFFSET(0x1E25E2D0)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_GET_ISPUBLICKEYVALID_OFFSET UNITYSDK_OFFSET(0x1E25E490)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_INTERNALGETPUBLICKEYTOKEN_OFFSET UNITYSDK_OFFSET(0x1E25E0C0)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_GET_PUBLIC_TOKEN_OFFSET UNITYSDK_OFFSET(0x1E25E5D0)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_COMPUTEPUBLICKEYTOKEN_OFFSET UNITYSDK_OFFSET(0x1E25E510)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_SETPUBLICKEY_OFFSET UNITYSDK_OFFSET(0x1E25C610)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E25E620)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_CLONE_OFFSET UNITYSDK_OFFSET(0x1E25EB90)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E25EC20)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_GETASSEMBLYNAME_OFFSET UNITYSDK_OFFSET(0x1E25EC80)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_GETNATIVENAME_OFFSET UNITYSDK_OFFSET(0x1E25ED10)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_FILLNAME_OFFSET UNITYSDK_OFFSET(0x1E25D1C0)
#define SYSTEM_REFLECTION_ASSEMBLYNAME_CREATE_OFFSET UNITYSDK_OFFSET(0x1E25ED80)

namespace System::Reflection {
namespace offsets {
struct AssemblyName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 597u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_codebase = 0x18u;
    static constexpr ::std::size_t kField_major_ = 0x20u;
    static constexpr ::std::size_t kField_minor_ = 0x24u;
    static constexpr ::std::size_t kField_build = 0x28u;
    static constexpr ::std::size_t kField_revision = 0x2Cu;
    static constexpr ::std::size_t kField_cultureinfo = 0x30u;
    static constexpr ::std::size_t kField_flags = 0x38u;
    static constexpr ::std::size_t kField_hashalg = 0x3Cu;
    static constexpr ::std::size_t kField_keypair = 0x40u;
    static constexpr ::std::size_t kField_publicKey = 0x48u;
    static constexpr ::std::size_t kField_keyToken = 0x50u;
    static constexpr ::std::size_t kField_versioncompat = 0x58u;
    static constexpr ::std::size_t kField_version = 0x60u;
    static constexpr ::std::size_t kField_processor_architecture = 0x68u;
    static constexpr ::std::size_t kField_contentType = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E25C600u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E25CF60u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E25D780u;
    static constexpr ::std::uintptr_t kRva_ParseAssemblyName = 0x1E25CF50u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E25DBA0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x1E25DBB0u;
    static constexpr ::std::uintptr_t kRva_get_CodeBase = 0x1E25DBC0u;
    static constexpr ::std::uintptr_t kRva_get_CultureInfo = 0x1E25DBD0u;
    static constexpr ::std::uintptr_t kRva_set_CultureInfo = 0x1E25DBE0u;
    static constexpr ::std::uintptr_t kRva_get_Flags = 0x1E25DBF0u;
    static constexpr ::std::uintptr_t kRva_set_Flags = 0x1E25DC00u;
    static constexpr ::std::uintptr_t kRva_get_FullName = 0x1E25DC10u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x1E25E280u;
    static constexpr ::std::uintptr_t kRva_set_Version = 0x1E25C630u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E25E290u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetPublicKey = 0x1E25E2C0u;
    static constexpr ::std::uintptr_t kRva_GetPublicKeyToken = 0x1E25E2D0u;
    static constexpr ::std::uintptr_t kRva_get_IsPublicKeyValid = 0x1E25E490u;
    static constexpr ::std::uintptr_t kRva_InternalGetPublicKeyToken = 0x1E25E0C0u;
    static constexpr ::std::uintptr_t kRva_get_public_token = 0x1E25E5D0u;
    static constexpr ::std::uintptr_t kRva_ComputePublicKeyToken = 0x1E25E510u;
    static constexpr ::std::uintptr_t kRva_SetPublicKey = 0x1E25C610u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E25E620u;
    static constexpr int kSlot_GetObjectData = 5;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E25EB90u;
    static constexpr int kSlot_Clone = 4;
    static constexpr ::std::uintptr_t kRva_OnDeserialization = 0x1E25EC20u;
    static constexpr int kSlot_OnDeserialization = 6;
    static constexpr ::std::uintptr_t kRva_GetAssemblyName = 0x1E25EC80u;
    static constexpr ::std::uintptr_t kRva_GetNativeName = 0x1E25ED10u;
    static constexpr ::std::uintptr_t kRva_FillName = 0x1E25D1C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E25ED80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssemblyName_TypeDefinitionIndex = 597u;
#pragma pack(push, 1)
class AssemblyName : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::String* codebase; // 0x18
    ::System::Int32 major_; // 0x20
    ::System::Int32 minor_; // 0x24
    ::System::Int32 build; // 0x28
    ::System::Int32 revision; // 0x2C
    ::System::Globalization::CultureInfo* cultureinfo; // 0x30
    ::System::Reflection::AssemblyNameFlags flags; // 0x38
    ::System::Configuration::Assemblies::AssemblyHashAlgorithm hashalg; // 0x3C
    ::System::Reflection::StrongNameKeyPair* keypair; // 0x40
    ::Il2CppArray<::System::Byte>* publicKey; // 0x48
    ::Il2CppArray<::System::Byte>* keyToken; // 0x50
    ::System::Configuration::Assemblies::AssemblyVersionCompatibility versioncompat; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::System::Version* version; // 0x60
    ::System::Reflection::ProcessorArchitecture processor_architecture; // 0x68
    ::System::Reflection::AssemblyContentType contentType; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E25C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E25CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E25D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseAssemblyName = ::System::Boolean (*)(::System::IntPtr, ::Mono::MonoAssemblyName*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ParseAssemblyName { static constexpr ::std::uintptr_t rva = 0x1E25CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAssemblyName"; using Fn = Fn_ParseAssemblyName; };
    static ::System::Boolean ParseAssemblyName(::System::IntPtr a1, ::Mono::MonoAssemblyName* a2, ::System::Boolean* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_PARSEASSEMBLYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::Mono::MonoAssemblyName*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_PARSEASSEMBLYNAME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E25DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x1E25DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CodeBase = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CodeBase { static constexpr ::std::uintptr_t rva = 0x1E25DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CodeBase"; using Fn = Fn_get_CodeBase; };
    ::System::String* get_CodeBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_GET_CODEBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_GET_CODEBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CultureInfo = ::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CultureInfo { static constexpr ::std::uintptr_t rva = 0x1E25DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CultureInfo"; using Fn = Fn_get_CultureInfo; };
    ::System::Globalization::CultureInfo* get_CultureInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_GET_CULTUREINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_GET_CULTUREINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CultureInfo = ::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_set_CultureInfo { static constexpr ::std::uintptr_t rva = 0x1E25DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CultureInfo"; using Fn = Fn_set_CultureInfo; };
    ::System::Void set_CultureInfo(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_SET_CULTUREINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_SET_CULTUREINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Flags = ::System::Reflection::AssemblyNameFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flags { static constexpr ::std::uintptr_t rva = 0x1E25DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Flags"; using Fn = Fn_get_Flags; };
    ::System::Reflection::AssemblyNameFlags get_Flags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_GET_FLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::AssemblyNameFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_GET_FLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Flags = ::System::Void (*)(void*, ::System::Reflection::AssemblyNameFlags, const ::MethodInfo*);
    struct Hook_set_Flags { static constexpr ::std::uintptr_t rva = 0x1E25DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Flags"; using Fn = Fn_set_Flags; };
    ::System::Void set_Flags(::System::Reflection::AssemblyNameFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_SET_FLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::AssemblyNameFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_SET_FLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullName { static constexpr ::std::uintptr_t rva = 0x1E25DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullName"; using Fn = Fn_get_FullName; };
    ::System::String* get_FullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_GET_FULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_GET_FULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::Version* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x1E25E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::Version* get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::Version*, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0x1E25C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::Version* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E25E290u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetPublicKey = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPublicKey { static constexpr ::std::uintptr_t rva = 0x1E25E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPublicKey"; using Fn = Fn_GetPublicKey; };
    ::Il2CppArray<::System::Byte>* GetPublicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_GETPUBLICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_GETPUBLICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPublicKeyToken = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPublicKeyToken { static constexpr ::std::uintptr_t rva = 0x1E25E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPublicKeyToken"; using Fn = Fn_GetPublicKeyToken; };
    ::Il2CppArray<::System::Byte>* GetPublicKeyToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_GETPUBLICKEYTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_GETPUBLICKEYTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPublicKeyValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPublicKeyValid { static constexpr ::std::uintptr_t rva = 0x1E25E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPublicKeyValid"; using Fn = Fn_get_IsPublicKeyValid; };
    ::System::Boolean get_IsPublicKeyValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_GET_ISPUBLICKEYVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_GET_ISPUBLICKEYVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalGetPublicKeyToken = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalGetPublicKeyToken { static constexpr ::std::uintptr_t rva = 0x1E25E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetPublicKeyToken"; using Fn = Fn_InternalGetPublicKeyToken; };
    ::Il2CppArray<::System::Byte>* InternalGetPublicKeyToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_INTERNALGETPUBLICKEYTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_INTERNALGETPUBLICKEYTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_public_token = ::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_public_token { static constexpr ::std::uintptr_t rva = 0x1E25E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_public_token"; using Fn = Fn_get_public_token; };
    static ::System::Void get_public_token(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_GET_PUBLIC_TOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_GET_PUBLIC_TOKEN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ComputePublicKeyToken = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_ComputePublicKeyToken { static constexpr ::std::uintptr_t rva = 0x1E25E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputePublicKeyToken"; using Fn = Fn_ComputePublicKeyToken; };
    ::Il2CppArray<::System::Byte>* ComputePublicKeyToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_COMPUTEPUBLICKEYTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_COMPUTEPUBLICKEYTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPublicKey = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_SetPublicKey { static constexpr ::std::uintptr_t rva = 0x1E25C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPublicKey"; using Fn = Fn_SetPublicKey; };
    ::System::Void SetPublicKey(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_SETPUBLICKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_SETPUBLICKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E25E620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E25EB90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDeserialization = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnDeserialization { static constexpr ::std::uintptr_t rva = 0x1E25EC20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDeserialization"; using Fn = Fn_OnDeserialization; };
    ::System::Void OnDeserialization(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_ONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_ONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeserialization(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetAssemblyName = ::System::Reflection::AssemblyName* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAssemblyName { static constexpr ::std::uintptr_t rva = 0x1E25EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssemblyName"; using Fn = Fn_GetAssemblyName; };
    static ::System::Reflection::AssemblyName* GetAssemblyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_GETASSEMBLYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::AssemblyName* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_GETASSEMBLYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNativeName = ::Mono::MonoAssemblyName* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetNativeName { static constexpr ::std::uintptr_t rva = 0x1E25ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNativeName"; using Fn = Fn_GetNativeName; };
    static ::Mono::MonoAssemblyName* GetNativeName(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_GETNATIVENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::MonoAssemblyName* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_GETNATIVENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FillName = ::System::Void (*)(void*, ::Mono::MonoAssemblyName*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FillName { static constexpr ::std::uintptr_t rva = 0x1E25D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillName"; using Fn = Fn_FillName; };
    ::System::Void FillName(::Mono::MonoAssemblyName* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_FILLNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::MonoAssemblyName*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_FILLNAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Create = ::System::Reflection::AssemblyName* (*)(::System::Reflection::Assembly*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E25ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Reflection::AssemblyName* Create(::System::Reflection::Assembly* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYNAME_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::AssemblyName* (*)(::System::Reflection::Assembly*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYNAME_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssemblyName) == 0x70, "AssemblyName size mismatch");
static_assert(offsetof(AssemblyName, name) == 0x10, "AssemblyName.name offset mismatch");
static_assert(offsetof(AssemblyName, codebase) == 0x18, "AssemblyName.codebase offset mismatch");
static_assert(offsetof(AssemblyName, major_) == 0x20, "AssemblyName.major_ offset mismatch");
static_assert(offsetof(AssemblyName, minor_) == 0x24, "AssemblyName.minor_ offset mismatch");
static_assert(offsetof(AssemblyName, build) == 0x28, "AssemblyName.build offset mismatch");
static_assert(offsetof(AssemblyName, revision) == 0x2C, "AssemblyName.revision offset mismatch");
static_assert(offsetof(AssemblyName, cultureinfo) == 0x30, "AssemblyName.cultureinfo offset mismatch");
static_assert(offsetof(AssemblyName, flags) == 0x38, "AssemblyName.flags offset mismatch");
static_assert(offsetof(AssemblyName, hashalg) == 0x3C, "AssemblyName.hashalg offset mismatch");
static_assert(offsetof(AssemblyName, keypair) == 0x40, "AssemblyName.keypair offset mismatch");
static_assert(offsetof(AssemblyName, publicKey) == 0x48, "AssemblyName.publicKey offset mismatch");
static_assert(offsetof(AssemblyName, keyToken) == 0x50, "AssemblyName.keyToken offset mismatch");
static_assert(offsetof(AssemblyName, versioncompat) == 0x58, "AssemblyName.versioncompat offset mismatch");
static_assert(offsetof(AssemblyName, version) == 0x60, "AssemblyName.version offset mismatch");
static_assert(offsetof(AssemblyName, processor_architecture) == 0x68, "AssemblyName.processor_architecture offset mismatch");
static_assert(offsetof(AssemblyName, contentType) == 0x6C, "AssemblyName.contentType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
