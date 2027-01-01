#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroAssetProperty.h"

#define ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x17011F70)
#define ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17012080)
#define ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_LGNNAOLPNIP_OFFSET UNITYSDK_OFFSET(0x170124A0)
#define ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x17012180)
#define ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_EEPIDFNPIPG_OFFSET UNITYSDK_OFFSET(0x17012AE0)
#define ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_GOHOOFAPHKP_OFFSET UNITYSDK_OFFSET(0x17012B60)
#define ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0x17012BB0)
#define ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_EAIHBIMFKPE_OFFSET UNITYSDK_OFFSET(0x17012A40)
#define ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x17012D90)
#define ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_AFHGEEMLPLC_OFFSET UNITYSDK_OFFSET(0x17013340)

namespace EnviromentSystem {
namespace offsets {
struct EnviroWindZoneProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51561u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WindTriggerDatas = 0x50u;
    static constexpr ::std::size_t kField_m_EnbaleGpuWindZone = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17011F70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17012080u;
    static constexpr ::std::uintptr_t kRva_LGNNAOLPNIP = 0x170124A0u;
    static constexpr int kSlot_LGNNAOLPNIP = 7;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x17012180u;
    static constexpr int kSlot_PPEGOIODAKI = 9;
    static constexpr ::std::uintptr_t kRva_EEPIDFNPIPG = 0x17012AE0u;
    static constexpr int kSlot_EEPIDFNPIPG = 24;
    static constexpr ::std::uintptr_t kRva_GOHOOFAPHKP = 0x17012B60u;
    static constexpr int kSlot_GOHOOFAPHKP = 21;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0x17012BB0u;
    static constexpr int kSlot_IKOHLHDGFKH = 23;
    static constexpr ::std::uintptr_t kRva_EAIHBIMFKPE = 0x17012A40u;
    static constexpr int kSlot_EAIHBIMFKPE = 11;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x17012D90u;
    static constexpr int kSlot_DIOEAJEHHND = 19;
    static constexpr ::std::uintptr_t kRva_AFHGEEMLPLC = 0x17013340u;
    static constexpr int kSlot_AFHGEEMLPLC = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroWindZoneProperty_TypeDefinitionIndex = 51561u;
#pragma pack(push, 1)
class EnviroWindZoneProperty : public ::EnviromentSystem::EnviroAssetProperty {
public:
    ::Il2CppList<::EnviromentSystem::WindTriggerData>* WindTriggerDatas; // 0x50
    ::System::Boolean m_EnbaleGpuWindZone; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17011F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EnviromentSystem::EnviroWindZoneProperty*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17012080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EnviromentSystem::EnviroWindZoneProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroWindZoneProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGNNAOLPNIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LGNNAOLPNIP { static constexpr ::std::uintptr_t rva = 0x170124A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LGNNAOLPNIP"; using Fn = Fn_LGNNAOLPNIP; };
    ::System::Void LGNNAOLPNIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_LGNNAOLPNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_LGNNAOLPNIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGNNAOLPNIP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x17012180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_EEPIDFNPIPG = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_EEPIDFNPIPG { static constexpr ::std::uintptr_t rva = 0x17012AE0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "EEPIDFNPIPG"; using Fn = Fn_EEPIDFNPIPG; };
    ::System::Void EEPIDFNPIPG(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_EEPIDFNPIPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_EEPIDFNPIPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EEPIDFNPIPG(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_GOHOOFAPHKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOHOOFAPHKP { static constexpr ::std::uintptr_t rva = 0x17012B60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GOHOOFAPHKP"; using Fn = Fn_GOHOOFAPHKP; };
    ::System::Void GOHOOFAPHKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_GOHOOFAPHKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_GOHOOFAPHKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GOHOOFAPHKP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0x17012BB0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IKOHLHDGFKH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_EAIHBIMFKPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAIHBIMFKPE { static constexpr ::std::uintptr_t rva = 0x17012A40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EAIHBIMFKPE"; using Fn = Fn_EAIHBIMFKPE; };
    ::System::Void EAIHBIMFKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_EAIHBIMFKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_EAIHBIMFKPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EAIHBIMFKPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x17012D90u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DIOEAJEHHND() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_AFHGEEMLPLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFHGEEMLPLC { static constexpr ::std::uintptr_t rva = 0x17013340u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AFHGEEMLPLC"; using Fn = Fn_AFHGEEMLPLC; };
    ::System::Void AFHGEEMLPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_AFHGEEMLPLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROWINDZONEPROPERTY_AFHGEEMLPLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AFHGEEMLPLC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroWindZoneProperty) == 0x60, "EnviroWindZoneProperty size mismatch");
static_assert(offsetof(EnviroWindZoneProperty, WindTriggerDatas) == 0x50, "EnviroWindZoneProperty.WindTriggerDatas offset mismatch");
static_assert(offsetof(EnviroWindZoneProperty, m_EnbaleGpuWindZone) == 0x58, "EnviroWindZoneProperty.m_EnbaleGpuWindZone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
