#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_FILESYSTEMENUMERABLEHELPERS_ISDIR_OFFSET UNITYSDK_OFFSET(0x1E225380)
#define SYSTEM_IO_FILESYSTEMENUMERABLEHELPERS_ISFILE_OFFSET UNITYSDK_OFFSET(0x1E225410)

namespace System::IO {
namespace offsets {
struct FileSystemEnumerableHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 678u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsDir = 0x1E225380u;
    static constexpr ::std::uintptr_t kRva_IsFile = 0x1E225410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileSystemEnumerableHelpers_TypeDefinitionIndex = 678u;
#pragma pack(push, 1)
class FileSystemEnumerableHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsDir = ::System::Boolean (*)(::Microsoft::Win32::Win32Native__WIN32_FIND_DATA*, const ::MethodInfo*);
    struct Hook_IsDir { static constexpr ::std::uintptr_t rva = 0x1E225380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDir"; using Fn = Fn_IsDir; };
    static ::System::Boolean IsDir(::Microsoft::Win32::Win32Native__WIN32_FIND_DATA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMENUMERABLEHELPERS_ISDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Microsoft::Win32::Win32Native__WIN32_FIND_DATA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMENUMERABLEHELPERS_ISDIR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFile = ::System::Boolean (*)(::Microsoft::Win32::Win32Native__WIN32_FIND_DATA*, const ::MethodInfo*);
    struct Hook_IsFile { static constexpr ::std::uintptr_t rva = 0x1E225410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFile"; using Fn = Fn_IsFile; };
    static ::System::Boolean IsFile(::Microsoft::Win32::Win32Native__WIN32_FIND_DATA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMENUMERABLEHELPERS_ISFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Microsoft::Win32::Win32Native__WIN32_FIND_DATA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMENUMERABLEHELPERS_ISFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileSystemEnumerableHelpers) == 0x10, "FileSystemEnumerableHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
