#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DEVICEFPMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xB90E580)
#define MIHOYO_SDK_DEVICEFPMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB911560)
#define MIHOYO_SDK_DEVICEFPMANAGER_GETDEVICEFP_OFFSET UNITYSDK_OFFSET(0xB90E590)
#define MIHOYO_SDK_DEVICEFPMANAGER_REFRESH_OFFSET UNITYSDK_OFFSET(0xB90EDD0)
#define MIHOYO_SDK_DEVICEFPMANAGER_REQUESTEXTLIST_OFFSET UNITYSDK_OFFSET(0xB90EE90)
#define MIHOYO_SDK_DEVICEFPMANAGER_REQUESTDEVICEFP_OFFSET UNITYSDK_OFFSET(0xB90F060)
#define MIHOYO_SDK_DEVICEFPMANAGER_GETRANDOMHEXNUMBER_OFFSET UNITYSDK_OFFSET(0xB90EBC0)
#define MIHOYO_SDK_DEVICEFPMANAGER_CHECKINVALIDDEVICEFPVALUE_OFFSET UNITYSDK_OFFSET(0xB90EAB0)
#define MIHOYO_SDK_DEVICEFPMANAGER_SETFPKEY_OFFSET UNITYSDK_OFFSET(0xB90ECE0)
#define MIHOYO_SDK_DEVICEFPMANAGER_GETFPKEY_OFFSET UNITYSDK_OFFSET(0xB90EA00)

namespace MiHoYo::SDK {
namespace offsets {
struct DeviceFPManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48146u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gpuName = 0x10u;
    static constexpr ::std::size_t kField_seedId = 0x18u;
    static constexpr ::std::size_t kField_deviceUID = 0x20u;
    static constexpr ::std::size_t kField_deviceFP = 0x28u;
    static constexpr ::std::size_t kField_seedTime = 0x30u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x6030u;
    static constexpr ::std::uint32_t kStatic_random = 0x6038u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB90E580u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB911560u;
    static constexpr ::std::uintptr_t kRva_GetDeviceFP = 0xB90E590u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xB90EDD0u;
    static constexpr ::std::uintptr_t kRva_RequestExtList = 0xB90EE90u;
    static constexpr ::std::uintptr_t kRva_RequestDeviceFP = 0xB90F060u;
    static constexpr ::std::uintptr_t kRva_GetRandomHexNumber = 0xB90EBC0u;
    static constexpr ::std::uintptr_t kRva_CheckInvalidDeviceFpValue = 0xB90EAB0u;
    static constexpr ::std::uintptr_t kRva_SetFPKey = 0xB90ECE0u;
    static constexpr ::std::uintptr_t kRva_GetFPKey = 0xB90EA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceFPManager_TypeDefinitionIndex = 48146u;
#pragma pack(push, 1)
class DeviceFPManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass20_0 = ::MiHoYo::SDK::DeviceFPManager__u_u_c_u_DisplayClass20_0;
    ::System::String* gpuName; // 0x10
    ::System::String* seedId; // 0x18
    ::System::String* deviceUID; // 0x20
    ::System::String* deviceFP; // 0x28
    ::System::String* seedTime; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::DeviceFPManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::DeviceFPManager**>(::Il2CppClass::GetStaticFieldFromIndex(DeviceFPManager_TypeDefinitionIndex, 0x6030u));
    }
    [[nodiscard]] static ::System::Random** StaticGet_random() noexcept {
        return reinterpret_cast<::System::Random**>(::Il2CppClass::GetStaticFieldFromIndex(DeviceFPManager_TypeDefinitionIndex, 0x6038u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB90E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEFPMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEFPMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB911560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEFPMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEFPMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDeviceFP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeviceFP { static constexpr ::std::uintptr_t rva = 0xB90E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceFP"; using Fn = Fn_GetDeviceFP; };
    ::System::String* GetDeviceFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEFPMANAGER_GETDEVICEFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEFPMANAGER_GETDEVICEFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xB90EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEFPMANAGER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEFPMANAGER_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestExtList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestExtList { static constexpr ::std::uintptr_t rva = 0xB90EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestExtList"; using Fn = Fn_RequestExtList; };
    ::System::Void RequestExtList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEFPMANAGER_REQUESTEXTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEFPMANAGER_REQUESTEXTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestDeviceFP = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestDeviceFP { static constexpr ::std::uintptr_t rva = 0xB90F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestDeviceFP"; using Fn = Fn_RequestDeviceFP; };
    ::System::Void RequestDeviceFP(::Il2CppList<::System::String*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEFPMANAGER_REQUESTDEVICEFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEFPMANAGER_REQUESTDEVICEFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRandomHexNumber = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRandomHexNumber { static constexpr ::std::uintptr_t rva = 0xB90EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomHexNumber"; using Fn = Fn_GetRandomHexNumber; };
    ::System::String* GetRandomHexNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEFPMANAGER_GETRANDOMHEXNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEFPMANAGER_GETRANDOMHEXNUMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckInvalidDeviceFpValue = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckInvalidDeviceFpValue { static constexpr ::std::uintptr_t rva = 0xB90EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInvalidDeviceFpValue"; using Fn = Fn_CheckInvalidDeviceFpValue; };
    ::System::Boolean CheckInvalidDeviceFpValue(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEFPMANAGER_CHECKINVALIDDEVICEFPVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEFPMANAGER_CHECKINVALIDDEVICEFPVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFPKey = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetFPKey { static constexpr ::std::uintptr_t rva = 0xB90ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFPKey"; using Fn = Fn_SetFPKey; };
    ::System::Void SetFPKey(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEFPMANAGER_SETFPKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEFPMANAGER_SETFPKEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFPKey = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFPKey { static constexpr ::std::uintptr_t rva = 0xB90EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFPKey"; using Fn = Fn_GetFPKey; };
    ::System::String* GetFPKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEFPMANAGER_GETFPKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEFPMANAGER_GETFPKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceFPManager) == 0x38, "DeviceFPManager size mismatch");
static_assert(offsetof(DeviceFPManager, gpuName) == 0x10, "DeviceFPManager.gpuName offset mismatch");
static_assert(offsetof(DeviceFPManager, seedId) == 0x18, "DeviceFPManager.seedId offset mismatch");
static_assert(offsetof(DeviceFPManager, deviceUID) == 0x20, "DeviceFPManager.deviceUID offset mismatch");
static_assert(offsetof(DeviceFPManager, deviceFP) == 0x28, "DeviceFPManager.deviceFP offset mismatch");
static_assert(offsetof(DeviceFPManager, seedTime) == 0x30, "DeviceFPManager.seedTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
