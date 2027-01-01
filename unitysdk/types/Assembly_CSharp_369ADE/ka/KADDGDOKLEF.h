#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define KADDGDOKLEF_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F2960)
#define KADDGDOKLEF_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xC1F16F0)
#define KADDGDOKLEF_ONRETURN_OFFSET UNITYSDK_OFFSET(0xC1F17B0)
#define KADDGDOKLEF_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC1F1800)
#define KADDGDOKLEF_ONBIND_OFFSET UNITYSDK_OFFSET(0xC1F18C0)
#define KADDGDOKLEF_BLGECIEGEBJ_OFFSET UNITYSDK_OFFSET(0xC1F1760)
#define KADDGDOKLEF_EBPDLMBPLBL_OFFSET UNITYSDK_OFFSET(0xC1F1950)
#define KADDGDOKLEF_MBCDGBDNLNI_OFFSET UNITYSDK_OFFSET(0xC1F1C00)
#define KADDGDOKLEF_GMDCIEPAMOL_OFFSET UNITYSDK_OFFSET(0xC1F1D70)
#define KADDGDOKLEF_HNMCIPPMMGI_OFFSET UNITYSDK_OFFSET(0xC1F1FC0)
#define KADDGDOKLEF_IOCGFCADMEM_OFFSET UNITYSDK_OFFSET(0xC1F2020)
#define KADDGDOKLEF_OEEPLMMNGOG_OFFSET UNITYSDK_OFFSET(0xC1F1AC0)
#define KADDGDOKLEF_OEEPLMMNGOG_OFFSET_2 UNITYSDK_OFFSET(0xC1F1E80)
#define KADDGDOKLEF_BBPGKAAAHCH_OFFSET UNITYSDK_OFFSET(0xC1F21C0)
#define KADDGDOKLEF_LDJCGFGIGGL_OFFSET UNITYSDK_OFFSET(0xC1F2280)
#define KADDGDOKLEF_JJGCMGGNMAF_OFFSET UNITYSDK_OFFSET(0xC1F2340)
#define KADDGDOKLEF_FIOAAECBDCK_OFFSET UNITYSDK_OFFSET(0xC1F2400)
#define KADDGDOKLEF_BENGPLCLPNH_OFFSET UNITYSDK_OFFSET(0xC1F2540)
#define KADDGDOKLEF_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC1F25D0)
#define KADDGDOKLEF_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC1F27B0)

namespace offsets {
struct KADDGDOKLEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74742u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBIGNDNMENE = 0x68u;
    static constexpr ::std::size_t kField_ODMGBEOIEEB = 0x70u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x78u;
    static constexpr ::std::size_t kField_JAHEBAJDKNG = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F2960u;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xC1F16F0u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xC1F17B0u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC1F1800u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC1F18C0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_BLGECIEGEBJ = 0xC1F1760u;
    static constexpr ::std::uintptr_t kRva_EBPDLMBPLBL = 0xC1F1950u;
    static constexpr ::std::uintptr_t kRva_MBCDGBDNLNI = 0xC1F1C00u;
    static constexpr ::std::uintptr_t kRva_GMDCIEPAMOL = 0xC1F1D70u;
    static constexpr ::std::uintptr_t kRva_HNMCIPPMMGI = 0xC1F1FC0u;
    static constexpr ::std::uintptr_t kRva_IOCGFCADMEM = 0xC1F2020u;
    static constexpr ::std::uintptr_t kRva_OEEPLMMNGOG = 0xC1F1AC0u;
    static constexpr ::std::uintptr_t kRva_OEEPLMMNGOG_2 = 0xC1F1E80u;
    static constexpr ::std::uintptr_t kRva_BBPGKAAAHCH = 0xC1F21C0u;
    static constexpr ::std::uintptr_t kRva_LDJCGFGIGGL = 0xC1F2280u;
    static constexpr ::std::uintptr_t kRva_JJGCMGGNMAF = 0xC1F2340u;
    static constexpr ::std::uintptr_t kRva_FIOAAECBDCK = 0xC1F2400u;
    static constexpr ::std::uintptr_t kRva_BENGPLCLPNH = 0xC1F2540u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC1F25D0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC1F27B0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KADDGDOKLEF_TypeDefinitionIndex = 74742u;
#pragma pack(push, 1)
class KADDGDOKLEF : public ::FMPCODLIOLG {
public:
    using OOMGBBLOECJ = ::KADDGDOKLEF__OOMGBBLOECJ;
    ::OOMJGNGJNKG* GBIGNDNMENE; // 0x68
    ::OBHLNIJOPDH* ODMGBEOIEEB; // 0x70
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x78
    ::System::String* JAHEBAJDKNG; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xC1F16F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xC1F17B0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC1F1800u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC1F18C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BLGECIEGEBJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BLGECIEGEBJ { static constexpr ::std::uintptr_t rva = 0xC1F1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLGECIEGEBJ"; using Fn = Fn_BLGECIEGEBJ; };
    ::System::Void BLGECIEGEBJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_BLGECIEGEBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_BLGECIEGEBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBPDLMBPLBL = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_EBPDLMBPLBL { static constexpr ::std::uintptr_t rva = 0xC1F1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBPDLMBPLBL"; using Fn = Fn_EBPDLMBPLBL; };
    ::System::Void EBPDLMBPLBL(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_EBPDLMBPLBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_EBPDLMBPLBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBCDGBDNLNI = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_MBCDGBDNLNI { static constexpr ::std::uintptr_t rva = 0xC1F1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBCDGBDNLNI"; using Fn = Fn_MBCDGBDNLNI; };
    ::System::Void MBCDGBDNLNI(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_MBCDGBDNLNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_MBCDGBDNLNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMDCIEPAMOL = ::System::Void (*)(void*, ::RPG::Client::BattleBuffToastNotify*, const ::MethodInfo*);
    struct Hook_GMDCIEPAMOL { static constexpr ::std::uintptr_t rva = 0xC1F1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMDCIEPAMOL"; using Fn = Fn_GMDCIEPAMOL; };
    ::System::Void GMDCIEPAMOL(::RPG::Client::BattleBuffToastNotify* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_GMDCIEPAMOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleBuffToastNotify*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_GMDCIEPAMOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNMCIPPMMGI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HNMCIPPMMGI { static constexpr ::std::uintptr_t rva = 0xC1F1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNMCIPPMMGI"; using Fn = Fn_HNMCIPPMMGI; };
    ::System::Void HNMCIPPMMGI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_HNMCIPPMMGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_HNMCIPPMMGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOCGFCADMEM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IOCGFCADMEM { static constexpr ::std::uintptr_t rva = 0xC1F2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOCGFCADMEM"; using Fn = Fn_IOCGFCADMEM; };
    ::System::Void IOCGFCADMEM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_IOCGFCADMEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_IOCGFCADMEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEEPLMMNGOG = ::GOJNGCCBOGI* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_OEEPLMMNGOG { static constexpr ::std::uintptr_t rva = 0xC1F1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEEPLMMNGOG"; using Fn = Fn_OEEPLMMNGOG; };
    ::GOJNGCCBOGI* OEEPLMMNGOG(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_OEEPLMMNGOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GOJNGCCBOGI* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_OEEPLMMNGOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEEPLMMNGOG_2 = ::GOJNGCCBOGI* (*)(void*, ::RPG::Client::BattleBuffToastNotify*, const ::MethodInfo*);
    struct Hook_OEEPLMMNGOG_2 { static constexpr ::std::uintptr_t rva = 0xC1F1E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEEPLMMNGOG"; using Fn = Fn_OEEPLMMNGOG_2; };
    ::GOJNGCCBOGI* OEEPLMMNGOG_2(::RPG::Client::BattleBuffToastNotify* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_OEEPLMMNGOG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GOJNGCCBOGI* (*)(void*, ::RPG::Client::BattleBuffToastNotify*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_OEEPLMMNGOG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBPGKAAAHCH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBPGKAAAHCH { static constexpr ::std::uintptr_t rva = 0xC1F21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBPGKAAAHCH"; using Fn = Fn_BBPGKAAAHCH; };
    ::System::Void BBPGKAAAHCH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_BBPGKAAAHCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_BBPGKAAAHCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDJCGFGIGGL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LDJCGFGIGGL { static constexpr ::std::uintptr_t rva = 0xC1F2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDJCGFGIGGL"; using Fn = Fn_LDJCGFGIGGL; };
    ::System::Void LDJCGFGIGGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_LDJCGFGIGGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_LDJCGFGIGGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJGCMGGNMAF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JJGCMGGNMAF { static constexpr ::std::uintptr_t rva = 0xC1F2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGCMGGNMAF"; using Fn = Fn_JJGCMGGNMAF; };
    ::System::Void JJGCMGGNMAF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_JJGCMGGNMAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_JJGCMGGNMAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIOAAECBDCK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FIOAAECBDCK { static constexpr ::std::uintptr_t rva = 0xC1F2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOAAECBDCK"; using Fn = Fn_FIOAAECBDCK; };
    ::System::Void FIOAAECBDCK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_FIOAAECBDCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_FIOAAECBDCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BENGPLCLPNH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BENGPLCLPNH { static constexpr ::std::uintptr_t rva = 0xC1F2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BENGPLCLPNH"; using Fn = Fn_BENGPLCLPNH; };
    ::System::Void BENGPLCLPNH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_BENGPLCLPNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_BENGPLCLPNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC1F25D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC1F27B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDGDOKLEF_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDGDOKLEF_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KADDGDOKLEF) == 0x88, "KADDGDOKLEF size mismatch");
static_assert(offsetof(KADDGDOKLEF, GBIGNDNMENE) == 0x68, "KADDGDOKLEF.GBIGNDNMENE offset mismatch");
static_assert(offsetof(KADDGDOKLEF, ODMGBEOIEEB) == 0x70, "KADDGDOKLEF.ODMGBEOIEEB offset mismatch");
static_assert(offsetof(KADDGDOKLEF, KAKEIDJDNHJ) == 0x78, "KADDGDOKLEF.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(KADDGDOKLEF, JAHEBAJDKNG) == 0x80, "KADDGDOKLEF.JAHEBAJDKNG offset mismatch");
UNITYSDK_DIAG_POP
