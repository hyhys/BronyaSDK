#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoginPhase.h"

#define ODCFEGFDIMM_CTOR_OFFSET UNITYSDK_OFFSET(0xCEAA6A0)
#define ODCFEGFDIMM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCEAA850)
#define ODCFEGFDIMM_TICK_OFFSET UNITYSDK_OFFSET(0xCEAA9A0)
#define ODCFEGFDIMM_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xCEAAA10)
#define ODCFEGFDIMM_ENTER_OFFSET UNITYSDK_OFFSET(0xCEAAA70)
#define ODCFEGFDIMM_LEAVE_OFFSET UNITYSDK_OFFSET(0xCEAAF40)
#define ODCFEGFDIMM_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xCEAAFC0)
#define ODCFEGFDIMM_PBBEINJGAOE_OFFSET UNITYSDK_OFFSET(0xCEAAE80)
#define ODCFEGFDIMM_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCEAAEC0)
#define ODCFEGFDIMM_BKAAMJPIPLJ_OFFSET UNITYSDK_OFFSET(0xCEAB010)
#define ODCFEGFDIMM_HFMIIIOFOHO_OFFSET UNITYSDK_OFFSET(0xCEAB100)
#define ODCFEGFDIMM_GBOENALBIIC_OFFSET UNITYSDK_OFFSET(0xCEAB1B0)
#define ODCFEGFDIMM_PMEDEJPKIFA_OFFSET UNITYSDK_OFFSET(0xCEAB480)
#define ODCFEGFDIMM_CBHFGCJCPBF_OFFSET UNITYSDK_OFFSET(0xCEAB6E0)
#define ODCFEGFDIMM_OJHLFHJCIDH_OFFSET UNITYSDK_OFFSET(0xCEAB900)
#define ODCFEGFDIMM_DMJOKNMPLHJ_OFFSET UNITYSDK_OFFSET(0xCEAB980)
#define ODCFEGFDIMM_INITAUDIOPCK_B_12_0_OFFSET UNITYSDK_OFFSET(0xCEABBF0)
#define ODCFEGFDIMM_INITGAME_B_13_0_OFFSET UNITYSDK_OFFSET(0xCEABD40)
#define ODCFEGFDIMM_ENABLELOGINBUTTON_B_14_0_OFFSET UNITYSDK_OFFSET(0xCEABE70)

namespace offsets {
struct ODCFEGFDIMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63696u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNHJIAKEKBG = 0x28u;
    static constexpr ::std::size_t kField_LOIMNCDDIJP = 0x30u;
    static constexpr ::std::size_t kField_MBNHHJDLHFI = 0x38u;
    static constexpr ::std::size_t kField_PCOMMLHHNOA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEAA6A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCEAA850u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCEAA9A0u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xCEAAA10u;
    static constexpr int kSlot_LateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_Enter = 0xCEAAA70u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Leave = 0xCEAAF40u;
    static constexpr int kSlot_Leave = 6;
    static constexpr ::std::uintptr_t kRva_GetGamePhaseType = 0xCEAAFC0u;
    static constexpr int kSlot_GetGamePhaseType = 7;
    static constexpr ::std::uintptr_t kRva_PBBEINJGAOE = 0xCEAAE80u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCEAAEC0u;
    static constexpr ::std::uintptr_t kRva_BKAAMJPIPLJ = 0xCEAB010u;
    static constexpr ::std::uintptr_t kRva_HFMIIIOFOHO = 0xCEAB100u;
    static constexpr ::std::uintptr_t kRva_GBOENALBIIC = 0xCEAB1B0u;
    static constexpr ::std::uintptr_t kRva_PMEDEJPKIFA = 0xCEAB480u;
    static constexpr ::std::uintptr_t kRva_CBHFGCJCPBF = 0xCEAB6E0u;
    static constexpr ::std::uintptr_t kRva_OJHLFHJCIDH = 0xCEAB900u;
    static constexpr ::std::uintptr_t kRva_DMJOKNMPLHJ = 0xCEAB980u;
    static constexpr ::std::uintptr_t kRva_u_u_InitAudioPck_b_u_12_0 = 0xCEABBF0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitGame_b_u_13_0 = 0xCEABD40u;
    static constexpr ::std::uintptr_t kRva_u_u_EnableLoginButton_b_u_14_0 = 0xCEABE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODCFEGFDIMM_TypeDefinitionIndex = 63696u;
#pragma pack(push, 1)
class ODCFEGFDIMM : public ::RPG::Client::LoginPhase {
public:
    using u_u_c = ::ODCFEGFDIMM__u_u_c;
    using u_u_c_u_DisplayClass12_0 = ::ODCFEGFDIMM__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::ODCFEGFDIMM__u_u_c_u_DisplayClass13_0;
    ::UnityEngine::Coroutine* NNHJIAKEKBG; // 0x28
    ::RPG::Client::Promises::Promise* LOIMNCDDIJP; // 0x30
    ::UnityEngine::Coroutine* MBNHHJDLHFI; // 0x38
    ::KNKPLOGICFO* PCOMMLHHNOA; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEAA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCEAA850u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCEAA9A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xCEAAA10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xCEAAA70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Leave = ::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0xCEAAF40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Boolean Leave(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_LEAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Leave(::CFNBLNHMHGO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamePhaseType { static constexpr ::std::uintptr_t rva = 0xCEAAFC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGamePhaseType"; using Fn = Fn_GetGamePhaseType; };
    ::RPG::Client::GamePhaseType GetGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_GETGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_GETGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePhaseType CallVirtual_GetGamePhaseType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PBBEINJGAOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBBEINJGAOE { static constexpr ::std::uintptr_t rva = 0xCEAAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBEINJGAOE"; using Fn = Fn_PBBEINJGAOE; };
    ::System::Void PBBEINJGAOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_PBBEINJGAOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_PBBEINJGAOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCEAAEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::RPG::Client::Promises::IPromise* NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_NPAFMEBNFOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_NPAFMEBNFOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKAAMJPIPLJ = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_BKAAMJPIPLJ { static constexpr ::std::uintptr_t rva = 0xCEAB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKAAMJPIPLJ"; using Fn = Fn_BKAAMJPIPLJ; };
    ::RPG::Client::Promises::IPromise* BKAAMJPIPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_BKAAMJPIPLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_BKAAMJPIPLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFMIIIOFOHO = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_HFMIIIOFOHO { static constexpr ::std::uintptr_t rva = 0xCEAB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFMIIIOFOHO"; using Fn = Fn_HFMIIIOFOHO; };
    ::RPG::Client::Promises::IPromise* HFMIIIOFOHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_HFMIIIOFOHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_HFMIIIOFOHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBOENALBIIC = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_GBOENALBIIC { static constexpr ::std::uintptr_t rva = 0xCEAB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBOENALBIIC"; using Fn = Fn_GBOENALBIIC; };
    ::RPG::Client::Promises::IPromise* GBOENALBIIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_GBOENALBIIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_GBOENALBIIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMEDEJPKIFA = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PMEDEJPKIFA { static constexpr ::std::uintptr_t rva = 0xCEAB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMEDEJPKIFA"; using Fn = Fn_PMEDEJPKIFA; };
    ::RPG::Client::Promises::IPromise* PMEDEJPKIFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_PMEDEJPKIFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_PMEDEJPKIFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBHFGCJCPBF = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_CBHFGCJCPBF { static constexpr ::std::uintptr_t rva = 0xCEAB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBHFGCJCPBF"; using Fn = Fn_CBHFGCJCPBF; };
    ::RPG::Client::Promises::IPromise* CBHFGCJCPBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_CBHFGCJCPBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_CBHFGCJCPBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJHLFHJCIDH = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OJHLFHJCIDH { static constexpr ::std::uintptr_t rva = 0xCEAB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJHLFHJCIDH"; using Fn = Fn_OJHLFHJCIDH; };
    ::RPG::Client::Promises::IPromise* OJHLFHJCIDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_OJHLFHJCIDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_OJHLFHJCIDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMJOKNMPLHJ = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_DMJOKNMPLHJ { static constexpr ::std::uintptr_t rva = 0xCEAB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJOKNMPLHJ"; using Fn = Fn_DMJOKNMPLHJ; };
    ::System::Void DMJOKNMPLHJ(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_DMJOKNMPLHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_DMJOKNMPLHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitAudioPck_b_u_12_0 = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_InitAudioPck_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xCEABBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitAudioPck>b__12_0"; using Fn = Fn_u_u_InitAudioPck_b_u_12_0; };
    ::System::Void u_u_InitAudioPck_b_u_12_0(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_INITAUDIOPCK_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_INITAUDIOPCK_B_12_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_InitGame_b_u_13_0 = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_InitGame_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xCEABD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitGame>b__13_0"; using Fn = Fn_u_u_InitGame_b_u_13_0; };
    ::System::Void u_u_InitGame_b_u_13_0(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_INITGAME_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_INITGAME_B_13_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_EnableLoginButton_b_u_14_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EnableLoginButton_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xCEABE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnableLoginButton>b__14_0"; using Fn = Fn_u_u_EnableLoginButton_b_u_14_0; };
    ::System::Void u_u_EnableLoginButton_b_u_14_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_ENABLELOGINBUTTON_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_ENABLELOGINBUTTON_B_14_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODCFEGFDIMM) == 0x48, "ODCFEGFDIMM size mismatch");
static_assert(offsetof(ODCFEGFDIMM, NNHJIAKEKBG) == 0x28, "ODCFEGFDIMM.NNHJIAKEKBG offset mismatch");
static_assert(offsetof(ODCFEGFDIMM, LOIMNCDDIJP) == 0x30, "ODCFEGFDIMM.LOIMNCDDIJP offset mismatch");
static_assert(offsetof(ODCFEGFDIMM, MBNHHJDLHFI) == 0x38, "ODCFEGFDIMM.MBNHHJDLHFI offset mismatch");
static_assert(offsetof(ODCFEGFDIMM, PCOMMLHHNOA) == 0x40, "ODCFEGFDIMM.PCOMMLHHNOA offset mismatch");
UNITYSDK_DIAG_POP
