#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DEVICEINFOMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xB911F90)
#define MIHOYO_SDK_DEVICEINFOMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB912230)
#define MIHOYO_SDK_DEVICEINFOMANAGER_GETDRIVETOTALSPACE_OFFSET UNITYSDK_OFFSET(0xB908A40)
#define MIHOYO_SDK_DEVICEINFOMANAGER_GETDRIVETOTALFREESPACE_OFFSET UNITYSDK_OFFSET(0xB908B20)
#define MIHOYO_SDK_DEVICEINFOMANAGER_GLOBALMEMORYSTATUS_OFFSET UNITYSDK_OFFSET(0xB9120E0)
#define MIHOYO_SDK_DEVICEINFOMANAGER_GETRAMREMAIN_OFFSET UNITYSDK_OFFSET(0xB908CA0)
#define MIHOYO_SDK_DEVICEINFOMANAGER_GETMACADDRESS_OFFSET UNITYSDK_OFFSET(0xB908DE0)
#define MIHOYO_SDK_DEVICEINFOMANAGER_GETNETWORKADAPTERDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xB9091F0)
#define MIHOYO_SDK_DEVICEINFOMANAGER_GETNETWORKADAPTERLIST_OFFSET UNITYSDK_OFFSET(0xB909260)
#define MIHOYO_SDK_DEVICEINFOMANAGER_GETNETWORKTYPE_OFFSET UNITYSDK_OFFSET(0xB909680)
#define MIHOYO_SDK_DEVICEINFOMANAGER_GETCURRENTDRIVENAME_OFFSET UNITYSDK_OFFSET(0xB911FC0)
#define MIHOYO_SDK_DEVICEINFOMANAGER_GETDISKFREESPACEEXA_OFFSET UNITYSDK_OFFSET(0xB912160)
#define MIHOYO_SDK_DEVICEINFOMANAGER_GETDRIVEINFO_OFFSET UNITYSDK_OFFSET(0xB911FE0)

namespace MiHoYo::SDK {
namespace offsets {
struct DeviceInfoManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48330u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strAdapterDescription = 0x10u;
    static constexpr ::std::size_t kField_strNetworkType = 0x18u;
    static constexpr ::std::size_t kField_strMacAddr = 0x20u;
    static constexpr ::std::size_t kField_strAdapterInfoList = 0x28u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x6570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB911F90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB912230u;
    static constexpr ::std::uintptr_t kRva_GetDriveTotalSpace = 0xB908A40u;
    static constexpr ::std::uintptr_t kRva_GetDriveTotalFreeSpace = 0xB908B20u;
    static constexpr ::std::uintptr_t kRva_GlobalMemoryStatus = 0xB9120E0u;
    static constexpr ::std::uintptr_t kRva_GetRamRemain = 0xB908CA0u;
    static constexpr ::std::uintptr_t kRva_GetMacAddress = 0xB908DE0u;
    static constexpr ::std::uintptr_t kRva_GetNetworkAdapterDescription = 0xB9091F0u;
    static constexpr ::std::uintptr_t kRva_GetNetworkAdapterList = 0xB909260u;
    static constexpr ::std::uintptr_t kRva_GetNetworkType = 0xB909680u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDriveName = 0xB911FC0u;
    static constexpr ::std::uintptr_t kRva_GetDiskFreeSpaceExA = 0xB912160u;
    static constexpr ::std::uintptr_t kRva_GetDriveInfo = 0xB911FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceInfoManager_TypeDefinitionIndex = 48330u;
#pragma pack(push, 1)
class DeviceInfoManager : public ::Il2CppObject {
public:
    using MiHoYoSDKDriverInfo = ::MiHoYo::SDK::DeviceInfoManager__MiHoYoSDKDriverInfo;
    using MEMORY_INFO = ::MiHoYo::SDK::DeviceInfoManager__MEMORY_INFO;
    ::System::String* strAdapterDescription; // 0x10
    ::System::String* strNetworkType; // 0x18
    ::System::String* strMacAddr; // 0x20
    ::System::String* strAdapterInfoList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::DeviceInfoManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::DeviceInfoManager**>(::Il2CppClass::GetStaticFieldFromIndex(DeviceInfoManager_TypeDefinitionIndex, 0x6570u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB911F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFOMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFOMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB912230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFOMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFOMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDriveTotalSpace = ::System::Double (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetDriveTotalSpace { static constexpr ::std::uintptr_t rva = 0xB908A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDriveTotalSpace"; using Fn = Fn_GetDriveTotalSpace; };
    ::System::Double GetDriveTotalSpace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFOMANAGER_GETDRIVETOTALSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFOMANAGER_GETDRIVETOTALSPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDriveTotalFreeSpace = ::System::Double (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetDriveTotalFreeSpace { static constexpr ::std::uintptr_t rva = 0xB908B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDriveTotalFreeSpace"; using Fn = Fn_GetDriveTotalFreeSpace; };
    ::System::Double GetDriveTotalFreeSpace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFOMANAGER_GETDRIVETOTALFREESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFOMANAGER_GETDRIVETOTALFREESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GlobalMemoryStatus = ::System::Void (*)(::MiHoYo::SDK::DeviceInfoManager__MEMORY_INFO*, const ::MethodInfo*);
    struct Hook_GlobalMemoryStatus { static constexpr ::std::uintptr_t rva = 0xB9120E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GlobalMemoryStatus"; using Fn = Fn_GlobalMemoryStatus; };
    static ::System::Void GlobalMemoryStatus(::MiHoYo::SDK::DeviceInfoManager__MEMORY_INFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFOMANAGER_GLOBALMEMORYSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::DeviceInfoManager__MEMORY_INFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFOMANAGER_GLOBALMEMORYSTATUS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRamRemain = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_GetRamRemain { static constexpr ::std::uintptr_t rva = 0xB908CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRamRemain"; using Fn = Fn_GetRamRemain; };
    ::System::Double GetRamRemain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFOMANAGER_GETRAMREMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFOMANAGER_GETRAMREMAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMacAddress = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMacAddress { static constexpr ::std::uintptr_t rva = 0xB908DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMacAddress"; using Fn = Fn_GetMacAddress; };
    ::System::String* GetMacAddress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFOMANAGER_GETMACADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFOMANAGER_GETMACADDRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkAdapterDescription = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkAdapterDescription { static constexpr ::std::uintptr_t rva = 0xB9091F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkAdapterDescription"; using Fn = Fn_GetNetworkAdapterDescription; };
    ::System::String* GetNetworkAdapterDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFOMANAGER_GETNETWORKADAPTERDESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFOMANAGER_GETNETWORKADAPTERDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkAdapterList = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkAdapterList { static constexpr ::std::uintptr_t rva = 0xB909260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkAdapterList"; using Fn = Fn_GetNetworkAdapterList; };
    ::System::String* GetNetworkAdapterList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFOMANAGER_GETNETWORKADAPTERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFOMANAGER_GETNETWORKADAPTERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkType { static constexpr ::std::uintptr_t rva = 0xB909680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkType"; using Fn = Fn_GetNetworkType; };
    ::System::String* GetNetworkType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFOMANAGER_GETNETWORKTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFOMANAGER_GETNETWORKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentDriveName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDriveName { static constexpr ::std::uintptr_t rva = 0xB911FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDriveName"; using Fn = Fn_GetCurrentDriveName; };
    ::System::String* GetCurrentDriveName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFOMANAGER_GETCURRENTDRIVENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFOMANAGER_GETCURRENTDRIVENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDiskFreeSpaceExA = ::System::Int32 (*)(::System::String*, ::System::Int64*, ::System::Int64*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_GetDiskFreeSpaceExA { static constexpr ::std::uintptr_t rva = 0xB912160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiskFreeSpaceExA"; using Fn = Fn_GetDiskFreeSpaceExA; };
    static ::System::Int32 GetDiskFreeSpaceExA(::System::String* a1, ::System::Int64* a2, ::System::Int64* a3, ::System::Int64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFOMANAGER_GETDISKFREESPACEEXA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int64*, ::System::Int64*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFOMANAGER_GETDISKFREESPACEEXA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetDriveInfo = ::MiHoYo::SDK::DeviceInfoManager__MiHoYoSDKDriverInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetDriveInfo { static constexpr ::std::uintptr_t rva = 0xB911FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDriveInfo"; using Fn = Fn_GetDriveInfo; };
    ::MiHoYo::SDK::DeviceInfoManager__MiHoYoSDKDriverInfo* GetDriveInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFOMANAGER_GETDRIVEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::DeviceInfoManager__MiHoYoSDKDriverInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFOMANAGER_GETDRIVEINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceInfoManager) == 0x30, "DeviceInfoManager size mismatch");
static_assert(offsetof(DeviceInfoManager, strAdapterDescription) == 0x10, "DeviceInfoManager.strAdapterDescription offset mismatch");
static_assert(offsetof(DeviceInfoManager, strNetworkType) == 0x18, "DeviceInfoManager.strNetworkType offset mismatch");
static_assert(offsetof(DeviceInfoManager, strMacAddr) == 0x20, "DeviceInfoManager.strMacAddr offset mismatch");
static_assert(offsetof(DeviceInfoManager, strAdapterInfoList) == 0x28, "DeviceInfoManager.strAdapterInfoList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
