#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_MONOIO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E228E60)
#define SYSTEM_IO_MONOIO_GETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E228720)
#define SYSTEM_IO_MONOIO_GETEXCEPTION_OFFSET_2 UNITYSDK_OFFSET(0x1E220F00)
#define SYSTEM_IO_MONOIO_CREATEDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E2288E0)
#define SYSTEM_IO_MONOIO_CREATEDIRECTORY_OFFSET_2 UNITYSDK_OFFSET(0x1E2288F0)
#define SYSTEM_IO_MONOIO_REMOVEDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E228900)
#define SYSTEM_IO_MONOIO_REMOVEDIRECTORY_OFFSET_2 UNITYSDK_OFFSET(0x1E228910)
#define SYSTEM_IO_MONOIO_GETCURRENTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E228920)
#define SYSTEM_IO_MONOIO_SETCURRENTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E228930)
#define SYSTEM_IO_MONOIO_SETCURRENTDIRECTORY_OFFSET_2 UNITYSDK_OFFSET(0x1E228940)
#define SYSTEM_IO_MONOIO_MOVEFILE_OFFSET UNITYSDK_OFFSET(0x1E228950)
#define SYSTEM_IO_MONOIO_MOVEFILE_OFFSET_2 UNITYSDK_OFFSET(0x1E228960)
#define SYSTEM_IO_MONOIO_COPYFILE_OFFSET UNITYSDK_OFFSET(0x1E228980)
#define SYSTEM_IO_MONOIO_COPYFILE_OFFSET_2 UNITYSDK_OFFSET(0x1E228990)
#define SYSTEM_IO_MONOIO_DELETEFILE_OFFSET UNITYSDK_OFFSET(0x1E2289B0)
#define SYSTEM_IO_MONOIO_DELETEFILE_OFFSET_2 UNITYSDK_OFFSET(0x1E21E0A0)
#define SYSTEM_IO_MONOIO_REPLACEFILE_OFFSET UNITYSDK_OFFSET(0x1E2289C0)
#define SYSTEM_IO_MONOIO_REPLACEFILE_OFFSET_2 UNITYSDK_OFFSET(0x1E2289D0)
#define SYSTEM_IO_MONOIO_GETFILEATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E228A00)
#define SYSTEM_IO_MONOIO_GETFILEATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E228A10)
#define SYSTEM_IO_MONOIO_SETFILEATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E228A20)
#define SYSTEM_IO_MONOIO_SETFILEATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E2258F0)
#define SYSTEM_IO_MONOIO_GETFILETYPE_OFFSET UNITYSDK_OFFSET(0x1E228A30)
#define SYSTEM_IO_MONOIO_GETFILETYPE_OFFSET_2 UNITYSDK_OFFSET(0x1E221BA0)
#define SYSTEM_IO_MONOIO_FINDFIRSTFILE_OFFSET UNITYSDK_OFFSET(0x1E228A40)
#define SYSTEM_IO_MONOIO_FINDFIRSTFILE_OFFSET_2 UNITYSDK_OFFSET(0x1E228A50)
#define SYSTEM_IO_MONOIO_FINDNEXTFILE_OFFSET UNITYSDK_OFFSET(0x1E228A60)
#define SYSTEM_IO_MONOIO_FINDCLOSEFILE_OFFSET UNITYSDK_OFFSET(0x1E228A70)
#define SYSTEM_IO_MONOIO_EXISTS_OFFSET UNITYSDK_OFFSET(0x1E228AC0)
#define SYSTEM_IO_MONOIO_EXISTSFILE_OFFSET UNITYSDK_OFFSET(0x1E228AE0)
#define SYSTEM_IO_MONOIO_EXISTSDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E21D980)
#define SYSTEM_IO_MONOIO_EXISTSSYMLINK_OFFSET UNITYSDK_OFFSET(0x1E228B00)
#define SYSTEM_IO_MONOIO_GETFILESTAT_OFFSET UNITYSDK_OFFSET(0x1E228B30)
#define SYSTEM_IO_MONOIO_GETFILESTAT_OFFSET_2 UNITYSDK_OFFSET(0x1E228B40)
#define SYSTEM_IO_MONOIO_OPEN_OFFSET UNITYSDK_OFFSET(0x1E228B50)
#define SYSTEM_IO_MONOIO_OPEN_OFFSET_2 UNITYSDK_OFFSET(0x1E220ED0)
#define SYSTEM_IO_MONOIO_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E224C30)
#define SYSTEM_IO_MONOIO_READ_OFFSET UNITYSDK_OFFSET(0x1E228B60)
#define SYSTEM_IO_MONOIO_READ_OFFSET_2 UNITYSDK_OFFSET(0x1E224DB0)
#define SYSTEM_IO_MONOIO_WRITE_OFFSET UNITYSDK_OFFSET(0x1E228BD0)
#define SYSTEM_IO_MONOIO_WRITE_OFFSET_2 UNITYSDK_OFFSET(0x1E223960)
#define SYSTEM_IO_MONOIO_SEEK_OFFSET UNITYSDK_OFFSET(0x1E228C00)
#define SYSTEM_IO_MONOIO_SEEK_OFFSET_2 UNITYSDK_OFFSET(0x1E2222A0)
#define SYSTEM_IO_MONOIO_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E228C40)
#define SYSTEM_IO_MONOIO_FLUSH_OFFSET_2 UNITYSDK_OFFSET(0x1E224700)
#define SYSTEM_IO_MONOIO_GETLENGTH_OFFSET UNITYSDK_OFFSET(0x1E228C70)
#define SYSTEM_IO_MONOIO_GETLENGTH_OFFSET_2 UNITYSDK_OFFSET(0x1E222460)
#define SYSTEM_IO_MONOIO_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x1E228CB0)
#define SYSTEM_IO_MONOIO_SETLENGTH_OFFSET_2 UNITYSDK_OFFSET(0x1E2244F0)
#define SYSTEM_IO_MONOIO_GET_CONSOLEOUTPUT_OFFSET UNITYSDK_OFFSET(0x1E228D40)
#define SYSTEM_IO_MONOIO_GET_CONSOLEINPUT_OFFSET UNITYSDK_OFFSET(0x1E228D50)
#define SYSTEM_IO_MONOIO_GET_CONSOLEERROR_OFFSET UNITYSDK_OFFSET(0x1E228D60)
#define SYSTEM_IO_MONOIO_CREATEPIPE_OFFSET UNITYSDK_OFFSET(0x1E228D70)
#define SYSTEM_IO_MONOIO_DUPLICATEHANDLE_OFFSET UNITYSDK_OFFSET(0x1E228DC0)
#define SYSTEM_IO_MONOIO_GET_VOLUMESEPARATORCHAR_OFFSET UNITYSDK_OFFSET(0x1E228E10)
#define SYSTEM_IO_MONOIO_GET_DIRECTORYSEPARATORCHAR_OFFSET UNITYSDK_OFFSET(0x1E228E20)
#define SYSTEM_IO_MONOIO_GET_ALTDIRECTORYSEPARATORCHAR_OFFSET UNITYSDK_OFFSET(0x1E228E30)
#define SYSTEM_IO_MONOIO_GET_PATHSEPARATOR_OFFSET UNITYSDK_OFFSET(0x1E228E40)
#define SYSTEM_IO_MONOIO_DUMPHANDLES_OFFSET UNITYSDK_OFFSET(0x1E228860)
#define SYSTEM_IO_MONOIO_REMAPPATH_OFFSET UNITYSDK_OFFSET(0x1E228E50)

namespace System::IO {
namespace offsets {
struct MonoIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 722u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_dump_handles = 0x5E40u;
    static constexpr ::std::uint32_t kStatic_InvalidHandle = 0x5E48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E228E60u;
    static constexpr ::std::uintptr_t kRva_GetException = 0x1E228720u;
    static constexpr ::std::uintptr_t kRva_GetException_2 = 0x1E220F00u;
    static constexpr ::std::uintptr_t kRva_CreateDirectory_ = 0x1E2288E0u;
    static constexpr ::std::uintptr_t kRva_CreateDirectory__2 = 0x1E2288F0u;
    static constexpr ::std::uintptr_t kRva_RemoveDirectory_ = 0x1E228900u;
    static constexpr ::std::uintptr_t kRva_RemoveDirectory__2 = 0x1E228910u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDirectory_ = 0x1E228920u;
    static constexpr ::std::uintptr_t kRva_SetCurrentDirectory_ = 0x1E228930u;
    static constexpr ::std::uintptr_t kRva_SetCurrentDirectory__2 = 0x1E228940u;
    static constexpr ::std::uintptr_t kRva_MoveFile_ = 0x1E228950u;
    static constexpr ::std::uintptr_t kRva_MoveFile__2 = 0x1E228960u;
    static constexpr ::std::uintptr_t kRva_CopyFile_ = 0x1E228980u;
    static constexpr ::std::uintptr_t kRva_CopyFile__2 = 0x1E228990u;
    static constexpr ::std::uintptr_t kRva_DeleteFile_ = 0x1E2289B0u;
    static constexpr ::std::uintptr_t kRva_DeleteFile__2 = 0x1E21E0A0u;
    static constexpr ::std::uintptr_t kRva_ReplaceFile = 0x1E2289C0u;
    static constexpr ::std::uintptr_t kRva_ReplaceFile_2 = 0x1E2289D0u;
    static constexpr ::std::uintptr_t kRva_GetFileAttributes_ = 0x1E228A00u;
    static constexpr ::std::uintptr_t kRva_GetFileAttributes__2 = 0x1E228A10u;
    static constexpr ::std::uintptr_t kRva_SetFileAttributes_ = 0x1E228A20u;
    static constexpr ::std::uintptr_t kRva_SetFileAttributes__2 = 0x1E2258F0u;
    static constexpr ::std::uintptr_t kRva_GetFileType = 0x1E228A30u;
    static constexpr ::std::uintptr_t kRva_GetFileType_2 = 0x1E221BA0u;
    static constexpr ::std::uintptr_t kRva_FindFirstFile_ = 0x1E228A40u;
    static constexpr ::std::uintptr_t kRva_FindFirstFile__2 = 0x1E228A50u;
    static constexpr ::std::uintptr_t kRva_FindNextFile_ = 0x1E228A60u;
    static constexpr ::std::uintptr_t kRva_FindCloseFile = 0x1E228A70u;
    static constexpr ::std::uintptr_t kRva_Exists = 0x1E228AC0u;
    static constexpr ::std::uintptr_t kRva_ExistsFile = 0x1E228AE0u;
    static constexpr ::std::uintptr_t kRva_ExistsDirectory = 0x1E21D980u;
    static constexpr ::std::uintptr_t kRva_ExistsSymlink = 0x1E228B00u;
    static constexpr ::std::uintptr_t kRva_GetFileStat = 0x1E228B30u;
    static constexpr ::std::uintptr_t kRva_GetFileStat_2 = 0x1E228B40u;
    static constexpr ::std::uintptr_t kRva_Open = 0x1E228B50u;
    static constexpr ::std::uintptr_t kRva_Open_2 = 0x1E220ED0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E224C30u;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E228B60u;
    static constexpr ::std::uintptr_t kRva_Read_2 = 0x1E224DB0u;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E228BD0u;
    static constexpr ::std::uintptr_t kRva_Write_2 = 0x1E223960u;
    static constexpr ::std::uintptr_t kRva_Seek = 0x1E228C00u;
    static constexpr ::std::uintptr_t kRva_Seek_2 = 0x1E2222A0u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E228C40u;
    static constexpr ::std::uintptr_t kRva_Flush_2 = 0x1E224700u;
    static constexpr ::std::uintptr_t kRva_GetLength = 0x1E228C70u;
    static constexpr ::std::uintptr_t kRva_GetLength_2 = 0x1E222460u;
    static constexpr ::std::uintptr_t kRva_SetLength = 0x1E228CB0u;
    static constexpr ::std::uintptr_t kRva_SetLength_2 = 0x1E2244F0u;
    static constexpr ::std::uintptr_t kRva_get_ConsoleOutput = 0x1E228D40u;
    static constexpr ::std::uintptr_t kRva_get_ConsoleInput = 0x1E228D50u;
    static constexpr ::std::uintptr_t kRva_get_ConsoleError = 0x1E228D60u;
    static constexpr ::std::uintptr_t kRva_CreatePipe = 0x1E228D70u;
    static constexpr ::std::uintptr_t kRva_DuplicateHandle_ = 0x1E228DC0u;
    static constexpr ::std::uintptr_t kRva_get_VolumeSeparatorChar = 0x1E228E10u;
    static constexpr ::std::uintptr_t kRva_get_DirectorySeparatorChar = 0x1E228E20u;
    static constexpr ::std::uintptr_t kRva_get_AltDirectorySeparatorChar = 0x1E228E30u;
    static constexpr ::std::uintptr_t kRva_get_PathSeparator = 0x1E228E40u;
    static constexpr ::std::uintptr_t kRva_DumpHandles = 0x1E228860u;
    static constexpr ::std::uintptr_t kRva_RemapPath = 0x1E228E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoIO_TypeDefinitionIndex = 722u;
#pragma pack(push, 1)
class MonoIO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_dump_handles() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MonoIO_TypeDefinitionIndex, 0x5E40u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_InvalidHandle() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(MonoIO_TypeDefinitionIndex, 0x5E48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E228E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetException = ::System::Exception* (*)(::System::IO::MonoIOError, const ::MethodInfo*);
    struct Hook_GetException { static constexpr ::std::uintptr_t rva = 0x1E228720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetException"; using Fn = Fn_GetException; };
    static ::System::Exception* GetException(::System::IO::MonoIOError a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GETEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::IO::MonoIOError, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GETEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetException_2 = ::System::Exception* (*)(::System::String*, ::System::IO::MonoIOError, const ::MethodInfo*);
    struct Hook_GetException_2 { static constexpr ::std::uintptr_t rva = 0x1E220F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetException"; using Fn = Fn_GetException_2; };
    static ::System::Exception* GetException_2(::System::String* a1, ::System::IO::MonoIOError a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GETEXCEPTION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::IO::MonoIOError, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GETEXCEPTION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDirectory_ = ::System::Boolean (*)(::System::Char*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_CreateDirectory_ { static constexpr ::std::uintptr_t rva = 0x1E2288E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDirectory"; using Fn = Fn_CreateDirectory_; };
    static ::System::Boolean CreateDirectory_(::System::Char* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_CREATEDIRECTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_CREATEDIRECTORY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDirectory__2 = ::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_CreateDirectory__2 { static constexpr ::std::uintptr_t rva = 0x1E2288F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDirectory"; using Fn = Fn_CreateDirectory__2; };
    static ::System::Boolean CreateDirectory__2(::System::String* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_CREATEDIRECTORY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_CREATEDIRECTORY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveDirectory_ = ::System::Boolean (*)(::System::Char*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_RemoveDirectory_ { static constexpr ::std::uintptr_t rva = 0x1E228900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDirectory"; using Fn = Fn_RemoveDirectory_; };
    static ::System::Boolean RemoveDirectory_(::System::Char* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_REMOVEDIRECTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_REMOVEDIRECTORY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveDirectory__2 = ::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_RemoveDirectory__2 { static constexpr ::std::uintptr_t rva = 0x1E228910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDirectory"; using Fn = Fn_RemoveDirectory__2; };
    static ::System::Boolean RemoveDirectory__2(::System::String* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_REMOVEDIRECTORY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_REMOVEDIRECTORY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentDirectory_ = ::System::String* (*)(::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_GetCurrentDirectory_ { static constexpr ::std::uintptr_t rva = 0x1E228920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDirectory"; using Fn = Fn_GetCurrentDirectory_; };
    static ::System::String* GetCurrentDirectory_(::System::IO::MonoIOError* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GETCURRENTDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GETCURRENTDIRECTORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCurrentDirectory_ = ::System::Boolean (*)(::System::Char*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_SetCurrentDirectory_ { static constexpr ::std::uintptr_t rva = 0x1E228930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentDirectory"; using Fn = Fn_SetCurrentDirectory_; };
    static ::System::Boolean SetCurrentDirectory_(::System::Char* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_SETCURRENTDIRECTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_SETCURRENTDIRECTORY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetCurrentDirectory__2 = ::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_SetCurrentDirectory__2 { static constexpr ::std::uintptr_t rva = 0x1E228940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentDirectory"; using Fn = Fn_SetCurrentDirectory__2; };
    static ::System::Boolean SetCurrentDirectory__2(::System::String* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_SETCURRENTDIRECTORY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_SETCURRENTDIRECTORY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MoveFile_ = ::System::Boolean (*)(::System::Char*, ::System::Char*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_MoveFile_ { static constexpr ::std::uintptr_t rva = 0x1E228950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveFile"; using Fn = Fn_MoveFile_; };
    static ::System::Boolean MoveFile_(::System::Char* a1, ::System::Char* a2, ::System::IO::MonoIOError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_MOVEFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::Char*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_MOVEFILE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MoveFile__2 = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_MoveFile__2 { static constexpr ::std::uintptr_t rva = 0x1E228960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveFile"; using Fn = Fn_MoveFile__2; };
    static ::System::Boolean MoveFile__2(::System::String* a1, ::System::String* a2, ::System::IO::MonoIOError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_MOVEFILE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_MOVEFILE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CopyFile_ = ::System::Boolean (*)(::System::Char*, ::System::Char*, ::System::Boolean, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_CopyFile_ { static constexpr ::std::uintptr_t rva = 0x1E228980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFile"; using Fn = Fn_CopyFile_; };
    static ::System::Boolean CopyFile_(::System::Char* a1, ::System::Char* a2, ::System::Boolean a3, ::System::IO::MonoIOError* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_COPYFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::Char*, ::System::Boolean, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_COPYFILE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CopyFile__2 = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_CopyFile__2 { static constexpr ::std::uintptr_t rva = 0x1E228990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFile"; using Fn = Fn_CopyFile__2; };
    static ::System::Boolean CopyFile__2(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::IO::MonoIOError* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_COPYFILE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_COPYFILE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DeleteFile_ = ::System::Boolean (*)(::System::Char*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_DeleteFile_ { static constexpr ::std::uintptr_t rva = 0x1E2289B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteFile"; using Fn = Fn_DeleteFile_; };
    static ::System::Boolean DeleteFile_(::System::Char* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_DELETEFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_DELETEFILE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DeleteFile__2 = ::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_DeleteFile__2 { static constexpr ::std::uintptr_t rva = 0x1E21E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteFile"; using Fn = Fn_DeleteFile__2; };
    static ::System::Boolean DeleteFile__2(::System::String* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_DELETEFILE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_DELETEFILE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReplaceFile = ::System::Boolean (*)(::System::Char*, ::System::Char*, ::System::Char*, ::System::Boolean, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_ReplaceFile { static constexpr ::std::uintptr_t rva = 0x1E2289C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceFile"; using Fn = Fn_ReplaceFile; };
    static ::System::Boolean ReplaceFile(::System::Char* a1, ::System::Char* a2, ::System::Char* a3, ::System::Boolean a4, ::System::IO::MonoIOError* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_REPLACEFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::Char*, ::System::Char*, ::System::Boolean, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_REPLACEFILE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReplaceFile_2 = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_ReplaceFile_2 { static constexpr ::std::uintptr_t rva = 0x1E2289D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceFile"; using Fn = Fn_ReplaceFile_2; };
    static ::System::Boolean ReplaceFile_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::System::IO::MonoIOError* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_REPLACEFILE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_REPLACEFILE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetFileAttributes_ = ::System::IO::FileAttributes (*)(::System::Char*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_GetFileAttributes_ { static constexpr ::std::uintptr_t rva = 0x1E228A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileAttributes"; using Fn = Fn_GetFileAttributes_; };
    static ::System::IO::FileAttributes GetFileAttributes_(::System::Char* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GETFILEATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileAttributes (*)(::System::Char*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GETFILEATTRIBUTES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFileAttributes__2 = ::System::IO::FileAttributes (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_GetFileAttributes__2 { static constexpr ::std::uintptr_t rva = 0x1E228A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileAttributes"; using Fn = Fn_GetFileAttributes__2; };
    static ::System::IO::FileAttributes GetFileAttributes__2(::System::String* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GETFILEATTRIBUTES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileAttributes (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GETFILEATTRIBUTES_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetFileAttributes_ = ::System::Boolean (*)(::System::Char*, ::System::IO::FileAttributes, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_SetFileAttributes_ { static constexpr ::std::uintptr_t rva = 0x1E228A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFileAttributes"; using Fn = Fn_SetFileAttributes_; };
    static ::System::Boolean SetFileAttributes_(::System::Char* a1, ::System::IO::FileAttributes a2, ::System::IO::MonoIOError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_SETFILEATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::IO::FileAttributes, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_SETFILEATTRIBUTES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFileAttributes__2 = ::System::Boolean (*)(::System::String*, ::System::IO::FileAttributes, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_SetFileAttributes__2 { static constexpr ::std::uintptr_t rva = 0x1E2258F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFileAttributes"; using Fn = Fn_SetFileAttributes__2; };
    static ::System::Boolean SetFileAttributes__2(::System::String* a1, ::System::IO::FileAttributes a2, ::System::IO::MonoIOError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_SETFILEATTRIBUTES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::IO::FileAttributes, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_SETFILEATTRIBUTES_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFileType = ::System::IO::MonoFileType (*)(::System::IntPtr, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_GetFileType { static constexpr ::std::uintptr_t rva = 0x1E228A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileType"; using Fn = Fn_GetFileType; };
    static ::System::IO::MonoFileType GetFileType(::System::IntPtr a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GETFILETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MonoFileType (*)(::System::IntPtr, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GETFILETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFileType_2 = ::System::IO::MonoFileType (*)(::System::Runtime::InteropServices::SafeHandle*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_GetFileType_2 { static constexpr ::std::uintptr_t rva = 0x1E221BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileType"; using Fn = Fn_GetFileType_2; };
    static ::System::IO::MonoFileType GetFileType_2(::System::Runtime::InteropServices::SafeHandle* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GETFILETYPE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MonoFileType (*)(::System::Runtime::InteropServices::SafeHandle*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GETFILETYPE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindFirstFile_ = ::System::IntPtr (*)(::System::Char*, ::System::String**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_FindFirstFile_ { static constexpr ::std::uintptr_t rva = 0x1E228A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFirstFile"; using Fn = Fn_FindFirstFile_; };
    static ::System::IntPtr FindFirstFile_(::System::Char* a1, ::System::String** a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_FINDFIRSTFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Char*, ::System::String**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_FINDFIRSTFILE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FindFirstFile__2 = ::System::IntPtr (*)(::System::String*, ::System::String**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_FindFirstFile__2 { static constexpr ::std::uintptr_t rva = 0x1E228A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFirstFile"; using Fn = Fn_FindFirstFile__2; };
    static ::System::IntPtr FindFirstFile__2(::System::String* a1, ::System::String** a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_FINDFIRSTFILE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::System::String**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_FINDFIRSTFILE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FindNextFile_ = ::System::Boolean (*)(::System::IntPtr, ::System::String**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_FindNextFile_ { static constexpr ::std::uintptr_t rva = 0x1E228A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNextFile"; using Fn = Fn_FindNextFile_; };
    static ::System::Boolean FindNextFile_(::System::IntPtr a1, ::System::String** a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_FINDNEXTFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::String**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_FINDNEXTFILE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FindCloseFile = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FindCloseFile { static constexpr ::std::uintptr_t rva = 0x1E228A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindCloseFile"; using Fn = Fn_FindCloseFile; };
    static ::System::Boolean FindCloseFile(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_FINDCLOSEFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_FINDCLOSEFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Exists = ::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_Exists { static constexpr ::std::uintptr_t rva = 0x1E228AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exists"; using Fn = Fn_Exists; };
    static ::System::Boolean Exists(::System::String* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_EXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_EXISTS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExistsFile = ::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_ExistsFile { static constexpr ::std::uintptr_t rva = 0x1E228AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExistsFile"; using Fn = Fn_ExistsFile; };
    static ::System::Boolean ExistsFile(::System::String* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_EXISTSFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_EXISTSFILE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExistsDirectory = ::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_ExistsDirectory { static constexpr ::std::uintptr_t rva = 0x1E21D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExistsDirectory"; using Fn = Fn_ExistsDirectory; };
    static ::System::Boolean ExistsDirectory(::System::String* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_EXISTSDIRECTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_EXISTSDIRECTORY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExistsSymlink = ::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_ExistsSymlink { static constexpr ::std::uintptr_t rva = 0x1E228B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExistsSymlink"; using Fn = Fn_ExistsSymlink; };
    static ::System::Boolean ExistsSymlink(::System::String* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_EXISTSSYMLINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_EXISTSSYMLINK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFileStat = ::System::Boolean (*)(::System::Char*, ::System::IO::MonoIOStat*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_GetFileStat { static constexpr ::std::uintptr_t rva = 0x1E228B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileStat"; using Fn = Fn_GetFileStat; };
    static ::System::Boolean GetFileStat(::System::Char* a1, ::System::IO::MonoIOStat* a2, ::System::IO::MonoIOError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GETFILESTAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::IO::MonoIOStat*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GETFILESTAT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFileStat_2 = ::System::Boolean (*)(::System::String*, ::System::IO::MonoIOStat*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_GetFileStat_2 { static constexpr ::std::uintptr_t rva = 0x1E228B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileStat"; using Fn = Fn_GetFileStat_2; };
    static ::System::Boolean GetFileStat_2(::System::String* a1, ::System::IO::MonoIOStat* a2, ::System::IO::MonoIOError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GETFILESTAT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::IO::MonoIOStat*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GETFILESTAT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Open = ::System::IntPtr (*)(::System::Char*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::IO::FileOptions, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_Open { static constexpr ::std::uintptr_t rva = 0x1E228B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Open"; using Fn = Fn_Open; };
    static ::System::IntPtr Open(::System::Char* a1, ::System::IO::FileMode a2, ::System::IO::FileAccess a3, ::System::IO::FileShare a4, ::System::IO::FileOptions a5, ::System::IO::MonoIOError* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_OPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Char*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::IO::FileOptions, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_OPEN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Open_2 = ::System::IntPtr (*)(::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::IO::FileOptions, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_Open_2 { static constexpr ::std::uintptr_t rva = 0x1E220ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Open"; using Fn = Fn_Open_2; };
    static ::System::IntPtr Open_2(::System::String* a1, ::System::IO::FileMode a2, ::System::IO::FileAccess a3, ::System::IO::FileShare a4, ::System::IO::FileOptions a5, ::System::IO::MonoIOError* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_OPEN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::IO::FileOptions, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_OPEN_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Close = ::System::Boolean (*)(::System::IntPtr, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E224C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    static ::System::Boolean Close(::System::IntPtr a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_CLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_CLOSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Read = ::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E228B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    static ::System::Int32 Read(::System::IntPtr a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::IO::MonoIOError* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_READ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Read_2 = ::System::Int32 (*)(::System::Runtime::InteropServices::SafeHandle*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_Read_2 { static constexpr ::std::uintptr_t rva = 0x1E224DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read_2; };
    static ::System::Int32 Read_2(::System::Runtime::InteropServices::SafeHandle* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::IO::MonoIOError* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_READ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Runtime::InteropServices::SafeHandle*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_READ_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Write = ::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E228BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    static ::System::Int32 Write(::System::IntPtr a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::IO::MonoIOError* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_WRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_WRITE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Write_2 = ::System::Int32 (*)(::System::Runtime::InteropServices::SafeHandle*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_Write_2 { static constexpr ::std::uintptr_t rva = 0x1E223960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_2; };
    static ::System::Int32 Write_2(::System::Runtime::InteropServices::SafeHandle* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::IO::MonoIOError* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_WRITE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Runtime::InteropServices::SafeHandle*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_WRITE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Seek = ::System::Int64 (*)(::System::IntPtr, ::System::Int64, ::System::IO::SeekOrigin, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_Seek { static constexpr ::std::uintptr_t rva = 0x1E228C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Seek"; using Fn = Fn_Seek; };
    static ::System::Int64 Seek(::System::IntPtr a1, ::System::Int64 a2, ::System::IO::SeekOrigin a3, ::System::IO::MonoIOError* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_SEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::IntPtr, ::System::Int64, ::System::IO::SeekOrigin, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_SEEK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Seek_2 = ::System::Int64 (*)(::System::Runtime::InteropServices::SafeHandle*, ::System::Int64, ::System::IO::SeekOrigin, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_Seek_2 { static constexpr ::std::uintptr_t rva = 0x1E2222A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Seek"; using Fn = Fn_Seek_2; };
    static ::System::Int64 Seek_2(::System::Runtime::InteropServices::SafeHandle* a1, ::System::Int64 a2, ::System::IO::SeekOrigin a3, ::System::IO::MonoIOError* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_SEEK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Runtime::InteropServices::SafeHandle*, ::System::Int64, ::System::IO::SeekOrigin, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_SEEK_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Flush = ::System::Boolean (*)(::System::IntPtr, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E228C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    static ::System::Boolean Flush(::System::IntPtr a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_FLUSH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_FLUSH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Flush_2 = ::System::Boolean (*)(::System::Runtime::InteropServices::SafeHandle*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_Flush_2 { static constexpr ::std::uintptr_t rva = 0x1E224700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush_2; };
    static ::System::Boolean Flush_2(::System::Runtime::InteropServices::SafeHandle* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_FLUSH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Runtime::InteropServices::SafeHandle*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_FLUSH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLength = ::System::Int64 (*)(::System::IntPtr, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_GetLength { static constexpr ::std::uintptr_t rva = 0x1E228C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLength"; using Fn = Fn_GetLength; };
    static ::System::Int64 GetLength(::System::IntPtr a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GETLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::IntPtr, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GETLENGTH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLength_2 = ::System::Int64 (*)(::System::Runtime::InteropServices::SafeHandle*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_GetLength_2 { static constexpr ::std::uintptr_t rva = 0x1E222460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLength"; using Fn = Fn_GetLength_2; };
    static ::System::Int64 GetLength_2(::System::Runtime::InteropServices::SafeHandle* a1, ::System::IO::MonoIOError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GETLENGTH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Runtime::InteropServices::SafeHandle*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GETLENGTH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetLength = ::System::Boolean (*)(::System::IntPtr, ::System::Int64, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_SetLength { static constexpr ::std::uintptr_t rva = 0x1E228CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLength"; using Fn = Fn_SetLength; };
    static ::System::Boolean SetLength(::System::IntPtr a1, ::System::Int64 a2, ::System::IO::MonoIOError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_SETLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int64, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_SETLENGTH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetLength_2 = ::System::Boolean (*)(::System::Runtime::InteropServices::SafeHandle*, ::System::Int64, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_SetLength_2 { static constexpr ::std::uintptr_t rva = 0x1E2244F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLength"; using Fn = Fn_SetLength_2; };
    static ::System::Boolean SetLength_2(::System::Runtime::InteropServices::SafeHandle* a1, ::System::Int64 a2, ::System::IO::MonoIOError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_SETLENGTH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Runtime::InteropServices::SafeHandle*, ::System::Int64, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_SETLENGTH_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ConsoleOutput = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_get_ConsoleOutput { static constexpr ::std::uintptr_t rva = 0x1E228D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsoleOutput"; using Fn = Fn_get_ConsoleOutput; };
    static ::System::IntPtr get_ConsoleOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GET_CONSOLEOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GET_CONSOLEOUTPUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ConsoleInput = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_get_ConsoleInput { static constexpr ::std::uintptr_t rva = 0x1E228D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsoleInput"; using Fn = Fn_get_ConsoleInput; };
    static ::System::IntPtr get_ConsoleInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GET_CONSOLEINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GET_CONSOLEINPUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ConsoleError = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_get_ConsoleError { static constexpr ::std::uintptr_t rva = 0x1E228D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsoleError"; using Fn = Fn_get_ConsoleError; };
    static ::System::IntPtr get_ConsoleError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GET_CONSOLEERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GET_CONSOLEERROR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreatePipe = ::System::Boolean (*)(::System::IntPtr*, ::System::IntPtr*, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_CreatePipe { static constexpr ::std::uintptr_t rva = 0x1E228D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePipe"; using Fn = Fn_CreatePipe; };
    static ::System::Boolean CreatePipe(::System::IntPtr* a1, ::System::IntPtr* a2, ::System::IO::MonoIOError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_CREATEPIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr*, ::System::IntPtr*, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_CREATEPIPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DuplicateHandle_ = ::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError*, const ::MethodInfo*);
    struct Hook_DuplicateHandle_ { static constexpr ::std::uintptr_t rva = 0x1E228DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DuplicateHandle"; using Fn = Fn_DuplicateHandle_; };
    static ::System::Boolean DuplicateHandle_(::System::IntPtr a1, ::System::IntPtr a2, ::System::IntPtr a3, ::System::IntPtr* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::IO::MonoIOError* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_DUPLICATEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::IO::MonoIOError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_DUPLICATEHANDLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_VolumeSeparatorChar = ::System::Char (*)(const ::MethodInfo*);
    struct Hook_get_VolumeSeparatorChar { static constexpr ::std::uintptr_t rva = 0x1E228E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VolumeSeparatorChar"; using Fn = Fn_get_VolumeSeparatorChar; };
    static ::System::Char get_VolumeSeparatorChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GET_VOLUMESEPARATORCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GET_VOLUMESEPARATORCHAR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DirectorySeparatorChar = ::System::Char (*)(const ::MethodInfo*);
    struct Hook_get_DirectorySeparatorChar { static constexpr ::std::uintptr_t rva = 0x1E228E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectorySeparatorChar"; using Fn = Fn_get_DirectorySeparatorChar; };
    static ::System::Char get_DirectorySeparatorChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GET_DIRECTORYSEPARATORCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GET_DIRECTORYSEPARATORCHAR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_AltDirectorySeparatorChar = ::System::Char (*)(const ::MethodInfo*);
    struct Hook_get_AltDirectorySeparatorChar { static constexpr ::std::uintptr_t rva = 0x1E228E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AltDirectorySeparatorChar"; using Fn = Fn_get_AltDirectorySeparatorChar; };
    static ::System::Char get_AltDirectorySeparatorChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GET_ALTDIRECTORYSEPARATORCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GET_ALTDIRECTORYSEPARATORCHAR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_PathSeparator = ::System::Char (*)(const ::MethodInfo*);
    struct Hook_get_PathSeparator { static constexpr ::std::uintptr_t rva = 0x1E228E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PathSeparator"; using Fn = Fn_get_PathSeparator; };
    static ::System::Char get_PathSeparator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_GET_PATHSEPARATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_GET_PATHSEPARATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DumpHandles = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DumpHandles { static constexpr ::std::uintptr_t rva = 0x1E228860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DumpHandles"; using Fn = Fn_DumpHandles; };
    static ::System::Void DumpHandles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_DUMPHANDLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_DUMPHANDLES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RemapPath = ::System::Boolean (*)(::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_RemapPath { static constexpr ::std::uintptr_t rva = 0x1E228E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemapPath"; using Fn = Fn_RemapPath; };
    static ::System::Boolean RemapPath(::System::String* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MONOIO_REMAPPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MONOIO_REMAPPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoIO) == 0x10, "MonoIO size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
