#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ba/BaseCameraState.h"

#define ELALAHMNKGK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F26640)
#define ELALAHMNKGK_ONSPAWN_OFFSET UNITYSDK_OFFSET(0x16F26690)
#define ELALAHMNKGK_ONUNSPAWN_OFFSET UNITYSDK_OFFSET(0x16F266D0)
#define ELALAHMNKGK_GET_OWNERCAMERAENGINEREF_OFFSET UNITYSDK_OFFSET(0x16F26710)
#define ELALAHMNKGK_SET_OWNERCAMERAENGINEREF_OFFSET UNITYSDK_OFFSET(0x16F26720)
#define ELALAHMNKGK_GET_GLOBALCONFIGREF_OFFSET UNITYSDK_OFFSET(0x16F26730)
#define ELALAHMNKGK_SET_GLOBALCONFIGREF_OFFSET UNITYSDK_OFFSET(0x16F26740)
#define ELALAHMNKGK_GET_MODULECONFIGREF_OFFSET UNITYSDK_OFFSET(0x16F26750)
#define ELALAHMNKGK_SET_MODULECONFIGREF_OFFSET UNITYSDK_OFFSET(0x16F26760)
#define ELALAHMNKGK_GET_CAMERADATA_OFFSET UNITYSDK_OFFSET(0x16F26770)
#define ELALAHMNKGK_SET_CAMERADATA_OFFSET UNITYSDK_OFFSET(0x16F26780)

namespace offsets {
struct ELALAHMNKGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72905u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModuleConfigRef_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_OwnerCameraEngineRef_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_GlobalConfigRef_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_CameraData_k_u_BackingField = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F26640u;
    static constexpr ::std::uintptr_t kRva_OnSpawn = 0x16F26690u;
    static constexpr int kSlot_OnSpawn = 26;
    static constexpr ::std::uintptr_t kRva_OnUnSpawn = 0x16F266D0u;
    static constexpr int kSlot_OnUnSpawn = 27;
    static constexpr ::std::uintptr_t kRva_get_OwnerCameraEngineRef = 0x16F26710u;
    static constexpr ::std::uintptr_t kRva_set_OwnerCameraEngineRef = 0x16F26720u;
    static constexpr ::std::uintptr_t kRva_get_GlobalConfigRef = 0x16F26730u;
    static constexpr ::std::uintptr_t kRva_set_GlobalConfigRef = 0x16F26740u;
    static constexpr ::std::uintptr_t kRva_get_ModuleConfigRef = 0x16F26750u;
    static constexpr ::std::uintptr_t kRva_set_ModuleConfigRef = 0x16F26760u;
    static constexpr ::std::uintptr_t kRva_get_CameraData = 0x16F26770u;
    static constexpr ::std::uintptr_t kRva_set_CameraData = 0x16F26780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELALAHMNKGK_TypeDefinitionIndex = 72905u;
#pragma pack(push, 1)
class ELALAHMNKGK : public ::RPGCamera::BaseCameraState {
public:
    ::RPG::Client::CameraModuleConfigCollection* m_ModuleConfigRef_k_u_BackingField; // 0xA8
    ::RPG::Client::PipelineCameraEngine* m_OwnerCameraEngineRef_k_u_BackingField; // 0xB0
    ::RPG::Client::PipelineCameraGlobalConfig* m_GlobalConfigRef_k_u_BackingField; // 0xB8
    ::RPG::Client::CameraDataAndFlags* m_CameraData_k_u_BackingField; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F26640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::PipelineCameraGlobalConfig* a2, ::RPG::Client::CameraModuleConfigCollection* a3, ::RPG::Client::CameraDataAndFlags* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELALAHMNKGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELALAHMNKGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnSpawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSpawn { static constexpr ::std::uintptr_t rva = 0x16F26690u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnSpawn"; using Fn = Fn_OnSpawn; };
    ::System::Void OnSpawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELALAHMNKGK_ONSPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELALAHMNKGK_ONSPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSpawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_OnUnSpawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUnSpawn { static constexpr ::std::uintptr_t rva = 0x16F266D0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnUnSpawn"; using Fn = Fn_OnUnSpawn; };
    ::System::Void OnUnSpawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELALAHMNKGK_ONUNSPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELALAHMNKGK_ONUNSPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUnSpawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_OwnerCameraEngineRef = ::RPG::Client::PipelineCameraEngine* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerCameraEngineRef { static constexpr ::std::uintptr_t rva = 0x16F26710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerCameraEngineRef"; using Fn = Fn_get_OwnerCameraEngineRef; };
    ::RPG::Client::PipelineCameraEngine* get_OwnerCameraEngineRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELALAHMNKGK_GET_OWNERCAMERAENGINEREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PipelineCameraEngine* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELALAHMNKGK_GET_OWNERCAMERAENGINEREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerCameraEngineRef = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, const ::MethodInfo*);
    struct Hook_set_OwnerCameraEngineRef { static constexpr ::std::uintptr_t rva = 0x16F26720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerCameraEngineRef"; using Fn = Fn_set_OwnerCameraEngineRef; };
    ::System::Void set_OwnerCameraEngineRef(::RPG::Client::PipelineCameraEngine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELALAHMNKGK_SET_OWNERCAMERAENGINEREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELALAHMNKGK_SET_OWNERCAMERAENGINEREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalConfigRef = ::RPG::Client::PipelineCameraGlobalConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalConfigRef { static constexpr ::std::uintptr_t rva = 0x16F26730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalConfigRef"; using Fn = Fn_get_GlobalConfigRef; };
    ::RPG::Client::PipelineCameraGlobalConfig* get_GlobalConfigRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELALAHMNKGK_GET_GLOBALCONFIGREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PipelineCameraGlobalConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELALAHMNKGK_GET_GLOBALCONFIGREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalConfigRef = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraGlobalConfig*, const ::MethodInfo*);
    struct Hook_set_GlobalConfigRef { static constexpr ::std::uintptr_t rva = 0x16F26740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalConfigRef"; using Fn = Fn_set_GlobalConfigRef; };
    ::System::Void set_GlobalConfigRef(::RPG::Client::PipelineCameraGlobalConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELALAHMNKGK_SET_GLOBALCONFIGREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraGlobalConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELALAHMNKGK_SET_GLOBALCONFIGREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModuleConfigRef = ::RPG::Client::CameraModuleConfigCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModuleConfigRef { static constexpr ::std::uintptr_t rva = 0x16F26750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModuleConfigRef"; using Fn = Fn_get_ModuleConfigRef; };
    ::RPG::Client::CameraModuleConfigCollection* get_ModuleConfigRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELALAHMNKGK_GET_MODULECONFIGREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraModuleConfigCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELALAHMNKGK_GET_MODULECONFIGREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModuleConfigRef = ::System::Void (*)(void*, ::RPG::Client::CameraModuleConfigCollection*, const ::MethodInfo*);
    struct Hook_set_ModuleConfigRef { static constexpr ::std::uintptr_t rva = 0x16F26760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModuleConfigRef"; using Fn = Fn_set_ModuleConfigRef; };
    ::System::Void set_ModuleConfigRef(::RPG::Client::CameraModuleConfigCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELALAHMNKGK_SET_MODULECONFIGREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraModuleConfigCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELALAHMNKGK_SET_MODULECONFIGREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CameraData = ::RPG::Client::CameraDataAndFlags* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraData { static constexpr ::std::uintptr_t rva = 0x16F26770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraData"; using Fn = Fn_get_CameraData; };
    ::RPG::Client::CameraDataAndFlags* get_CameraData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELALAHMNKGK_GET_CAMERADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraDataAndFlags* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELALAHMNKGK_GET_CAMERADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CameraData = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook_set_CameraData { static constexpr ::std::uintptr_t rva = 0x16F26780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CameraData"; using Fn = Fn_set_CameraData; };
    ::System::Void set_CameraData(::RPG::Client::CameraDataAndFlags* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELALAHMNKGK_SET_CAMERADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELALAHMNKGK_SET_CAMERADATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELALAHMNKGK) == 0xC8, "ELALAHMNKGK size mismatch");
static_assert(offsetof(ELALAHMNKGK, m_ModuleConfigRef_k_u_BackingField) == 0xA8, "ELALAHMNKGK.m_ModuleConfigRef_k_u_BackingField offset mismatch");
static_assert(offsetof(ELALAHMNKGK, m_OwnerCameraEngineRef_k_u_BackingField) == 0xB0, "ELALAHMNKGK.m_OwnerCameraEngineRef_k_u_BackingField offset mismatch");
static_assert(offsetof(ELALAHMNKGK, m_GlobalConfigRef_k_u_BackingField) == 0xB8, "ELALAHMNKGK.m_GlobalConfigRef_k_u_BackingField offset mismatch");
static_assert(offsetof(ELALAHMNKGK, m_CameraData_k_u_BackingField) == 0xC0, "ELALAHMNKGK.m_CameraData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
