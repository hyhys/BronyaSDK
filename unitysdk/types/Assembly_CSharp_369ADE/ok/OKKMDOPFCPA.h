#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define OKKMDOPFCPA_CTOR_OFFSET UNITYSDK_OFFSET(0xCFDEF50)
#define OKKMDOPFCPA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCFDE650)
#define OKKMDOPFCPA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFDE6C0)
#define OKKMDOPFCPA_OMCHFCDMIPL_OFFSET UNITYSDK_OFFSET(0xCFDE730)
#define OKKMDOPFCPA_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xCFDE770)
#define OKKMDOPFCPA_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0xCFDE8A0)
#define OKKMDOPFCPA_JDJHMBNIJLM_OFFSET UNITYSDK_OFFSET(0xCFDE8F0)
#define OKKMDOPFCPA_BLJJEKIMKOE_OFFSET UNITYSDK_OFFSET(0xCFDE930)
#define OKKMDOPFCPA_JOAPCCLEOEO_OFFSET UNITYSDK_OFFSET(0xCFDE990)
#define OKKMDOPFCPA_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xCFDE830)

namespace offsets {
struct OKKMDOPFCPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73046u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJFCJNJNMAI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFDEF50u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCFDE650u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCFDE6C0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_OMCHFCDMIPL = 0xCFDE730u;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xCFDE770u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0xCFDE8A0u;
    static constexpr ::std::uintptr_t kRva_JDJHMBNIJLM = 0xCFDE8F0u;
    static constexpr ::std::uintptr_t kRva_BLJJEKIMKOE = 0xCFDE930u;
    static constexpr ::std::uintptr_t kRva_JOAPCCLEOEO = 0xCFDE990u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xCFDE830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKKMDOPFCPA_TypeDefinitionIndex = 73046u;
#pragma pack(push, 1)
class OKKMDOPFCPA : public ::RPG::Client::BehaviorBase {
public:
    ::RPG::Client::TriggerEffectParams* KJFCJNJNMAI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFDEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKMDOPFCPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKMDOPFCPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCFDE650u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKMDOPFCPA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKMDOPFCPA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCFDE6C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKMDOPFCPA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKMDOPFCPA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OMCHFCDMIPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMCHFCDMIPL { static constexpr ::std::uintptr_t rva = 0xCFDE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMCHFCDMIPL"; using Fn = Fn_OMCHFCDMIPL; };
    ::System::Void OMCHFCDMIPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKMDOPFCPA_OMCHFCDMIPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKMDOPFCPA_OMCHFCDMIPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xCFDE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKMDOPFCPA_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKMDOPFCPA_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0xCFDE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKMDOPFCPA_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKMDOPFCPA_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDJHMBNIJLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDJHMBNIJLM { static constexpr ::std::uintptr_t rva = 0xCFDE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDJHMBNIJLM"; using Fn = Fn_JDJHMBNIJLM; };
    ::System::Void JDJHMBNIJLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKMDOPFCPA_JDJHMBNIJLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKMDOPFCPA_JDJHMBNIJLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLJJEKIMKOE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BLJJEKIMKOE { static constexpr ::std::uintptr_t rva = 0xCFDE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJJEKIMKOE"; using Fn = Fn_BLJJEKIMKOE; };
    ::System::Void BLJJEKIMKOE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKMDOPFCPA_BLJJEKIMKOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKMDOPFCPA_BLJJEKIMKOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOAPCCLEOEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOAPCCLEOEO { static constexpr ::std::uintptr_t rva = 0xCFDE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOAPCCLEOEO"; using Fn = Fn_JOAPCCLEOEO; };
    ::System::Void JOAPCCLEOEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKMDOPFCPA_JOAPCCLEOEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKMDOPFCPA_JOAPCCLEOEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginFiveDimFeature* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xCFDE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginFiveDimFeature* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKMDOPFCPA_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginFiveDimFeature* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKMDOPFCPA_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKKMDOPFCPA) == 0x20, "OKKMDOPFCPA size mismatch");
static_assert(offsetof(OKKMDOPFCPA, KJFCJNJNMAI) == 0x18, "OKKMDOPFCPA.KJFCJNJNMAI offset mismatch");
UNITYSDK_DIAG_POP
