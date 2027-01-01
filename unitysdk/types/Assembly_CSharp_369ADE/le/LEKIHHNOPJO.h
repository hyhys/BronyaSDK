#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define LEKIHHNOPJO_CTOR_OFFSET UNITYSDK_OFFSET(0xC63F7A0)
#define LEKIHHNOPJO_CCTOR_OFFSET UNITYSDK_OFFSET(0xC63F7D0)
#define LEKIHHNOPJO_ONBIND_OFFSET UNITYSDK_OFFSET(0xC63E480)
#define LEKIHHNOPJO_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0xC63E580)
#define LEKIHHNOPJO_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC63E660)
#define LEKIHHNOPJO_EBPDLMBPLBL_OFFSET UNITYSDK_OFFSET(0xC63E790)
#define LEKIHHNOPJO_DMAOAKCPNAA_OFFSET UNITYSDK_OFFSET(0xC63EB10)
#define LEKIHHNOPJO_KBCNINCDBLP_OFFSET UNITYSDK_OFFSET(0xC63ED60)
#define LEKIHHNOPJO_EIDLBJENLAH_OFFSET UNITYSDK_OFFSET(0xC63E9E0)
#define LEKIHHNOPJO_CPLAEGIONDN_OFFSET UNITYSDK_OFFSET(0xC63EEB0)
#define LEKIHHNOPJO_IBNHMFAPDIG_OFFSET UNITYSDK_OFFSET(0xC63F260)
#define LEKIHHNOPJO_ADDHCLFCACC_OFFSET UNITYSDK_OFFSET(0xC63E6D0)
#define LEKIHHNOPJO_CGKMHCBNOFD_OFFSET UNITYSDK_OFFSET(0xC63F180)
#define LEKIHHNOPJO_OGKGKPDCKIH_OFFSET UNITYSDK_OFFSET(0xC63F1F0)
#define LEKIHHNOPJO_JFOJNKKHIKE_OFFSET UNITYSDK_OFFSET(0xC63F070)
#define LEKIHHNOPJO_EKAPIINMCDJ_OFFSET UNITYSDK_OFFSET(0xC63EFF0)
#define LEKIHHNOPJO_BBPGKAAAHCH_OFFSET UNITYSDK_OFFSET(0xC63F2D0)
#define LEKIHHNOPJO_KOGOJEIKDFI_OFFSET UNITYSDK_OFFSET(0xC63F390)
#define LEKIHHNOPJO_KHCBFBGMKBJ_OFFSET UNITYSDK_OFFSET(0xC63F450)
#define LEKIHHNOPJO_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC63F510)
#define LEKIHHNOPJO_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC63F670)

namespace offsets {
struct LEKIHHNOPJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75621u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJFPHPILBJH = 0x68u;
    static constexpr ::std::size_t kField_PEPAJDNHBNF = 0x70u;
    static constexpr ::std::size_t kField_BGIPIKNGPKC = 0x78u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x80u;
    static constexpr ::std::size_t kField_AAGKIPFCNHO = 0x88u;
    static constexpr ::std::uint32_t kStatic_DDCODEFIJCJ = 0x61740u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC63F7A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC63F7D0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC63E480u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0xC63E580u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC63E660u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_EBPDLMBPLBL = 0xC63E790u;
    static constexpr ::std::uintptr_t kRva_DMAOAKCPNAA = 0xC63EB10u;
    static constexpr ::std::uintptr_t kRva_KBCNINCDBLP = 0xC63ED60u;
    static constexpr ::std::uintptr_t kRva_EIDLBJENLAH = 0xC63E9E0u;
    static constexpr ::std::uintptr_t kRva_CPLAEGIONDN = 0xC63EEB0u;
    static constexpr ::std::uintptr_t kRva_IBNHMFAPDIG = 0xC63F260u;
    static constexpr ::std::uintptr_t kRva_ADDHCLFCACC = 0xC63E6D0u;
    static constexpr ::std::uintptr_t kRva_CGKMHCBNOFD = 0xC63F180u;
    static constexpr ::std::uintptr_t kRva_OGKGKPDCKIH = 0xC63F1F0u;
    static constexpr ::std::uintptr_t kRva_JFOJNKKHIKE = 0xC63F070u;
    static constexpr ::std::uintptr_t kRva_EKAPIINMCDJ = 0xC63EFF0u;
    static constexpr ::std::uintptr_t kRva_BBPGKAAAHCH = 0xC63F2D0u;
    static constexpr ::std::uintptr_t kRva_KOGOJEIKDFI = 0xC63F390u;
    static constexpr ::std::uintptr_t kRva_KHCBFBGMKBJ = 0xC63F450u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC63F510u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC63F670u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEKIHHNOPJO_TypeDefinitionIndex = 75621u;
#pragma pack(push, 1)
class LEKIHHNOPJO : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* LJFPHPILBJH; // 0x68
    ::RPG::GameCore::TurnBasedAbilityComponent* PEPAJDNHBNF; // 0x70
    ::UnityEngine::Animation* BGIPIKNGPKC; // 0x78
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x80
    ::System::Boolean AAGKIPFCNHO; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>** StaticGet_DDCODEFIJCJ() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>**>(::Il2CppClass::GetStaticFieldFromIndex(LEKIHHNOPJO_TypeDefinitionIndex, 0x61740u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC63F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC63F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC63E480u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0xC63E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC63E660u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EBPDLMBPLBL = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_EBPDLMBPLBL { static constexpr ::std::uintptr_t rva = 0xC63E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBPDLMBPLBL"; using Fn = Fn_EBPDLMBPLBL; };
    ::System::Void EBPDLMBPLBL(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_EBPDLMBPLBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_EBPDLMBPLBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMAOAKCPNAA = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_DMAOAKCPNAA { static constexpr ::std::uintptr_t rva = 0xC63EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMAOAKCPNAA"; using Fn = Fn_DMAOAKCPNAA; };
    ::System::Void DMAOAKCPNAA(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_DMAOAKCPNAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_DMAOAKCPNAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBCNINCDBLP = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_KBCNINCDBLP { static constexpr ::std::uintptr_t rva = 0xC63ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCNINCDBLP"; using Fn = Fn_KBCNINCDBLP; };
    ::System::Void KBCNINCDBLP(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_KBCNINCDBLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_KBCNINCDBLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIDLBJENLAH = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_EIDLBJENLAH { static constexpr ::std::uintptr_t rva = 0xC63E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIDLBJENLAH"; using Fn = Fn_EIDLBJENLAH; };
    ::System::Void EIDLBJENLAH(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_EIDLBJENLAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_EIDLBJENLAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPLAEGIONDN = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_CPLAEGIONDN { static constexpr ::std::uintptr_t rva = 0xC63EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPLAEGIONDN"; using Fn = Fn_CPLAEGIONDN; };
    ::System::Void CPLAEGIONDN(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_CPLAEGIONDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_CPLAEGIONDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBNHMFAPDIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBNHMFAPDIG { static constexpr ::std::uintptr_t rva = 0xC63F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBNHMFAPDIG"; using Fn = Fn_IBNHMFAPDIG; };
    ::System::Void IBNHMFAPDIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_IBNHMFAPDIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_IBNHMFAPDIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADDHCLFCACC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADDHCLFCACC { static constexpr ::std::uintptr_t rva = 0xC63E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADDHCLFCACC"; using Fn = Fn_ADDHCLFCACC; };
    ::System::Void ADDHCLFCACC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_ADDHCLFCACC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_ADDHCLFCACC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGKMHCBNOFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGKMHCBNOFD { static constexpr ::std::uintptr_t rva = 0xC63F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGKMHCBNOFD"; using Fn = Fn_CGKMHCBNOFD; };
    ::System::Void CGKMHCBNOFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_CGKMHCBNOFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_CGKMHCBNOFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGKGKPDCKIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGKGKPDCKIH { static constexpr ::std::uintptr_t rva = 0xC63F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGKGKPDCKIH"; using Fn = Fn_OGKGKPDCKIH; };
    ::System::Void OGKGKPDCKIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_OGKGKPDCKIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_OGKGKPDCKIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFOJNKKHIKE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JFOJNKKHIKE { static constexpr ::std::uintptr_t rva = 0xC63F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFOJNKKHIKE"; using Fn = Fn_JFOJNKKHIKE; };
    ::System::Boolean JFOJNKKHIKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_JFOJNKKHIKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_JFOJNKKHIKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKAPIINMCDJ = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_EKAPIINMCDJ { static constexpr ::std::uintptr_t rva = 0xC63EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKAPIINMCDJ"; using Fn = Fn_EKAPIINMCDJ; };
    ::System::Boolean EKAPIINMCDJ(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_EKAPIINMCDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_EKAPIINMCDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBPGKAAAHCH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBPGKAAAHCH { static constexpr ::std::uintptr_t rva = 0xC63F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBPGKAAAHCH"; using Fn = Fn_BBPGKAAAHCH; };
    ::System::Void BBPGKAAAHCH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_BBPGKAAAHCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_BBPGKAAAHCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOGOJEIKDFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KOGOJEIKDFI { static constexpr ::std::uintptr_t rva = 0xC63F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOGOJEIKDFI"; using Fn = Fn_KOGOJEIKDFI; };
    ::System::Void KOGOJEIKDFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_KOGOJEIKDFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_KOGOJEIKDFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHCBFBGMKBJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KHCBFBGMKBJ { static constexpr ::std::uintptr_t rva = 0xC63F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHCBFBGMKBJ"; using Fn = Fn_KHCBFBGMKBJ; };
    ::System::Void KHCBFBGMKBJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_KHCBFBGMKBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_KHCBFBGMKBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC63F510u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC63F670u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKIHHNOPJO_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKIHHNOPJO_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEKIHHNOPJO) == 0x90, "LEKIHHNOPJO size mismatch");
static_assert(offsetof(LEKIHHNOPJO, LJFPHPILBJH) == 0x68, "LEKIHHNOPJO.LJFPHPILBJH offset mismatch");
static_assert(offsetof(LEKIHHNOPJO, PEPAJDNHBNF) == 0x70, "LEKIHHNOPJO.PEPAJDNHBNF offset mismatch");
static_assert(offsetof(LEKIHHNOPJO, BGIPIKNGPKC) == 0x78, "LEKIHHNOPJO.BGIPIKNGPKC offset mismatch");
static_assert(offsetof(LEKIHHNOPJO, KAKEIDJDNHJ) == 0x80, "LEKIHHNOPJO.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(LEKIHHNOPJO, AAGKIPFCNHO) == 0x88, "LEKIHHNOPJO.AAGKIPFCNHO offset mismatch");
UNITYSDK_DIAG_POP
