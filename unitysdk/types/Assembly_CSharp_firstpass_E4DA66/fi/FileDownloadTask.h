#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/fi/FileDownloadErrorCode.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/fi/FileDownloadStatus.h"

#define MIHOYO_SDK_FILEDOWNLOADTASK_CTOR_OFFSET UNITYSDK_OFFSET(0xB915E80)
#define MIHOYO_SDK_FILEDOWNLOADTASK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB915E90)
#define MIHOYO_SDK_FILEDOWNLOADTASK_CCTOR_OFFSET UNITYSDK_OFFSET(0xB91A8E0)
#define MIHOYO_SDK_FILEDOWNLOADTASK_GET_TMPPATH_OFFSET UNITYSDK_OFFSET(0xB915CF0)
#define MIHOYO_SDK_FILEDOWNLOADTASK_GET_MD5TMPPATH_OFFSET UNITYSDK_OFFSET(0xB915D40)
#define MIHOYO_SDK_FILEDOWNLOADTASK_GET_PAUSED_OFFSET UNITYSDK_OFFSET(0xB915D90)
#define MIHOYO_SDK_FILEDOWNLOADTASK_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xB915DD0)
#define MIHOYO_SDK_FILEDOWNLOADTASK_GET_BYTESWRITTEN_OFFSET UNITYSDK_OFFSET(0xB915DE0)
#define MIHOYO_SDK_FILEDOWNLOADTASK_SET_BYTESWRITTEN_OFFSET UNITYSDK_OFFSET(0xB915DF0)
#define MIHOYO_SDK_FILEDOWNLOADTASK_GET_DONE_OFFSET UNITYSDK_OFFSET(0xB915E00)
#define MIHOYO_SDK_FILEDOWNLOADTASK_GET_ERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0xB915E20)
#define MIHOYO_SDK_FILEDOWNLOADTASK_START_OFFSET UNITYSDK_OFFSET(0xB916370)
#define MIHOYO_SDK_FILEDOWNLOADTASK_RESUME_OFFSET UNITYSDK_OFFSET(0xB916380)
#define MIHOYO_SDK_FILEDOWNLOADTASK_PAUSE_OFFSET UNITYSDK_OFFSET(0xB919CE0)
#define MIHOYO_SDK_FILEDOWNLOADTASK_CANCEL_OFFSET UNITYSDK_OFFSET(0xB919CF0)
#define MIHOYO_SDK_FILEDOWNLOADTASK_CREATEDIRECTORYIFNEEDED_OFFSET UNITYSDK_OFFSET(0xB917DA0)
#define MIHOYO_SDK_FILEDOWNLOADTASK_CHECKLOCALFILE_OFFSET UNITYSDK_OFFSET(0xB917E80)
#define MIHOYO_SDK_FILEDOWNLOADTASK_REQUESTFILEHEADER_OFFSET UNITYSDK_OFFSET(0xB918640)
#define MIHOYO_SDK_FILEDOWNLOADTASK_RETRYIFNEEDED_OFFSET UNITYSDK_OFFSET(0xB9194E0)
#define MIHOYO_SDK_FILEDOWNLOADTASK_SAVEMD5FILEIFNEEDED_OFFSET UNITYSDK_OFFSET(0xB919130)
#define MIHOYO_SDK_FILEDOWNLOADTASK_DELETEMD5FILEIFNEEDED_OFFSET UNITYSDK_OFFSET(0xB919360)
#define MIHOYO_SDK_FILEDOWNLOADTASK_ACCEPTRANGESFORRESPONSE_OFFSET UNITYSDK_OFFSET(0xB919EE0)
#define MIHOYO_SDK_FILEDOWNLOADTASK_ETAGFORRESPONSE_OFFSET UNITYSDK_OFFSET(0xB91A150)
#define MIHOYO_SDK_FILEDOWNLOADTASK_GET_JSONNODE_OFFSET UNITYSDK_OFFSET(0xB91A3A0)
#define MIHOYO_SDK_FILEDOWNLOADTASK_GET_JSONSTRING_OFFSET UNITYSDK_OFFSET(0xB91A860)
#define MIHOYO_SDK_FILEDOWNLOADTASK_JSONSTRING_OFFSET UNITYSDK_OFFSET(0xB91A8A0)

namespace MiHoYo::SDK {
namespace offsets {
struct FileDownloadTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48153u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_exceptionPayload = 0x10u;
    static constexpr ::std::size_t kField_url = 0x18u;
    static constexpr ::std::size_t kField_path = 0x20u;
    static constexpr ::std::size_t kField_md5 = 0x28u;
    static constexpr ::std::size_t kField_errorTextMessage = 0x30u;
    static constexpr ::std::size_t kField_fileStream = 0x38u;
    static constexpr ::std::size_t kField_exception = 0x40u;
    static constexpr ::std::size_t kField_ETag = 0x48u;
    static constexpr ::std::size_t kField_filename = 0x50u;
    static constexpr ::std::size_t kField__contentLength = 0x58u;
    static constexpr ::std::size_t kField__pause = 0x5Cu;
    static constexpr ::std::size_t kField_CancelDownload = 0x5Du;
    static constexpr ::std::size_t kField_errorCodeIntValue = 0x60u;
    static constexpr ::std::size_t kField_RetryCount = 0x64u;
    static constexpr ::std::size_t kField_errorCode = 0x68u;
    static constexpr ::std::size_t kField_status = 0x6Cu;
    static constexpr ::std::size_t kField_m_BytesWritten_k_u_BackingField = 0x70u;
    static constexpr ::std::uint32_t kStatic_ReadWriteTimeout = 0x15160u;
    static constexpr ::std::uint32_t kStatic_Timeout = 0x15164u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB915E80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB915E90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB91A8E0u;
    static constexpr ::std::uintptr_t kRva_get_tmpPath = 0xB915CF0u;
    static constexpr ::std::uintptr_t kRva_get_md5tmpPath = 0xB915D40u;
    static constexpr ::std::uintptr_t kRva_get_Paused = 0xB915D90u;
    static constexpr ::std::uintptr_t kRva_get_ContentLength = 0xB915DD0u;
    static constexpr ::std::uintptr_t kRva_get_BytesWritten = 0xB915DE0u;
    static constexpr ::std::uintptr_t kRva_set_BytesWritten = 0xB915DF0u;
    static constexpr ::std::uintptr_t kRva_get_Done = 0xB915E00u;
    static constexpr ::std::uintptr_t kRva_get_errorMessage = 0xB915E20u;
    static constexpr ::std::uintptr_t kRva_Start = 0xB916370u;
    static constexpr ::std::uintptr_t kRva_m_Resume = 0xB916380u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xB919CE0u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0xB919CF0u;
    static constexpr ::std::uintptr_t kRva_m_CreateDirectoryIfNeeded = 0xB917DA0u;
    static constexpr ::std::uintptr_t kRva_m_CheckLocalFile = 0xB917E80u;
    static constexpr ::std::uintptr_t kRva_m_RequestFileHeader = 0xB918640u;
    static constexpr ::std::uintptr_t kRva_m_RetryIfNeeded = 0xB9194E0u;
    static constexpr ::std::uintptr_t kRva_m_SaveMD5FileIfNeeded = 0xB919130u;
    static constexpr ::std::uintptr_t kRva_m_DeleteMD5FileIfNeeded = 0xB919360u;
    static constexpr ::std::uintptr_t kRva_AcceptRangesForResponse = 0xB919EE0u;
    static constexpr ::std::uintptr_t kRva_ETagForResponse = 0xB91A150u;
    static constexpr ::std::uintptr_t kRva_get_jsonNode = 0xB91A3A0u;
    static constexpr ::std::uintptr_t kRva_get_jsonString = 0xB91A860u;
    static constexpr ::std::uintptr_t kRva_JSONString = 0xB91A8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileDownloadTask_TypeDefinitionIndex = 48153u;
#pragma pack(push, 1)
class FileDownloadTask : public ::Il2CppObject {
public:
    using OnProgressChange = ::MiHoYo::SDK::FileDownloadTask__OnProgressChange;
    ::System::String* exceptionPayload; // 0x10
    ::System::String* url; // 0x18
    ::System::String* path; // 0x20
    ::System::String* md5; // 0x28
    ::System::String* errorTextMessage; // 0x30
    ::System::IO::FileStream* fileStream; // 0x38
    ::System::Exception* exception; // 0x40
    ::System::String* ETag; // 0x48
    ::System::String* filename; // 0x50
    ::System::Int32 _contentLength; // 0x58
    ::System::Boolean _pause; // 0x5C
    ::System::Boolean CancelDownload; // 0x5D
    ::std::uint8_t _pad_0x5E[0x2];
    ::System::Int32 errorCodeIntValue; // 0x60
    ::System::Int32 RetryCount; // 0x64
    ::MiHoYo::SDK::FileDownloadErrorCode errorCode; // 0x68
    ::MiHoYo::SDK::FileDownloadStatus status; // 0x6C
    ::System::Int32 m_BytesWritten_k_u_BackingField; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_ReadWriteTimeout() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FileDownloadTask_TypeDefinitionIndex, 0x15160u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Timeout() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FileDownloadTask_TypeDefinitionIndex, 0x15164u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB915E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB915E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MiHoYo::SDK::JSONObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB91A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_tmpPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_tmpPath { static constexpr ::std::uintptr_t rva = 0xB915CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tmpPath"; using Fn = Fn_get_tmpPath; };
    ::System::String* get_tmpPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_GET_TMPPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_GET_TMPPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_md5tmpPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_md5tmpPath { static constexpr ::std::uintptr_t rva = 0xB915D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_md5tmpPath"; using Fn = Fn_get_md5tmpPath; };
    ::System::String* get_md5tmpPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_GET_MD5TMPPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_GET_MD5TMPPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Paused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Paused { static constexpr ::std::uintptr_t rva = 0xB915D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Paused"; using Fn = Fn_get_Paused; };
    ::System::Boolean get_Paused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_GET_PAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_GET_PAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentLength { static constexpr ::std::uintptr_t rva = 0xB915DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentLength"; using Fn = Fn_get_ContentLength; };
    ::System::Int32 get_ContentLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_GET_CONTENTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_GET_CONTENTLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BytesWritten = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BytesWritten { static constexpr ::std::uintptr_t rva = 0xB915DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BytesWritten"; using Fn = Fn_get_BytesWritten; };
    ::System::Int32 get_BytesWritten(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_GET_BYTESWRITTEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_GET_BYTESWRITTEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BytesWritten = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BytesWritten { static constexpr ::std::uintptr_t rva = 0xB915DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BytesWritten"; using Fn = Fn_set_BytesWritten; };
    ::System::Void set_BytesWritten(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_SET_BYTESWRITTEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_SET_BYTESWRITTEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Done = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Done { static constexpr ::std::uintptr_t rva = 0xB915E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Done"; using Fn = Fn_get_Done; };
    ::System::Boolean get_Done(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_GET_DONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_GET_DONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_errorMessage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_errorMessage { static constexpr ::std::uintptr_t rva = 0xB915E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_errorMessage"; using Fn = Fn_get_errorMessage; };
    ::System::String* get_errorMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_GET_ERRORMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_GET_ERRORMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xB916370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Resume { static constexpr ::std::uintptr_t rva = 0xB916380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Resume"; using Fn = Fn_m_Resume; };
    ::System::Void m_Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xB919CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Boolean Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_PAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_PAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0xB919CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateDirectoryIfNeeded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateDirectoryIfNeeded { static constexpr ::std::uintptr_t rva = 0xB917DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDirectoryIfNeeded"; using Fn = Fn_m_CreateDirectoryIfNeeded; };
    ::System::Boolean m_CreateDirectoryIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_CREATEDIRECTORYIFNEEDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_CREATEDIRECTORYIFNEEDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckLocalFile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckLocalFile { static constexpr ::std::uintptr_t rva = 0xB917E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckLocalFile"; using Fn = Fn_m_CheckLocalFile; };
    ::System::Boolean m_CheckLocalFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_CHECKLOCALFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_CHECKLOCALFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestFileHeader = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestFileHeader { static constexpr ::std::uintptr_t rva = 0xB918640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestFileHeader"; using Fn = Fn_m_RequestFileHeader; };
    ::System::Boolean m_RequestFileHeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_REQUESTFILEHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_REQUESTFILEHEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RetryIfNeeded = ::System::Void (*)(void*, ::System::Exception*, ::MiHoYo::SDK::FileDownloadErrorCode, const ::MethodInfo*);
    struct Hook_m_RetryIfNeeded { static constexpr ::std::uintptr_t rva = 0xB9194E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RetryIfNeeded"; using Fn = Fn_m_RetryIfNeeded; };
    ::System::Void m_RetryIfNeeded(::System::Exception* a1, ::MiHoYo::SDK::FileDownloadErrorCode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_RETRYIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, ::MiHoYo::SDK::FileDownloadErrorCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_RETRYIFNEEDED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SaveMD5FileIfNeeded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_SaveMD5FileIfNeeded { static constexpr ::std::uintptr_t rva = 0xB919130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SaveMD5FileIfNeeded"; using Fn = Fn_m_SaveMD5FileIfNeeded; };
    ::System::Boolean m_SaveMD5FileIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_SAVEMD5FILEIFNEEDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_SAVEMD5FILEIFNEEDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeleteMD5FileIfNeeded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DeleteMD5FileIfNeeded { static constexpr ::std::uintptr_t rva = 0xB919360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeleteMD5FileIfNeeded"; using Fn = Fn_m_DeleteMD5FileIfNeeded; };
    ::System::Void m_DeleteMD5FileIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_DELETEMD5FILEIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_DELETEMD5FILEIFNEEDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AcceptRangesForResponse = ::System::Boolean (*)(::System::Net::WebResponse*, const ::MethodInfo*);
    struct Hook_AcceptRangesForResponse { static constexpr ::std::uintptr_t rva = 0xB919EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcceptRangesForResponse"; using Fn = Fn_AcceptRangesForResponse; };
    static ::System::Boolean AcceptRangesForResponse(::System::Net::WebResponse* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_ACCEPTRANGESFORRESPONSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Net::WebResponse*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_ACCEPTRANGESFORRESPONSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ETagForResponse = ::System::String* (*)(::System::Net::WebResponse*, const ::MethodInfo*);
    struct Hook_ETagForResponse { static constexpr ::std::uintptr_t rva = 0xB91A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ETagForResponse"; using Fn = Fn_ETagForResponse; };
    static ::System::String* ETagForResponse(::System::Net::WebResponse* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_ETAGFORRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Net::WebResponse*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_ETAGFORRESPONSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_jsonNode = ::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_jsonNode { static constexpr ::std::uintptr_t rva = 0xB91A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_jsonNode"; using Fn = Fn_get_jsonNode; };
    ::MiHoYo::SDK::JSONObject* get_jsonNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_GET_JSONNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_GET_JSONNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_jsonString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_jsonString { static constexpr ::std::uintptr_t rva = 0xB91A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_jsonString"; using Fn = Fn_get_jsonString; };
    ::System::String* get_jsonString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_GET_JSONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_GET_JSONSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JSONString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JSONString { static constexpr ::std::uintptr_t rva = 0xB91A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JSONString"; using Fn = Fn_JSONString; };
    ::System::String* JSONString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FILEDOWNLOADTASK_JSONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FILEDOWNLOADTASK_JSONSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileDownloadTask) == 0x78, "FileDownloadTask size mismatch");
static_assert(offsetof(FileDownloadTask, exceptionPayload) == 0x10, "FileDownloadTask.exceptionPayload offset mismatch");
static_assert(offsetof(FileDownloadTask, url) == 0x18, "FileDownloadTask.url offset mismatch");
static_assert(offsetof(FileDownloadTask, path) == 0x20, "FileDownloadTask.path offset mismatch");
static_assert(offsetof(FileDownloadTask, md5) == 0x28, "FileDownloadTask.md5 offset mismatch");
static_assert(offsetof(FileDownloadTask, errorTextMessage) == 0x30, "FileDownloadTask.errorTextMessage offset mismatch");
static_assert(offsetof(FileDownloadTask, fileStream) == 0x38, "FileDownloadTask.fileStream offset mismatch");
static_assert(offsetof(FileDownloadTask, exception) == 0x40, "FileDownloadTask.exception offset mismatch");
static_assert(offsetof(FileDownloadTask, ETag) == 0x48, "FileDownloadTask.ETag offset mismatch");
static_assert(offsetof(FileDownloadTask, filename) == 0x50, "FileDownloadTask.filename offset mismatch");
static_assert(offsetof(FileDownloadTask, _contentLength) == 0x58, "FileDownloadTask._contentLength offset mismatch");
static_assert(offsetof(FileDownloadTask, _pause) == 0x5C, "FileDownloadTask._pause offset mismatch");
static_assert(offsetof(FileDownloadTask, CancelDownload) == 0x5D, "FileDownloadTask.CancelDownload offset mismatch");
static_assert(offsetof(FileDownloadTask, errorCodeIntValue) == 0x60, "FileDownloadTask.errorCodeIntValue offset mismatch");
static_assert(offsetof(FileDownloadTask, RetryCount) == 0x64, "FileDownloadTask.RetryCount offset mismatch");
static_assert(offsetof(FileDownloadTask, errorCode) == 0x68, "FileDownloadTask.errorCode offset mismatch");
static_assert(offsetof(FileDownloadTask, status) == 0x6C, "FileDownloadTask.status offset mismatch");
static_assert(offsetof(FileDownloadTask, m_BytesWritten_k_u_BackingField) == 0x70, "FileDownloadTask.m_BytesWritten_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
