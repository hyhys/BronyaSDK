#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SELECTDARKTEAMENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0xF4D2190)
#define RPG_CLIENT_SELECTDARKTEAMENTITY_INIT_OFFSET UNITYSDK_OFFSET(0xF4CFC20)
#define RPG_CLIENT_SELECTDARKTEAMENTITY_RESET_OFFSET UNITYSDK_OFFSET(0xF4CFCC0)
#define RPG_CLIENT_SELECTDARKTEAMENTITY_REFRESH_OFFSET UNITYSDK_OFFSET(0xF4CFD60)
#define RPG_CLIENT_SELECTDARKTEAMENTITY_OVERRIDECAMERACONFIG_OFFSET UNITYSDK_OFFSET(0xF4D1FF0)
#define RPG_CLIENT_SELECTDARKTEAMENTITY_GETFIGHTSTATECONFIG_OFFSET UNITYSDK_OFFSET(0xF4D2040)
#define RPG_CLIENT_SELECTDARKTEAMENTITY_SAVEPLAYERPREFABSCONFIG_OFFSET UNITYSDK_OFFSET(0xF4D2080)
#define RPG_CLIENT_SELECTDARKTEAMENTITY_IGNORE_OFFSET UNITYSDK_OFFSET(0xF4D20F0)
#define RPG_CLIENT_SELECTDARKTEAMENTITY_CALCOFFSETXZBYHEIGHT_OFFSET UNITYSDK_OFFSET(0xF4D1F70)
#define RPG_CLIENT_SELECTDARKTEAMENTITY_CALCLOCALOFFSET_OFFSET UNITYSDK_OFFSET(0xF4D1480)

namespace RPG::Client {
namespace offsets {
struct SelectDarkTeamEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72765u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateConfig = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerModuleRef = 0x18u;
    static constexpr ::std::size_t kField_m_OverrideStateConfig = 0x20u;
    static constexpr ::std::size_t kField_m_CameraDataRef = 0x28u;
    static constexpr ::std::size_t kField_m_AimOffsetLocal = 0x30u;
    static constexpr ::std::size_t kField_m_AnchorOffsetLocal = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4D2190u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF4CFC20u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF4CFCC0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF4CFD60u;
    static constexpr int kSlot_Refresh = 6;
    static constexpr ::std::uintptr_t kRva_OverrideCameraConfig = 0xF4D1FF0u;
    static constexpr ::std::uintptr_t kRva_GetFightStateConfig = 0xF4D2040u;
    static constexpr int kSlot_GetFightStateConfig = 7;
    static constexpr ::std::uintptr_t kRva_SavePlayerPrefabsConfig = 0xF4D2080u;
    static constexpr ::std::uintptr_t kRva_Ignore = 0xF4D20F0u;
    static constexpr ::std::uintptr_t kRva_m_CalcOffsetXZByHeight = 0xF4D1F70u;
    static constexpr ::std::uintptr_t kRva_m_CalcLocalOffset = 0xF4D1480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectDarkTeamEntity_TypeDefinitionIndex = 72765u;
#pragma pack(push, 1)
class SelectDarkTeamEntity : public ::Il2CppObject {
public:
    ::RPG::Client::CameraFightStateSelectDarkTeamEntityConfig* m_StateConfig; // 0x10
    ::ACBFNEKJDNP* m_OwnerModuleRef; // 0x18
    ::RPG::GameCore::OverrideSelectDarkTeamEntityCamera* m_OverrideStateConfig; // 0x20
    ::RPG::Client::CameraDataAndFlags* m_CameraDataRef; // 0x28
    ::UnityEngine::Vector3 m_AimOffsetLocal; // 0x30
    ::UnityEngine::Vector3 m_AnchorOffsetLocal; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4D2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SELECTDARKTEAMENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SELECTDARKTEAMENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF4CFC20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SELECTDARKTEAMENTITY_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACBFNEKJDNP*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraFightStateCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SELECTDARKTEAMENTITY_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::ACBFNEKJDNP* a1, ::RPG::Client::CameraDataAndFlags* a2, ::RPG::Client::CameraFightStateCommonConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF4CFCC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SELECTDARKTEAMENTITY_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SELECTDARKTEAMENTITY_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF4CFD60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SELECTDARKTEAMENTITY_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SELECTDARKTEAMENTITY_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OverrideCameraConfig = ::System::Void (*)(void*, ::RPG::GameCore::OverrideSelectDarkTeamEntityCamera*, const ::MethodInfo*);
    struct Hook_OverrideCameraConfig { static constexpr ::std::uintptr_t rva = 0xF4D1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideCameraConfig"; using Fn = Fn_OverrideCameraConfig; };
    ::System::Void OverrideCameraConfig(::RPG::GameCore::OverrideSelectDarkTeamEntityCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SELECTDARKTEAMENTITY_OVERRIDECAMERACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::OverrideSelectDarkTeamEntityCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SELECTDARKTEAMENTITY_OVERRIDECAMERACONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFightStateConfig = ::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFightStateConfig { static constexpr ::std::uintptr_t rva = 0xF4D2040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFightStateConfig"; using Fn = Fn_GetFightStateConfig; };
    ::RPG::Client::CameraFightStateCommonConfig* GetFightStateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SELECTDARKTEAMENTITY_GETFIGHTSTATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraFightStateCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SELECTDARKTEAMENTITY_GETFIGHTSTATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraFightStateCommonConfig* CallVirtual_GetFightStateConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraFightStateCommonConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SavePlayerPrefabsConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SavePlayerPrefabsConfig { static constexpr ::std::uintptr_t rva = 0xF4D2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SavePlayerPrefabsConfig"; using Fn = Fn_SavePlayerPrefabsConfig; };
    ::System::Void SavePlayerPrefabsConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SELECTDARKTEAMENTITY_SAVEPLAYERPREFABSCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SELECTDARKTEAMENTITY_SAVEPLAYERPREFABSCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Ignore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Ignore { static constexpr ::std::uintptr_t rva = 0xF4D20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ignore"; using Fn = Fn_Ignore; };
    ::System::Boolean Ignore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SELECTDARKTEAMENTITY_IGNORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SELECTDARKTEAMENTITY_IGNORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalcOffsetXZByHeight = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CalcOffsetXZByHeight { static constexpr ::std::uintptr_t rva = 0xF4D1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcOffsetXZByHeight"; using Fn = Fn_m_CalcOffsetXZByHeight; };
    ::System::Single m_CalcOffsetXZByHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SELECTDARKTEAMENTITY_CALCOFFSETXZBYHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SELECTDARKTEAMENTITY_CALCOFFSETXZBYHEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalcLocalOffset = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_CalcLocalOffset { static constexpr ::std::uintptr_t rva = 0xF4D1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcLocalOffset"; using Fn = Fn_m_CalcLocalOffset; };
    ::System::Void m_CalcLocalOffset(::System::Single* a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SELECTDARKTEAMENTITY_CALCLOCALOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SELECTDARKTEAMENTITY_CALCLOCALOFFSET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectDarkTeamEntity) == 0x48, "SelectDarkTeamEntity size mismatch");
static_assert(offsetof(SelectDarkTeamEntity, m_StateConfig) == 0x10, "SelectDarkTeamEntity.m_StateConfig offset mismatch");
static_assert(offsetof(SelectDarkTeamEntity, m_OwnerModuleRef) == 0x18, "SelectDarkTeamEntity.m_OwnerModuleRef offset mismatch");
static_assert(offsetof(SelectDarkTeamEntity, m_OverrideStateConfig) == 0x20, "SelectDarkTeamEntity.m_OverrideStateConfig offset mismatch");
static_assert(offsetof(SelectDarkTeamEntity, m_CameraDataRef) == 0x28, "SelectDarkTeamEntity.m_CameraDataRef offset mismatch");
static_assert(offsetof(SelectDarkTeamEntity, m_AimOffsetLocal) == 0x30, "SelectDarkTeamEntity.m_AimOffsetLocal offset mismatch");
static_assert(offsetof(SelectDarkTeamEntity, m_AnchorOffsetLocal) == 0x3C, "SelectDarkTeamEntity.m_AnchorOffsetLocal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
