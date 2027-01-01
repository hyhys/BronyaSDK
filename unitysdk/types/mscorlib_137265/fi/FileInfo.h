#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/fi/FileSystemInfo.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_IO_FILEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E217990)
#define SYSTEM_IO_FILEINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E21D4A0)
#define SYSTEM_IO_FILEINFO_INIT_OFFSET UNITYSDK_OFFSET(0x1E21D450)
#define SYSTEM_IO_FILEINFO_GETDISPLAYPATH_OFFSET UNITYSDK_OFFSET(0x1E21D490)
#define SYSTEM_IO_FILEINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E21D4D0)
#define SYSTEM_IO_FILEINFO_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1E21D4E0)
#define SYSTEM_IO_FILEINFO_GET_DIRECTORYNAME_OFFSET UNITYSDK_OFFSET(0x1E21D580)
#define SYSTEM_IO_FILEINFO_GET_DIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E21D590)
#define SYSTEM_IO_FILEINFO_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x1E21D600)
#define SYSTEM_IO_FILEINFO_SET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x1E21D680)
#define SYSTEM_IO_FILEINFO_CREATETEXT_OFFSET UNITYSDK_OFFSET(0x1E21D710)
#define SYSTEM_IO_FILEINFO_APPENDTEXT_OFFSET UNITYSDK_OFFSET(0x1E21D7C0)
#define SYSTEM_IO_FILEINFO_DELETE_OFFSET UNITYSDK_OFFSET(0x1E21D8F0)
#define SYSTEM_IO_FILEINFO_GET_EXISTS_OFFSET UNITYSDK_OFFSET(0x1E21E0B0)
#define SYSTEM_IO_FILEINFO_OPENREAD_OFFSET UNITYSDK_OFFSET(0x1E21E1F0)
#define SYSTEM_IO_FILEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E21E2D0)

namespace System::IO {
namespace offsets {
struct FileInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 669u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__name = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E217990u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E21D4A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E21D450u;
    static constexpr ::std::uintptr_t kRva_GetDisplayPath = 0x1E21D490u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E21D4D0u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x1E21D4E0u;
    static constexpr ::std::uintptr_t kRva_get_DirectoryName = 0x1E21D580u;
    static constexpr ::std::uintptr_t kRva_get_Directory = 0x1E21D590u;
    static constexpr ::std::uintptr_t kRva_get_IsReadOnly = 0x1E21D600u;
    static constexpr ::std::uintptr_t kRva_set_IsReadOnly = 0x1E21D680u;
    static constexpr ::std::uintptr_t kRva_CreateText = 0x1E21D710u;
    static constexpr ::std::uintptr_t kRva_AppendText = 0x1E21D7C0u;
    static constexpr ::std::uintptr_t kRva_Delete = 0x1E21D8F0u;
    static constexpr int kSlot_Delete = 10;
    static constexpr ::std::uintptr_t kRva_get_Exists = 0x1E21E0B0u;
    static constexpr int kSlot_get_Exists = 9;
    static constexpr ::std::uintptr_t kRva_OpenRead = 0x1E21E1F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E21E2D0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileInfo_TypeDefinitionIndex = 669u;
#pragma pack(push, 1)
class FileInfo : public ::System::IO::FileSystemInfo {
public:
    ::System::String* _name; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E217990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E21D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E21D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDisplayPath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetDisplayPath { static constexpr ::std::uintptr_t rva = 0x1E21D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayPath"; using Fn = Fn_GetDisplayPath; };
    ::System::String* GetDisplayPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_GETDISPLAYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_GETDISPLAYPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E21D4D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Length = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x1E21D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int64 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DirectoryName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DirectoryName { static constexpr ::std::uintptr_t rva = 0x1E21D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectoryName"; using Fn = Fn_get_DirectoryName; };
    ::System::String* get_DirectoryName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_GET_DIRECTORYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_GET_DIRECTORYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Directory = ::System::IO::DirectoryInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Directory { static constexpr ::std::uintptr_t rva = 0x1E21D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Directory"; using Fn = Fn_get_Directory; };
    ::System::IO::DirectoryInfo* get_Directory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_GET_DIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::DirectoryInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_GET_DIRECTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x1E21D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReadOnly"; using Fn = Fn_get_IsReadOnly; };
    ::System::Boolean get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReadOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x1E21D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReadOnly"; using Fn = Fn_set_IsReadOnly; };
    ::System::Void set_IsReadOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_SET_ISREADONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_SET_ISREADONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateText = ::System::IO::StreamWriter* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateText { static constexpr ::std::uintptr_t rva = 0x1E21D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateText"; using Fn = Fn_CreateText; };
    ::System::IO::StreamWriter* CreateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_CREATETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::StreamWriter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_CREATETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AppendText = ::System::IO::StreamWriter* (*)(void*, const ::MethodInfo*);
    struct Hook_AppendText { static constexpr ::std::uintptr_t rva = 0x1E21D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendText"; using Fn = Fn_AppendText; };
    ::System::IO::StreamWriter* AppendText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_APPENDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::StreamWriter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_APPENDTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Delete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Delete { static constexpr ::std::uintptr_t rva = 0x1E21D8F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete; };
    ::System::Void Delete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_DELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_DELETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Delete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Exists = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exists { static constexpr ::std::uintptr_t rva = 0x1E21E0B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Exists"; using Fn = Fn_get_Exists; };
    ::System::Boolean get_Exists(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_GET_EXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_GET_EXISTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Exists() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OpenRead = ::System::IO::FileStream* (*)(void*, const ::MethodInfo*);
    struct Hook_OpenRead { static constexpr ::std::uintptr_t rva = 0x1E21E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenRead"; using Fn = Fn_OpenRead; };
    ::System::IO::FileStream* OpenRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_OPENREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileStream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_OPENREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E21E2D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILEINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILEINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileInfo) == 0x68, "FileInfo size mismatch");
static_assert(offsetof(FileInfo, _name) == 0x60, "FileInfo._name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
