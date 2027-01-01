#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_U_U_ERROR_ENDOFFILE_OFFSET UNITYSDK_OFFSET(0x1E2263F0)
#define SYSTEM_IO_U_U_ERROR_FILENOTOPEN_OFFSET UNITYSDK_OFFSET(0x1E23D630)
#define SYSTEM_IO_U_U_ERROR_STREAMISCLOSED_OFFSET UNITYSDK_OFFSET(0x1E226270)
#define SYSTEM_IO_U_U_ERROR_MEMORYSTREAMNOTEXPANDABLE_OFFSET UNITYSDK_OFFSET(0x1E226780)
#define SYSTEM_IO_U_U_ERROR_READERCLOSED_OFFSET UNITYSDK_OFFSET(0x1E230E20)
#define SYSTEM_IO_U_U_ERROR_READNOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1E22D9A0)
#define SYSTEM_IO_U_U_ERROR_WRONGASYNCRESULT_OFFSET UNITYSDK_OFFSET(0x1E230090)
#define SYSTEM_IO_U_U_ERROR_ENDREADCALLEDTWICE_OFFSET UNITYSDK_OFFSET(0x1E2300F0)
#define SYSTEM_IO_U_U_ERROR_ENDWRITECALLEDTWICE_OFFSET UNITYSDK_OFFSET(0x1E230150)
#define SYSTEM_IO_U_U_ERROR_GETDISPLAYABLEPATH_OFFSET UNITYSDK_OFFSET(0x1E23D690)
#define SYSTEM_IO_U_U_ERROR_WINIOERROR_OFFSET UNITYSDK_OFFSET(0x1E21D9C0)
#define SYSTEM_IO_U_U_ERROR_WRITENOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1E225FA0)
#define SYSTEM_IO_U_U_ERROR_WRITERCLOSED_OFFSET UNITYSDK_OFFSET(0x1E233EE0)

namespace System::IO {
namespace offsets {
struct u_u_Error_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 661u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EndOfFile = 0x1E2263F0u;
    static constexpr ::std::uintptr_t kRva_FileNotOpen = 0x1E23D630u;
    static constexpr ::std::uintptr_t kRva_StreamIsClosed = 0x1E226270u;
    static constexpr ::std::uintptr_t kRva_MemoryStreamNotExpandable = 0x1E226780u;
    static constexpr ::std::uintptr_t kRva_ReaderClosed = 0x1E230E20u;
    static constexpr ::std::uintptr_t kRva_ReadNotSupported = 0x1E22D9A0u;
    static constexpr ::std::uintptr_t kRva_WrongAsyncResult = 0x1E230090u;
    static constexpr ::std::uintptr_t kRva_EndReadCalledTwice = 0x1E2300F0u;
    static constexpr ::std::uintptr_t kRva_EndWriteCalledTwice = 0x1E230150u;
    static constexpr ::std::uintptr_t kRva_GetDisplayablePath = 0x1E23D690u;
    static constexpr ::std::uintptr_t kRva_WinIOError = 0x1E21D9C0u;
    static constexpr ::std::uintptr_t kRva_WriteNotSupported = 0x1E225FA0u;
    static constexpr ::std::uintptr_t kRva_WriterClosed = 0x1E233EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t u_u_Error_TypeDefinitionIndex = 661u;
#pragma pack(push, 1)
class u_u_Error : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EndOfFile = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndOfFile { static constexpr ::std::uintptr_t rva = 0x1E2263F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndOfFile"; using Fn = Fn_EndOfFile; };
    static ::System::Void EndOfFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_U_U_ERROR_ENDOFFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_U_U_ERROR_ENDOFFILE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FileNotOpen = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FileNotOpen { static constexpr ::std::uintptr_t rva = 0x1E23D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FileNotOpen"; using Fn = Fn_FileNotOpen; };
    static ::System::Void FileNotOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_U_U_ERROR_FILENOTOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_U_U_ERROR_FILENOTOPEN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StreamIsClosed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StreamIsClosed { static constexpr ::std::uintptr_t rva = 0x1E226270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StreamIsClosed"; using Fn = Fn_StreamIsClosed; };
    static ::System::Void StreamIsClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_U_U_ERROR_STREAMISCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_U_U_ERROR_STREAMISCLOSED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MemoryStreamNotExpandable = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MemoryStreamNotExpandable { static constexpr ::std::uintptr_t rva = 0x1E226780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemoryStreamNotExpandable"; using Fn = Fn_MemoryStreamNotExpandable; };
    static ::System::Void MemoryStreamNotExpandable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_U_U_ERROR_MEMORYSTREAMNOTEXPANDABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_U_U_ERROR_MEMORYSTREAMNOTEXPANDABLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReaderClosed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReaderClosed { static constexpr ::std::uintptr_t rva = 0x1E230E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReaderClosed"; using Fn = Fn_ReaderClosed; };
    static ::System::Void ReaderClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_U_U_ERROR_READERCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_U_U_ERROR_READERCLOSED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReadNotSupported = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReadNotSupported { static constexpr ::std::uintptr_t rva = 0x1E22D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadNotSupported"; using Fn = Fn_ReadNotSupported; };
    static ::System::Void ReadNotSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_U_U_ERROR_READNOTSUPPORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_U_U_ERROR_READNOTSUPPORTED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_WrongAsyncResult = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_WrongAsyncResult { static constexpr ::std::uintptr_t rva = 0x1E230090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WrongAsyncResult"; using Fn = Fn_WrongAsyncResult; };
    static ::System::Void WrongAsyncResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_U_U_ERROR_WRONGASYNCRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_U_U_ERROR_WRONGASYNCRESULT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EndReadCalledTwice = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndReadCalledTwice { static constexpr ::std::uintptr_t rva = 0x1E2300F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndReadCalledTwice"; using Fn = Fn_EndReadCalledTwice; };
    static ::System::Void EndReadCalledTwice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_U_U_ERROR_ENDREADCALLEDTWICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_U_U_ERROR_ENDREADCALLEDTWICE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EndWriteCalledTwice = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndWriteCalledTwice { static constexpr ::std::uintptr_t rva = 0x1E230150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndWriteCalledTwice"; using Fn = Fn_EndWriteCalledTwice; };
    static ::System::Void EndWriteCalledTwice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_U_U_ERROR_ENDWRITECALLEDTWICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_U_U_ERROR_ENDWRITECALLEDTWICE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDisplayablePath = ::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetDisplayablePath { static constexpr ::std::uintptr_t rva = 0x1E23D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayablePath"; using Fn = Fn_GetDisplayablePath; };
    static ::System::String* GetDisplayablePath(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_U_U_ERROR_GETDISPLAYABLEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_U_U_ERROR_GETDISPLAYABLEPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WinIOError = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_WinIOError { static constexpr ::std::uintptr_t rva = 0x1E21D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WinIOError"; using Fn = Fn_WinIOError; };
    static ::System::Void WinIOError(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_U_U_ERROR_WINIOERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_U_U_ERROR_WINIOERROR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteNotSupported = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_WriteNotSupported { static constexpr ::std::uintptr_t rva = 0x1E225FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteNotSupported"; using Fn = Fn_WriteNotSupported; };
    static ::System::Void WriteNotSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_U_U_ERROR_WRITENOTSUPPORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_U_U_ERROR_WRITENOTSUPPORTED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_WriterClosed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_WriterClosed { static constexpr ::std::uintptr_t rva = 0x1E233EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriterClosed"; using Fn = Fn_WriterClosed; };
    static ::System::Void WriterClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_U_U_ERROR_WRITERCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_U_U_ERROR_WRITERCLOSED_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(u_u_Error) == 0x10, "u_u_Error size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
