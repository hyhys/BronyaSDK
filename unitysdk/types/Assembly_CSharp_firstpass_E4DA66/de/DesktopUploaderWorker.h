#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ba/BaseUploaderWorker.h"

#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA10940)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA10970)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNINITUPLOADER_OFFSET UNITYSDK_OFFSET(0xBA0F7F0)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNUPLOADFILE_OFFSET UNITYSDK_OFFSET(0xBA0F960)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNUPLOADBUFFER_OFFSET UNITYSDK_OFFSET(0xBA0FCE0)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSINITUPLOADER_OFFSET UNITYSDK_OFFSET(0xBA10070)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSUPLOADFILE_OFFSET UNITYSDK_OFFSET(0xBA10160)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSUPLOADBUFFER_OFFSET UNITYSDK_OFFSET(0xBA101D0)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_INITUPLOADER_OFFSET UNITYSDK_OFFSET(0xBA0F8E0)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_UPLOADFILE_OFFSET UNITYSDK_OFFSET(0xBA0F9D0)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_UPLOADBUFFER_OFFSET UNITYSDK_OFFSET(0xBA0FD60)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_INITENV_OFFSET UNITYSDK_OFFSET(0xBA10250)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADERINTRNALCALLBACK_OFFSET UNITYSDK_OFFSET(0xBA0F5E0)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_CREATEUPLOADERHANDLE_OFFSET UNITYSDK_OFFSET(0xBA10870)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_INITUPLOADER_OFFSET UNITYSDK_OFFSET(0xBA104E0)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_UPLOADFILE_OFFSET UNITYSDK_OFFSET(0xBA10650)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_UPLOADBUFFER_OFFSET UNITYSDK_OFFSET(0xBA10760)

namespace MiHoYo::SDK::Uploader {
namespace offsets {
struct DesktopUploaderWorker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48530u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_mutexInit = 0x10u;
    static constexpr ::std::size_t kField_m_nUploaderHandle = 0x18u;
    static constexpr ::std::uint32_t kStatic_sm_dicUploaderCallback = 0xE7C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA10940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA10970u;
    static constexpr ::std::uintptr_t kRva_AliyunInitUploader = 0xBA0F7F0u;
    static constexpr int kSlot_AliyunInitUploader = 4;
    static constexpr ::std::uintptr_t kRva_AliyunUploadFile = 0xBA0F960u;
    static constexpr int kSlot_AliyunUploadFile = 5;
    static constexpr ::std::uintptr_t kRva_AliyunUploadBuffer = 0xBA0FCE0u;
    static constexpr int kSlot_AliyunUploadBuffer = 6;
    static constexpr ::std::uintptr_t kRva_AwsInitUploader = 0xBA10070u;
    static constexpr int kSlot_AwsInitUploader = 7;
    static constexpr ::std::uintptr_t kRva_AwsUploadFile = 0xBA10160u;
    static constexpr int kSlot_AwsUploadFile = 8;
    static constexpr ::std::uintptr_t kRva_AwsUploadBuffer = 0xBA101D0u;
    static constexpr int kSlot_AwsUploadBuffer = 9;
    static constexpr ::std::uintptr_t kRva_InitUploader = 0xBA0F8E0u;
    static constexpr ::std::uintptr_t kRva_UploadFile = 0xBA0F9D0u;
    static constexpr ::std::uintptr_t kRva_UploadBuffer = 0xBA0FD60u;
    static constexpr ::std::uintptr_t kRva_InitEnv = 0xBA10250u;
    static constexpr ::std::uintptr_t kRva_MiHoYoUploaderIntrnalCallback = 0xBA0F5E0u;
    static constexpr ::std::uintptr_t kRva_MiHoYoUploader_CreateUploaderHandle = 0xBA10870u;
    static constexpr ::std::uintptr_t kRva_MiHoYoUploader_InitUploader = 0xBA104E0u;
    static constexpr ::std::uintptr_t kRva_MiHoYoUploader_UploadFile = 0xBA10650u;
    static constexpr ::std::uintptr_t kRva_MiHoYoUploader_UploadBuffer = 0xBA10760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DesktopUploaderWorker_TypeDefinitionIndex = 48530u;
#pragma pack(push, 1)
class DesktopUploaderWorker : public ::MiHoYo::SDK::Uploader::BaseUploaderWorker {
public:
    using u_u_O = ::MiHoYo::SDK::Uploader::DesktopUploaderWorker__u_u_O;
    ::Il2CppObject* m_mutexInit; // 0x10
    ::System::Int32 m_nUploaderHandle; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::MiHoYo::SDK::Uploader::UploadCallbackAction*>** StaticGet_sm_dicUploaderCallback() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::MiHoYo::SDK::Uploader::UploadCallbackAction*>**>(::Il2CppClass::GetStaticFieldFromIndex(DesktopUploaderWorker_TypeDefinitionIndex, 0xE7C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA10940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA10970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AliyunInitUploader = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AliyunInitUploader { static constexpr ::std::uintptr_t rva = 0xBA0F7F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AliyunInitUploader"; using Fn = Fn_AliyunInitUploader; };
    ::System::Void AliyunInitUploader(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNINITUPLOADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNINITUPLOADER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_AliyunInitUploader(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Int32 a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5, a6);
    }
    using Fn_AliyunUploadFile = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook_AliyunUploadFile { static constexpr ::std::uintptr_t rva = 0xBA0F960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AliyunUploadFile"; using Fn = Fn_AliyunUploadFile; };
    ::System::Void AliyunUploadFile(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNUPLOADFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNUPLOADFILE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_AliyunUploadFile(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_AliyunUploadBuffer = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook_AliyunUploadBuffer { static constexpr ::std::uintptr_t rva = 0xBA0FCE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AliyunUploadBuffer"; using Fn = Fn_AliyunUploadBuffer; };
    ::System::Void AliyunUploadBuffer(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt32 a3, ::System::String* a4, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNUPLOADBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNUPLOADBUFFER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_AliyunUploadBuffer(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt32 a3, ::System::String* a4, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4, a5);
    }
    using Fn_AwsInitUploader = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AwsInitUploader { static constexpr ::std::uintptr_t rva = 0xBA10070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AwsInitUploader"; using Fn = Fn_AwsInitUploader; };
    ::System::Void AwsInitUploader(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSINITUPLOADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSINITUPLOADER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_AwsInitUploader(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Int32 a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4, a5, a6);
    }
    using Fn_AwsUploadFile = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook_AwsUploadFile { static constexpr ::std::uintptr_t rva = 0xBA10160u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AwsUploadFile"; using Fn = Fn_AwsUploadFile; };
    ::System::Void AwsUploadFile(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSUPLOADFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSUPLOADFILE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_AwsUploadFile(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_AwsUploadBuffer = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook_AwsUploadBuffer { static constexpr ::std::uintptr_t rva = 0xBA101D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AwsUploadBuffer"; using Fn = Fn_AwsUploadBuffer; };
    ::System::Void AwsUploadBuffer(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt32 a3, ::System::String* a4, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSUPLOADBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSUPLOADBUFFER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_AwsUploadBuffer(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt32 a3, ::System::String* a4, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4, a5);
    }
    using Fn_InitUploader = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitUploader { static constexpr ::std::uintptr_t rva = 0xBA0F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitUploader"; using Fn = Fn_InitUploader; };
    ::System::Void InitUploader(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_INITUPLOADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_INITUPLOADER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_UploadFile = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook_UploadFile { static constexpr ::std::uintptr_t rva = 0xBA0F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadFile"; using Fn = Fn_UploadFile; };
    ::System::Void UploadFile(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_UPLOADFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_UPLOADFILE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_UploadBuffer = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook_UploadBuffer { static constexpr ::std::uintptr_t rva = 0xBA0FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadBuffer"; using Fn = Fn_UploadBuffer; };
    ::System::Void UploadBuffer(::System::Int32 a1, ::System::String* a2, ::Il2CppArray<::System::Byte>* a3, ::System::UInt32 a4, ::System::String* a5, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_UPLOADBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_UPLOADBUFFER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_InitEnv = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_InitEnv { static constexpr ::std::uintptr_t rva = 0xBA10250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEnv"; using Fn = Fn_InitEnv; };
    ::System::Int32 InitEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_INITENV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_INITENV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MiHoYoUploaderIntrnalCallback = ::System::Void (*)(::System::Int32, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_MiHoYoUploaderIntrnalCallback { static constexpr ::std::uintptr_t rva = 0xBA0F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoUploaderIntrnalCallback"; using Fn = Fn_MiHoYoUploaderIntrnalCallback; };
    static ::System::Void MiHoYoUploaderIntrnalCallback(::System::Int32 a1, ::System::Boolean a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADERINTRNALCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADERINTRNALCALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MiHoYoUploader_CreateUploaderHandle = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MiHoYoUploader_CreateUploaderHandle { static constexpr ::std::uintptr_t rva = 0xBA10870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoUploader_CreateUploaderHandle"; using Fn = Fn_MiHoYoUploader_CreateUploaderHandle; };
    static ::System::Int32 MiHoYoUploader_CreateUploaderHandle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_CREATEUPLOADERHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_CREATEUPLOADERHANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MiHoYoUploader_InitUploader = ::System::Void (*)(::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MiHoYoUploader_InitUploader { static constexpr ::std::uintptr_t rva = 0xBA104E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoUploader_InitUploader"; using Fn = Fn_MiHoYoUploader_InitUploader; };
    static ::System::Void MiHoYoUploader_InitUploader(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_INITUPLOADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_INITUPLOADER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_MiHoYoUploader_UploadFile = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook_MiHoYoUploader_UploadFile { static constexpr ::std::uintptr_t rva = 0xBA10650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoUploader_UploadFile"; using Fn = Fn_MiHoYoUploader_UploadFile; };
    static ::System::Void MiHoYoUploader_UploadFile(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_UPLOADFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_UPLOADFILE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MiHoYoUploader_UploadBuffer = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook_MiHoYoUploader_UploadBuffer { static constexpr ::std::uintptr_t rva = 0xBA10760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoUploader_UploadBuffer"; using Fn = Fn_MiHoYoUploader_UploadBuffer; };
    static ::System::Void MiHoYoUploader_UploadBuffer(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppArray<::System::Byte>* a4, ::System::UInt32 a5, ::System::String* a6, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_UPLOADBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_UPLOADBUFFER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DesktopUploaderWorker) == 0x20, "DesktopUploaderWorker size mismatch");
static_assert(offsetof(DesktopUploaderWorker, m_mutexInit) == 0x10, "DesktopUploaderWorker.m_mutexInit offset mismatch");
static_assert(offsetof(DesktopUploaderWorker, m_nUploaderHandle) == 0x18, "DesktopUploaderWorker.m_nUploaderHandle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Uploader
