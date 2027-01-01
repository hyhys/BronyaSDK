#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lg/LGPFGDFHIOM.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/bm/BMAGJGLPIIF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF4DB0B0)
#define RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xF4DA500)
#define RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_GET_ISLEAFPREFERRED_OFFSET UNITYSDK_OFFSET(0xF4DA510)
#define RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_DFIODLGJDCH_OFFSET UNITYSDK_OFFSET(0xF4DA520)
#define RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_DFIODLGJDCH_OFFSET_2 UNITYSDK_OFFSET(0xF4DA580)
#define RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_GOHELIAFIOH_OFFSET UNITYSDK_OFFSET(0xF4DA5E0)
#define RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_NGFADEFHPAH_OFFSET UNITYSDK_OFFSET(0xF4DA650)
#define RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_DUMP_OFFSET UNITYSDK_OFFSET(0xF4DA6C0)
#define RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_LOAD_OFFSET UNITYSDK_OFFSET(0xF4DA710)
#define RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_MKLPHAFFCHO_OFFSET UNITYSDK_OFFSET(0xF4DAFC0)
#define RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF4DB030)
#define RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF4DB070)

namespace RPG::Client {
namespace offsets {
struct ShaderPropertyOverrideMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74212u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__instanceId = 0x30u;
    static constexpr ::std::size_t kField_profile = 0x38u;
    static constexpr ::std::size_t kField_overrideValues = 0x40u;
    static constexpr ::std::size_t kField_requireMaterialHasProperty = 0x48u;
    static constexpr ::std::size_t kField__leafPreferred = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4DB0B0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceId = 0xF4DA500u;
    static constexpr ::std::uintptr_t kRva_get_IsLeafPreferred = 0xF4DA510u;
    static constexpr ::std::uintptr_t kRva_DFIODLGJDCH = 0xF4DA520u;
    static constexpr ::std::uintptr_t kRva_DFIODLGJDCH_2 = 0xF4DA580u;
    static constexpr ::std::uintptr_t kRva_GOHELIAFIOH = 0xF4DA5E0u;
    static constexpr ::std::uintptr_t kRva_NGFADEFHPAH = 0xF4DA650u;
    static constexpr ::std::uintptr_t kRva_Dump = 0xF4DA6C0u;
    static constexpr int kSlot_Dump = 14;
    static constexpr ::std::uintptr_t kRva_Load = 0xF4DA710u;
    static constexpr int kSlot_Load = 13;
    static constexpr ::std::uintptr_t kRva_MKLPHAFFCHO = 0xF4DAFC0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xF4DB030u;
    static constexpr int kSlot_Spawned = 15;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xF4DB070u;
    static constexpr int kSlot_Despawned = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderPropertyOverrideMonoPlugin_TypeDefinitionIndex = 74212u;
#pragma pack(push, 1)
class ShaderPropertyOverrideMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::String* _instanceId; // 0x30
    ::ShaderPropertyProfile* profile; // 0x38
    ::Il2CppList<::RPG::Client::PropertyOverrideValue*>* overrideValues; // 0x40
    ::System::Boolean requireMaterialHasProperty; // 0x48
    ::System::Boolean _leafPreferred; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4DB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InstanceId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceId { static constexpr ::std::uintptr_t rva = 0xF4DA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceId"; using Fn = Fn_get_InstanceId; };
    ::System::String* get_InstanceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_GET_INSTANCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLeafPreferred = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeafPreferred { static constexpr ::std::uintptr_t rva = 0xF4DA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeafPreferred"; using Fn = Fn_get_IsLeafPreferred; };
    ::System::Boolean get_IsLeafPreferred(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_GET_ISLEAFPREFERRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_GET_ISLEAFPREFERRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DFIODLGJDCH = ::BMAGJGLPIIF (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_DFIODLGJDCH { static constexpr ::std::uintptr_t rva = 0xF4DA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFIODLGJDCH"; using Fn = Fn_DFIODLGJDCH; };
    static ::BMAGJGLPIIF DFIODLGJDCH(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_DFIODLGJDCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BMAGJGLPIIF (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_DFIODLGJDCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DFIODLGJDCH_2 = ::BMAGJGLPIIF (*)(::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_DFIODLGJDCH_2 { static constexpr ::std::uintptr_t rva = 0xF4DA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFIODLGJDCH"; using Fn = Fn_DFIODLGJDCH_2; };
    static ::BMAGJGLPIIF DFIODLGJDCH_2(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_DFIODLGJDCH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BMAGJGLPIIF (*)(::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_DFIODLGJDCH_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GOHELIAFIOH = ::UnityEngine::Color (*)(::BMAGJGLPIIF, const ::MethodInfo*);
    struct Hook_GOHELIAFIOH { static constexpr ::std::uintptr_t rva = 0xF4DA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOHELIAFIOH"; using Fn = Fn_GOHELIAFIOH; };
    static ::UnityEngine::Color GOHELIAFIOH(::BMAGJGLPIIF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_GOHELIAFIOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::BMAGJGLPIIF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_GOHELIAFIOH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NGFADEFHPAH = ::UnityEngine::Vector4 (*)(::BMAGJGLPIIF, const ::MethodInfo*);
    struct Hook_NGFADEFHPAH { static constexpr ::std::uintptr_t rva = 0xF4DA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGFADEFHPAH"; using Fn = Fn_NGFADEFHPAH; };
    static ::UnityEngine::Vector4 NGFADEFHPAH(::BMAGJGLPIIF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_NGFADEFHPAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::BMAGJGLPIIF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_NGFADEFHPAH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dump = ::System::Void (*)(void*, ::LGPFGDFHIOM, const ::MethodInfo*);
    struct Hook_Dump { static constexpr ::std::uintptr_t rva = 0xF4DA6C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dump"; using Fn = Fn_Dump; };
    ::System::Void Dump(::LGPFGDFHIOM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_DUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGPFGDFHIOM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_DUMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dump(::LGPFGDFHIOM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Load = ::System::Void (*)(void*, ::LGPFGDFHIOM, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xF4DA710u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::LGPFGDFHIOM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGPFGDFHIOM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::LGPFGDFHIOM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_MKLPHAFFCHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKLPHAFFCHO { static constexpr ::std::uintptr_t rva = 0xF4DAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKLPHAFFCHO"; using Fn = Fn_MKLPHAFFCHO; };
    ::System::Void MKLPHAFFCHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_MKLPHAFFCHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_MKLPHAFFCHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xF4DB030u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xF4DB070u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHADERPROPERTYOVERRIDEMONOPLUGIN_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderPropertyOverrideMonoPlugin) == 0x50, "ShaderPropertyOverrideMonoPlugin size mismatch");
static_assert(offsetof(ShaderPropertyOverrideMonoPlugin, _instanceId) == 0x30, "ShaderPropertyOverrideMonoPlugin._instanceId offset mismatch");
static_assert(offsetof(ShaderPropertyOverrideMonoPlugin, profile) == 0x38, "ShaderPropertyOverrideMonoPlugin.profile offset mismatch");
static_assert(offsetof(ShaderPropertyOverrideMonoPlugin, overrideValues) == 0x40, "ShaderPropertyOverrideMonoPlugin.overrideValues offset mismatch");
static_assert(offsetof(ShaderPropertyOverrideMonoPlugin, requireMaterialHasProperty) == 0x48, "ShaderPropertyOverrideMonoPlugin.requireMaterialHasProperty offset mismatch");
static_assert(offsetof(ShaderPropertyOverrideMonoPlugin, _leafPreferred) == 0x49, "ShaderPropertyOverrideMonoPlugin._leafPreferred offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
