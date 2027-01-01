#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashObstaclePhysicsImpactConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashObstacleTriggerEffectConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF34EF20)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_GET_TRIGGERED_OFFSET UNITYSDK_OFFSET(0xF34E110)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0xF34E120)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_SET_SERVICES_OFFSET UNITYSDK_OFFSET(0xF34E130)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_BIND_OFFSET UNITYSDK_OFFSET(0xF34E140)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_COLLECTALLREFASSETPATH_OFFSET UNITYSDK_OFFSET(0xF34E190)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_ONTRIGGERED_OFFSET UNITYSDK_OFFSET(0xF34E220)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_NDNCGLEAGMA_OFFSET UNITYSDK_OFFSET(0xF34E320)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_ONATTACKED_OFFSET UNITYSDK_OFFSET(0xF34E650)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF34E7D0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF34E8F0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xF34E960)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_FHCCKIOMIBL_OFFSET UNITYSDK_OFFSET(0xF34E3E0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_GKGAEBJMHKG_OFFSET UNITYSDK_OFFSET(0xF34EA20)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_PAMFIGAPHJB_OFFSET UNITYSDK_OFFSET(0xF34E470)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_DDILDINKMLI_OFFSET UNITYSDK_OFFSET(0xF34EE70)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_CFMBFBNEDDP_OFFSET UNITYSDK_OFFSET(0xF34EEC0)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameRoadObstacle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79440u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Collider = 0x18u;
    static constexpr ::std::size_t kField_TriggerOnce = 0x20u;
    static constexpr ::std::size_t kField_RecoverCooldown = 0x24u;
    static constexpr ::std::size_t kField_CanTriggerWhileFalling = 0x28u;
    static constexpr ::std::size_t kField_IsBadSituation = 0x29u;
    static constexpr ::std::size_t kField_TriggerEffectConfig = 0x30u;
    static constexpr ::std::size_t kField_PhysicsImpactConfig = 0x58u;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_MFGHMLJJNIG = 0x80u;
    static constexpr ::std::size_t kField_GIIFJCPAHGA = 0x81u;
    static constexpr ::std::size_t kField_ODICHPBBIBO = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF34EF20u;
    static constexpr ::std::uintptr_t kRva_get_Triggered = 0xF34E110u;
    static constexpr ::std::uintptr_t kRva_get_Services = 0xF34E120u;
    static constexpr ::std::uintptr_t kRva_set_Services = 0xF34E130u;
    static constexpr ::std::uintptr_t kRva_Bind = 0xF34E140u;
    static constexpr int kSlot_Bind = 7;
    static constexpr ::std::uintptr_t kRva_CollectAllRefAssetPath = 0xF34E190u;
    static constexpr int kSlot_CollectAllRefAssetPath = 8;
    static constexpr ::std::uintptr_t kRva_OnTriggered = 0xF34E220u;
    static constexpr ::std::uintptr_t kRva_NDNCGLEAGMA = 0xF34E320u;
    static constexpr ::std::uintptr_t kRva_OnAttacked = 0xF34E650u;
    static constexpr int kSlot_OnAttacked = 4;
    static constexpr ::std::uintptr_t kRva_Update = 0xF34E7D0u;
    static constexpr int kSlot_Update = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF34E8F0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xF34E960u;
    static constexpr int kSlot_OnTriggerEnter = 11;
    static constexpr ::std::uintptr_t kRva_FHCCKIOMIBL = 0xF34E3E0u;
    static constexpr ::std::uintptr_t kRva_GKGAEBJMHKG = 0xF34EA20u;
    static constexpr ::std::uintptr_t kRva_PAMFIGAPHJB = 0xF34E470u;
    static constexpr ::std::uintptr_t kRva_DDILDINKMLI = 0xF34EE70u;
    static constexpr int kSlot_DDILDINKMLI = 14;
    static constexpr ::std::uintptr_t kRva_CFMBFBNEDDP = 0xF34EEC0u;
    static constexpr int kSlot_CFMBFBNEDDP = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameRoadObstacle_TypeDefinitionIndex = 79440u;
#pragma pack(push, 1)
class MonoRoadRashGameRoadObstacle : public ::UnityEngine::MonoBehaviour {
public:
    using m_CollectAllRefAssetPath_d_u_14 = ::RPG::Client::RoadRash::MonoRoadRashGameRoadObstacle__m_CollectAllRefAssetPath_d_u_14;
    ::UnityEngine::Collider* Collider; // 0x18
    ::System::Boolean TriggerOnce; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single RecoverCooldown; // 0x24
    ::System::Boolean CanTriggerWhileFalling; // 0x28
    ::System::Boolean IsBadSituation; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::RPG::Client::RoadRash::RoadRashObstacleTriggerEffectConfig TriggerEffectConfig; // 0x30
    ::RPG::Client::RoadRash::RoadRashObstaclePhysicsImpactConfig PhysicsImpactConfig; // 0x58
    ::KPDKCEAFBHI* m_Services_k_u_BackingField; // 0x78
    ::System::Boolean MFGHMLJJNIG; // 0x80
    ::System::Boolean GIIFJCPAHGA; // 0x81
    ::std::uint8_t _pad_0x82[0x2];
    ::System::Single ODICHPBBIBO; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF34EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Triggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Triggered { static constexpr ::std::uintptr_t rva = 0xF34E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Triggered"; using Fn = Fn_get_Triggered; };
    ::System::Boolean get_Triggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_GET_TRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_GET_TRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Services = ::KPDKCEAFBHI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0xF34E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::KPDKCEAFBHI* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPDKCEAFBHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Services = ::System::Void (*)(void*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook_set_Services { static constexpr ::std::uintptr_t rva = 0xF34E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Services"; using Fn = Fn_set_Services; };
    ::System::Void set_Services(::KPDKCEAFBHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_SET_SERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_SET_SERVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xF34E140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::KPDKCEAFBHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_BIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Bind(::KPDKCEAFBHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CollectAllRefAssetPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectAllRefAssetPath { static constexpr ::std::uintptr_t rva = 0xF34E190u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CollectAllRefAssetPath"; using Fn = Fn_CollectAllRefAssetPath; };
    ::Il2CppObject* CollectAllRefAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_COLLECTALLREFASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_COLLECTALLREFASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CollectAllRefAssetPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnTriggered = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_OnTriggered { static constexpr ::std::uintptr_t rva = 0xF34E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggered"; using Fn = Fn_OnTriggered; };
    ::System::Boolean OnTriggered(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_ONTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_ONTRIGGERED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDNCGLEAGMA = ::System::Boolean (*)(::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_NDNCGLEAGMA { static constexpr ::std::uintptr_t rva = 0xF34E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDNCGLEAGMA"; using Fn = Fn_NDNCGLEAGMA; };
    static ::System::Boolean NDNCGLEAGMA(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_NDNCGLEAGMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_NDNCGLEAGMA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnAttacked = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnAttacked { static constexpr ::std::uintptr_t rva = 0xF34E650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAttacked"; using Fn = Fn_OnAttacked; };
    ::System::Void OnAttacked(::GHMGGIHEHJE* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_ONATTACKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_ONATTACKED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAttacked(::GHMGGIHEHJE* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF34E7D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF34E8F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xF34E960u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTriggerEnter(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_FHCCKIOMIBL = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FHCCKIOMIBL { static constexpr ::std::uintptr_t rva = 0xF34E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHCCKIOMIBL"; using Fn = Fn_FHCCKIOMIBL; };
    ::System::Boolean FHCCKIOMIBL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_FHCCKIOMIBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_FHCCKIOMIBL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKGAEBJMHKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKGAEBJMHKG { static constexpr ::std::uintptr_t rva = 0xF34EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGAEBJMHKG"; using Fn = Fn_GKGAEBJMHKG; };
    ::System::Void GKGAEBJMHKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_GKGAEBJMHKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_GKGAEBJMHKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAMFIGAPHJB = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_PAMFIGAPHJB { static constexpr ::std::uintptr_t rva = 0xF34E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAMFIGAPHJB"; using Fn = Fn_PAMFIGAPHJB; };
    ::System::Void PAMFIGAPHJB(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_PAMFIGAPHJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_PAMFIGAPHJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDILDINKMLI = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_DDILDINKMLI { static constexpr ::std::uintptr_t rva = 0xF34EE70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DDILDINKMLI"; using Fn = Fn_DDILDINKMLI; };
    ::System::Void DDILDINKMLI(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_DDILDINKMLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_DDILDINKMLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DDILDINKMLI(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_CFMBFBNEDDP = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CFMBFBNEDDP { static constexpr ::std::uintptr_t rva = 0xF34EEC0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CFMBFBNEDDP"; using Fn = Fn_CFMBFBNEDDP; };
    ::System::Void CFMBFBNEDDP(::GHMGGIHEHJE* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_CFMBFBNEDDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEROADOBSTACLE_CFMBFBNEDDP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CFMBFBNEDDP(::GHMGGIHEHJE* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameRoadObstacle) == 0x88, "MonoRoadRashGameRoadObstacle size mismatch");
static_assert(offsetof(MonoRoadRashGameRoadObstacle, Collider) == 0x18, "MonoRoadRashGameRoadObstacle.Collider offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoadObstacle, TriggerOnce) == 0x20, "MonoRoadRashGameRoadObstacle.TriggerOnce offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoadObstacle, RecoverCooldown) == 0x24, "MonoRoadRashGameRoadObstacle.RecoverCooldown offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoadObstacle, CanTriggerWhileFalling) == 0x28, "MonoRoadRashGameRoadObstacle.CanTriggerWhileFalling offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoadObstacle, IsBadSituation) == 0x29, "MonoRoadRashGameRoadObstacle.IsBadSituation offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoadObstacle, TriggerEffectConfig) == 0x30, "MonoRoadRashGameRoadObstacle.TriggerEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoadObstacle, PhysicsImpactConfig) == 0x58, "MonoRoadRashGameRoadObstacle.PhysicsImpactConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoadObstacle, m_Services_k_u_BackingField) == 0x78, "MonoRoadRashGameRoadObstacle.m_Services_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoadObstacle, MFGHMLJJNIG) == 0x80, "MonoRoadRashGameRoadObstacle.MFGHMLJJNIG offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoadObstacle, GIIFJCPAHGA) == 0x81, "MonoRoadRashGameRoadObstacle.GIIFJCPAHGA offset mismatch");
static_assert(offsetof(MonoRoadRashGameRoadObstacle, ODICHPBBIBO) == 0x84, "MonoRoadRashGameRoadObstacle.ODICHPBBIBO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
