#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xB913670)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CCTOR_OFFSET UNITYSDK_OFFSET(0xB913680)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CREATEFILEW_OFFSET UNITYSDK_OFFSET(0xB9125D0)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CTL_CODE_OFFSET UNITYSDK_OFFSET(0xB912700)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_DEVICEIOCONTROL_OFFSET UNITYSDK_OFFSET(0xB912720)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_FORMATMESSAGE_OFFSET UNITYSDK_OFFSET(0xB912920)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0xB912A50)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETLOGICALDRIVE_OFFSET UNITYSDK_OFFSET(0xB912C20)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETDISKTYPE_OFFSET UNITYSDK_OFFSET(0xB912C90)

namespace MiHoYo::SDK::DiskService {
namespace offsets {
struct MiHoYoSDKDiskService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48544u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_diskTypeDicLock = 0x69330u;
    static constexpr ::std::uint32_t kStatic_diskTypeDic = 0x69338u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB913670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB913680u;
    static constexpr ::std::uintptr_t kRva_CreateFileW = 0xB9125D0u;
    static constexpr ::std::uintptr_t kRva_CTL_CODE = 0xB912700u;
    static constexpr ::std::uintptr_t kRva_DeviceIoControl = 0xB912720u;
    static constexpr ::std::uintptr_t kRva_FormatMessage_ = 0xB912920u;
    static constexpr ::std::uintptr_t kRva_GetErrorMessage = 0xB912A50u;
    static constexpr ::std::uintptr_t kRva_GetLogicalDrive = 0xB912C20u;
    static constexpr ::std::uintptr_t kRva_GetDiskType = 0xB912C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKDiskService_TypeDefinitionIndex = 48544u;
#pragma pack(push, 1)
class MiHoYoSDKDiskService : public ::Il2CppObject {
public:
    using STORAGE_PROPERTY_QUERY = ::MiHoYo::SDK::DiskService::MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY;
    using DEVICE_SEEK_PENALTY_DESCRIPTOR = ::MiHoYo::SDK::DiskService::MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_diskTypeDicLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDiskService_TypeDefinitionIndex, 0x69330u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_diskTypeDic() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDiskService_TypeDefinitionIndex, 0x69338u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB913670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB913680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateFileW = ::Microsoft::Win32::SafeHandles::SafeFileHandle* (*)(::System::String*, ::System::UInt32, ::System::UInt32, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CreateFileW { static constexpr ::std::uintptr_t rva = 0xB9125D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFileW"; using Fn = Fn_CreateFileW; };
    static ::Microsoft::Win32::SafeHandles::SafeFileHandle* CreateFileW(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::IntPtr a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::IntPtr a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CREATEFILEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::SafeHandles::SafeFileHandle* (*)(::System::String*, ::System::UInt32, ::System::UInt32, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CREATEFILEW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CTL_CODE = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CTL_CODE { static constexpr ::std::uintptr_t rva = 0xB912700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CTL_CODE"; using Fn = Fn_CTL_CODE; };
    static ::System::UInt32 CTL_CODE(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CTL_CODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CTL_CODE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DeviceIoControl = ::System::Boolean (*)(::Microsoft::Win32::SafeHandles::SafeFileHandle*, ::System::UInt32, ::MiHoYo::SDK::DiskService::MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY*, ::System::UInt32, ::MiHoYo::SDK::DiskService::MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR*, ::System::UInt32, ::System::UInt32*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_DeviceIoControl { static constexpr ::std::uintptr_t rva = 0xB912720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeviceIoControl"; using Fn = Fn_DeviceIoControl; };
    static ::System::Boolean DeviceIoControl(::Microsoft::Win32::SafeHandles::SafeFileHandle* a1, ::System::UInt32 a2, ::MiHoYo::SDK::DiskService::MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY* a3, ::System::UInt32 a4, ::MiHoYo::SDK::DiskService::MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR* a5, ::System::UInt32 a6, ::System::UInt32* a7, ::System::IntPtr a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_DEVICEIOCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Microsoft::Win32::SafeHandles::SafeFileHandle*, ::System::UInt32, ::MiHoYo::SDK::DiskService::MiHoYoSDKDiskService__STORAGE_PROPERTY_QUERY*, ::System::UInt32, ::MiHoYo::SDK::DiskService::MiHoYoSDKDiskService__DEVICE_SEEK_PENALTY_DESCRIPTOR*, ::System::UInt32, ::System::UInt32*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_DEVICEIOCONTROL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_FormatMessage_ = ::System::UInt32 (*)(::System::UInt32, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::Text::StringBuilder*, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_FormatMessage_ { static constexpr ::std::uintptr_t rva = 0xB912920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatMessage"; using Fn = Fn_FormatMessage_; };
    static ::System::UInt32 FormatMessage_(::System::UInt32 a1, ::System::IntPtr a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Text::StringBuilder* a5, ::System::UInt32 a6, ::System::IntPtr a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_FORMATMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::Text::StringBuilder*, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_FORMATMESSAGE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetErrorMessage = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetErrorMessage { static constexpr ::std::uintptr_t rva = 0xB912A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetErrorMessage"; using Fn = Fn_GetErrorMessage; };
    static ::System::String* GetErrorMessage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETERRORMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETERRORMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLogicalDrive = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetLogicalDrive { static constexpr ::std::uintptr_t rva = 0xB912C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLogicalDrive"; using Fn = Fn_GetLogicalDrive; };
    static ::System::String* GetLogicalDrive(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETLOGICALDRIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETLOGICALDRIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDiskType = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetDiskType { static constexpr ::std::uintptr_t rva = 0xB912C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiskType"; using Fn = Fn_GetDiskType; };
    static ::System::String* GetDiskType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETDISKTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETDISKTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKDiskService) == 0x10, "MiHoYoSDKDiskService size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::DiskService
