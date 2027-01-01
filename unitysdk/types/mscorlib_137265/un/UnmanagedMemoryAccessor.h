#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/fi/FileAccess.h"

#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E23A3C0)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E23A3D0)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x1E23A700)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x1E23A710)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x1E23A730)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E23A750)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E23A760)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x1E23A840)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READBOOLEAN_OFFSET UNITYSDK_OFFSET(0x1E23A850)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READBYTE_OFFSET UNITYSDK_OFFSET(0x1E23AAF0)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READCHAR_OFFSET UNITYSDK_OFFSET(0x1E23AB20)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READINT16_OFFSET UNITYSDK_OFFSET(0x1E23AC50)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READINT32_OFFSET UNITYSDK_OFFSET(0x1E23AD80)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READINT64_OFFSET UNITYSDK_OFFSET(0x1E23AEA0)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READSINGLE_OFFSET UNITYSDK_OFFSET(0x1E23AFD0)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READDOUBLE_OFFSET UNITYSDK_OFFSET(0x1E23B110)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READSBYTE_OFFSET UNITYSDK_OFFSET(0x1E23B250)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READUINT16_OFFSET UNITYSDK_OFFSET(0x1E23B380)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READUINT32_OFFSET UNITYSDK_OFFSET(0x1E23B4B0)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READUINT64_OFFSET UNITYSDK_OFFSET(0x1E23B5D0)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_INTERNALREADBYTE_OFFSET UNITYSDK_OFFSET(0x1E23A9D0)
#define SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_ENSURESAFETOREAD_OFFSET UNITYSDK_OFFSET(0x1E23A880)

namespace System::IO {
namespace offsets {
struct UnmanagedMemoryAccessor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 705u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__buffer = 0x10u;
    static constexpr ::std::size_t kField__capacity = 0x18u;
    static constexpr ::std::size_t kField__offset = 0x20u;
    static constexpr ::std::size_t kField__canRead = 0x28u;
    static constexpr ::std::size_t kField__canWrite = 0x29u;
    static constexpr ::std::size_t kField__isOpen = 0x2Au;
    static constexpr ::std::size_t kField__access = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E23A3C0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E23A3D0u;
    static constexpr ::std::uintptr_t kRva_get_Capacity = 0x1E23A700u;
    static constexpr ::std::uintptr_t kRva_get_CanRead = 0x1E23A710u;
    static constexpr ::std::uintptr_t kRva_get_CanWrite = 0x1E23A730u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E23A750u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E23A760u;
    static constexpr int kSlot_Dispose_2 = 4;
    static constexpr ::std::uintptr_t kRva_get_IsOpen = 0x1E23A840u;
    static constexpr ::std::uintptr_t kRva_ReadBoolean = 0x1E23A850u;
    static constexpr ::std::uintptr_t kRva_ReadByte = 0x1E23AAF0u;
    static constexpr ::std::uintptr_t kRva_ReadChar = 0x1E23AB20u;
    static constexpr ::std::uintptr_t kRva_ReadInt16 = 0x1E23AC50u;
    static constexpr ::std::uintptr_t kRva_ReadInt32 = 0x1E23AD80u;
    static constexpr ::std::uintptr_t kRva_ReadInt64 = 0x1E23AEA0u;
    static constexpr ::std::uintptr_t kRva_ReadSingle = 0x1E23AFD0u;
    static constexpr ::std::uintptr_t kRva_ReadDouble = 0x1E23B110u;
    static constexpr ::std::uintptr_t kRva_ReadSByte = 0x1E23B250u;
    static constexpr ::std::uintptr_t kRva_ReadUInt16 = 0x1E23B380u;
    static constexpr ::std::uintptr_t kRva_ReadUInt32 = 0x1E23B4B0u;
    static constexpr ::std::uintptr_t kRva_ReadUInt64 = 0x1E23B5D0u;
    static constexpr ::std::uintptr_t kRva_InternalReadByte = 0x1E23A9D0u;
    static constexpr ::std::uintptr_t kRva_EnsureSafeToRead = 0x1E23A880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnmanagedMemoryAccessor_TypeDefinitionIndex = 705u;
#pragma pack(push, 1)
class UnmanagedMemoryAccessor : public ::Il2CppObject {
public:
    ::System::Runtime::InteropServices::SafeBuffer* _buffer; // 0x10
    ::System::Int64 _capacity; // 0x18
    ::System::Int64 _offset; // 0x20
    ::System::Boolean _canRead; // 0x28
    ::System::Boolean _canWrite; // 0x29
    ::System::Boolean _isOpen; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::IO::FileAccess _access; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E23A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::Runtime::InteropServices::SafeBuffer*, ::System::Int64, ::System::Int64, ::System::IO::FileAccess, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E23A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::Runtime::InteropServices::SafeBuffer* a1, ::System::Int64 a2, ::System::Int64 a3, ::System::IO::FileAccess a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::InteropServices::SafeBuffer*, ::System::Int64, ::System::Int64, ::System::IO::FileAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Capacity = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Capacity { static constexpr ::std::uintptr_t rva = 0x1E23A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Capacity"; using Fn = Fn_get_Capacity; };
    ::System::Int64 get_Capacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_GET_CAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_GET_CAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRead { static constexpr ::std::uintptr_t rva = 0x1E23A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRead"; using Fn = Fn_get_CanRead; };
    ::System::Boolean get_CanRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_GET_CANREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_GET_CANREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanWrite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanWrite { static constexpr ::std::uintptr_t rva = 0x1E23A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanWrite"; using Fn = Fn_get_CanWrite; };
    ::System::Boolean get_CanWrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_GET_CANWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_GET_CANWRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E23A750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E23A760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_DISPOSE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpen { static constexpr ::std::uintptr_t rva = 0x1E23A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpen"; using Fn = Fn_get_IsOpen; };
    ::System::Boolean get_IsOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_GET_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_GET_ISOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadBoolean = ::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ReadBoolean { static constexpr ::std::uintptr_t rva = 0x1E23A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBoolean"; using Fn = Fn_ReadBoolean; };
    ::System::Boolean ReadBoolean(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadByte = ::System::Byte (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ReadByte { static constexpr ::std::uintptr_t rva = 0x1E23AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadByte"; using Fn = Fn_ReadByte; };
    ::System::Byte ReadByte(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadChar = ::System::Char (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ReadChar { static constexpr ::std::uintptr_t rva = 0x1E23AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadChar"; using Fn = Fn_ReadChar; };
    ::System::Char ReadChar(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadInt16 = ::System::Int16 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ReadInt16 { static constexpr ::std::uintptr_t rva = 0x1E23AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt16"; using Fn = Fn_ReadInt16; };
    ::System::Int16 ReadInt16(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadInt32 = ::System::Int32 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ReadInt32 { static constexpr ::std::uintptr_t rva = 0x1E23AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt32"; using Fn = Fn_ReadInt32; };
    ::System::Int32 ReadInt32(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadInt64 = ::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ReadInt64 { static constexpr ::std::uintptr_t rva = 0x1E23AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt64"; using Fn = Fn_ReadInt64; };
    ::System::Int64 ReadInt64(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadSingle = ::System::Single (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ReadSingle { static constexpr ::std::uintptr_t rva = 0x1E23AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSingle"; using Fn = Fn_ReadSingle; };
    ::System::Single ReadSingle(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadDouble = ::System::Double (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ReadDouble { static constexpr ::std::uintptr_t rva = 0x1E23B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDouble"; using Fn = Fn_ReadDouble; };
    ::System::Double ReadDouble(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READDOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadSByte = ::System::SByte (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ReadSByte { static constexpr ::std::uintptr_t rva = 0x1E23B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSByte"; using Fn = Fn_ReadSByte; };
    ::System::SByte ReadSByte(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READSBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadUInt16 = ::System::UInt16 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ReadUInt16 { static constexpr ::std::uintptr_t rva = 0x1E23B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadUInt16"; using Fn = Fn_ReadUInt16; };
    ::System::UInt16 ReadUInt16(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READUINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadUInt32 = ::System::UInt32 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ReadUInt32 { static constexpr ::std::uintptr_t rva = 0x1E23B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadUInt32"; using Fn = Fn_ReadUInt32; };
    ::System::UInt32 ReadUInt32(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READUINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadUInt64 = ::System::UInt64 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ReadUInt64 { static constexpr ::std::uintptr_t rva = 0x1E23B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadUInt64"; using Fn = Fn_ReadUInt64; };
    ::System::UInt64 ReadUInt64(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_READUINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalReadByte = ::System::Byte (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_InternalReadByte { static constexpr ::std::uintptr_t rva = 0x1E23A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalReadByte"; using Fn = Fn_InternalReadByte; };
    ::System::Byte InternalReadByte(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_INTERNALREADBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_INTERNALREADBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureSafeToRead = ::System::Void (*)(void*, ::System::Int64, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnsureSafeToRead { static constexpr ::std::uintptr_t rva = 0x1E23A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureSafeToRead"; using Fn = Fn_EnsureSafeToRead; };
    ::System::Void EnsureSafeToRead(::System::Int64 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_ENSURESAFETOREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNMANAGEDMEMORYACCESSOR_ENSURESAFETOREAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnmanagedMemoryAccessor) == 0x30, "UnmanagedMemoryAccessor size mismatch");
static_assert(offsetof(UnmanagedMemoryAccessor, _buffer) == 0x10, "UnmanagedMemoryAccessor._buffer offset mismatch");
static_assert(offsetof(UnmanagedMemoryAccessor, _capacity) == 0x18, "UnmanagedMemoryAccessor._capacity offset mismatch");
static_assert(offsetof(UnmanagedMemoryAccessor, _offset) == 0x20, "UnmanagedMemoryAccessor._offset offset mismatch");
static_assert(offsetof(UnmanagedMemoryAccessor, _canRead) == 0x28, "UnmanagedMemoryAccessor._canRead offset mismatch");
static_assert(offsetof(UnmanagedMemoryAccessor, _canWrite) == 0x29, "UnmanagedMemoryAccessor._canWrite offset mismatch");
static_assert(offsetof(UnmanagedMemoryAccessor, _isOpen) == 0x2A, "UnmanagedMemoryAccessor._isOpen offset mismatch");
static_assert(offsetof(UnmanagedMemoryAccessor, _access) == 0x2C, "UnmanagedMemoryAccessor._access offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
