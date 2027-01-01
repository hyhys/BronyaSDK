#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_DIRECTORY_GETFILES_OFFSET UNITYSDK_OFFSET(0x1E214F00)
#define SYSTEM_IO_DIRECTORY_GETFILES_OFFSET_2 UNITYSDK_OFFSET(0x1E215070)
#define SYSTEM_IO_DIRECTORY_GETFILES_OFFSET_3 UNITYSDK_OFFSET(0x1E215120)
#define SYSTEM_IO_DIRECTORY_INTERNALGETFILES_OFFSET UNITYSDK_OFFSET(0x1E214F80)
#define SYSTEM_IO_DIRECTORY_GETDIRECTORIES_OFFSET UNITYSDK_OFFSET(0x1E215320)
#define SYSTEM_IO_DIRECTORY_GETDIRECTORIES_OFFSET_2 UNITYSDK_OFFSET(0x1E215460)
#define SYSTEM_IO_DIRECTORY_INTERNALGETDIRECTORIES_OFFSET UNITYSDK_OFFSET(0x1E215370)
#define SYSTEM_IO_DIRECTORY_GETFILESYSTEMENTRIES_OFFSET UNITYSDK_OFFSET(0x1E215510)
#define SYSTEM_IO_DIRECTORY_INTERNALGETFILESYSTEMENTRIES_OFFSET UNITYSDK_OFFSET(0x1E215560)
#define SYSTEM_IO_DIRECTORY_INTERNALGETFILEDIRECTORYNAMES_OFFSET UNITYSDK_OFFSET(0x1E215210)
#define SYSTEM_IO_DIRECTORY_ENUMERATEDIRECTORIES_OFFSET UNITYSDK_OFFSET(0x1E215650)
#define SYSTEM_IO_DIRECTORY_ENUMERATEDIRECTORIES_OFFSET_2 UNITYSDK_OFFSET(0x1E2157B0)
#define SYSTEM_IO_DIRECTORY_INTERNALENUMERATEDIRECTORIES_OFFSET UNITYSDK_OFFSET(0x1E215730)
#define SYSTEM_IO_DIRECTORY_ENUMERATEFILES_OFFSET UNITYSDK_OFFSET(0x1E2159A0)
#define SYSTEM_IO_DIRECTORY_ENUMERATEFILES_OFFSET_2 UNITYSDK_OFFSET(0x1E215B00)
#define SYSTEM_IO_DIRECTORY_INTERNALENUMERATEFILES_OFFSET UNITYSDK_OFFSET(0x1E215A80)
#define SYSTEM_IO_DIRECTORY_ENUMERATEFILESYSTEMENTRIES_OFFSET UNITYSDK_OFFSET(0x1E215C60)
#define SYSTEM_IO_DIRECTORY_INTERNALENUMERATEFILESYSTEMENTRIES_OFFSET UNITYSDK_OFFSET(0x1E215D40)
#define SYSTEM_IO_DIRECTORY_ENUMERATEFILESYSTEMNAMES_OFFSET UNITYSDK_OFFSET(0x1E215910)
#define SYSTEM_IO_DIRECTORY_CREATEDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E215DC0)
#define SYSTEM_IO_DIRECTORY_CREATEDIRECTORIESINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E2160A0)
#define SYSTEM_IO_DIRECTORY_DELETE_OFFSET UNITYSDK_OFFSET(0x1E216450)
#define SYSTEM_IO_DIRECTORY_RECURSIVEDELETE_OFFSET UNITYSDK_OFFSET(0x1E216630)
#define SYSTEM_IO_DIRECTORY_DELETE_OFFSET_2 UNITYSDK_OFFSET(0x1E216A20)
#define SYSTEM_IO_DIRECTORY_EXISTS_OFFSET UNITYSDK_OFFSET(0x1E216A60)
#define SYSTEM_IO_DIRECTORY_GETCURRENTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E216AF0)
#define SYSTEM_IO_DIRECTORY_INSECUREGETCURRENTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E216B30)
#define SYSTEM_IO_DIRECTORY_ISROOTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E216B70)
#define SYSTEM_IO_DIRECTORY_GETPARENT_OFFSET UNITYSDK_OFFSET(0x1E216C00)
#define SYSTEM_IO_DIRECTORY_MOVE_OFFSET UNITYSDK_OFFSET(0x1E216D80)
#define SYSTEM_IO_DIRECTORY_SETCURRENTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E2171B0)
#define SYSTEM_IO_DIRECTORY_GETDEMANDDIR_OFFSET UNITYSDK_OFFSET(0x1E217360)

namespace System::IO {
namespace offsets {
struct Directory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 664u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetFiles = 0x1E214F00u;
    static constexpr ::std::uintptr_t kRva_GetFiles_2 = 0x1E215070u;
    static constexpr ::std::uintptr_t kRva_GetFiles_3 = 0x1E215120u;
    static constexpr ::std::uintptr_t kRva_InternalGetFiles = 0x1E214F80u;
    static constexpr ::std::uintptr_t kRva_GetDirectories = 0x1E215320u;
    static constexpr ::std::uintptr_t kRva_GetDirectories_2 = 0x1E215460u;
    static constexpr ::std::uintptr_t kRva_InternalGetDirectories = 0x1E215370u;
    static constexpr ::std::uintptr_t kRva_GetFileSystemEntries = 0x1E215510u;
    static constexpr ::std::uintptr_t kRva_InternalGetFileSystemEntries = 0x1E215560u;
    static constexpr ::std::uintptr_t kRva_InternalGetFileDirectoryNames = 0x1E215210u;
    static constexpr ::std::uintptr_t kRva_EnumerateDirectories = 0x1E215650u;
    static constexpr ::std::uintptr_t kRva_EnumerateDirectories_2 = 0x1E2157B0u;
    static constexpr ::std::uintptr_t kRva_InternalEnumerateDirectories = 0x1E215730u;
    static constexpr ::std::uintptr_t kRva_EnumerateFiles = 0x1E2159A0u;
    static constexpr ::std::uintptr_t kRva_EnumerateFiles_2 = 0x1E215B00u;
    static constexpr ::std::uintptr_t kRva_InternalEnumerateFiles = 0x1E215A80u;
    static constexpr ::std::uintptr_t kRva_EnumerateFileSystemEntries = 0x1E215C60u;
    static constexpr ::std::uintptr_t kRva_InternalEnumerateFileSystemEntries = 0x1E215D40u;
    static constexpr ::std::uintptr_t kRva_EnumerateFileSystemNames = 0x1E215910u;
    static constexpr ::std::uintptr_t kRva_CreateDirectory_ = 0x1E215DC0u;
    static constexpr ::std::uintptr_t kRva_CreateDirectoriesInternal = 0x1E2160A0u;
    static constexpr ::std::uintptr_t kRva_Delete = 0x1E216450u;
    static constexpr ::std::uintptr_t kRva_RecursiveDelete = 0x1E216630u;
    static constexpr ::std::uintptr_t kRva_Delete_2 = 0x1E216A20u;
    static constexpr ::std::uintptr_t kRva_Exists = 0x1E216A60u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDirectory_ = 0x1E216AF0u;
    static constexpr ::std::uintptr_t kRva_InsecureGetCurrentDirectory = 0x1E216B30u;
    static constexpr ::std::uintptr_t kRva_IsRootDirectory = 0x1E216B70u;
    static constexpr ::std::uintptr_t kRva_GetParent = 0x1E216C00u;
    static constexpr ::std::uintptr_t kRva_Move = 0x1E216D80u;
    static constexpr ::std::uintptr_t kRva_SetCurrentDirectory_ = 0x1E2171B0u;
    static constexpr ::std::uintptr_t kRva_GetDemandDir = 0x1E217360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Directory_TypeDefinitionIndex = 664u;
#pragma pack(push, 1)
class Directory : public ::Il2CppObject {
public:
    using SearchData = ::System::IO::Directory__SearchData;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetFiles = ::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetFiles { static constexpr ::std::uintptr_t rva = 0x1E214F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiles"; using Fn = Fn_GetFiles; };
    static ::Il2CppArray<::System::String*>* GetFiles(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_GETFILES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_GETFILES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFiles_2 = ::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFiles_2 { static constexpr ::std::uintptr_t rva = 0x1E215070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiles"; using Fn = Fn_GetFiles_2; };
    static ::Il2CppArray<::System::String*>* GetFiles_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_GETFILES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_GETFILES_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFiles_3 = ::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook_GetFiles_3 { static constexpr ::std::uintptr_t rva = 0x1E215120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiles"; using Fn = Fn_GetFiles_3; };
    static ::Il2CppArray<::System::String*>* GetFiles_3(::System::String* a1, ::System::String* a2, ::System::IO::SearchOption a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_GETFILES_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_GETFILES_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalGetFiles = ::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook_InternalGetFiles { static constexpr ::std::uintptr_t rva = 0x1E214F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetFiles"; using Fn = Fn_InternalGetFiles; };
    static ::Il2CppArray<::System::String*>* InternalGetFiles(::System::String* a1, ::System::String* a2, ::System::IO::SearchOption a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_INTERNALGETFILES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_INTERNALGETFILES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetDirectories = ::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetDirectories { static constexpr ::std::uintptr_t rva = 0x1E215320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDirectories"; using Fn = Fn_GetDirectories; };
    static ::Il2CppArray<::System::String*>* GetDirectories(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_GETDIRECTORIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_GETDIRECTORIES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDirectories_2 = ::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetDirectories_2 { static constexpr ::std::uintptr_t rva = 0x1E215460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDirectories"; using Fn = Fn_GetDirectories_2; };
    static ::Il2CppArray<::System::String*>* GetDirectories_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_GETDIRECTORIES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_GETDIRECTORIES_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalGetDirectories = ::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook_InternalGetDirectories { static constexpr ::std::uintptr_t rva = 0x1E215370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetDirectories"; using Fn = Fn_InternalGetDirectories; };
    static ::Il2CppArray<::System::String*>* InternalGetDirectories(::System::String* a1, ::System::String* a2, ::System::IO::SearchOption a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_INTERNALGETDIRECTORIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_INTERNALGETDIRECTORIES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFileSystemEntries = ::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetFileSystemEntries { static constexpr ::std::uintptr_t rva = 0x1E215510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileSystemEntries"; using Fn = Fn_GetFileSystemEntries; };
    static ::Il2CppArray<::System::String*>* GetFileSystemEntries(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_GETFILESYSTEMENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_GETFILESYSTEMENTRIES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalGetFileSystemEntries = ::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook_InternalGetFileSystemEntries { static constexpr ::std::uintptr_t rva = 0x1E215560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetFileSystemEntries"; using Fn = Fn_InternalGetFileSystemEntries; };
    static ::Il2CppArray<::System::String*>* InternalGetFileSystemEntries(::System::String* a1, ::System::String* a2, ::System::IO::SearchOption a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_INTERNALGETFILESYSTEMENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_INTERNALGETFILESYSTEMENTRIES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalGetFileDirectoryNames = ::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::IO::SearchOption, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalGetFileDirectoryNames { static constexpr ::std::uintptr_t rva = 0x1E215210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetFileDirectoryNames"; using Fn = Fn_InternalGetFileDirectoryNames; };
    static ::Il2CppArray<::System::String*>* InternalGetFileDirectoryNames(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::IO::SearchOption a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_INTERNALGETFILEDIRECTORYNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::IO::SearchOption, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_INTERNALGETFILEDIRECTORYNAMES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_EnumerateDirectories = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EnumerateDirectories { static constexpr ::std::uintptr_t rva = 0x1E215650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumerateDirectories"; using Fn = Fn_EnumerateDirectories; };
    static ::Il2CppObject* EnumerateDirectories(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_ENUMERATEDIRECTORIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_ENUMERATEDIRECTORIES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnumerateDirectories_2 = ::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook_EnumerateDirectories_2 { static constexpr ::std::uintptr_t rva = 0x1E2157B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumerateDirectories"; using Fn = Fn_EnumerateDirectories_2; };
    static ::Il2CppObject* EnumerateDirectories_2(::System::String* a1, ::System::String* a2, ::System::IO::SearchOption a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_ENUMERATEDIRECTORIES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_ENUMERATEDIRECTORIES_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalEnumerateDirectories = ::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook_InternalEnumerateDirectories { static constexpr ::std::uintptr_t rva = 0x1E215730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalEnumerateDirectories"; using Fn = Fn_InternalEnumerateDirectories; };
    static ::Il2CppObject* InternalEnumerateDirectories(::System::String* a1, ::System::String* a2, ::System::IO::SearchOption a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_INTERNALENUMERATEDIRECTORIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_INTERNALENUMERATEDIRECTORIES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EnumerateFiles = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EnumerateFiles { static constexpr ::std::uintptr_t rva = 0x1E2159A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumerateFiles"; using Fn = Fn_EnumerateFiles; };
    static ::Il2CppObject* EnumerateFiles(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_ENUMERATEFILES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_ENUMERATEFILES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnumerateFiles_2 = ::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook_EnumerateFiles_2 { static constexpr ::std::uintptr_t rva = 0x1E215B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumerateFiles"; using Fn = Fn_EnumerateFiles_2; };
    static ::Il2CppObject* EnumerateFiles_2(::System::String* a1, ::System::String* a2, ::System::IO::SearchOption a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_ENUMERATEFILES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_ENUMERATEFILES_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalEnumerateFiles = ::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook_InternalEnumerateFiles { static constexpr ::std::uintptr_t rva = 0x1E215A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalEnumerateFiles"; using Fn = Fn_InternalEnumerateFiles; };
    static ::Il2CppObject* InternalEnumerateFiles(::System::String* a1, ::System::String* a2, ::System::IO::SearchOption a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_INTERNALENUMERATEFILES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_INTERNALENUMERATEFILES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EnumerateFileSystemEntries = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EnumerateFileSystemEntries { static constexpr ::std::uintptr_t rva = 0x1E215C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumerateFileSystemEntries"; using Fn = Fn_EnumerateFileSystemEntries; };
    static ::Il2CppObject* EnumerateFileSystemEntries(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_ENUMERATEFILESYSTEMENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_ENUMERATEFILESYSTEMENTRIES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalEnumerateFileSystemEntries = ::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*);
    struct Hook_InternalEnumerateFileSystemEntries { static constexpr ::std::uintptr_t rva = 0x1E215D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalEnumerateFileSystemEntries"; using Fn = Fn_InternalEnumerateFileSystemEntries; };
    static ::Il2CppObject* InternalEnumerateFileSystemEntries(::System::String* a1, ::System::String* a2, ::System::IO::SearchOption a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_INTERNALENUMERATEFILESYSTEMENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_INTERNALENUMERATEFILESYSTEMENTRIES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EnumerateFileSystemNames = ::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnumerateFileSystemNames { static constexpr ::std::uintptr_t rva = 0x1E215910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumerateFileSystemNames"; using Fn = Fn_EnumerateFileSystemNames; };
    static ::Il2CppObject* EnumerateFileSystemNames(::System::String* a1, ::System::String* a2, ::System::IO::SearchOption a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_ENUMERATEFILESYSTEMNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::String*, ::System::IO::SearchOption, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_ENUMERATEFILESYSTEMNAMES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateDirectory_ = ::System::IO::DirectoryInfo* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateDirectory_ { static constexpr ::std::uintptr_t rva = 0x1E215DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDirectory"; using Fn = Fn_CreateDirectory_; };
    static ::System::IO::DirectoryInfo* CreateDirectory_(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_CREATEDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::DirectoryInfo* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_CREATEDIRECTORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDirectoriesInternal = ::System::IO::DirectoryInfo* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateDirectoriesInternal { static constexpr ::std::uintptr_t rva = 0x1E2160A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDirectoriesInternal"; using Fn = Fn_CreateDirectoriesInternal; };
    static ::System::IO::DirectoryInfo* CreateDirectoriesInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_CREATEDIRECTORIESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::DirectoryInfo* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_CREATEDIRECTORIESINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Delete = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Delete { static constexpr ::std::uintptr_t rva = 0x1E216450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete; };
    static ::System::Void Delete(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_DELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_DELETE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RecursiveDelete = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RecursiveDelete { static constexpr ::std::uintptr_t rva = 0x1E216630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecursiveDelete"; using Fn = Fn_RecursiveDelete; };
    static ::System::Void RecursiveDelete(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_RECURSIVEDELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_RECURSIVEDELETE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Delete_2 = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Delete_2 { static constexpr ::std::uintptr_t rva = 0x1E216A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete_2; };
    static ::System::Void Delete_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_DELETE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_DELETE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Exists = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Exists { static constexpr ::std::uintptr_t rva = 0x1E216A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exists"; using Fn = Fn_Exists; };
    static ::System::Boolean Exists(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_EXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_EXISTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentDirectory_ = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentDirectory_ { static constexpr ::std::uintptr_t rva = 0x1E216AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDirectory"; using Fn = Fn_GetCurrentDirectory_; };
    static ::System::String* GetCurrentDirectory_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_GETCURRENTDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_GETCURRENTDIRECTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InsecureGetCurrentDirectory = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_InsecureGetCurrentDirectory { static constexpr ::std::uintptr_t rva = 0x1E216B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsecureGetCurrentDirectory"; using Fn = Fn_InsecureGetCurrentDirectory; };
    static ::System::String* InsecureGetCurrentDirectory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_INSECUREGETCURRENTDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_INSECUREGETCURRENTDIRECTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsRootDirectory = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsRootDirectory { static constexpr ::std::uintptr_t rva = 0x1E216B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRootDirectory"; using Fn = Fn_IsRootDirectory; };
    static ::System::Boolean IsRootDirectory(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_ISROOTDIRECTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_ISROOTDIRECTORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetParent = ::System::IO::DirectoryInfo* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetParent { static constexpr ::std::uintptr_t rva = 0x1E216C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParent"; using Fn = Fn_GetParent; };
    static ::System::IO::DirectoryInfo* GetParent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_GETPARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::DirectoryInfo* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_GETPARENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Move = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Move { static constexpr ::std::uintptr_t rva = 0x1E216D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move"; using Fn = Fn_Move; };
    static ::System::Void Move(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_MOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_MOVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetCurrentDirectory_ = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetCurrentDirectory_ { static constexpr ::std::uintptr_t rva = 0x1E2171B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentDirectory"; using Fn = Fn_SetCurrentDirectory_; };
    static ::System::Void SetCurrentDirectory_(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_SETCURRENTDIRECTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_SETCURRENTDIRECTORY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDemandDir = ::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetDemandDir { static constexpr ::std::uintptr_t rva = 0x1E217360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDemandDir"; using Fn = Fn_GetDemandDir; };
    static ::System::String* GetDemandDir(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_DIRECTORY_GETDEMANDDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_DIRECTORY_GETDEMANDDIR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Directory) == 0x10, "Directory size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
