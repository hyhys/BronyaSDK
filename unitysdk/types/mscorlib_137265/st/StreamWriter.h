#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/te/TextWriter.h"

#define SYSTEM_IO_STREAMWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E232BF0)
#define SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E232DD0)
#define SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E2330A0)
#define SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E2330C0)
#define SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x1E232E50)
#define SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x1E233370)
#define SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x1E21D870)
#define SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_8 UNITYSDK_OFFSET(0x1E233410)
#define SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_9 UNITYSDK_OFFSET(0x1E2333F0)
#define SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_10 UNITYSDK_OFFSET(0x1E233430)
#define SYSTEM_IO_STREAMWRITER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E234530)
#define SYSTEM_IO_STREAMWRITER_CHECKASYNCTASKINPROGRESS_OFFSET UNITYSDK_OFFSET(0x1E2329F0)
#define SYSTEM_IO_STREAMWRITER_GET_UTF8NOBOM_OFFSET UNITYSDK_OFFSET(0x1E232A70)
#define SYSTEM_IO_STREAMWRITER_INIT_OFFSET UNITYSDK_OFFSET(0x1E2330E0)
#define SYSTEM_IO_STREAMWRITER_CREATEFILE_OFFSET UNITYSDK_OFFSET(0x1E233710)
#define SYSTEM_IO_STREAMWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E2337A0)
#define SYSTEM_IO_STREAMWRITER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E233850)
#define SYSTEM_IO_STREAMWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E233E50)
#define SYSTEM_IO_STREAMWRITER_FLUSH_OFFSET_2 UNITYSDK_OFFSET(0x1E233A50)
#define SYSTEM_IO_STREAMWRITER_SET_AUTOFLUSH_OFFSET UNITYSDK_OFFSET(0x1E233F40)
#define SYSTEM_IO_STREAMWRITER_GET_LEAVEOPEN_OFFSET UNITYSDK_OFFSET(0x1E233A40)
#define SYSTEM_IO_STREAMWRITER_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x1E233FE0)
#define SYSTEM_IO_STREAMWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x1E233FF0)
#define SYSTEM_IO_STREAMWRITER_WRITE_OFFSET_2 UNITYSDK_OFFSET(0x1E2340D0)
#define SYSTEM_IO_STREAMWRITER_WRITE_OFFSET_3 UNITYSDK_OFFSET(0x1E2341F0)
#define SYSTEM_IO_STREAMWRITER_WRITE_OFFSET_4 UNITYSDK_OFFSET(0x1E234410)

namespace System::IO {
namespace offsets {
struct StreamWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 694u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_byteBuffer = 0x28u;
    static constexpr ::std::size_t kField__asyncWriteTask = 0x30u;
    static constexpr ::std::size_t kField_stream = 0x38u;
    static constexpr ::std::size_t kField_encoder = 0x40u;
    static constexpr ::std::size_t kField_charBuffer = 0x48u;
    static constexpr ::std::size_t kField_encoding = 0x50u;
    static constexpr ::std::size_t kField_closable = 0x58u;
    static constexpr ::std::size_t kField_haveWrittenPreamble = 0x59u;
    static constexpr ::std::size_t kField_autoFlush = 0x5Au;
    static constexpr ::std::size_t kField_charPos = 0x5Cu;
    static constexpr ::std::size_t kField_charLen = 0x60u;
    static constexpr ::std::uint32_t kStatic_Null = 0x13490u;
    static constexpr ::std::uint32_t kStatic_m_UTF8NoBOM = 0x13498u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E232BF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E232DD0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E2330A0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E2330C0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x1E232E50u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x1E233370u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x1E21D870u;
    static constexpr ::std::uintptr_t kRva__ctor_8 = 0x1E233410u;
    static constexpr ::std::uintptr_t kRva__ctor_9 = 0x1E2333F0u;
    static constexpr ::std::uintptr_t kRva__ctor_10 = 0x1E233430u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E234530u;
    static constexpr ::std::uintptr_t kRva_CheckAsyncTaskInProgress = 0x1E2329F0u;
    static constexpr ::std::uintptr_t kRva_get_UTF8NoBOM = 0x1E232A70u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E2330E0u;
    static constexpr ::std::uintptr_t kRva_CreateFile_ = 0x1E233710u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E2337A0u;
    static constexpr int kSlot_Close = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E233850u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E233E50u;
    static constexpr int kSlot_Flush = 10;
    static constexpr ::std::uintptr_t kRva_Flush_2 = 0x1E233A50u;
    static constexpr ::std::uintptr_t kRva_set_AutoFlush = 0x1E233F40u;
    static constexpr int kSlot_set_AutoFlush = 28;
    static constexpr ::std::uintptr_t kRva_get_LeaveOpen = 0x1E233A40u;
    static constexpr ::std::uintptr_t kRva_get_Encoding = 0x1E233FE0u;
    static constexpr int kSlot_get_Encoding = 11;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E233FF0u;
    static constexpr int kSlot_Write = 12;
    static constexpr ::std::uintptr_t kRva_Write_2 = 0x1E2340D0u;
    static constexpr int kSlot_Write_2 = 13;
    static constexpr ::std::uintptr_t kRva_Write_3 = 0x1E2341F0u;
    static constexpr int kSlot_Write_3 = 14;
    static constexpr ::std::uintptr_t kRva_Write_4 = 0x1E234410u;
    static constexpr int kSlot_Write_4 = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StreamWriter_TypeDefinitionIndex = 694u;
#pragma pack(push, 1)
class StreamWriter : public ::System::IO::TextWriter {
public:
    ::Il2CppArray<::System::Byte>* byteBuffer; // 0x28
    ::System::Threading::Tasks::Task* _asyncWriteTask; // 0x30
    ::System::IO::Stream* stream; // 0x38
    ::System::Text::Encoder* encoder; // 0x40
    ::Il2CppArray<::System::Char>* charBuffer; // 0x48
    ::System::Text::Encoding* encoding; // 0x50
    ::System::Boolean closable; // 0x58
    ::System::Boolean haveWrittenPreamble; // 0x59
    ::System::Boolean autoFlush; // 0x5A
    ::std::uint8_t _pad_0x5B[0x1];
    ::System::Int32 charPos; // 0x5C
    ::System::Int32 charLen; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IO::StreamWriter** StaticGet_Null() noexcept {
        return reinterpret_cast<::System::IO::StreamWriter**>(::Il2CppClass::GetStaticFieldFromIndex(StreamWriter_TypeDefinitionIndex, 0x13490u));
    }
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_m_UTF8NoBOM() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(StreamWriter_TypeDefinitionIndex, 0x13498u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E232BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E232DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E2330A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::IO::Stream* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E2330C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::IO::Stream* a1, ::System::Text::Encoding* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x1E232E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::IO::Stream* a1, ::System::Text::Encoding* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x1E233370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x1E21D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_8 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor_8 { static constexpr ::std::uintptr_t rva = 0x1E233410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_8; };
    ::System::Void _ctor_8(::System::String* a1, ::System::Boolean a2, ::System::Text::Encoding* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_8);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_9 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Text::Encoding*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_9 { static constexpr ::std::uintptr_t rva = 0x1E2333F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_9; };
    ::System::Void _ctor_9(::System::String* a1, ::System::Boolean a2, ::System::Text::Encoding* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Text::Encoding*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_9);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_10 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Text::Encoding*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_10 { static constexpr ::std::uintptr_t rva = 0x1E233430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_10; };
    ::System::Void _ctor_10(::System::String* a1, ::System::Boolean a2, ::System::Text::Encoding* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Text::Encoding*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_CTOR_OFFSET_10);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E234530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckAsyncTaskInProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckAsyncTaskInProgress { static constexpr ::std::uintptr_t rva = 0x1E2329F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAsyncTaskInProgress"; using Fn = Fn_CheckAsyncTaskInProgress; };
    ::System::Void CheckAsyncTaskInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_CHECKASYNCTASKINPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_CHECKASYNCTASKINPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UTF8NoBOM = ::System::Text::Encoding* (*)(const ::MethodInfo*);
    struct Hook_get_UTF8NoBOM { static constexpr ::std::uintptr_t rva = 0x1E232A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UTF8NoBOM"; using Fn = Fn_get_UTF8NoBOM; };
    static ::System::Text::Encoding* get_UTF8NoBOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_GET_UTF8NOBOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_GET_UTF8NOBOM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E2330E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::IO::Stream* a1, ::System::Text::Encoding* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateFile_ = ::System::IO::Stream* (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateFile_ { static constexpr ::std::uintptr_t rva = 0x1E233710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFile"; using Fn = Fn_CreateFile_; };
    static ::System::IO::Stream* CreateFile_(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_CREATEFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_CREATEFILE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E2337A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E233850u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E233E50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Flush_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Flush_2 { static constexpr ::std::uintptr_t rva = 0x1E233A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush_2; };
    ::System::Void Flush_2(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_FLUSH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_FLUSH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_AutoFlush = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoFlush { static constexpr ::std::uintptr_t rva = 0x1E233F40u; static constexpr int slot = 28; static constexpr ::std::string_view name = "set_AutoFlush"; using Fn = Fn_set_AutoFlush; };
    ::System::Void set_AutoFlush(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_SET_AUTOFLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_SET_AUTOFLUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AutoFlush(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_LeaveOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeaveOpen { static constexpr ::std::uintptr_t rva = 0x1E233A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaveOpen"; using Fn = Fn_get_LeaveOpen; };
    ::System::Boolean get_LeaveOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_GET_LEAVEOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_GET_LEAVEOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Encoding = ::System::Text::Encoding* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Encoding { static constexpr ::std::uintptr_t rva = 0x1E233FE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Encoding"; using Fn = Fn_get_Encoding; };
    ::System::Text::Encoding* get_Encoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_GET_ENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_GET_ENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Encoding* CallVirtual_get_Encoding() {
        return ::unitysdk::invoke_virtual<::System::Text::Encoding*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E233FF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Write_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_Write_2 { static constexpr ::std::uintptr_t rva = 0x1E2340D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_2; };
    ::System::Void Write_2(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_WRITE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_WRITE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_2(::Il2CppArray<::System::Char>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Write_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write_3 { static constexpr ::std::uintptr_t rva = 0x1E2341F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_3; };
    ::System::Void Write_3(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_WRITE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_WRITE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_3(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Write_4 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Write_4 { static constexpr ::std::uintptr_t rva = 0x1E234410u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_4; };
    ::System::Void Write_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMWRITER_WRITE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMWRITER_WRITE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_4(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StreamWriter) == 0x68, "StreamWriter size mismatch");
static_assert(offsetof(StreamWriter, byteBuffer) == 0x28, "StreamWriter.byteBuffer offset mismatch");
static_assert(offsetof(StreamWriter, _asyncWriteTask) == 0x30, "StreamWriter._asyncWriteTask offset mismatch");
static_assert(offsetof(StreamWriter, stream) == 0x38, "StreamWriter.stream offset mismatch");
static_assert(offsetof(StreamWriter, encoder) == 0x40, "StreamWriter.encoder offset mismatch");
static_assert(offsetof(StreamWriter, charBuffer) == 0x48, "StreamWriter.charBuffer offset mismatch");
static_assert(offsetof(StreamWriter, encoding) == 0x50, "StreamWriter.encoding offset mismatch");
static_assert(offsetof(StreamWriter, closable) == 0x58, "StreamWriter.closable offset mismatch");
static_assert(offsetof(StreamWriter, haveWrittenPreamble) == 0x59, "StreamWriter.haveWrittenPreamble offset mismatch");
static_assert(offsetof(StreamWriter, autoFlush) == 0x5A, "StreamWriter.autoFlush offset mismatch");
static_assert(offsetof(StreamWriter, charPos) == 0x5C, "StreamWriter.charPos offset mismatch");
static_assert(offsetof(StreamWriter, charLen) == 0x60, "StreamWriter.charLen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
