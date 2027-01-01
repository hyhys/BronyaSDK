#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroProperty.h"

#define ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x16FFAB80)
#define ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16FFC3F0)
#define ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x16FFC590)
#define ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_LGNNAOLPNIP_OFFSET UNITYSDK_OFFSET(0x16FFC900)
#define ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_DNJIAAJGNMJ_OFFSET UNITYSDK_OFFSET(0x16FFD1A0)
#define ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_EAIHBIMFKPE_OFFSET UNITYSDK_OFFSET(0x16FFD0F0)
#define ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x16FFD220)
#define ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_HGHNADHAMOG_OFFSET UNITYSDK_OFFSET(0x16FFD440)
#define ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_DJLFAEMMMDK_OFFSET UNITYSDK_OFFSET(0x16FFC5E0)

namespace EnviromentSystem {
namespace offsets {
struct EnviroLocalLightGroupProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51538u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value = 0x48u;
    static constexpr ::std::size_t kField_m_LutMap = 0x50u;
    static constexpr ::std::size_t kField_LUTDirty = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FFAB80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16FFC3F0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x16FFC590u;
    static constexpr int kSlot_DIOEAJEHHND = 19;
    static constexpr ::std::uintptr_t kRva_LGNNAOLPNIP = 0x16FFC900u;
    static constexpr int kSlot_LGNNAOLPNIP = 7;
    static constexpr ::std::uintptr_t kRva_DNJIAAJGNMJ = 0x16FFD1A0u;
    static constexpr int kSlot_DNJIAAJGNMJ = 6;
    static constexpr ::std::uintptr_t kRva_EAIHBIMFKPE = 0x16FFD0F0u;
    static constexpr int kSlot_EAIHBIMFKPE = 11;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x16FFD220u;
    static constexpr int kSlot_PPEGOIODAKI = 9;
    static constexpr ::std::uintptr_t kRva_HGHNADHAMOG = 0x16FFD440u;
    static constexpr ::std::uintptr_t kRva_DJLFAEMMMDK = 0x16FFC5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroLocalLightGroupProperty_TypeDefinitionIndex = 51538u;
#pragma pack(push, 1)
class EnviroLocalLightGroupProperty : public ::EnviromentSystem::EnviroProperty {
public:
    using LLGKeyValuePair = ::EnviromentSystem::EnviroLocalLightGroupProperty__LLGKeyValuePair;
    ::Il2CppList<::EnviromentSystem::EnviroLocalLightGroupProperty__LLGKeyValuePair*>* m_Value; // 0x48
    ::Il2CppDictionary<::System::String*, ::System::Single>* m_LutMap; // 0x50
    ::System::Boolean LUTDirty; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FFAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EnviromentSystem::EnviroLocalLightGroupProperty*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16FFC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EnviromentSystem::EnviroLocalLightGroupProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroLocalLightGroupProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x16FFC590u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DIOEAJEHHND() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_LGNNAOLPNIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LGNNAOLPNIP { static constexpr ::std::uintptr_t rva = 0x16FFC900u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LGNNAOLPNIP"; using Fn = Fn_LGNNAOLPNIP; };
    ::System::Void LGNNAOLPNIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_LGNNAOLPNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_LGNNAOLPNIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGNNAOLPNIP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_DNJIAAJGNMJ = ::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_DNJIAAJGNMJ { static constexpr ::std::uintptr_t rva = 0x16FFD1A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DNJIAAJGNMJ"; using Fn = Fn_DNJIAAJGNMJ; };
    ::System::Void DNJIAAJGNMJ(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_DNJIAAJGNMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_DNJIAAJGNMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DNJIAAJGNMJ(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_EAIHBIMFKPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAIHBIMFKPE { static constexpr ::std::uintptr_t rva = 0x16FFD0F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EAIHBIMFKPE"; using Fn = Fn_EAIHBIMFKPE; };
    ::System::Void EAIHBIMFKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_EAIHBIMFKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_EAIHBIMFKPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EAIHBIMFKPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x16FFD220u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HGHNADHAMOG = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HGHNADHAMOG { static constexpr ::std::uintptr_t rva = 0x16FFD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHNADHAMOG"; using Fn = Fn_HGHNADHAMOG; };
    ::System::Single HGHNADHAMOG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_HGHNADHAMOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_HGHNADHAMOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJLFAEMMMDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJLFAEMMMDK { static constexpr ::std::uintptr_t rva = 0x16FFC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJLFAEMMMDK"; using Fn = Fn_DJLFAEMMMDK; };
    ::System::Void DJLFAEMMMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_DJLFAEMMMDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROLOCALLIGHTGROUPPROPERTY_DJLFAEMMMDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroLocalLightGroupProperty) == 0x60, "EnviroLocalLightGroupProperty size mismatch");
static_assert(offsetof(EnviroLocalLightGroupProperty, m_Value) == 0x48, "EnviroLocalLightGroupProperty.m_Value offset mismatch");
static_assert(offsetof(EnviroLocalLightGroupProperty, m_LutMap) == 0x50, "EnviroLocalLightGroupProperty.m_LutMap offset mismatch");
static_assert(offsetof(EnviroLocalLightGroupProperty, LUTDirty) == 0x58, "EnviroLocalLightGroupProperty.LUTDirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
