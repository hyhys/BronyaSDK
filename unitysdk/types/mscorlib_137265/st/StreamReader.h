#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/te/TextReader.h"

#define SYSTEM_IO_STREAMREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2302C0)
#define SYSTEM_IO_STREAMREADER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2302F0)
#define SYSTEM_IO_STREAMREADER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E230350)
#define SYSTEM_IO_STREAMREADER_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E230540)
#define SYSTEM_IO_STREAMREADER_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x1E230590)
#define SYSTEM_IO_STREAMREADER_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x1E2303B0)
#define SYSTEM_IO_STREAMREADER_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x1E2307F0)
#define SYSTEM_IO_STREAMREADER_CTOR_OFFSET_8 UNITYSDK_OFFSET(0x1E230850)
#define SYSTEM_IO_STREAMREADER_CTOR_OFFSET_9 UNITYSDK_OFFSET(0x1E2308D0)
#define SYSTEM_IO_STREAMREADER_CTOR_OFFSET_10 UNITYSDK_OFFSET(0x1E2308B0)
#define SYSTEM_IO_STREAMREADER_CTOR_OFFSET_11 UNITYSDK_OFFSET(0x1E230920)
#define SYSTEM_IO_STREAMREADER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E232810)
#define SYSTEM_IO_STREAMREADER_GET_DEFAULTBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x1E230230)
#define SYSTEM_IO_STREAMREADER_CHECKASYNCTASKINPROGRESS_OFFSET UNITYSDK_OFFSET(0x1E230240)
#define SYSTEM_IO_STREAMREADER_INIT_OFFSET UNITYSDK_OFFSET(0x1E2305F0)
#define SYSTEM_IO_STREAMREADER_INIT_OFFSET_2 UNITYSDK_OFFSET(0x1E230AE0)
#define SYSTEM_IO_STREAMREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E230AF0)
#define SYSTEM_IO_STREAMREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E230B70)
#define SYSTEM_IO_STREAMREADER_GET_CURRENTENCODING_OFFSET UNITYSDK_OFFSET(0x1E230CB0)
#define SYSTEM_IO_STREAMREADER_GET_BASESTREAM_OFFSET UNITYSDK_OFFSET(0x1E230CC0)
#define SYSTEM_IO_STREAMREADER_GET_LEAVEOPEN_OFFSET UNITYSDK_OFFSET(0x1E230C90)
#define SYSTEM_IO_STREAMREADER_GET_ENDOFSTREAM_OFFSET UNITYSDK_OFFSET(0x1E230CD0)
#define SYSTEM_IO_STREAMREADER_PEEK_OFFSET UNITYSDK_OFFSET(0x1E230E80)
#define SYSTEM_IO_STREAMREADER_DATAAVAILABLE_OFFSET UNITYSDK_OFFSET(0x1E231000)
#define SYSTEM_IO_STREAMREADER_READ_OFFSET UNITYSDK_OFFSET(0x1E231010)
#define SYSTEM_IO_STREAMREADER_READ_OFFSET_2 UNITYSDK_OFFSET(0x1E231190)
#define SYSTEM_IO_STREAMREADER_READTOEND_OFFSET UNITYSDK_OFFSET(0x1E231940)
#define SYSTEM_IO_STREAMREADER_COMPRESSBUFFER_OFFSET UNITYSDK_OFFSET(0x1E231B30)
#define SYSTEM_IO_STREAMREADER_DETECTENCODING_OFFSET UNITYSDK_OFFSET(0x1E231B60)
#define SYSTEM_IO_STREAMREADER_ISPREAMBLE_OFFSET UNITYSDK_OFFSET(0x1E231F90)
#define SYSTEM_IO_STREAMREADER_READBUFFER_OFFSET UNITYSDK_OFFSET(0x1E2320A0)
#define SYSTEM_IO_STREAMREADER_READBUFFER_OFFSET_2 UNITYSDK_OFFSET(0x1E231400)
#define SYSTEM_IO_STREAMREADER_READLINE_OFFSET UNITYSDK_OFFSET(0x1E232440)

namespace System::IO {
namespace offsets {
struct StreamReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 692u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_decoder = 0x18u;
    static constexpr ::std::size_t kField_stream = 0x20u;
    static constexpr ::std::size_t kField_encoding = 0x28u;
    static constexpr ::std::size_t kField__asyncReadTask = 0x30u;
    static constexpr ::std::size_t kField_byteBuffer = 0x38u;
    static constexpr ::std::size_t kField_charBuffer = 0x40u;
    static constexpr ::std::size_t kField__preamble = 0x48u;
    static constexpr ::std::size_t kField__maxCharsPerBuffer = 0x50u;
    static constexpr ::std::size_t kField_bytePos = 0x54u;
    static constexpr ::std::size_t kField__checkPreamble = 0x58u;
    static constexpr ::std::size_t kField__detectEncoding = 0x59u;
    static constexpr ::std::size_t kField__closable = 0x5Au;
    static constexpr ::std::size_t kField__isBlocked = 0x5Bu;
    static constexpr ::std::size_t kField_charPos = 0x5Cu;
    static constexpr ::std::size_t kField_charLen = 0x60u;
    static constexpr ::std::size_t kField_byteLen = 0x64u;
    static constexpr ::std::uint32_t kStatic_Null = 0x13450u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2302C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2302F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E230350u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E230540u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x1E230590u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x1E2303B0u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x1E2307F0u;
    static constexpr ::std::uintptr_t kRva__ctor_8 = 0x1E230850u;
    static constexpr ::std::uintptr_t kRva__ctor_9 = 0x1E2308D0u;
    static constexpr ::std::uintptr_t kRva__ctor_10 = 0x1E2308B0u;
    static constexpr ::std::uintptr_t kRva__ctor_11 = 0x1E230920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E232810u;
    static constexpr ::std::uintptr_t kRva_get_DefaultBufferSize = 0x1E230230u;
    static constexpr ::std::uintptr_t kRva_CheckAsyncTaskInProgress = 0x1E230240u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E2305F0u;
    static constexpr ::std::uintptr_t kRva_Init_2 = 0x1E230AE0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E230AF0u;
    static constexpr int kSlot_Close = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E230B70u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_get_CurrentEncoding = 0x1E230CB0u;
    static constexpr int kSlot_get_CurrentEncoding = 14;
    static constexpr ::std::uintptr_t kRva_get_BaseStream = 0x1E230CC0u;
    static constexpr int kSlot_get_BaseStream = 15;
    static constexpr ::std::uintptr_t kRva_get_LeaveOpen = 0x1E230C90u;
    static constexpr ::std::uintptr_t kRva_get_EndOfStream = 0x1E230CD0u;
    static constexpr ::std::uintptr_t kRva_Peek = 0x1E230E80u;
    static constexpr int kSlot_Peek = 9;
    static constexpr ::std::uintptr_t kRva_DataAvailable = 0x1E231000u;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E231010u;
    static constexpr int kSlot_Read = 10;
    static constexpr ::std::uintptr_t kRva_Read_2 = 0x1E231190u;
    static constexpr int kSlot_Read_2 = 11;
    static constexpr ::std::uintptr_t kRva_ReadToEnd = 0x1E231940u;
    static constexpr int kSlot_ReadToEnd = 12;
    static constexpr ::std::uintptr_t kRva_CompressBuffer = 0x1E231B30u;
    static constexpr ::std::uintptr_t kRva_DetectEncoding = 0x1E231B60u;
    static constexpr ::std::uintptr_t kRva_IsPreamble = 0x1E231F90u;
    static constexpr ::std::uintptr_t kRva_ReadBuffer = 0x1E2320A0u;
    static constexpr int kSlot_ReadBuffer = 16;
    static constexpr ::std::uintptr_t kRva_ReadBuffer_2 = 0x1E231400u;
    static constexpr ::std::uintptr_t kRva_ReadLine = 0x1E232440u;
    static constexpr int kSlot_ReadLine = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StreamReader_TypeDefinitionIndex = 692u;
#pragma pack(push, 1)
class StreamReader : public ::System::IO::TextReader {
public:
    using NullStreamReader = ::System::IO::StreamReader__NullStreamReader;
    ::System::Text::Decoder* decoder; // 0x18
    ::System::IO::Stream* stream; // 0x20
    ::System::Text::Encoding* encoding; // 0x28
    ::System::Threading::Tasks::Task* _asyncReadTask; // 0x30
    ::Il2CppArray<::System::Byte>* byteBuffer; // 0x38
    ::Il2CppArray<::System::Char>* charBuffer; // 0x40
    ::Il2CppArray<::System::Byte>* _preamble; // 0x48
    ::System::Int32 _maxCharsPerBuffer; // 0x50
    ::System::Int32 bytePos; // 0x54
    ::System::Boolean _checkPreamble; // 0x58
    ::System::Boolean _detectEncoding; // 0x59
    ::System::Boolean _closable; // 0x5A
    ::System::Boolean _isBlocked; // 0x5B
    ::System::Int32 charPos; // 0x5C
    ::System::Int32 charLen; // 0x60
    ::System::Int32 byteLen; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IO::StreamReader** StaticGet_Null() noexcept {
        return reinterpret_cast<::System::IO::StreamReader**>(::Il2CppClass::GetStaticFieldFromIndex(StreamReader_TypeDefinitionIndex, 0x13450u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2302C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2302F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E230350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::IO::Stream* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E230540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::IO::Stream* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x1E230590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::IO::Stream* a1, ::System::Text::Encoding* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x1E2303B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::IO::Stream* a1, ::System::Text::Encoding* a2, ::System::Boolean a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x1E2307F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_CTOR_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_8 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_8 { static constexpr ::std::uintptr_t rva = 0x1E230850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_8; };
    ::System::Void _ctor_8(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_CTOR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_CTOR_OFFSET_8);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_9 = ::System::Void (*)(void*, ::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor_9 { static constexpr ::std::uintptr_t rva = 0x1E2308D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_9; };
    ::System::Void _ctor_9(::System::String* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_CTOR_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_CTOR_OFFSET_9);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_10 = ::System::Void (*)(void*, ::System::String*, ::System::Text::Encoding*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_10 { static constexpr ::std::uintptr_t rva = 0x1E2308B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_10; };
    ::System::Void _ctor_10(::System::String* a1, ::System::Text::Encoding* a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_CTOR_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Text::Encoding*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_CTOR_OFFSET_10);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_11 = ::System::Void (*)(void*, ::System::String*, ::System::Text::Encoding*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_11 { static constexpr ::std::uintptr_t rva = 0x1E230920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_11; };
    ::System::Void _ctor_11(::System::String* a1, ::System::Text::Encoding* a2, ::System::Boolean a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_CTOR_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Text::Encoding*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_CTOR_OFFSET_11);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E232810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_DefaultBufferSize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_DefaultBufferSize { static constexpr ::std::uintptr_t rva = 0x1E230230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultBufferSize"; using Fn = Fn_get_DefaultBufferSize; };
    static ::System::Int32 get_DefaultBufferSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_GET_DEFAULTBUFFERSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_GET_DEFAULTBUFFERSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckAsyncTaskInProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckAsyncTaskInProgress { static constexpr ::std::uintptr_t rva = 0x1E230240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAsyncTaskInProgress"; using Fn = Fn_CheckAsyncTaskInProgress; };
    ::System::Void CheckAsyncTaskInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_CHECKASYNCTASKINPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_CHECKASYNCTASKINPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E2305F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::IO::Stream* a1, ::System::Text::Encoding* a2, ::System::Boolean a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Init_2 = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_Init_2 { static constexpr ::std::uintptr_t rva = 0x1E230AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_2; };
    ::System::Void Init_2(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_INIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_INIT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E230AF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E230B70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_CurrentEncoding = ::System::Text::Encoding* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEncoding { static constexpr ::std::uintptr_t rva = 0x1E230CB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_CurrentEncoding"; using Fn = Fn_get_CurrentEncoding; };
    ::System::Text::Encoding* get_CurrentEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_GET_CURRENTENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_GET_CURRENTENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Encoding* CallVirtual_get_CurrentEncoding() {
        return ::unitysdk::invoke_virtual<::System::Text::Encoding*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_BaseStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseStream { static constexpr ::std::uintptr_t rva = 0x1E230CC0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_BaseStream"; using Fn = Fn_get_BaseStream; };
    ::System::IO::Stream* get_BaseStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_GET_BASESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_GET_BASESTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_get_BaseStream() {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_LeaveOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeaveOpen { static constexpr ::std::uintptr_t rva = 0x1E230C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaveOpen"; using Fn = Fn_get_LeaveOpen; };
    ::System::Boolean get_LeaveOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_GET_LEAVEOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_GET_LEAVEOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndOfStream = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndOfStream { static constexpr ::std::uintptr_t rva = 0x1E230CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndOfStream"; using Fn = Fn_get_EndOfStream; };
    ::System::Boolean get_EndOfStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_GET_ENDOFSTREAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_GET_ENDOFSTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Peek = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0x1E230E80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::System::Int32 Peek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_PEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_PEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Peek() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_DataAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DataAvailable { static constexpr ::std::uintptr_t rva = 0x1E231000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DataAvailable"; using Fn = Fn_DataAvailable; };
    ::System::Boolean DataAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_DATAAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_DATAAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Read = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E231010u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Read_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read_2 { static constexpr ::std::uintptr_t rva = 0x1E231190u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read_2; };
    ::System::Int32 Read_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_READ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_READ_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_ReadToEnd = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadToEnd { static constexpr ::std::uintptr_t rva = 0x1E231940u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ReadToEnd"; using Fn = Fn_ReadToEnd; };
    ::System::String* ReadToEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_READTOEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_READTOEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadToEnd() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_CompressBuffer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CompressBuffer { static constexpr ::std::uintptr_t rva = 0x1E231B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompressBuffer"; using Fn = Fn_CompressBuffer; };
    ::System::Void CompressBuffer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_COMPRESSBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_COMPRESSBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DetectEncoding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DetectEncoding { static constexpr ::std::uintptr_t rva = 0x1E231B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectEncoding"; using Fn = Fn_DetectEncoding; };
    ::System::Void DetectEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_DETECTENCODING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_DETECTENCODING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPreamble = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPreamble { static constexpr ::std::uintptr_t rva = 0x1E231F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPreamble"; using Fn = Fn_IsPreamble; };
    ::System::Boolean IsPreamble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_ISPREAMBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_ISPREAMBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadBuffer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadBuffer { static constexpr ::std::uintptr_t rva = 0x1E2320A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ReadBuffer"; using Fn = Fn_ReadBuffer; };
    ::System::Int32 ReadBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_READBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_READBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ReadBuffer() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ReadBuffer_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ReadBuffer_2 { static constexpr ::std::uintptr_t rva = 0x1E231400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBuffer"; using Fn = Fn_ReadBuffer_2; };
    ::System::Int32 ReadBuffer_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_READBUFFER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_READBUFFER_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReadLine = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadLine { static constexpr ::std::uintptr_t rva = 0x1E232440u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReadLine"; using Fn = Fn_ReadLine; };
    ::System::String* ReadLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAMREADER_READLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAMREADER_READLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadLine() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StreamReader) == 0x68, "StreamReader size mismatch");
static_assert(offsetof(StreamReader, decoder) == 0x18, "StreamReader.decoder offset mismatch");
static_assert(offsetof(StreamReader, stream) == 0x20, "StreamReader.stream offset mismatch");
static_assert(offsetof(StreamReader, encoding) == 0x28, "StreamReader.encoding offset mismatch");
static_assert(offsetof(StreamReader, _asyncReadTask) == 0x30, "StreamReader._asyncReadTask offset mismatch");
static_assert(offsetof(StreamReader, byteBuffer) == 0x38, "StreamReader.byteBuffer offset mismatch");
static_assert(offsetof(StreamReader, charBuffer) == 0x40, "StreamReader.charBuffer offset mismatch");
static_assert(offsetof(StreamReader, _preamble) == 0x48, "StreamReader._preamble offset mismatch");
static_assert(offsetof(StreamReader, _maxCharsPerBuffer) == 0x50, "StreamReader._maxCharsPerBuffer offset mismatch");
static_assert(offsetof(StreamReader, bytePos) == 0x54, "StreamReader.bytePos offset mismatch");
static_assert(offsetof(StreamReader, _checkPreamble) == 0x58, "StreamReader._checkPreamble offset mismatch");
static_assert(offsetof(StreamReader, _detectEncoding) == 0x59, "StreamReader._detectEncoding offset mismatch");
static_assert(offsetof(StreamReader, _closable) == 0x5A, "StreamReader._closable offset mismatch");
static_assert(offsetof(StreamReader, _isBlocked) == 0x5B, "StreamReader._isBlocked offset mismatch");
static_assert(offsetof(StreamReader, charPos) == 0x5C, "StreamReader.charPos offset mismatch");
static_assert(offsetof(StreamReader, charLen) == 0x60, "StreamReader.charLen offset mismatch");
static_assert(offsetof(StreamReader, byteLen) == 0x64, "StreamReader.byteLen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
