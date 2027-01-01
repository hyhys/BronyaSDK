#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_OPENFILEINTERNAL_OFFSET UNITYSDK_OFFSET(0x20F407B0)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_CLOSEMAPPING_OFFSET UNITYSDK_OFFSET(0x20F33140)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_FLUSH_OFFSET UNITYSDK_OFFSET(0x20F33230)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_UNMAP_OFFSET UNITYSDK_OFFSET(0x20F332B0)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_MAPINTERNAL_OFFSET UNITYSDK_OFFSET(0x20F407C0)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_MAP_OFFSET UNITYSDK_OFFSET(0x20F40870)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_CREATEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20F40940)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_OPENFILE_OFFSET UNITYSDK_OFFSET(0x20F40D70)

namespace System::IO::MemoryMappedFiles {
namespace offsets {
struct MemoryMapImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3126u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OpenFileInternal = 0x20F407B0u;
    static constexpr ::std::uintptr_t kRva_CloseMapping = 0x20F33140u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x20F33230u;
    static constexpr ::std::uintptr_t kRva_Unmap = 0x20F332B0u;
    static constexpr ::std::uintptr_t kRva_MapInternal = 0x20F407C0u;
    static constexpr ::std::uintptr_t kRva_Map = 0x20F40870u;
    static constexpr ::std::uintptr_t kRva_CreateException = 0x20F40940u;
    static constexpr ::std::uintptr_t kRva_OpenFile = 0x20F40D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemoryMapImpl_TypeDefinitionIndex = 3126u;
#pragma pack(push, 1)
class MemoryMapImpl : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OpenFileInternal = ::System::IntPtr (*)(::System::String*, ::System::IO::FileMode, ::System::String*, ::System::Int64*, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions, ::System::Int32*, const ::MethodInfo*);
    struct Hook_OpenFileInternal { static constexpr ::std::uintptr_t rva = 0x20F407B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenFileInternal"; using Fn = Fn_OpenFileInternal; };
    static ::System::IntPtr OpenFileInternal(::System::String* a1, ::System::IO::FileMode a2, ::System::String* a3, ::System::Int64* a4, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess a5, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions a6, ::System::Int32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_OPENFILEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::System::IO::FileMode, ::System::String*, ::System::Int64*, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_OPENFILEINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CloseMapping = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CloseMapping { static constexpr ::std::uintptr_t rva = 0x20F33140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseMapping"; using Fn = Fn_CloseMapping; };
    static ::System::Void CloseMapping(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_CLOSEMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_CLOSEMAPPING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x20F33230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    static ::System::Void Flush(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_FLUSH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unmap = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Unmap { static constexpr ::std::uintptr_t rva = 0x20F332B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unmap"; using Fn = Fn_Unmap; };
    static ::System::Boolean Unmap(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_UNMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_UNMAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MapInternal = ::System::Int32 (*)(::System::IntPtr, ::System::Int64, ::System::Int64*, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IntPtr*, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_MapInternal { static constexpr ::std::uintptr_t rva = 0x20F407C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapInternal"; using Fn = Fn_MapInternal; };
    static ::System::Int32 MapInternal(::System::IntPtr a1, ::System::Int64 a2, ::System::Int64* a3, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess a4, ::System::IntPtr* a5, ::System::IntPtr* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_MAPINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int64, ::System::Int64*, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IntPtr*, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_MAPINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Map = ::System::Void (*)(::System::IntPtr, ::System::Int64, ::System::Int64*, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IntPtr*, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_Map { static constexpr ::std::uintptr_t rva = 0x20F40870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Map"; using Fn = Fn_Map; };
    static ::System::Void Map(::System::IntPtr a1, ::System::Int64 a2, ::System::Int64* a3, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess a4, ::System::IntPtr* a5, ::System::IntPtr* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_MAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int64, ::System::Int64*, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IntPtr*, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_MAP_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateException = ::System::Exception* (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateException { static constexpr ::std::uintptr_t rva = 0x20F40940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateException"; using Fn = Fn_CreateException; };
    static ::System::Exception* CreateException(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_CREATEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_CREATEEXCEPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OpenFile = ::System::IntPtr (*)(::System::String*, ::System::IO::FileMode, ::System::String*, ::System::Int64*, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions, const ::MethodInfo*);
    struct Hook_OpenFile { static constexpr ::std::uintptr_t rva = 0x20F40D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenFile"; using Fn = Fn_OpenFile; };
    static ::System::IntPtr OpenFile(::System::String* a1, ::System::IO::FileMode a2, ::System::String* a3, ::System::Int64* a4, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess a5, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_OPENFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::System::IO::FileMode, ::System::String*, ::System::Int64*, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_OPENFILE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemoryMapImpl) == 0x10, "MemoryMapImpl size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO::MemoryMappedFiles
