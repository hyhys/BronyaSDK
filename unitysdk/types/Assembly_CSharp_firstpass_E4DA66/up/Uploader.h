#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/pr/Provider.h"

#define MIHOYO_SDK_UPLOADER_UPLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA0EF20)
#define MIHOYO_SDK_UPLOADER_UPLOADER_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA12100)
#define MIHOYO_SDK_UPLOADER_UPLOADER_GET_MAXERRORRETRY_OFFSET UNITYSDK_OFFSET(0xBA115F0)
#define MIHOYO_SDK_UPLOADER_UPLOADER_SET_MAXERRORRETRY_OFFSET UNITYSDK_OFFSET(0xBA11650)
#define MIHOYO_SDK_UPLOADER_UPLOADER_GET_MAXTASKCOUNT_OFFSET UNITYSDK_OFFSET(0xBA116B0)
#define MIHOYO_SDK_UPLOADER_UPLOADER_SET_MAXTASKCOUNT_OFFSET UNITYSDK_OFFSET(0xBA11710)
#define MIHOYO_SDK_UPLOADER_UPLOADER_GENERATETASKID_OFFSET UNITYSDK_OFFSET(0xBA11770)
#define MIHOYO_SDK_UPLOADER_UPLOADER_UPLOADFILE_OFFSET UNITYSDK_OFFSET(0xBA11890)
#define MIHOYO_SDK_UPLOADER_UPLOADER_UPLOADBUFFER_OFFSET UNITYSDK_OFFSET(0xBA11ED0)
#define MIHOYO_SDK_UPLOADER_UPLOADER_NOTIFYUPLOADTASKCOMPLETED_OFFSET UNITYSDK_OFFSET(0xBA0F510)
#define MIHOYO_SDK_UPLOADER_UPLOADER_UPDATETASKS_OFFSET UNITYSDK_OFFSET(0xBA11AC0)
#define MIHOYO_SDK_UPLOADER_UPLOADER_LOG_OFFSET UNITYSDK_OFFSET(0xBA11DA0)

namespace MiHoYo::SDK::Uploader {
namespace offsets {
struct Uploader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48538u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_mutexForTask = 0x10u;
    static constexpr ::std::size_t kField_m_nativeUploader = 0x18u;
    static constexpr ::std::size_t kField_m_queuePendingTasks = 0x20u;
    static constexpr ::std::size_t kField_dir = 0x28u;
    static constexpr ::std::size_t kField_m_nRunningTasksCount = 0x30u;
    static constexpr ::std::size_t kField_provider = 0x34u;
    static constexpr ::std::uint32_t kStatic_aid = 0xE880u;
    static constexpr ::std::uint32_t kStatic_OnLog = 0xE888u;
    static constexpr ::std::uint32_t kStatic_sm_nTaskID = 0x5480u;
    static constexpr ::std::uint32_t kStatic_m_nMaxTaskCount = 0x5484u;
    static constexpr ::std::uint32_t kStatic_m_nMaxErrorRetry = 0x5488u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA0EF20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA12100u;
    static constexpr ::std::uintptr_t kRva_get_MaxErrorRetry = 0xBA115F0u;
    static constexpr ::std::uintptr_t kRva_set_MaxErrorRetry = 0xBA11650u;
    static constexpr ::std::uintptr_t kRva_get_MaxTaskCount = 0xBA116B0u;
    static constexpr ::std::uintptr_t kRva_set_MaxTaskCount = 0xBA11710u;
    static constexpr ::std::uintptr_t kRva_GenerateTaskID = 0xBA11770u;
    static constexpr ::std::uintptr_t kRva_UploadFile = 0xBA11890u;
    static constexpr ::std::uintptr_t kRva_UploadBuffer = 0xBA11ED0u;
    static constexpr ::std::uintptr_t kRva_NotifyUploadTaskCompleted = 0xBA0F510u;
    static constexpr ::std::uintptr_t kRva_UpdateTasks = 0xBA11AC0u;
    static constexpr ::std::uintptr_t kRva_Log = 0xBA11DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Uploader_TypeDefinitionIndex = 48538u;
#pragma pack(push, 1)
class Uploader : public ::Il2CppObject {
public:
    ::Il2CppObject* m_mutexForTask; // 0x10
    ::MiHoYo::SDK::Uploader::NativeUploaderInterface* m_nativeUploader; // 0x18
    ::Il2CppObject* m_queuePendingTasks; // 0x20
    ::System::String* dir; // 0x28
    ::System::Int32 m_nRunningTasksCount; // 0x30
    ::MiHoYo::SDK::Uploader::Provider provider; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_aid() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Uploader_TypeDefinitionIndex, 0xE880u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Uploader::OnLogAction** StaticGet_OnLog() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Uploader::OnLogAction**>(::Il2CppClass::GetStaticFieldFromIndex(Uploader_TypeDefinitionIndex, 0xE888u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_sm_nTaskID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Uploader_TypeDefinitionIndex, 0x5480u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_nMaxTaskCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Uploader_TypeDefinitionIndex, 0x5484u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_nMaxErrorRetry() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Uploader_TypeDefinitionIndex, 0x5488u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA0EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_UPLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_UPLOADER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA12100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_UPLOADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_UPLOADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_MaxErrorRetry = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_MaxErrorRetry { static constexpr ::std::uintptr_t rva = 0xBA115F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxErrorRetry"; using Fn = Fn_get_MaxErrorRetry; };
    static ::System::Int32 get_MaxErrorRetry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_UPLOADER_GET_MAXERRORRETRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_UPLOADER_GET_MAXERRORRETRY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_MaxErrorRetry = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxErrorRetry { static constexpr ::std::uintptr_t rva = 0xBA11650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxErrorRetry"; using Fn = Fn_set_MaxErrorRetry; };
    static ::System::Void set_MaxErrorRetry(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_UPLOADER_SET_MAXERRORRETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_UPLOADER_SET_MAXERRORRETRY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MaxTaskCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_MaxTaskCount { static constexpr ::std::uintptr_t rva = 0xBA116B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTaskCount"; using Fn = Fn_get_MaxTaskCount; };
    static ::System::Int32 get_MaxTaskCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_UPLOADER_GET_MAXTASKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_UPLOADER_GET_MAXTASKCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_MaxTaskCount = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxTaskCount { static constexpr ::std::uintptr_t rva = 0xBA11710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxTaskCount"; using Fn = Fn_set_MaxTaskCount; };
    static ::System::Void set_MaxTaskCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_UPLOADER_SET_MAXTASKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_UPLOADER_SET_MAXTASKCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GenerateTaskID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateTaskID { static constexpr ::std::uintptr_t rva = 0xBA11770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateTaskID"; using Fn = Fn_GenerateTaskID; };
    ::System::Int32 GenerateTaskID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_UPLOADER_GENERATETASKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_UPLOADER_GENERATETASKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UploadFile = ::System::Int32 (*)(void*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook_UploadFile { static constexpr ::std::uintptr_t rva = 0xBA11890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadFile"; using Fn = Fn_UploadFile; };
    ::System::Int32 UploadFile(::System::String* a1, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_UPLOADER_UPLOADFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_UPLOADER_UPLOADFILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UploadBuffer = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook_UploadBuffer { static constexpr ::std::uintptr_t rva = 0xBA11ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadBuffer"; using Fn = Fn_UploadBuffer; };
    ::System::Int32 UploadBuffer(::Il2CppArray<::System::Byte>* a1, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_UPLOADER_UPLOADBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_UPLOADER_UPLOADBUFFER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyUploadTaskCompleted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyUploadTaskCompleted { static constexpr ::std::uintptr_t rva = 0xBA0F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyUploadTaskCompleted"; using Fn = Fn_NotifyUploadTaskCompleted; };
    ::System::Void NotifyUploadTaskCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_UPLOADER_NOTIFYUPLOADTASKCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_UPLOADER_NOTIFYUPLOADTASKCOMPLETED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTasks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTasks { static constexpr ::std::uintptr_t rva = 0xBA11AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTasks"; using Fn = Fn_UpdateTasks; };
    ::System::Void UpdateTasks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_UPLOADER_UPDATETASKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_UPLOADER_UPDATETASKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0xBA11DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    ::System::Void Log(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_UPLOADER_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_UPLOADER_LOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Uploader) == 0x38, "Uploader size mismatch");
static_assert(offsetof(Uploader, m_mutexForTask) == 0x10, "Uploader.m_mutexForTask offset mismatch");
static_assert(offsetof(Uploader, m_nativeUploader) == 0x18, "Uploader.m_nativeUploader offset mismatch");
static_assert(offsetof(Uploader, m_queuePendingTasks) == 0x20, "Uploader.m_queuePendingTasks offset mismatch");
static_assert(offsetof(Uploader, dir) == 0x28, "Uploader.dir offset mismatch");
static_assert(offsetof(Uploader, m_nRunningTasksCount) == 0x30, "Uploader.m_nRunningTasksCount offset mismatch");
static_assert(offsetof(Uploader, provider) == 0x34, "Uploader.provider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Uploader
