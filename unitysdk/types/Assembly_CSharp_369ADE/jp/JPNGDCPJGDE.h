#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define JPNGDCPJGDE_CTOR_OFFSET UNITYSDK_OFFSET(0xC1EC850)
#define JPNGDCPJGDE_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC1EAEE0)
#define JPNGDCPJGDE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC1EB0E0)
#define JPNGDCPJGDE_OCNMAKONNMG_OFFSET UNITYSDK_OFFSET(0xC1EB120)
#define JPNGDCPJGDE_GPCOECCLKOF_OFFSET UNITYSDK_OFFSET(0xC1EB040)
#define JPNGDCPJGDE_AJOBBFCIJML_OFFSET UNITYSDK_OFFSET(0xC1EB170)
#define JPNGDCPJGDE_ELCMHIHKOPK_OFFSET UNITYSDK_OFFSET(0xC1EB340)
#define JPNGDCPJGDE_NABIIPFCFFB_OFFSET UNITYSDK_OFFSET(0xC1EB5F0)
#define JPNGDCPJGDE_EOEKDGBEMAI_OFFSET UNITYSDK_OFFSET(0xC1EB8D0)
#define JPNGDCPJGDE_KCBOHNKCBFP_OFFSET UNITYSDK_OFFSET(0xC1EBF10)
#define JPNGDCPJGDE_DHIIFNBMFCD_OFFSET UNITYSDK_OFFSET(0xC1EC270)
#define JPNGDCPJGDE_DAFDHOOINJN_OFFSET UNITYSDK_OFFSET(0xC1EB920)
#define JPNGDCPJGDE_MLMNLODIAPP_OFFSET UNITYSDK_OFFSET(0xC1EBBD0)
#define JPNGDCPJGDE_KKBBFAIDFHP_OFFSET UNITYSDK_OFFSET(0xC1EC5D0)
#define JPNGDCPJGDE_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC1EC690)
#define JPNGDCPJGDE_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC1EC780)

namespace offsets {
struct JPNGDCPJGDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74816u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGONPKEDAOJ = 0x68u;
    static constexpr ::std::size_t kField_PACMMOGOOHK = 0x70u;
    static constexpr ::std::size_t kField_JFFEIFGLOJK = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1EC850u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC1EAEE0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC1EB0E0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_OCNMAKONNMG = 0xC1EB120u;
    static constexpr ::std::uintptr_t kRva_GPCOECCLKOF = 0xC1EB040u;
    static constexpr ::std::uintptr_t kRva_AJOBBFCIJML = 0xC1EB170u;
    static constexpr ::std::uintptr_t kRva_ELCMHIHKOPK = 0xC1EB340u;
    static constexpr ::std::uintptr_t kRva_NABIIPFCFFB = 0xC1EB5F0u;
    static constexpr ::std::uintptr_t kRva_EOEKDGBEMAI = 0xC1EB8D0u;
    static constexpr ::std::uintptr_t kRva_KCBOHNKCBFP = 0xC1EBF10u;
    static constexpr ::std::uintptr_t kRva_DHIIFNBMFCD = 0xC1EC270u;
    static constexpr ::std::uintptr_t kRva_DAFDHOOINJN = 0xC1EB920u;
    static constexpr ::std::uintptr_t kRva_MLMNLODIAPP = 0xC1EBBD0u;
    static constexpr ::std::uintptr_t kRva_KKBBFAIDFHP = 0xC1EC5D0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC1EC690u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC1EC780u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPNGDCPJGDE_TypeDefinitionIndex = 74816u;
#pragma pack(push, 1)
class JPNGDCPJGDE : public ::FMPCODLIOLG {
public:
    ::Il2CppDictionary<::RPG::GameCore::MazeBuffType, ::GBCCMPLLDPG*>* JGONPKEDAOJ; // 0x68
    ::RPG::GameCore::BattleLineupData* PACMMOGOOHK; // 0x70
    ::RPG::GameCore::LineUpContext* JFFEIFGLOJK; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1EC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC1EAEE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC1EB0E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OCNMAKONNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCNMAKONNMG { static constexpr ::std::uintptr_t rva = 0xC1EB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCNMAKONNMG"; using Fn = Fn_OCNMAKONNMG; };
    ::System::Void OCNMAKONNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_OCNMAKONNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_OCNMAKONNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPCOECCLKOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPCOECCLKOF { static constexpr ::std::uintptr_t rva = 0xC1EB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPCOECCLKOF"; using Fn = Fn_GPCOECCLKOF; };
    ::System::Void GPCOECCLKOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_GPCOECCLKOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_GPCOECCLKOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJOBBFCIJML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJOBBFCIJML { static constexpr ::std::uintptr_t rva = 0xC1EB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJOBBFCIJML"; using Fn = Fn_AJOBBFCIJML; };
    ::System::Void AJOBBFCIJML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_AJOBBFCIJML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_AJOBBFCIJML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELCMHIHKOPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELCMHIHKOPK { static constexpr ::std::uintptr_t rva = 0xC1EB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELCMHIHKOPK"; using Fn = Fn_ELCMHIHKOPK; };
    ::System::Void ELCMHIHKOPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_ELCMHIHKOPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_ELCMHIHKOPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NABIIPFCFFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NABIIPFCFFB { static constexpr ::std::uintptr_t rva = 0xC1EB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NABIIPFCFFB"; using Fn = Fn_NABIIPFCFFB; };
    ::System::Void NABIIPFCFFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_NABIIPFCFFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_NABIIPFCFFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOEKDGBEMAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOEKDGBEMAI { static constexpr ::std::uintptr_t rva = 0xC1EB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOEKDGBEMAI"; using Fn = Fn_EOEKDGBEMAI; };
    ::System::Void EOEKDGBEMAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_EOEKDGBEMAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_EOEKDGBEMAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCBOHNKCBFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCBOHNKCBFP { static constexpr ::std::uintptr_t rva = 0xC1EBF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCBOHNKCBFP"; using Fn = Fn_KCBOHNKCBFP; };
    ::System::Void KCBOHNKCBFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_KCBOHNKCBFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_KCBOHNKCBFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHIIFNBMFCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHIIFNBMFCD { static constexpr ::std::uintptr_t rva = 0xC1EC270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHIIFNBMFCD"; using Fn = Fn_DHIIFNBMFCD; };
    ::System::Void DHIIFNBMFCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_DHIIFNBMFCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_DHIIFNBMFCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAFDHOOINJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAFDHOOINJN { static constexpr ::std::uintptr_t rva = 0xC1EB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFDHOOINJN"; using Fn = Fn_DAFDHOOINJN; };
    ::System::Void DAFDHOOINJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_DAFDHOOINJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_DAFDHOOINJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMNLODIAPP = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_MLMNLODIAPP { static constexpr ::std::uintptr_t rva = 0xC1EBBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMNLODIAPP"; using Fn = Fn_MLMNLODIAPP; };
    ::Il2CppArray<::Il2CppObject*>* MLMNLODIAPP(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_MLMNLODIAPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_MLMNLODIAPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KKBBFAIDFHP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KKBBFAIDFHP { static constexpr ::std::uintptr_t rva = 0xC1EC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKBBFAIDFHP"; using Fn = Fn_KKBBFAIDFHP; };
    ::System::Void KKBBFAIDFHP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_KKBBFAIDFHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_KKBBFAIDFHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC1EC690u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC1EC780u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNGDCPJGDE_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNGDCPJGDE_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPNGDCPJGDE) == 0x80, "JPNGDCPJGDE size mismatch");
static_assert(offsetof(JPNGDCPJGDE, JGONPKEDAOJ) == 0x68, "JPNGDCPJGDE.JGONPKEDAOJ offset mismatch");
static_assert(offsetof(JPNGDCPJGDE, PACMMOGOOHK) == 0x70, "JPNGDCPJGDE.PACMMOGOOHK offset mismatch");
static_assert(offsetof(JPNGDCPJGDE, JFFEIFGLOJK) == 0x78, "JPNGDCPJGDE.JFFEIFGLOJK offset mismatch");
UNITYSDK_DIAG_POP
