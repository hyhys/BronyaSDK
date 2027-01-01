#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EANJILGOKBE_CTOR_OFFSET UNITYSDK_OFFSET(0x14B12150)
#define EANJILGOKBE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x14B120C0)
#define EANJILGOKBE_PGFGOFPJHJP_OFFSET UNITYSDK_OFFSET(0x14B12190)
#define EANJILGOKBE_EGBFJCFEJBN_OFFSET UNITYSDK_OFFSET(0x14B121E0)
#define EANJILGOKBE_MILLEPMGMNG_OFFSET UNITYSDK_OFFSET(0x14B12290)
#define EANJILGOKBE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x14B122E0)
#define EANJILGOKBE_CBFBHLACLPC_OFFSET UNITYSDK_OFFSET(0x14B12590)
#define EANJILGOKBE_LHGFDOFLLBM_OFFSET UNITYSDK_OFFSET(0x14B126D0)
#define EANJILGOKBE_GJADDMAOFHC_OFFSET UNITYSDK_OFFSET(0x14B12800)
#define EANJILGOKBE_MBMFEMBBCJE_OFFSET UNITYSDK_OFFSET(0x14B12930)
#define EANJILGOKBE_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0x14B12A60)
#define EANJILGOKBE_OHHJCALLOEA_OFFSET UNITYSDK_OFFSET(0x14B12B90)
#define EANJILGOKBE_AKPKOGDGKEN_OFFSET UNITYSDK_OFFSET(0x14B12CC0)
#define EANJILGOKBE_NHOCLKNNDIJ_OFFSET UNITYSDK_OFFSET(0x14B12DF0)
#define EANJILGOKBE_EECBOHAFLAP_OFFSET UNITYSDK_OFFSET(0x14B12F20)
#define EANJILGOKBE_GET_TOGGLEUITOPPARAMS_OFFSET UNITYSDK_OFFSET(0x14B13050)
#define EANJILGOKBE_SET_TOGGLEUITOPPARAMS_OFFSET UNITYSDK_OFFSET(0x14B13060)
#define EANJILGOKBE_GET_TRIGGERUITOPEFFECTPARAM_OFFSET UNITYSDK_OFFSET(0x14B13070)
#define EANJILGOKBE_SET_TRIGGERUITOPEFFECTPARAM_OFFSET UNITYSDK_OFFSET(0x14B13080)
#define EANJILGOKBE_GET_NEEDSHOW_OFFSET UNITYSDK_OFFSET(0x14B13090)
#define EANJILGOKBE_SET_NEEDSHOW_OFFSET UNITYSDK_OFFSET(0x14B130A0)

namespace offsets {
struct EANJILGOKBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74634u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TriggerUITopEffectParam_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_NBHJNGJIIEA = 0x18u;
    static constexpr ::std::size_t kField_m_ToggleUITopParams_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NeedShow_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B12150u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x14B120C0u;
    static constexpr ::std::uintptr_t kRva_PGFGOFPJHJP = 0x14B12190u;
    static constexpr ::std::uintptr_t kRva_EGBFJCFEJBN = 0x14B121E0u;
    static constexpr ::std::uintptr_t kRva_MILLEPMGMNG = 0x14B12290u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x14B122E0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_CBFBHLACLPC = 0x14B12590u;
    static constexpr ::std::uintptr_t kRva_LHGFDOFLLBM = 0x14B126D0u;
    static constexpr ::std::uintptr_t kRva_GJADDMAOFHC = 0x14B12800u;
    static constexpr ::std::uintptr_t kRva_MBMFEMBBCJE = 0x14B12930u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0x14B12A60u;
    static constexpr ::std::uintptr_t kRva_OHHJCALLOEA = 0x14B12B90u;
    static constexpr ::std::uintptr_t kRva_AKPKOGDGKEN = 0x14B12CC0u;
    static constexpr ::std::uintptr_t kRva_NHOCLKNNDIJ = 0x14B12DF0u;
    static constexpr ::std::uintptr_t kRva_EECBOHAFLAP = 0x14B12F20u;
    static constexpr ::std::uintptr_t kRva_get_ToggleUITopParams = 0x14B13050u;
    static constexpr ::std::uintptr_t kRva_set_ToggleUITopParams = 0x14B13060u;
    static constexpr ::std::uintptr_t kRva_get_TriggerUITopEffectParam = 0x14B13070u;
    static constexpr ::std::uintptr_t kRva_set_TriggerUITopEffectParam = 0x14B13080u;
    static constexpr ::std::uintptr_t kRva_get_NeedShow = 0x14B13090u;
    static constexpr ::std::uintptr_t kRva_set_NeedShow = 0x14B130A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EANJILGOKBE_TypeDefinitionIndex = 74634u;
#pragma pack(push, 1)
class EANJILGOKBE : public ::Il2CppObject {
public:
    ::HPKFLCMEFOI* m_TriggerUITopEffectParam_k_u_BackingField; // 0x10
    ::MCHDMDIPBCL* NBHJNGJIIEA; // 0x18
    ::Il2CppList<::GBJHJNNIFMB*>* m_ToggleUITopParams_k_u_BackingField; // 0x20
    ::System::Boolean m_NeedShow_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B12150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EANJILGOKBE* (*)(::MCHDMDIPBCL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x14B120C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EANJILGOKBE* BPLPBPMEODA(::MCHDMDIPBCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EANJILGOKBE* (*)(::MCHDMDIPBCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PGFGOFPJHJP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PGFGOFPJHJP { static constexpr ::std::uintptr_t rva = 0x14B12190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGFGOFPJHJP"; using Fn = Fn_PGFGOFPJHJP; };
    ::System::Void PGFGOFPJHJP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_PGFGOFPJHJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_PGFGOFPJHJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGBFJCFEJBN = ::System::Void (*)(void*, ::GBJHJNNIFMB*, const ::MethodInfo*);
    struct Hook_EGBFJCFEJBN { static constexpr ::std::uintptr_t rva = 0x14B121E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGBFJCFEJBN"; using Fn = Fn_EGBFJCFEJBN; };
    ::System::Void EGBFJCFEJBN(::GBJHJNNIFMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_EGBFJCFEJBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBJHJNNIFMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_EGBFJCFEJBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MILLEPMGMNG = ::System::Void (*)(void*, ::HPKFLCMEFOI*, const ::MethodInfo*);
    struct Hook_MILLEPMGMNG { static constexpr ::std::uintptr_t rva = 0x14B12290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MILLEPMGMNG"; using Fn = Fn_MILLEPMGMNG; };
    ::System::Void MILLEPMGMNG(::HPKFLCMEFOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_MILLEPMGMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKFLCMEFOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_MILLEPMGMNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x14B122E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::EANJILGOKBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::EANJILGOKBE* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CBFBHLACLPC = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CBFBHLACLPC { static constexpr ::std::uintptr_t rva = 0x14B12590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBFBHLACLPC"; using Fn = Fn_CBFBHLACLPC; };
    ::System::Boolean CBFBHLACLPC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_CBFBHLACLPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_CBFBHLACLPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHGFDOFLLBM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LHGFDOFLLBM { static constexpr ::std::uintptr_t rva = 0x14B126D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHGFDOFLLBM"; using Fn = Fn_LHGFDOFLLBM; };
    ::System::Boolean LHGFDOFLLBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_LHGFDOFLLBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_LHGFDOFLLBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJADDMAOFHC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GJADDMAOFHC { static constexpr ::std::uintptr_t rva = 0x14B12800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJADDMAOFHC"; using Fn = Fn_GJADDMAOFHC; };
    ::System::Boolean GJADDMAOFHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_GJADDMAOFHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_GJADDMAOFHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBMFEMBBCJE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MBMFEMBBCJE { static constexpr ::std::uintptr_t rva = 0x14B12930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBMFEMBBCJE"; using Fn = Fn_MBMFEMBBCJE; };
    ::System::Boolean MBMFEMBBCJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_MBMFEMBBCJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_MBMFEMBBCJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0x14B12A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHHJCALLOEA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OHHJCALLOEA { static constexpr ::std::uintptr_t rva = 0x14B12B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHHJCALLOEA"; using Fn = Fn_OHHJCALLOEA; };
    ::System::String* OHHJCALLOEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_OHHJCALLOEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_OHHJCALLOEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKPKOGDGKEN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AKPKOGDGKEN { static constexpr ::std::uintptr_t rva = 0x14B12CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKPKOGDGKEN"; using Fn = Fn_AKPKOGDGKEN; };
    ::System::String* AKPKOGDGKEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_AKPKOGDGKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_AKPKOGDGKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHOCLKNNDIJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NHOCLKNNDIJ { static constexpr ::std::uintptr_t rva = 0x14B12DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHOCLKNNDIJ"; using Fn = Fn_NHOCLKNNDIJ; };
    ::System::Int32 NHOCLKNNDIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_NHOCLKNNDIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_NHOCLKNNDIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EECBOHAFLAP = ::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_EECBOHAFLAP { static constexpr ::std::uintptr_t rva = 0x14B12F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EECBOHAFLAP"; using Fn = Fn_EECBOHAFLAP; };
    ::RPG::GameCore::TurnBasedModifierInstance* EECBOHAFLAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_EECBOHAFLAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_EECBOHAFLAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToggleUITopParams = ::Il2CppList<::GBJHJNNIFMB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToggleUITopParams { static constexpr ::std::uintptr_t rva = 0x14B13050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToggleUITopParams"; using Fn = Fn_get_ToggleUITopParams; };
    ::Il2CppList<::GBJHJNNIFMB*>* get_ToggleUITopParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_GET_TOGGLEUITOPPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GBJHJNNIFMB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_GET_TOGGLEUITOPPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToggleUITopParams = ::System::Void (*)(void*, ::Il2CppList<::GBJHJNNIFMB*>*, const ::MethodInfo*);
    struct Hook_set_ToggleUITopParams { static constexpr ::std::uintptr_t rva = 0x14B13060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToggleUITopParams"; using Fn = Fn_set_ToggleUITopParams; };
    ::System::Void set_ToggleUITopParams(::Il2CppList<::GBJHJNNIFMB*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_SET_TOGGLEUITOPPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::GBJHJNNIFMB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_SET_TOGGLEUITOPPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerUITopEffectParam = ::HPKFLCMEFOI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerUITopEffectParam { static constexpr ::std::uintptr_t rva = 0x14B13070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerUITopEffectParam"; using Fn = Fn_get_TriggerUITopEffectParam; };
    ::HPKFLCMEFOI* get_TriggerUITopEffectParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_GET_TRIGGERUITOPEFFECTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPKFLCMEFOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_GET_TRIGGERUITOPEFFECTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerUITopEffectParam = ::System::Void (*)(void*, ::HPKFLCMEFOI*, const ::MethodInfo*);
    struct Hook_set_TriggerUITopEffectParam { static constexpr ::std::uintptr_t rva = 0x14B13080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerUITopEffectParam"; using Fn = Fn_set_TriggerUITopEffectParam; };
    ::System::Void set_TriggerUITopEffectParam(::HPKFLCMEFOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_SET_TRIGGERUITOPEFFECTPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKFLCMEFOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_SET_TRIGGERUITOPEFFECTPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedShow { static constexpr ::std::uintptr_t rva = 0x14B13090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedShow"; using Fn = Fn_get_NeedShow; };
    ::System::Boolean get_NeedShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_GET_NEEDSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_GET_NEEDSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedShow { static constexpr ::std::uintptr_t rva = 0x14B130A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedShow"; using Fn = Fn_set_NeedShow; };
    ::System::Void set_NeedShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EANJILGOKBE_SET_NEEDSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EANJILGOKBE_SET_NEEDSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EANJILGOKBE) == 0x30, "EANJILGOKBE size mismatch");
static_assert(offsetof(EANJILGOKBE, m_TriggerUITopEffectParam_k_u_BackingField) == 0x10, "EANJILGOKBE.m_TriggerUITopEffectParam_k_u_BackingField offset mismatch");
static_assert(offsetof(EANJILGOKBE, NBHJNGJIIEA) == 0x18, "EANJILGOKBE.NBHJNGJIIEA offset mismatch");
static_assert(offsetof(EANJILGOKBE, m_ToggleUITopParams_k_u_BackingField) == 0x20, "EANJILGOKBE.m_ToggleUITopParams_k_u_BackingField offset mismatch");
static_assert(offsetof(EANJILGOKBE, m_NeedShow_k_u_BackingField) == 0x28, "EANJILGOKBE.m_NeedShow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
