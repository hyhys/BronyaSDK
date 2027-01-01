#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define BLOBBPLCDDM_CTOR_OFFSET UNITYSDK_OFFSET(0xCAEE5D0)
#define BLOBBPLCDDM_MGEPIEOAALK_OFFSET UNITYSDK_OFFSET(0xCAEDA90)
#define BLOBBPLCDDM_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xCAEDB20)
#define BLOBBPLCDDM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAEDF80)
#define BLOBBPLCDDM_ONWILLBEDESTROY_OFFSET UNITYSDK_OFFSET(0xCAEDFD0)
#define BLOBBPLCDDM_TICK_OFFSET UNITYSDK_OFFSET(0xCAEE190)
#define BLOBBPLCDDM_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xCAEE3F0)
#define BLOBBPLCDDM_PIAABKHIANJ_OFFSET UNITYSDK_OFFSET(0xCAEE460)
#define BLOBBPLCDDM_ODBJNPAIAAE_OFFSET UNITYSDK_OFFSET(0xCAEDCA0)
#define BLOBBPLCDDM_MHPAMDDICLP_OFFSET UNITYSDK_OFFSET(0xCAEE130)
#define BLOBBPLCDDM_GHLAJBDCPND_OFFSET UNITYSDK_OFFSET(0xCAEDEF0)
#define BLOBBPLCDDM_HBDEBENFMBE_OFFSET UNITYSDK_OFFSET(0xCAEE050)
#define BLOBBPLCDDM_GET_LEVELCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xCAEE530)
#define BLOBBPLCDDM_SET_LEVELCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xCAEE540)
#define BLOBBPLCDDM_GET_CONTAINERINFO_OFFSET UNITYSDK_OFFSET(0xCAEE550)
#define BLOBBPLCDDM_SET_CONTAINERINFO_OFFSET UNITYSDK_OFFSET(0xCAEE560)
#define BLOBBPLCDDM_GET_LEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xCAEE570)
#define BLOBBPLCDDM_SET_LEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xCAEE580)
#define BLOBBPLCDDM_GET_LITTLEGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCAEE590)
#define BLOBBPLCDDM_SET_LITTLEGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCAEE5A0)
#define BLOBBPLCDDM_GET_LEVELVARBINDING_OFFSET UNITYSDK_OFFSET(0xCAEE5B0)
#define BLOBBPLCDDM_SET_LEVELVARBINDING_OFFSET UNITYSDK_OFFSET(0xCAEE5C0)

namespace offsets {
struct BLOBBPLCDDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59660u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContainerInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LittleGameInstance_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LevelConfig_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LevelConfigPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LevelVarBinding_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAEE5D0u;
    static constexpr ::std::uintptr_t kRva_MGEPIEOAALK = 0xCAEDA90u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xCAEDB20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCAEDF80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnWillBeDestroy = 0xCAEDFD0u;
    static constexpr int kSlot_OnWillBeDestroy = 10;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCAEE190u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xCAEE3F0u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_PIAABKHIANJ = 0xCAEE460u;
    static constexpr ::std::uintptr_t kRva_ODBJNPAIAAE = 0xCAEDCA0u;
    static constexpr ::std::uintptr_t kRva_MHPAMDDICLP = 0xCAEE130u;
    static constexpr ::std::uintptr_t kRva_GHLAJBDCPND = 0xCAEDEF0u;
    static constexpr ::std::uintptr_t kRva_HBDEBENFMBE = 0xCAEE050u;
    static constexpr ::std::uintptr_t kRva_get_LevelConfigPath = 0xCAEE530u;
    static constexpr ::std::uintptr_t kRva_set_LevelConfigPath = 0xCAEE540u;
    static constexpr ::std::uintptr_t kRva_get_ContainerInfo = 0xCAEE550u;
    static constexpr ::std::uintptr_t kRva_set_ContainerInfo = 0xCAEE560u;
    static constexpr ::std::uintptr_t kRva_get_LevelConfig = 0xCAEE570u;
    static constexpr ::std::uintptr_t kRva_set_LevelConfig = 0xCAEE580u;
    static constexpr ::std::uintptr_t kRva_get_LittleGameInstance = 0xCAEE590u;
    static constexpr ::std::uintptr_t kRva_set_LittleGameInstance = 0xCAEE5A0u;
    static constexpr ::std::uintptr_t kRva_get_LevelVarBinding = 0xCAEE5B0u;
    static constexpr ::std::uintptr_t kRva_set_LevelVarBinding = 0xCAEE5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLOBBPLCDDM_TypeDefinitionIndex = 59660u;
#pragma pack(push, 1)
class BLOBBPLCDDM : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::LevelLittleGameInfo* m_ContainerInfo_k_u_BackingField; // 0x18
    ::HCLPKMIIANI* m_LittleGameInstance_k_u_BackingField; // 0x20
    ::RPG::GameCore::LittleGameLevelConfig* m_LevelConfig_k_u_BackingField; // 0x28
    ::System::String* m_LevelConfigPath_k_u_BackingField; // 0x30
    ::RPG::GameCore::LittleGameLevelVarBindingMap* m_LevelVarBinding_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAEE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGEPIEOAALK = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimLoadMode, const ::MethodInfo*);
    struct Hook_MGEPIEOAALK { static constexpr ::std::uintptr_t rva = 0xCAEDA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGEPIEOAALK"; using Fn = Fn_MGEPIEOAALK; };
    ::System::Void MGEPIEOAALK(::RPG::GameCore::FiveDimLoadMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_MGEPIEOAALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimLoadMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_MGEPIEOAALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::GameCore::LevelLittleGameInfo*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xCAEDB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::GameCore::LevelLittleGameInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelLittleGameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCAEDF80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnWillBeDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnWillBeDestroy { static constexpr ::std::uintptr_t rva = 0xCAEDFD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnWillBeDestroy"; using Fn = Fn_OnWillBeDestroy; };
    ::System::Void OnWillBeDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_ONWILLBEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_ONWILLBEDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnWillBeDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCAEE190u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xCAEE3F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PIAABKHIANJ = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_PIAABKHIANJ { static constexpr ::std::uintptr_t rva = 0xCAEE460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIAABKHIANJ"; using Fn = Fn_PIAABKHIANJ; };
    ::System::Void PIAABKHIANJ(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_PIAABKHIANJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_PIAABKHIANJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODBJNPAIAAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODBJNPAIAAE { static constexpr ::std::uintptr_t rva = 0xCAEDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODBJNPAIAAE"; using Fn = Fn_ODBJNPAIAAE; };
    ::System::Void ODBJNPAIAAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_ODBJNPAIAAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_ODBJNPAIAAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHPAMDDICLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHPAMDDICLP { static constexpr ::std::uintptr_t rva = 0xCAEE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHPAMDDICLP"; using Fn = Fn_MHPAMDDICLP; };
    ::System::Void MHPAMDDICLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_MHPAMDDICLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_MHPAMDDICLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHLAJBDCPND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHLAJBDCPND { static constexpr ::std::uintptr_t rva = 0xCAEDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHLAJBDCPND"; using Fn = Fn_GHLAJBDCPND; };
    ::System::Void GHLAJBDCPND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_GHLAJBDCPND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_GHLAJBDCPND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBDEBENFMBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBDEBENFMBE { static constexpr ::std::uintptr_t rva = 0xCAEE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBDEBENFMBE"; using Fn = Fn_HBDEBENFMBE; };
    ::System::Void HBDEBENFMBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_HBDEBENFMBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_HBDEBENFMBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelConfigPath { static constexpr ::std::uintptr_t rva = 0xCAEE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelConfigPath"; using Fn = Fn_get_LevelConfigPath; };
    ::System::String* get_LevelConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_GET_LEVELCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_GET_LEVELCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LevelConfigPath { static constexpr ::std::uintptr_t rva = 0xCAEE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelConfigPath"; using Fn = Fn_set_LevelConfigPath; };
    ::System::Void set_LevelConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_SET_LEVELCONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_SET_LEVELCONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContainerInfo = ::RPG::GameCore::LevelLittleGameInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerInfo { static constexpr ::std::uintptr_t rva = 0xCAEE550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerInfo"; using Fn = Fn_get_ContainerInfo; };
    ::RPG::GameCore::LevelLittleGameInfo* get_ContainerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_GET_CONTAINERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelLittleGameInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_GET_CONTAINERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContainerInfo = ::System::Void (*)(void*, ::RPG::GameCore::LevelLittleGameInfo*, const ::MethodInfo*);
    struct Hook_set_ContainerInfo { static constexpr ::std::uintptr_t rva = 0xCAEE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContainerInfo"; using Fn = Fn_set_ContainerInfo; };
    ::System::Void set_ContainerInfo(::RPG::GameCore::LevelLittleGameInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_SET_CONTAINERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelLittleGameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_SET_CONTAINERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelConfig = ::RPG::GameCore::LittleGameLevelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelConfig { static constexpr ::std::uintptr_t rva = 0xCAEE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelConfig"; using Fn = Fn_get_LevelConfig; };
    ::RPG::GameCore::LittleGameLevelConfig* get_LevelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_GET_LEVELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameLevelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_GET_LEVELCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelConfig = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelConfig*, const ::MethodInfo*);
    struct Hook_set_LevelConfig { static constexpr ::std::uintptr_t rva = 0xCAEE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelConfig"; using Fn = Fn_set_LevelConfig; };
    ::System::Void set_LevelConfig(::RPG::GameCore::LittleGameLevelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_SET_LEVELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_SET_LEVELCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LittleGameInstance = ::HCLPKMIIANI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameInstance { static constexpr ::std::uintptr_t rva = 0xCAEE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LittleGameInstance"; using Fn = Fn_get_LittleGameInstance; };
    ::HCLPKMIIANI* get_LittleGameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_GET_LITTLEGAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCLPKMIIANI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_GET_LITTLEGAMEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LittleGameInstance = ::System::Void (*)(void*, ::HCLPKMIIANI*, const ::MethodInfo*);
    struct Hook_set_LittleGameInstance { static constexpr ::std::uintptr_t rva = 0xCAEE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LittleGameInstance"; using Fn = Fn_set_LittleGameInstance; };
    ::System::Void set_LittleGameInstance(::HCLPKMIIANI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_SET_LITTLEGAMEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCLPKMIIANI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_SET_LITTLEGAMEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelVarBinding = ::RPG::GameCore::LittleGameLevelVarBindingMap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelVarBinding { static constexpr ::std::uintptr_t rva = 0xCAEE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelVarBinding"; using Fn = Fn_get_LevelVarBinding; };
    ::RPG::GameCore::LittleGameLevelVarBindingMap* get_LevelVarBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_GET_LEVELVARBINDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameLevelVarBindingMap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_GET_LEVELVARBINDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelVarBinding = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelVarBindingMap*, const ::MethodInfo*);
    struct Hook_set_LevelVarBinding { static constexpr ::std::uintptr_t rva = 0xCAEE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelVarBinding"; using Fn = Fn_set_LevelVarBinding; };
    ::System::Void set_LevelVarBinding(::RPG::GameCore::LittleGameLevelVarBindingMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOBBPLCDDM_SET_LEVELVARBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelVarBindingMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOBBPLCDDM_SET_LEVELVARBINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLOBBPLCDDM) == 0x40, "BLOBBPLCDDM size mismatch");
static_assert(offsetof(BLOBBPLCDDM, m_ContainerInfo_k_u_BackingField) == 0x18, "BLOBBPLCDDM.m_ContainerInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(BLOBBPLCDDM, m_LittleGameInstance_k_u_BackingField) == 0x20, "BLOBBPLCDDM.m_LittleGameInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(BLOBBPLCDDM, m_LevelConfig_k_u_BackingField) == 0x28, "BLOBBPLCDDM.m_LevelConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(BLOBBPLCDDM, m_LevelConfigPath_k_u_BackingField) == 0x30, "BLOBBPLCDDM.m_LevelConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BLOBBPLCDDM, m_LevelVarBinding_k_u_BackingField) == 0x38, "BLOBBPLCDDM.m_LevelVarBinding_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
