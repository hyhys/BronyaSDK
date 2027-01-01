#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/fi/FileSystemInfo.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_IO_DIRECTORYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E216D30)
#define SYSTEM_IO_DIRECTORYINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2162F0)
#define SYSTEM_IO_DIRECTORYINFO_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E217710)
#define SYSTEM_IO_DIRECTORYINFO_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E2175A0)
#define SYSTEM_IO_DIRECTORYINFO_GET_EXISTS_OFFSET UNITYSDK_OFFSET(0x1E2163C0)
#define SYSTEM_IO_DIRECTORYINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E217730)
#define SYSTEM_IO_DIRECTORYINFO_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x1E216350)
#define SYSTEM_IO_DIRECTORYINFO_CREATE_OFFSET UNITYSDK_OFFSET(0x1E216440)
#define SYSTEM_IO_DIRECTORYINFO_GETFILES_OFFSET UNITYSDK_OFFSET(0x1E217740)
#define SYSTEM_IO_DIRECTORYINFO_GETFILES_OFFSET_2 UNITYSDK_OFFSET(0x1E217750)
#define SYSTEM_IO_DIRECTORYINFO_GETDIRECTORIES_OFFSET UNITYSDK_OFFSET(0x1E217A10)
#define SYSTEM_IO_DIRECTORYINFO_GETDIRECTORIES_OFFSET_2 UNITYSDK_OFFSET(0x1E217A20)
#define SYSTEM_IO_DIRECTORYINFO_DELETE_OFFSET UNITYSDK_OFFSET(0x1E217C10)
#define SYSTEM_IO_DIRECTORYINFO_DELETE_OFFSET_2 UNITYSDK_OFFSET(0x1E217C40)
#define SYSTEM_IO_DIRECTORYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E217C80)
#define SYSTEM_IO_DIRECTORYINFO_GETFILESSUBDIRS_OFFSET UNITYSDK_OFFSET(0x1E217C90)
#define SYSTEM_IO_DIRECTORYINFO_GETFILES_OFFSET_3 UNITYSDK_OFFSET(0x1E217E50)
#define SYSTEM_IO_DIRECTORYINFO_ENUMERATEDIRECTORIES_OFFSET UNITYSDK_OFFSET(0x1E218410)
#define SYSTEM_IO_DIRECTORYINFO_ENUMERATEDIRECTORIES_OFFSET_2 UNITYSDK_OFFSET(0x1E218420)
#define SYSTEM_IO_DIRECTORYINFO_CREATEENUMERATEDIRECTORIESITERATOR_OFFSET UNITYSDK_OFFSET(0x1E2184E0)
#define SYSTEM_IO_DIRECTORYINFO_ENUMERATEFILES_OFFSET UNITYSDK_OFFSET(0x1E218570)
#define SYSTEM_IO_DIRECTORYINFO_ENUMERATEFILES_OFFSET_2 UNITYSDK_OFFSET(0x1E218610)
#define SYSTEM_IO_DIRECTORYINFO_CREATEENUMERATEFILESITERATOR_OFFSET UNITYSDK_OFFSET(0x1E2186B0)
#define SYSTEM_IO_DIRECTORYINFO_CHECKPATH_OFFSET UNITYSDK_OFFSET(0x1E217480)

namespace System::IO {
namespace offsets {
struct DirectoryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 708u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parent = 0x60u;
    static constexpr ::std::size_t kField_current = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E216D30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2162F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E217710u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E2175A0u;
    static constexpr ::std::uintptr_t kRva_get_Exists = 0x1E2163C0u;
    static constexpr int kSlot_get_Exists = 9;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E217730u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0x1E216350u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E216440u;
    static constexpr ::std::uintptr_t kRva_GetFiles = 0x1E217740u;
    static constexpr ::std::uintptr_t kRva_GetFiles_2 = 0x1E217750u;
    static constexpr ::std::uintptr_t kRva_GetDirectories = 0x1E217A10u;
    static constexpr ::std::uintptr_t kRva_GetDirectories_2 = 0x1E217A20u;
    static constexpr ::std::uintptr_t kRva_Delete = 0x1E217C10u;
    static constexpr int kSlot_Delete = 10;
    static constexpr ::std::uintptr_t kRva_Delete_2 = 0x1E217C40u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E217C80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetFilesSubdirs = 0x1E217C90u;
    static constexpr ::std::uintptr_t kRva_GetFiles_3 = 0x1E217E50u;
    static constexpr ::std::uintptr_t kRva_EnumerateDirectories = 0x1E218410u;
    static constexpr ::std::uintptr_t kRva_EnumerateDirectories_2 = 0x1E218420u;
    static constexpr ::std::uintptr_t kRva_CreateEnumerateDirectoriesIterator = 0x1E2184E0u;
    static constexpr ::std::uintptr_t kRva_EnumerateFiles = 0x1E218570u;
    static constexpr ::std::uintptr_t kRva_EnumerateFiles_2 = 0x1E218610u;
    static constexpr ::std::uintptr_t kRva_CreateEnumerateFilesIterator = 0x1E2186B0u;
    static constexpr ::std::uintptr_t kRva_CheckPath = 0x1E217480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DirectoryInfo_TypeDefinitionIndex = 708u;
#pragma pack(push, 1)
class DirectoryInfo : public ::System::IO::FileSystemInfo {
public:
    using m_CreateEnumerateDirectoriesIterator_d_u_39 = ::System::IO::DirectoryInfo__m_CreateEnumerateDirectoriesIterator_d_u_39;
    using m_CreateEnumerateFilesIterator_d_u_43 = ::System::IO::DirectoryInfo__m_CreateEnumerateFilesIterator_d_u_43;
    ::System::String* parent; // 0x60
    ::System::String* current; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E216D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2162F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E217710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E2175A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Exists = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exists { static constexpr ::std::uintptr_t rva = 0x1E2163C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Exists"; using Fn = Fn_get_Exists; };
    ::System::Boolean get_Exists(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_GET_EXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_GET_EXISTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Exists() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E217730u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Parent = ::System::IO::DirectoryInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0x1E216350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::System::IO::DirectoryInfo* get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::DirectoryInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E216440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::System::Void Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_CREATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFiles = ::Il2CppArray<::System::IO::FileInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFiles { static constexpr ::std::uintptr_t rva = 0x1E217740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiles"; using Fn = Fn_GetFiles; };
    ::Il2CppArray<::System::IO::FileInfo*>* GetFiles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_GETFILES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::IO::FileInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_GETFILES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFiles_2 = ::Il2CppArray<::System::IO::FileInfo*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFiles_2 { static constexpr ::std::uintptr_t rva = 0x1E217750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiles"; using Fn = Fn_GetFiles_2; };
    ::Il2CppArray<::System::IO::FileInfo*>* GetFiles_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_GETFILES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::IO::FileInfo*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_GETFILES_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDirectories = ::Il2CppArray<::System::IO::DirectoryInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDirectories { static constexpr ::std::uintptr_t rva = 0x1E217A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDirectories"; using Fn = Fn_GetDirectories; };
    ::Il2CppArray<::System::IO::DirectoryInfo*>* GetDirectories(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_GETDIRECTORIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::IO::DirectoryInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_GETDIRECTORIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDirectories_2 = ::Il2CppArray<::System::IO::DirectoryInfo*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetDirectories_2 { static constexpr ::std::uintptr_t rva = 0x1E217A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDirectories"; using Fn = Fn_GetDirectories_2; };
    ::Il2CppArray<::System::IO::DirectoryInfo*>* GetDirectories_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_GETDIRECTORIES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::IO::DirectoryInfo*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_GETDIRECTORIES_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Delete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Delete { static constexpr ::std::uintptr_t rva = 0x1E217C10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete; };
    ::System::Void Delete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_DELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_DELETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Delete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Delete_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Delete_2 { static constexpr ::std::uintptr_t rva = 0x1E217C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete_2; };
    ::System::Void Delete_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_DELETE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_DELETE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E217C80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetFilesSubdirs = ::System::Int32 (*)(void*, ::System::Collections::ArrayList*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFilesSubdirs { static constexpr ::std::uintptr_t rva = 0x1E217C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilesSubdirs"; using Fn = Fn_GetFilesSubdirs; };
    ::System::Int32 GetFilesSubdirs(::System::Collections::ArrayList* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_GETFILESSUBDIRS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Collections::ArrayList*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_GETFILESSUBDIRS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFiles_3 = ::Il2CppArray<::System::IO::FileInfo*>* (*)(void*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook_GetFiles_3 { static constexpr ::std::uintptr_t rva = 0x1E217E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiles"; using Fn = Fn_GetFiles_3; };
    ::Il2CppArray<::System::IO::FileInfo*>* GetFiles_3(::System::String* a1, ::System::IO::SearchOption a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_GETFILES_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::IO::FileInfo*>* (*)(void*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_GETFILES_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnumerateDirectories = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EnumerateDirectories { static constexpr ::std::uintptr_t rva = 0x1E218410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumerateDirectories"; using Fn = Fn_EnumerateDirectories; };
    ::Il2CppObject* EnumerateDirectories(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_ENUMERATEDIRECTORIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_ENUMERATEDIRECTORIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnumerateDirectories_2 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook_EnumerateDirectories_2 { static constexpr ::std::uintptr_t rva = 0x1E218420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumerateDirectories"; using Fn = Fn_EnumerateDirectories_2; };
    ::Il2CppObject* EnumerateDirectories_2(::System::String* a1, ::System::IO::SearchOption a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_ENUMERATEDIRECTORIES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_ENUMERATEDIRECTORIES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateEnumerateDirectoriesIterator = ::Il2CppObject* (*)(void*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook_CreateEnumerateDirectoriesIterator { static constexpr ::std::uintptr_t rva = 0x1E2184E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEnumerateDirectoriesIterator"; using Fn = Fn_CreateEnumerateDirectoriesIterator; };
    ::Il2CppObject* CreateEnumerateDirectoriesIterator(::System::String* a1, ::System::IO::SearchOption a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_CREATEENUMERATEDIRECTORIESITERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_CREATEENUMERATEDIRECTORIESITERATOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnumerateFiles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EnumerateFiles { static constexpr ::std::uintptr_t rva = 0x1E218570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumerateFiles"; using Fn = Fn_EnumerateFiles; };
    ::Il2CppObject* EnumerateFiles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_ENUMERATEFILES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_ENUMERATEFILES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnumerateFiles_2 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook_EnumerateFiles_2 { static constexpr ::std::uintptr_t rva = 0x1E218610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumerateFiles"; using Fn = Fn_EnumerateFiles_2; };
    ::Il2CppObject* EnumerateFiles_2(::System::String* a1, ::System::IO::SearchOption a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_ENUMERATEFILES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_ENUMERATEFILES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateEnumerateFilesIterator = ::Il2CppObject* (*)(void*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook_CreateEnumerateFilesIterator { static constexpr ::std::uintptr_t rva = 0x1E2186B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEnumerateFilesIterator"; using Fn = Fn_CreateEnumerateFilesIterator; };
    ::Il2CppObject* CreateEnumerateFilesIterator(::System::String* a1, ::System::IO::SearchOption a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_CREATEENUMERATEFILESITERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_CREATEENUMERATEFILESITERATOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckPath { static constexpr ::std::uintptr_t rva = 0x1E217480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPath"; using Fn = Fn_CheckPath; };
    ::System::Void CheckPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORYINFO_CHECKPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORYINFO_CHECKPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DirectoryInfo) == 0x70, "DirectoryInfo size mismatch");
static_assert(offsetof(DirectoryInfo, parent) == 0x60, "DirectoryInfo.parent offset mismatch");
static_assert(offsetof(DirectoryInfo, current) == 0x68, "DirectoryInfo.current offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
