#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"
#include "unitysdk/types/mscorlib_137265/mo/MonoIOStat.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_IO_FILESYSTEMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E225430)
#define SYSTEM_IO_FILESYSTEMINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E225460)
#define SYSTEM_IO_FILESYSTEMINFO_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x1E225520)
#define SYSTEM_IO_FILESYSTEMINFO_GET_EXTENSION_OFFSET UNITYSDK_OFFSET(0x1E225530)
#define SYSTEM_IO_FILESYSTEMINFO_GET_LASTWRITETIME_OFFSET UNITYSDK_OFFSET(0x1E2255C0)
#define SYSTEM_IO_FILESYSTEMINFO_GET_LASTWRITETIMEUTC_OFFSET UNITYSDK_OFFSET(0x1E2256B0)
#define SYSTEM_IO_FILESYSTEMINFO_REFRESH_OFFSET UNITYSDK_OFFSET(0x1E21E180)
#define SYSTEM_IO_FILESYSTEMINFO_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E225790)
#define SYSTEM_IO_FILESYSTEMINFO_SET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E225810)
#define SYSTEM_IO_FILESYSTEMINFO_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E225900)
#define SYSTEM_IO_FILESYSTEMINFO_GET_DISPLAYPATH_OFFSET UNITYSDK_OFFSET(0x1E2259C0)
#define SYSTEM_IO_FILESYSTEMINFO_SET_DISPLAYPATH_OFFSET UNITYSDK_OFFSET(0x1E2259D0)

namespace System::IO {
namespace offsets {
struct FileSystemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 679u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FullPath = 0x18u;
    static constexpr ::std::size_t kField__displayPath = 0x20u;
    static constexpr ::std::size_t kField_OriginalPath = 0x28u;
    static constexpr ::std::size_t kField__dataInitialised = 0x30u;
    static constexpr ::std::size_t kField__data = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E225430u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E225460u;
    static constexpr ::std::uintptr_t kRva_get_FullName = 0x1E225520u;
    static constexpr int kSlot_get_FullName = 7;
    static constexpr ::std::uintptr_t kRva_get_Extension = 0x1E225530u;
    static constexpr ::std::uintptr_t kRva_get_LastWriteTime = 0x1E2255C0u;
    static constexpr ::std::uintptr_t kRva_get_LastWriteTimeUtc = 0x1E2256B0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x1E21E180u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x1E225790u;
    static constexpr ::std::uintptr_t kRva_set_Attributes = 0x1E225810u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E225900u;
    static constexpr int kSlot_GetObjectData = 11;
    static constexpr ::std::uintptr_t kRva_get_DisplayPath = 0x1E2259C0u;
    static constexpr ::std::uintptr_t kRva_set_DisplayPath = 0x1E2259D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileSystemInfo_TypeDefinitionIndex = 679u;
#pragma pack(push, 1)
class FileSystemInfo : public ::System::MarshalByRefObject {
public:
    ::System::String* FullPath; // 0x18
    ::System::String* _displayPath; // 0x20
    ::System::String* OriginalPath; // 0x28
    ::System::Int32 _dataInitialised; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::IO::MonoIOStat _data; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E225430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E225460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_FullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullName { static constexpr ::std::uintptr_t rva = 0x1E225520u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_FullName"; using Fn = Fn_get_FullName; };
    ::System::String* get_FullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMINFO_GET_FULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMINFO_GET_FULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FullName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Extension = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Extension { static constexpr ::std::uintptr_t rva = 0x1E225530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Extension"; using Fn = Fn_get_Extension; };
    ::System::String* get_Extension(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMINFO_GET_EXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMINFO_GET_EXTENSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastWriteTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastWriteTime { static constexpr ::std::uintptr_t rva = 0x1E2255C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastWriteTime"; using Fn = Fn_get_LastWriteTime; };
    ::System::DateTime get_LastWriteTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMINFO_GET_LASTWRITETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMINFO_GET_LASTWRITETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastWriteTimeUtc = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastWriteTimeUtc { static constexpr ::std::uintptr_t rva = 0x1E2256B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastWriteTimeUtc"; using Fn = Fn_get_LastWriteTimeUtc; };
    ::System::DateTime get_LastWriteTimeUtc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMINFO_GET_LASTWRITETIMEUTC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMINFO_GET_LASTWRITETIMEUTC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x1E21E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMINFO_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMINFO_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attributes = ::System::IO::FileAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x1E225790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::System::IO::FileAttributes get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMINFO_GET_ATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMINFO_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Attributes = ::System::Void (*)(void*, ::System::IO::FileAttributes, const ::MethodInfo*);
    struct Hook_set_Attributes { static constexpr ::std::uintptr_t rva = 0x1E225810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attributes"; using Fn = Fn_set_Attributes; };
    ::System::Void set_Attributes(::System::IO::FileAttributes a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMINFO_SET_ATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::FileAttributes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMINFO_SET_ATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E225900u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMINFO_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMINFO_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_get_DisplayPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayPath { static constexpr ::std::uintptr_t rva = 0x1E2259C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayPath"; using Fn = Fn_get_DisplayPath; };
    ::System::String* get_DisplayPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMINFO_GET_DISPLAYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMINFO_GET_DISPLAYPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DisplayPath { static constexpr ::std::uintptr_t rva = 0x1E2259D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayPath"; using Fn = Fn_set_DisplayPath; };
    ::System::Void set_DisplayPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESYSTEMINFO_SET_DISPLAYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESYSTEMINFO_SET_DISPLAYPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileSystemInfo) == 0x60, "FileSystemInfo size mismatch");
static_assert(offsetof(FileSystemInfo, FullPath) == 0x18, "FileSystemInfo.FullPath offset mismatch");
static_assert(offsetof(FileSystemInfo, _displayPath) == 0x20, "FileSystemInfo._displayPath offset mismatch");
static_assert(offsetof(FileSystemInfo, OriginalPath) == 0x28, "FileSystemInfo.OriginalPath offset mismatch");
static_assert(offsetof(FileSystemInfo, _dataInitialised) == 0x30, "FileSystemInfo._dataInitialised offset mismatch");
static_assert(offsetof(FileSystemInfo, _data) == 0x38, "FileSystemInfo._data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
