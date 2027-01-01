#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_FILE_CTOR_OFFSET UNITYSDK_OFFSET(0xB9DBB50)
#define MIHOYO_SDK_SECURITYTUNNEL_FILE_GET_DOWNLOADCOMPLETED_OFFSET UNITYSDK_OFFSET(0xB9E7F30)
#define MIHOYO_SDK_SECURITYTUNNEL_FILE_SETUPSTREAM_OFFSET UNITYSDK_OFFSET(0xB9DBBB0)
#define MIHOYO_SDK_SECURITYTUNNEL_FILE_UPDATEPROGRESS_OFFSET UNITYSDK_OFFSET(0xB9E8230)
#define MIHOYO_SDK_SECURITYTUNNEL_FILE_COMPLETEIFEMPTYFILE_OFFSET UNITYSDK_OFFSET(0xB9DC100)
#define MIHOYO_SDK_SECURITYTUNNEL_FILE_CLEARDUETOEXCEPTION_OFFSET UNITYSDK_OFFSET(0xB9DC680)
#define MIHOYO_SDK_SECURITYTUNNEL_FILE_ONRECEIVEPART_OFFSET UNITYSDK_OFFSET(0xB9DCDD0)
#define MIHOYO_SDK_SECURITYTUNNEL_FILE_CHECKMD5_OFFSET UNITYSDK_OFFSET(0xB9E8300)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__File_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48237u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Stream = 0x10u;
    static constexpr ::std::size_t kField_downloadedRanges = 0x18u;
    static constexpr ::std::size_t kField_Header = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9DBB50u;
    static constexpr ::std::uintptr_t kRva_get_DownloadCompleted = 0xB9E7F30u;
    static constexpr ::std::uintptr_t kRva_SetupStream = 0xB9DBBB0u;
    static constexpr ::std::uintptr_t kRva_UpdateProgress = 0xB9E8230u;
    static constexpr ::std::uintptr_t kRva_CompleteIfEmptyFile = 0xB9DC100u;
    static constexpr ::std::uintptr_t kRva_ClearDueToException = 0xB9DC680u;
    static constexpr ::std::uintptr_t kRva_OnReceivePart = 0xB9DCDD0u;
    static constexpr ::std::uintptr_t kRva_CheckMD5 = 0xB9E8300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__File_TypeDefinitionIndex = 48237u;
#pragma pack(push, 1)
class SecurityTunnel__File : public ::Il2CppObject {
public:
    using OnTransferCompleteHandler = ::MiHoYo::SDK::SecurityTunnel__File__OnTransferCompleteHandler;
    using Range = ::MiHoYo::SDK::SecurityTunnel__File__Range;
    using u_u_c_u_DisplayClass5_0 = ::MiHoYo::SDK::SecurityTunnel__File__u_u_c_u_DisplayClass5_0;
    ::System::IO::Stream* Stream; // 0x10
    ::Il2CppList<::MiHoYo::SDK::SecurityTunnel__File__Range*>* downloadedRanges; // 0x18
    ::MiHoYo::SDK::SecurityTunnel__FileHeader* Header; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__FileHeader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9DBB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::SecurityTunnel__FileHeader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__FileHeader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DownloadCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DownloadCompleted { static constexpr ::std::uintptr_t rva = 0xB9E7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DownloadCompleted"; using Fn = Fn_get_DownloadCompleted; };
    ::System::Boolean get_DownloadCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILE_GET_DOWNLOADCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILE_GET_DOWNLOADCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupStream = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupStream { static constexpr ::std::uintptr_t rva = 0xB9DBBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupStream"; using Fn = Fn_SetupStream; };
    ::System::Void SetupStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILE_SETUPSTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILE_SETUPSTREAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateProgress = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_UpdateProgress { static constexpr ::std::uintptr_t rva = 0xB9E8230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProgress"; using Fn = Fn_UpdateProgress; };
    ::System::Void UpdateProgress(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILE_UPDATEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILE_UPDATEPROGRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompleteIfEmptyFile = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__File__OnTransferCompleteHandler*, const ::MethodInfo*);
    struct Hook_CompleteIfEmptyFile { static constexpr ::std::uintptr_t rva = 0xB9DC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompleteIfEmptyFile"; using Fn = Fn_CompleteIfEmptyFile; };
    ::System::Void CompleteIfEmptyFile(::MiHoYo::SDK::SecurityTunnel__File__OnTransferCompleteHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILE_COMPLETEIFEMPTYFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__File__OnTransferCompleteHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILE_COMPLETEIFEMPTYFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearDueToException = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDueToException { static constexpr ::std::uintptr_t rva = 0xB9DC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDueToException"; using Fn = Fn_ClearDueToException; };
    ::System::Void ClearDueToException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILE_CLEARDUETOEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILE_CLEARDUETOEXCEPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReceivePart = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__FilePart*, ::MiHoYo::SDK::SecurityTunnel__File__OnTransferCompleteHandler*, const ::MethodInfo*);
    struct Hook_OnReceivePart { static constexpr ::std::uintptr_t rva = 0xB9DCDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReceivePart"; using Fn = Fn_OnReceivePart; };
    ::System::Void OnReceivePart(::MiHoYo::SDK::SecurityTunnel__FilePart* a1, ::MiHoYo::SDK::SecurityTunnel__File__OnTransferCompleteHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILE_ONRECEIVEPART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__FilePart*, ::MiHoYo::SDK::SecurityTunnel__File__OnTransferCompleteHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILE_ONRECEIVEPART_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckMD5 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckMD5 { static constexpr ::std::uintptr_t rva = 0xB9E8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMD5"; using Fn = Fn_CheckMD5; };
    ::System::Boolean CheckMD5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILE_CHECKMD5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILE_CHECKMD5_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__File) == 0x28, "SecurityTunnel__File size mismatch");
static_assert(offsetof(SecurityTunnel__File, Stream) == 0x10, "SecurityTunnel__File.Stream offset mismatch");
static_assert(offsetof(SecurityTunnel__File, downloadedRanges) == 0x18, "SecurityTunnel__File.downloadedRanges offset mismatch");
static_assert(offsetof(SecurityTunnel__File, Header) == 0x20, "SecurityTunnel__File.Header offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
