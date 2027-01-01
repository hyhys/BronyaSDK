#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/st/Stream.h"

#define SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E225B40)
#define SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E225B90)
#define SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E225C20)
#define SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E225CB0)
#define SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x1E225D40)
#define SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x1E225EF0)
#define SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x1E225D60)
#define SYSTEM_IO_MEMORYSTREAM_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x1E225F10)
#define SYSTEM_IO_MEMORYSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0x1E225F20)
#define SYSTEM_IO_MEMORYSTREAM_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x1E225F30)
#define SYSTEM_IO_MEMORYSTREAM_ENSUREWRITEABLE_OFFSET UNITYSDK_OFFSET(0x1E225F40)
#define SYSTEM_IO_MEMORYSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E226000)
#define SYSTEM_IO_MEMORYSTREAM_ENSURECAPACITY_OFFSET UNITYSDK_OFFSET(0x1E226030)
#define SYSTEM_IO_MEMORYSTREAM_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E226130)
#define SYSTEM_IO_MEMORYSTREAM_GETBUFFER_OFFSET UNITYSDK_OFFSET(0x1E226140)
#define SYSTEM_IO_MEMORYSTREAM_TRYGETBUFFER_OFFSET UNITYSDK_OFFSET(0x1E226190)
#define SYSTEM_IO_MEMORYSTREAM_INTERNALGETBUFFER_OFFSET UNITYSDK_OFFSET(0x1E2261F0)
#define SYSTEM_IO_MEMORYSTREAM_INTERNALGETPOSITION_OFFSET UNITYSDK_OFFSET(0x1E226200)
#define SYSTEM_IO_MEMORYSTREAM_INTERNALREADINT32_OFFSET UNITYSDK_OFFSET(0x1E2262D0)
#define SYSTEM_IO_MEMORYSTREAM_INTERNALEMULATEREAD_OFFSET UNITYSDK_OFFSET(0x1E226450)
#define SYSTEM_IO_MEMORYSTREAM_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x1E2264D0)
#define SYSTEM_IO_MEMORYSTREAM_SET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x1E226540)
#define SYSTEM_IO_MEMORYSTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1E226710)
#define SYSTEM_IO_MEMORYSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1E2267E0)
#define SYSTEM_IO_MEMORYSTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x1E226850)
#define SYSTEM_IO_MEMORYSTREAM_READ_OFFSET UNITYSDK_OFFSET(0x1E226940)
#define SYSTEM_IO_MEMORYSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0x1E226B50)
#define SYSTEM_IO_MEMORYSTREAM_READBYTE_OFFSET UNITYSDK_OFFSET(0x1E226E30)
#define SYSTEM_IO_MEMORYSTREAM_COPYTOASYNC_OFFSET UNITYSDK_OFFSET(0x1E226ED0)
#define SYSTEM_IO_MEMORYSTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0x1E227AF0)
#define SYSTEM_IO_MEMORYSTREAM_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x1E227CD0)
#define SYSTEM_IO_MEMORYSTREAM_TOARRAY_OFFSET UNITYSDK_OFFSET(0x1E227E00)
#define SYSTEM_IO_MEMORYSTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0x1E227E70)
#define SYSTEM_IO_MEMORYSTREAM_WRITEASYNC_OFFSET UNITYSDK_OFFSET(0x1E228170)
#define SYSTEM_IO_MEMORYSTREAM_WRITEBYTE_OFFSET UNITYSDK_OFFSET(0x1E2284A0)
#define SYSTEM_IO_MEMORYSTREAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x1E2285E0)

namespace System::IO {
namespace offsets {
struct MemoryStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 681u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__buffer = 0x28u;
    static constexpr ::std::size_t kField__lastReadTask = 0x30u;
    static constexpr ::std::size_t kField__length = 0x38u;
    static constexpr ::std::size_t kField__origin = 0x3Cu;
    static constexpr ::std::size_t kField__capacity = 0x40u;
    static constexpr ::std::size_t kField__position = 0x44u;
    static constexpr ::std::size_t kField__writable = 0x48u;
    static constexpr ::std::size_t kField__exposable = 0x49u;
    static constexpr ::std::size_t kField__isOpen = 0x4Au;
    static constexpr ::std::size_t kField__expandable = 0x4Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E225B40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E225B90u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E225C20u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E225CB0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x1E225D40u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x1E225EF0u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x1E225D60u;
    static constexpr ::std::uintptr_t kRva_get_CanRead = 0x1E225F10u;
    static constexpr int kSlot_get_CanRead = 7;
    static constexpr ::std::uintptr_t kRva_get_CanSeek = 0x1E225F20u;
    static constexpr int kSlot_get_CanSeek = 8;
    static constexpr ::std::uintptr_t kRva_get_CanWrite = 0x1E225F30u;
    static constexpr int kSlot_get_CanWrite = 9;
    static constexpr ::std::uintptr_t kRva_EnsureWriteable = 0x1E225F40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E226000u;
    static constexpr int kSlot_Dispose = 19;
    static constexpr ::std::uintptr_t kRva_EnsureCapacity = 0x1E226030u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E226130u;
    static constexpr int kSlot_Flush = 20;
    static constexpr ::std::uintptr_t kRva_GetBuffer = 0x1E226140u;
    static constexpr int kSlot_GetBuffer = 33;
    static constexpr ::std::uintptr_t kRva_TryGetBuffer = 0x1E226190u;
    static constexpr int kSlot_TryGetBuffer = 34;
    static constexpr ::std::uintptr_t kRva_InternalGetBuffer = 0x1E2261F0u;
    static constexpr ::std::uintptr_t kRva_InternalGetPosition = 0x1E226200u;
    static constexpr ::std::uintptr_t kRva_InternalReadInt32 = 0x1E2262D0u;
    static constexpr ::std::uintptr_t kRva_InternalEmulateRead = 0x1E226450u;
    static constexpr ::std::uintptr_t kRva_get_Capacity = 0x1E2264D0u;
    static constexpr int kSlot_get_Capacity = 35;
    static constexpr ::std::uintptr_t kRva_set_Capacity = 0x1E226540u;
    static constexpr int kSlot_set_Capacity = 36;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x1E226710u;
    static constexpr int kSlot_get_Length = 10;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x1E2267E0u;
    static constexpr int kSlot_get_Position = 11;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x1E226850u;
    static constexpr int kSlot_set_Position = 12;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E226940u;
    static constexpr int kSlot_Read = 29;
    static constexpr ::std::uintptr_t kRva_ReadAsync = 0x1E226B50u;
    static constexpr int kSlot_ReadAsync = 23;
    static constexpr ::std::uintptr_t kRva_ReadByte = 0x1E226E30u;
    static constexpr int kSlot_ReadByte = 30;
    static constexpr ::std::uintptr_t kRva_CopyToAsync = 0x1E226ED0u;
    static constexpr int kSlot_CopyToAsync = 17;
    static constexpr ::std::uintptr_t kRva_Seek = 0x1E227AF0u;
    static constexpr int kSlot_Seek = 27;
    static constexpr ::std::uintptr_t kRva_SetLength = 0x1E227CD0u;
    static constexpr int kSlot_SetLength = 28;
    static constexpr ::std::uintptr_t kRva_ToArray = 0x1E227E00u;
    static constexpr int kSlot_ToArray = 37;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E227E70u;
    static constexpr int kSlot_Write = 31;
    static constexpr ::std::uintptr_t kRva_WriteAsync = 0x1E228170u;
    static constexpr int kSlot_WriteAsync = 26;
    static constexpr ::std::uintptr_t kRva_WriteByte = 0x1E2284A0u;
    static constexpr int kSlot_WriteByte = 32;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1E2285E0u;
    static constexpr int kSlot_WriteTo = 38;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemoryStream_TypeDefinitionIndex = 681u;
#pragma pack(push, 1)
class MemoryStream : public ::System::IO::Stream {
public:
    ::Il2CppArray<::System::Byte>* _buffer; // 0x28
    ::Il2CppObject* _lastReadTask; // 0x30
    ::System::Int32 _length; // 0x38
    ::System::Int32 _origin; // 0x3C
    ::System::Int32 _capacity; // 0x40
    ::System::Int32 _position; // 0x44
    ::System::Boolean _writable; // 0x48
    ::System::Boolean _exposable; // 0x49
    ::System::Boolean _isOpen; // 0x4A
    ::System::Boolean _expandable; // 0x4B
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E225B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E225B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E225C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E225CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::Il2CppArray<::System::Byte>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x1E225D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x1E225EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x1E225D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_CTOR_OFFSET_7);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_CanRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRead { static constexpr ::std::uintptr_t rva = 0x1E225F10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CanRead"; using Fn = Fn_get_CanRead; };
    ::System::Boolean get_CanRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_GET_CANREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_GET_CANREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRead() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CanSeek = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSeek { static constexpr ::std::uintptr_t rva = 0x1E225F20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CanSeek"; using Fn = Fn_get_CanSeek; };
    ::System::Boolean get_CanSeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_GET_CANSEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_GET_CANSEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanSeek() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_CanWrite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanWrite { static constexpr ::std::uintptr_t rva = 0x1E225F30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CanWrite"; using Fn = Fn_get_CanWrite; };
    ::System::Boolean get_CanWrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_GET_CANWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_GET_CANWRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanWrite() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EnsureWriteable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureWriteable { static constexpr ::std::uintptr_t rva = 0x1E225F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureWriteable"; using Fn = Fn_EnsureWriteable; };
    ::System::Void EnsureWriteable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_ENSUREWRITEABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_ENSUREWRITEABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E226000u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_EnsureCapacity = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnsureCapacity { static constexpr ::std::uintptr_t rva = 0x1E226030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureCapacity"; using Fn = Fn_EnsureCapacity; };
    ::System::Boolean EnsureCapacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_ENSURECAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_ENSURECAPACITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E226130u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GetBuffer = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuffer { static constexpr ::std::uintptr_t rva = 0x1E226140u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetBuffer"; using Fn = Fn_GetBuffer; };
    ::Il2CppArray<::System::Byte>* GetBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_GETBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_GETBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetBuffer() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_TryGetBuffer = ::System::Boolean (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_TryGetBuffer { static constexpr ::std::uintptr_t rva = 0x1E226190u; static constexpr int slot = 34; static constexpr ::std::string_view name = "TryGetBuffer"; using Fn = Fn_TryGetBuffer; };
    ::System::Boolean TryGetBuffer(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_TRYGETBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_TRYGETBUFFER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGetBuffer(::Il2CppObject** a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_InternalGetBuffer = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalGetBuffer { static constexpr ::std::uintptr_t rva = 0x1E2261F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetBuffer"; using Fn = Fn_InternalGetBuffer; };
    ::Il2CppArray<::System::Byte>* InternalGetBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_INTERNALGETBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_INTERNALGETBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalGetPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_InternalGetPosition { static constexpr ::std::uintptr_t rva = 0x1E226200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetPosition"; using Fn = Fn_InternalGetPosition; };
    ::System::Int32 InternalGetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_INTERNALGETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_INTERNALGETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalReadInt32 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_InternalReadInt32 { static constexpr ::std::uintptr_t rva = 0x1E2262D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalReadInt32"; using Fn = Fn_InternalReadInt32; };
    ::System::Int32 InternalReadInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_INTERNALREADINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_INTERNALREADINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalEmulateRead = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalEmulateRead { static constexpr ::std::uintptr_t rva = 0x1E226450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalEmulateRead"; using Fn = Fn_InternalEmulateRead; };
    ::System::Int32 InternalEmulateRead(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_INTERNALEMULATEREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_INTERNALEMULATEREAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Capacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Capacity { static constexpr ::std::uintptr_t rva = 0x1E2264D0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_Capacity"; using Fn = Fn_get_Capacity; };
    ::System::Int32 get_Capacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_GET_CAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_GET_CAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Capacity() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_Capacity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Capacity { static constexpr ::std::uintptr_t rva = 0x1E226540u; static constexpr int slot = 36; static constexpr ::std::string_view name = "set_Capacity"; using Fn = Fn_set_Capacity; };
    ::System::Void set_Capacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_SET_CAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_SET_CAPACITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Capacity(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_get_Length = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x1E226710u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int64 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_Length() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Position = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x1E2267E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::Int64 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x1E226850u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Position(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Read = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E226940u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3);
    }
    using Fn_ReadAsync = ::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ReadAsync { static constexpr ::std::uintptr_t rva = 0x1E226B50u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ReadAsync"; using Fn = Fn_ReadAsync; };
    ::Il2CppObject* ReadAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_READASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_READASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3, a4);
    }
    using Fn_ReadByte = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadByte { static constexpr ::std::uintptr_t rva = 0x1E226E30u; static constexpr int slot = 30; static constexpr ::std::string_view name = "ReadByte"; using Fn = Fn_ReadByte; };
    ::System::Int32 ReadByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_READBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_READBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ReadByte() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_CopyToAsync = ::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_CopyToAsync { static constexpr ::std::uintptr_t rva = 0x1E226ED0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "CopyToAsync"; using Fn = Fn_CopyToAsync; };
    ::System::Threading::Tasks::Task* CopyToAsync(::System::IO::Stream* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_COPYTOASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_COPYTOASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Threading::Tasks::Task* CallVirtual_CopyToAsync(::System::IO::Stream* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3) {
        return ::unitysdk::invoke_virtual<::System::Threading::Tasks::Task*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_Seek = ::System::Int64 (*)(void*, ::System::Int64, ::System::IO::SeekOrigin, const ::MethodInfo*);
    struct Hook_Seek { static constexpr ::std::uintptr_t rva = 0x1E227AF0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "Seek"; using Fn = Fn_Seek; };
    ::System::Int64 Seek(::System::Int64 a1, ::System::IO::SeekOrigin a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_SEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, ::System::IO::SeekOrigin, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_SEEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int64 CallVirtual_Seek(::System::Int64 a1, ::System::IO::SeekOrigin a2) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
    using Fn_SetLength = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetLength { static constexpr ::std::uintptr_t rva = 0x1E227CD0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "SetLength"; using Fn = Fn_SetLength; };
    ::System::Void SetLength(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_SETLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_SETLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLength(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_ToArray = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_ToArray { static constexpr ::std::uintptr_t rva = 0x1E227E00u; static constexpr int slot = 37; static constexpr ::std::string_view name = "ToArray"; using Fn = Fn_ToArray; };
    ::Il2CppArray<::System::Byte>* ToArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_TOARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_TOARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_ToArray() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_Write = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E227E70u; static constexpr int slot = 31; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_WRITE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2, a3);
    }
    using Fn_WriteAsync = ::System::Threading::Tasks::Task* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WriteAsync { static constexpr ::std::uintptr_t rva = 0x1E228170u; static constexpr int slot = 26; static constexpr ::std::string_view name = "WriteAsync"; using Fn = Fn_WriteAsync; };
    ::System::Threading::Tasks::Task* WriteAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_WRITEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_WRITEASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Threading::Tasks::Task* CallVirtual_WriteAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4) {
        return ::unitysdk::invoke_virtual<::System::Threading::Tasks::Task*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3, a4);
    }
    using Fn_WriteByte = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_WriteByte { static constexpr ::std::uintptr_t rva = 0x1E2284A0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "WriteByte"; using Fn = Fn_WriteByte; };
    ::System::Void WriteByte(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_WRITEBYTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_WRITEBYTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteByte(::System::Byte a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1E2285E0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_MEMORYSTREAM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_MEMORYSTREAM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::System::IO::Stream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemoryStream) == 0x50, "MemoryStream size mismatch");
static_assert(offsetof(MemoryStream, _buffer) == 0x28, "MemoryStream._buffer offset mismatch");
static_assert(offsetof(MemoryStream, _lastReadTask) == 0x30, "MemoryStream._lastReadTask offset mismatch");
static_assert(offsetof(MemoryStream, _length) == 0x38, "MemoryStream._length offset mismatch");
static_assert(offsetof(MemoryStream, _origin) == 0x3C, "MemoryStream._origin offset mismatch");
static_assert(offsetof(MemoryStream, _capacity) == 0x40, "MemoryStream._capacity offset mismatch");
static_assert(offsetof(MemoryStream, _position) == 0x44, "MemoryStream._position offset mismatch");
static_assert(offsetof(MemoryStream, _writable) == 0x48, "MemoryStream._writable offset mismatch");
static_assert(offsetof(MemoryStream, _exposable) == 0x49, "MemoryStream._exposable offset mismatch");
static_assert(offsetof(MemoryStream, _isOpen) == 0x4A, "MemoryStream._isOpen offset mismatch");
static_assert(offsetof(MemoryStream, _expandable) == 0x4B, "MemoryStream._expandable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
