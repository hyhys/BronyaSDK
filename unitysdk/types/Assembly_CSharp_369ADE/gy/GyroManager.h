#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GYROMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE6BC600)
#define RPG_CLIENT_GYROMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE6BBA90)
#define RPG_CLIENT_GYROMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE6BBB80)
#define RPG_CLIENT_GYROMANAGER_USEGYRO_OFFSET UNITYSDK_OFFSET(0xE6BBE10)
#define RPG_CLIENT_GYROMANAGER_RELEASEGYRO_OFFSET UNITYSDK_OFFSET(0xE6BBE80)
#define RPG_CLIENT_GYROMANAGER_GET_GYROENABLED_OFFSET UNITYSDK_OFFSET(0xE6BBEF0)
#define RPG_CLIENT_GYROMANAGER_GET_ROTATIONRATE_OFFSET UNITYSDK_OFFSET(0xE6BC020)
#define RPG_CLIENT_GYROMANAGER_GET_ROTATIONRATEUNBIASED_OFFSET UNITYSDK_OFFSET(0xE6BC130)
#define RPG_CLIENT_GYROMANAGER_GET_GRAVITY_OFFSET UNITYSDK_OFFSET(0xE6BC240)
#define RPG_CLIENT_GYROMANAGER_GET_USERACCELERATION_OFFSET UNITYSDK_OFFSET(0xE6BC350)
#define RPG_CLIENT_GYROMANAGER_GET_ATTITUDE_OFFSET UNITYSDK_OFFSET(0xE6BC460)
#define RPG_CLIENT_GYROMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE6BC570)
#define RPG_CLIENT_GYROMANAGER_GET_WITHPERMISSION_OFFSET UNITYSDK_OFFSET(0xE6BC5A0)
#define RPG_CLIENT_GYROMANAGER_SET_WITHPERMISSION_OFFSET UNITYSDK_OFFSET(0xE6BC5B0)
#define RPG_CLIENT_GYROMANAGER_REFRESHCONFIG_OFFSET UNITYSDK_OFFSET(0xE6BBBD0)

namespace RPG::Client {
namespace offsets {
struct GyroManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71446u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GyroProvider = 0x10u;
    static constexpr ::std::size_t kField_m_WithPermission = 0x18u;
    static constexpr ::std::size_t kField_m_RefCount = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6BC600u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE6BBA90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE6BBB80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_UseGyro = 0xE6BBE10u;
    static constexpr ::std::uintptr_t kRva_ReleaseGyro = 0xE6BBE80u;
    static constexpr ::std::uintptr_t kRva_get_GyroEnabled = 0xE6BBEF0u;
    static constexpr ::std::uintptr_t kRva_get_RotationRate = 0xE6BC020u;
    static constexpr ::std::uintptr_t kRva_get_RotationRateUnbiased = 0xE6BC130u;
    static constexpr ::std::uintptr_t kRva_get_Gravity = 0xE6BC240u;
    static constexpr ::std::uintptr_t kRva_get_UserAcceleration = 0xE6BC350u;
    static constexpr ::std::uintptr_t kRva_get_Attitude = 0xE6BC460u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE6BC570u;
    static constexpr ::std::uintptr_t kRva_get_WithPermission = 0xE6BC5A0u;
    static constexpr ::std::uintptr_t kRva_set_WithPermission = 0xE6BC5B0u;
    static constexpr ::std::uintptr_t kRva_RefreshConfig = 0xE6BBBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GyroManager_TypeDefinitionIndex = 71446u;
#pragma pack(push, 1)
class GyroManager : public ::Il2CppObject {
public:
    ::IMDHIEKHKNE* m_GyroProvider; // 0x10
    ::System::Boolean m_WithPermission; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 m_RefCount; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6BC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE6BBA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE6BBB80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UseGyro = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UseGyro { static constexpr ::std::uintptr_t rva = 0xE6BBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseGyro"; using Fn = Fn_UseGyro; };
    ::System::Void UseGyro(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_USEGYRO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_USEGYRO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseGyro = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseGyro { static constexpr ::std::uintptr_t rva = 0xE6BBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseGyro"; using Fn = Fn_ReleaseGyro; };
    ::System::Void ReleaseGyro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_RELEASEGYRO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_RELEASEGYRO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GyroEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_GyroEnabled { static constexpr ::std::uintptr_t rva = 0xE6BBEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GyroEnabled"; using Fn = Fn_get_GyroEnabled; };
    ::System::Boolean get_GyroEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_GET_GYROENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_GET_GYROENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RotationRate = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotationRate { static constexpr ::std::uintptr_t rva = 0xE6BC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotationRate"; using Fn = Fn_get_RotationRate; };
    ::UnityEngine::Vector3 get_RotationRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_GET_ROTATIONRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_GET_ROTATIONRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RotationRateUnbiased = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotationRateUnbiased { static constexpr ::std::uintptr_t rva = 0xE6BC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotationRateUnbiased"; using Fn = Fn_get_RotationRateUnbiased; };
    ::UnityEngine::Vector3 get_RotationRateUnbiased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_GET_ROTATIONRATEUNBIASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_GET_ROTATIONRATEUNBIASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Gravity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Gravity { static constexpr ::std::uintptr_t rva = 0xE6BC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Gravity"; using Fn = Fn_get_Gravity; };
    ::UnityEngine::Vector3 get_Gravity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_GET_GRAVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_GET_GRAVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserAcceleration = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserAcceleration { static constexpr ::std::uintptr_t rva = 0xE6BC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserAcceleration"; using Fn = Fn_get_UserAcceleration; };
    ::UnityEngine::Vector3 get_UserAcceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_GET_USERACCELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_GET_USERACCELERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attitude = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attitude { static constexpr ::std::uintptr_t rva = 0xE6BC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attitude"; using Fn = Fn_get_Attitude; };
    ::UnityEngine::Quaternion get_Attitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_GET_ATTITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_GET_ATTITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::GyroManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE6BC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::GyroManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GyroManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_WithPermission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WithPermission { static constexpr ::std::uintptr_t rva = 0xE6BC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WithPermission"; using Fn = Fn_get_WithPermission; };
    ::System::Boolean get_WithPermission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_GET_WITHPERMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_GET_WITHPERMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WithPermission = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WithPermission { static constexpr ::std::uintptr_t rva = 0xE6BC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WithPermission"; using Fn = Fn_set_WithPermission; };
    ::System::Void set_WithPermission(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_SET_WITHPERMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_SET_WITHPERMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshConfig { static constexpr ::std::uintptr_t rva = 0xE6BBBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshConfig"; using Fn = Fn_RefreshConfig; };
    ::System::Void RefreshConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GYROMANAGER_REFRESHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GYROMANAGER_REFRESHCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GyroManager) == 0x20, "GyroManager size mismatch");
static_assert(offsetof(GyroManager, m_GyroProvider) == 0x10, "GyroManager.m_GyroProvider offset mismatch");
static_assert(offsetof(GyroManager, m_WithPermission) == 0x18, "GyroManager.m_WithPermission offset mismatch");
static_assert(offsetof(GyroManager, m_RefCount) == 0x1C, "GyroManager.m_RefCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
