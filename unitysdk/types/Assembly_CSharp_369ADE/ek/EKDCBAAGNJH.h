#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define EKDCBAAGNJH_CTOR_OFFSET UNITYSDK_OFFSET(0x16F089A0)
#define EKDCBAAGNJH_ONBIND_OFFSET UNITYSDK_OFFSET(0x16F07600)
#define EKDCBAAGNJH_AAKIBAALGPM_OFFSET UNITYSDK_OFFSET(0x16F07690)
#define EKDCBAAGNJH_ICNJFFBMINO_OFFSET UNITYSDK_OFFSET(0x16F07CB0)
#define EKDCBAAGNJH_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x16F07D40)
#define EKDCBAAGNJH_FMOLAHJHOMI_OFFSET UNITYSDK_OFFSET(0x16F07DD0)
#define EKDCBAAGNJH_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x16F07E20)
#define EKDCBAAGNJH_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x16F07C20)
#define EKDCBAAGNJH_KINAGKCPJBH_OFFSET UNITYSDK_OFFSET(0x16F07E80)
#define EKDCBAAGNJH_CGOHMJAMDCK_OFFSET UNITYSDK_OFFSET(0x16F08050)
#define EKDCBAAGNJH_NHGGFBOAJMD_OFFSET UNITYSDK_OFFSET(0x16F08310)
#define EKDCBAAGNJH_CEBGPBHMCHG_OFFSET UNITYSDK_OFFSET(0x16F078B0)
#define EKDCBAAGNJH_JHEPCILNLMI_OFFSET UNITYSDK_OFFSET(0x16F08550)
#define EKDCBAAGNJH_GNAHOCPDPPO_OFFSET UNITYSDK_OFFSET(0x16F08640)
#define EKDCBAAGNJH_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x16F08740)
#define EKDCBAAGNJH_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x16F08880)

namespace offsets {
struct EKDCBAAGNJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75532u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFLJMICCPGG = 0x68u;
    static constexpr ::std::size_t kField_KHDMABKENMC = 0x70u;
    static constexpr ::std::size_t kField_DJGBGLMNPOL = 0x78u;
    static constexpr ::std::size_t kField_OAEOLANBFMB = 0x80u;
    static constexpr ::std::size_t kField_MEIMAOKMEPF = 0x88u;
    static constexpr ::std::size_t kField_BFGEKIHIDAE = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F089A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16F07600u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_AAKIBAALGPM = 0x16F07690u;
    static constexpr ::std::uintptr_t kRva_ICNJFFBMINO = 0x16F07CB0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x16F07D40u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_FMOLAHJHOMI = 0x16F07DD0u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x16F07E20u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x16F07C20u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_KINAGKCPJBH = 0x16F07E80u;
    static constexpr ::std::uintptr_t kRva_CGOHMJAMDCK = 0x16F08050u;
    static constexpr ::std::uintptr_t kRva_NHGGFBOAJMD = 0x16F08310u;
    static constexpr ::std::uintptr_t kRva_CEBGPBHMCHG = 0x16F078B0u;
    static constexpr ::std::uintptr_t kRva_JHEPCILNLMI = 0x16F08550u;
    static constexpr ::std::uintptr_t kRva_GNAHOCPDPPO = 0x16F08640u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x16F08740u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x16F08880u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKDCBAAGNJH_TypeDefinitionIndex = 75532u;
#pragma pack(push, 1)
class EKDCBAAGNJH : public ::FMPCODLIOLG {
public:
    using u_u_c = ::EKDCBAAGNJH__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* OFLJMICCPGG; // 0x68
    ::Il2CppList<::IDEGLFHLFPE*>* KHDMABKENMC; // 0x70
    ::UnityEngine::Transform* DJGBGLMNPOL; // 0x78
    ::RPG::GameCore::BattleGridFightAvatarData* OAEOLANBFMB; // 0x80
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* MEIMAOKMEPF; // 0x88
    ::System::Boolean BFGEKIHIDAE; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F089A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16F07600u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AAKIBAALGPM = ::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*);
    struct Hook_AAKIBAALGPM { static constexpr ::std::uintptr_t rva = 0x16F07690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAKIBAALGPM"; using Fn = Fn_AAKIBAALGPM; };
    ::System::Void AAKIBAALGPM(::RPG::GameCore::BattleGridFightAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_AAKIBAALGPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_AAKIBAALGPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICNJFFBMINO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICNJFFBMINO { static constexpr ::std::uintptr_t rva = 0x16F07CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICNJFFBMINO"; using Fn = Fn_ICNJFFBMINO; };
    ::System::Void ICNJFFBMINO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_ICNJFFBMINO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_ICNJFFBMINO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x16F07D40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FMOLAHJHOMI = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FMOLAHJHOMI { static constexpr ::std::uintptr_t rva = 0x16F07DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMOLAHJHOMI"; using Fn = Fn_FMOLAHJHOMI; };
    ::System::Boolean FMOLAHJHOMI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_FMOLAHJHOMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_FMOLAHJHOMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x16F07E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::BattleGridFightAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x16F07C20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_KINAGKCPJBH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KINAGKCPJBH { static constexpr ::std::uintptr_t rva = 0x16F07E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINAGKCPJBH"; using Fn = Fn_KINAGKCPJBH; };
    ::System::Void KINAGKCPJBH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_KINAGKCPJBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_KINAGKCPJBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGOHMJAMDCK = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>*, const ::MethodInfo*);
    struct Hook_CGOHMJAMDCK { static constexpr ::std::uintptr_t rva = 0x16F08050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGOHMJAMDCK"; using Fn = Fn_CGOHMJAMDCK; };
    ::System::Void CGOHMJAMDCK(::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_CGOHMJAMDCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_CGOHMJAMDCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHGGFBOAJMD = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>*, const ::MethodInfo*);
    struct Hook_NHGGFBOAJMD { static constexpr ::std::uintptr_t rva = 0x16F08310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHGGFBOAJMD"; using Fn = Fn_NHGGFBOAJMD; };
    ::System::Void NHGGFBOAJMD(::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_NHGGFBOAJMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::BattleGridFightEquipData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_NHGGFBOAJMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEBGPBHMCHG = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_CEBGPBHMCHG { static constexpr ::std::uintptr_t rva = 0x16F078B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEBGPBHMCHG"; using Fn = Fn_CEBGPBHMCHG; };
    ::Il2CppList<::System::Int32>* CEBGPBHMCHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_CEBGPBHMCHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_CEBGPBHMCHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JHEPCILNLMI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JHEPCILNLMI { static constexpr ::std::uintptr_t rva = 0x16F08550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHEPCILNLMI"; using Fn = Fn_JHEPCILNLMI; };
    ::System::Void JHEPCILNLMI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_JHEPCILNLMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_JHEPCILNLMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNAHOCPDPPO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GNAHOCPDPPO { static constexpr ::std::uintptr_t rva = 0x16F08640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNAHOCPDPPO"; using Fn = Fn_GNAHOCPDPPO; };
    ::System::Void GNAHOCPDPPO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_GNAHOCPDPPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_GNAHOCPDPPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x16F08740u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x16F08880u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDCBAAGNJH_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDCBAAGNJH_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKDCBAAGNJH) == 0x98, "EKDCBAAGNJH size mismatch");
static_assert(offsetof(EKDCBAAGNJH, OFLJMICCPGG) == 0x68, "EKDCBAAGNJH.OFLJMICCPGG offset mismatch");
static_assert(offsetof(EKDCBAAGNJH, KHDMABKENMC) == 0x70, "EKDCBAAGNJH.KHDMABKENMC offset mismatch");
static_assert(offsetof(EKDCBAAGNJH, DJGBGLMNPOL) == 0x78, "EKDCBAAGNJH.DJGBGLMNPOL offset mismatch");
static_assert(offsetof(EKDCBAAGNJH, OAEOLANBFMB) == 0x80, "EKDCBAAGNJH.OAEOLANBFMB offset mismatch");
static_assert(offsetof(EKDCBAAGNJH, MEIMAOKMEPF) == 0x88, "EKDCBAAGNJH.MEIMAOKMEPF offset mismatch");
static_assert(offsetof(EKDCBAAGNJH, BFGEKIHIDAE) == 0x90, "EKDCBAAGNJH.BFGEKIHIDAE offset mismatch");
UNITYSDK_DIAG_POP
