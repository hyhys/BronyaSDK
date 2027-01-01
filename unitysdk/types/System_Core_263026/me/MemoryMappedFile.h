#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F40F30)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEFROMFILE_OFFSET UNITYSDK_OFFSET(0x20F40DD0)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEFROMFILE_OFFSET_2 UNITYSDK_OFFSET(0x20F40F40)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CORESHMCREATE_OFFSET UNITYSDK_OFFSET(0x20F41110)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATENEW_OFFSET UNITYSDK_OFFSET(0x20F41270)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATENEW_OFFSET_2 UNITYSDK_OFFSET(0x20F41290)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEVIEWSTREAM_OFFSET UNITYSDK_OFFSET(0x20F412B0)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEVIEWACCESSOR_OFFSET UNITYSDK_OFFSET(0x20F41510)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEVIEWACCESSOR_OFFSET_2 UNITYSDK_OFFSET(0x20F41560)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEVIEWACCESSOR_OFFSET_3 UNITYSDK_OFFSET(0x20F415B0)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20F41680)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x20F41700)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_GETFILEACCESS_OFFSET UNITYSDK_OFFSET(0x20F417B0)

namespace System::IO::MemoryMappedFiles {
namespace offsets {
struct MemoryMappedFile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3127u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x10u;
    static constexpr ::std::size_t kField_stream = 0x18u;
    static constexpr ::std::size_t kField_keepOpen = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F40F30u;
    static constexpr ::std::uintptr_t kRva_CreateFromFile = 0x20F40DD0u;
    static constexpr ::std::uintptr_t kRva_CreateFromFile_2 = 0x20F40F40u;
    static constexpr ::std::uintptr_t kRva_CoreShmCreate = 0x20F41110u;
    static constexpr ::std::uintptr_t kRva_CreateNew = 0x20F41270u;
    static constexpr ::std::uintptr_t kRva_CreateNew_2 = 0x20F41290u;
    static constexpr ::std::uintptr_t kRva_CreateViewStream = 0x20F412B0u;
    static constexpr ::std::uintptr_t kRva_CreateViewAccessor = 0x20F41510u;
    static constexpr ::std::uintptr_t kRva_CreateViewAccessor_2 = 0x20F41560u;
    static constexpr ::std::uintptr_t kRva_CreateViewAccessor_3 = 0x20F415B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20F41680u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x20F41700u;
    static constexpr int kSlot_Dispose_2 = 5;
    static constexpr ::std::uintptr_t kRva_GetFileAccess = 0x20F417B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemoryMappedFile_TypeDefinitionIndex = 3127u;
#pragma pack(push, 1)
class MemoryMappedFile : public ::Il2CppObject {
public:
    ::Microsoft::Win32::SafeHandles::SafeMemoryMappedFileHandle* handle; // 0x10
    ::System::IO::FileStream* stream; // 0x18
    ::System::Boolean keepOpen; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F40F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateFromFile = ::System::IO::MemoryMappedFiles::MemoryMappedFile* (*)(::System::String*, ::System::IO::FileMode, const ::MethodInfo*);
    struct Hook_CreateFromFile { static constexpr ::std::uintptr_t rva = 0x20F40DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromFile"; using Fn = Fn_CreateFromFile; };
    static ::System::IO::MemoryMappedFiles::MemoryMappedFile* CreateFromFile(::System::String* a1, ::System::IO::FileMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEFROMFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedFile* (*)(::System::String*, ::System::IO::FileMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEFROMFILE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateFromFile_2 = ::System::IO::MemoryMappedFiles::MemoryMappedFile* (*)(::System::String*, ::System::IO::FileMode, ::System::String*, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, const ::MethodInfo*);
    struct Hook_CreateFromFile_2 { static constexpr ::std::uintptr_t rva = 0x20F40F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromFile"; using Fn = Fn_CreateFromFile_2; };
    static ::System::IO::MemoryMappedFiles::MemoryMappedFile* CreateFromFile_2(::System::String* a1, ::System::IO::FileMode a2, ::System::String* a3, ::System::Int64 a4, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEFROMFILE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedFile* (*)(::System::String*, ::System::IO::FileMode, ::System::String*, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEFROMFILE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CoreShmCreate = ::System::IO::MemoryMappedFiles::MemoryMappedFile* (*)(::System::String*, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions, ::System::IO::MemoryMappedFiles::MemoryMappedFileSecurity*, ::System::IO::HandleInheritability, ::System::IO::FileMode, const ::MethodInfo*);
    struct Hook_CoreShmCreate { static constexpr ::std::uintptr_t rva = 0x20F41110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CoreShmCreate"; using Fn = Fn_CoreShmCreate; };
    static ::System::IO::MemoryMappedFiles::MemoryMappedFile* CoreShmCreate(::System::String* a1, ::System::Int64 a2, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess a3, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions a4, ::System::IO::MemoryMappedFiles::MemoryMappedFileSecurity* a5, ::System::IO::HandleInheritability a6, ::System::IO::FileMode a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CORESHMCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedFile* (*)(::System::String*, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions, ::System::IO::MemoryMappedFiles::MemoryMappedFileSecurity*, ::System::IO::HandleInheritability, ::System::IO::FileMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CORESHMCREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CreateNew = ::System::IO::MemoryMappedFiles::MemoryMappedFile* (*)(::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_CreateNew { static constexpr ::std::uintptr_t rva = 0x20F41270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNew"; using Fn = Fn_CreateNew; };
    static ::System::IO::MemoryMappedFiles::MemoryMappedFile* CreateNew(::System::String* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATENEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedFile* (*)(::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATENEW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateNew_2 = ::System::IO::MemoryMappedFiles::MemoryMappedFile* (*)(::System::String*, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions, ::System::IO::MemoryMappedFiles::MemoryMappedFileSecurity*, ::System::IO::HandleInheritability, const ::MethodInfo*);
    struct Hook_CreateNew_2 { static constexpr ::std::uintptr_t rva = 0x20F41290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNew"; using Fn = Fn_CreateNew_2; };
    static ::System::IO::MemoryMappedFiles::MemoryMappedFile* CreateNew_2(::System::String* a1, ::System::Int64 a2, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess a3, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions a4, ::System::IO::MemoryMappedFiles::MemoryMappedFileSecurity* a5, ::System::IO::HandleInheritability a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATENEW_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedFile* (*)(::System::String*, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions, ::System::IO::MemoryMappedFiles::MemoryMappedFileSecurity*, ::System::IO::HandleInheritability, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATENEW_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateViewStream = ::System::IO::MemoryMappedFiles::MemoryMappedViewStream* (*)(void*, ::System::Int64, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, const ::MethodInfo*);
    struct Hook_CreateViewStream { static constexpr ::std::uintptr_t rva = 0x20F412B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateViewStream"; using Fn = Fn_CreateViewStream; };
    ::System::IO::MemoryMappedFiles::MemoryMappedViewStream* CreateViewStream(::System::Int64 a1, ::System::Int64 a2, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEVIEWSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedViewStream* (*)(void*, ::System::Int64, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEVIEWSTREAM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateViewAccessor = ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateViewAccessor { static constexpr ::std::uintptr_t rva = 0x20F41510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateViewAccessor"; using Fn = Fn_CreateViewAccessor; };
    ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* CreateViewAccessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEVIEWACCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEVIEWACCESSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateViewAccessor_2 = ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_CreateViewAccessor_2 { static constexpr ::std::uintptr_t rva = 0x20F41560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateViewAccessor"; using Fn = Fn_CreateViewAccessor_2; };
    ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* CreateViewAccessor_2(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEVIEWACCESSOR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEVIEWACCESSOR_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateViewAccessor_3 = ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* (*)(void*, ::System::Int64, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, const ::MethodInfo*);
    struct Hook_CreateViewAccessor_3 { static constexpr ::std::uintptr_t rva = 0x20F415B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateViewAccessor"; using Fn = Fn_CreateViewAccessor_3; };
    ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* CreateViewAccessor_3(::System::Int64 a1, ::System::Int64 a2, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEVIEWACCESSOR_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* (*)(void*, ::System::Int64, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_CREATEVIEWACCESSOR_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20F41680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x20F41700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetFileAccess = ::System::IO::FileAccess (*)(::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, const ::MethodInfo*);
    struct Hook_GetFileAccess { static constexpr ::std::uintptr_t rva = 0x20F417B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileAccess"; using Fn = Fn_GetFileAccess; };
    static ::System::IO::FileAccess GetFileAccess(::System::IO::MemoryMappedFiles::MemoryMappedFileAccess a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_GETFILEACCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IO::FileAccess (*)(::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDFILE_GETFILEACCESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemoryMappedFile) == 0x28, "MemoryMappedFile size mismatch");
static_assert(offsetof(MemoryMappedFile, handle) == 0x10, "MemoryMappedFile.handle offset mismatch");
static_assert(offsetof(MemoryMappedFile, stream) == 0x18, "MemoryMappedFile.stream offset mismatch");
static_assert(offsetof(MemoryMappedFile, keepOpen) == 0x20, "MemoryMappedFile.keepOpen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO::MemoryMappedFiles
