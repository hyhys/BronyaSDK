#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDJIGMBHENE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IDOFDGLMMPD_CTOR_OFFSET UNITYSDK_OFFSET(0x179D3350)
#define IDOFDGLMMPD_GBNBNCJNLIM_OFFSET UNITYSDK_OFFSET(0x179D3370)
#define IDOFDGLMMPD_DBPODDAKAJO_OFFSET UNITYSDK_OFFSET(0x179D3870)
#define IDOFDGLMMPD_EFIJDBHPINI_OFFSET UNITYSDK_OFFSET(0x179D42C0)
#define IDOFDGLMMPD_NPJGONHMEOD_OFFSET UNITYSDK_OFFSET(0x179D4500)
#define IDOFDGLMMPD_BBIMAIHJCAI_OFFSET UNITYSDK_OFFSET(0x179D3CF0)
#define IDOFDGLMMPD_EMJCKNGMPFL_OFFSET UNITYSDK_OFFSET(0x179D37C0)
#define IDOFDGLMMPD_DJDEGKALPEH_OFFSET UNITYSDK_OFFSET(0x179D4720)
#define IDOFDGLMMPD_DFOBLHDOCPB_OFFSET UNITYSDK_OFFSET(0x179D3F00)
#define IDOFDGLMMPD_GHAANAAELAJ_OFFSET UNITYSDK_OFFSET(0x179D40E0)
#define IDOFDGLMMPD_FBJFCJJPIFG_OFFSET UNITYSDK_OFFSET(0x179D45F0)
#define IDOFDGLMMPD_GNKNKABNGJH_OFFSET UNITYSDK_OFFSET(0x179D4A10)
#define IDOFDGLMMPD_DDCKBMBLMLP_OFFSET UNITYSDK_OFFSET(0x179D3BB0)
#define IDOFDGLMMPD_GNFDFCKBFIJ_OFFSET UNITYSDK_OFFSET(0x179D3550)
#define IDOFDGLMMPD_GOEEKPLKMIJ_OFFSET UNITYSDK_OFFSET(0x179D3710)
#define IDOFDGLMMPD_STORYPHASEEXIT_B_8_0_OFFSET UNITYSDK_OFFSET(0x179D4BE0)
#define IDOFDGLMMPD_BOSSPHASEEXIT_B_9_0_OFFSET UNITYSDK_OFFSET(0x179D4C20)
#define IDOFDGLMMPD_EXITTOTOWN_B_10_0_OFFSET UNITYSDK_OFFSET(0x179D4C60)
#define IDOFDGLMMPD_EXITTOTOWNIMP_B_11_0_OFFSET UNITYSDK_OFFSET(0x179D4C70)
#define IDOFDGLMMPD_EXITTOTOWNBYSERVERQUITNOTIFY_B_12_0_OFFSET UNITYSDK_OFFSET(0x179D4DC0)

namespace offsets {
struct IDOFDGLMMPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63725u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179D3350u;
    static constexpr ::std::uintptr_t kRva_GBNBNCJNLIM = 0x179D3370u;
    static constexpr int kSlot_GBNBNCJNLIM = 6;
    static constexpr ::std::uintptr_t kRva_DBPODDAKAJO = 0x179D3870u;
    static constexpr int kSlot_DBPODDAKAJO = 8;
    static constexpr ::std::uintptr_t kRva_EFIJDBHPINI = 0x179D42C0u;
    static constexpr int kSlot_EFIJDBHPINI = 7;
    static constexpr ::std::uintptr_t kRva_NPJGONHMEOD = 0x179D4500u;
    static constexpr int kSlot_NPJGONHMEOD = 11;
    static constexpr ::std::uintptr_t kRva_BBIMAIHJCAI = 0x179D3CF0u;
    static constexpr ::std::uintptr_t kRva_EMJCKNGMPFL = 0x179D37C0u;
    static constexpr ::std::uintptr_t kRva_DJDEGKALPEH = 0x179D4720u;
    static constexpr ::std::uintptr_t kRva_DFOBLHDOCPB = 0x179D3F00u;
    static constexpr ::std::uintptr_t kRva_GHAANAAELAJ = 0x179D40E0u;
    static constexpr ::std::uintptr_t kRva_FBJFCJJPIFG = 0x179D45F0u;
    static constexpr ::std::uintptr_t kRva_GNKNKABNGJH = 0x179D4A10u;
    static constexpr ::std::uintptr_t kRva_DDCKBMBLMLP = 0x179D3BB0u;
    static constexpr ::std::uintptr_t kRva_GNFDFCKBFIJ = 0x179D3550u;
    static constexpr ::std::uintptr_t kRva_GOEEKPLKMIJ = 0x179D3710u;
    static constexpr ::std::uintptr_t kRva_u_u_StoryPhaseExit_b_u_8_0 = 0x179D4BE0u;
    static constexpr ::std::uintptr_t kRva_u_u_BossPhaseExit_b_u_9_0 = 0x179D4C20u;
    static constexpr ::std::uintptr_t kRva_u_u_ExitToTown_b_u_10_0 = 0x179D4C60u;
    static constexpr ::std::uintptr_t kRva_u_u_ExitToTownImp_b_u_11_0 = 0x179D4C70u;
    static constexpr ::std::uintptr_t kRva_u_u_ExitToTownByServerQuitNotify_b_u_12_0 = 0x179D4DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDOFDGLMMPD_TypeDefinitionIndex = 63725u;
#pragma pack(push, 1)
class IDOFDGLMMPD : public ::HDJIGMBHENE {
public:
    using u_u_c_u_DisplayClass2_0 = ::IDOFDGLMMPD__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass5_0 = ::IDOFDGLMMPD__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179D3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBNBNCJNLIM = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_GBNBNCJNLIM { static constexpr ::std::uintptr_t rva = 0x179D3370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GBNBNCJNLIM"; using Fn = Fn_GBNBNCJNLIM; };
    ::System::Void GBNBNCJNLIM(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_GBNBNCJNLIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_GBNBNCJNLIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBNBNCJNLIM(::RPG::Client::IGamePhase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DBPODDAKAJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBPODDAKAJO { static constexpr ::std::uintptr_t rva = 0x179D3870u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DBPODDAKAJO"; using Fn = Fn_DBPODDAKAJO; };
    ::System::Void DBPODDAKAJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_DBPODDAKAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_DBPODDAKAJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DBPODDAKAJO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EFIJDBHPINI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFIJDBHPINI { static constexpr ::std::uintptr_t rva = 0x179D42C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EFIJDBHPINI"; using Fn = Fn_EFIJDBHPINI; };
    ::System::Void EFIJDBHPINI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_EFIJDBHPINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_EFIJDBHPINI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EFIJDBHPINI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NPJGONHMEOD = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_NPJGONHMEOD { static constexpr ::std::uintptr_t rva = 0x179D4500u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NPJGONHMEOD"; using Fn = Fn_NPJGONHMEOD; };
    ::RPG::Client::TextID NPJGONHMEOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_NPJGONHMEOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_NPJGONHMEOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_NPJGONHMEOD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_BBIMAIHJCAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBIMAIHJCAI { static constexpr ::std::uintptr_t rva = 0x179D3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBIMAIHJCAI"; using Fn = Fn_BBIMAIHJCAI; };
    ::System::Void BBIMAIHJCAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_BBIMAIHJCAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_BBIMAIHJCAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMJCKNGMPFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMJCKNGMPFL { static constexpr ::std::uintptr_t rva = 0x179D37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMJCKNGMPFL"; using Fn = Fn_EMJCKNGMPFL; };
    ::System::Void EMJCKNGMPFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_EMJCKNGMPFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_EMJCKNGMPFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJDEGKALPEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJDEGKALPEH { static constexpr ::std::uintptr_t rva = 0x179D4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJDEGKALPEH"; using Fn = Fn_DJDEGKALPEH; };
    ::System::Void DJDEGKALPEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_DJDEGKALPEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_DJDEGKALPEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFOBLHDOCPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFOBLHDOCPB { static constexpr ::std::uintptr_t rva = 0x179D3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFOBLHDOCPB"; using Fn = Fn_DFOBLHDOCPB; };
    ::System::Void DFOBLHDOCPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_DFOBLHDOCPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_DFOBLHDOCPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHAANAAELAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHAANAAELAJ { static constexpr ::std::uintptr_t rva = 0x179D40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHAANAAELAJ"; using Fn = Fn_GHAANAAELAJ; };
    ::System::Void GHAANAAELAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_GHAANAAELAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_GHAANAAELAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBJFCJJPIFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBJFCJJPIFG { static constexpr ::std::uintptr_t rva = 0x179D45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBJFCJJPIFG"; using Fn = Fn_FBJFCJJPIFG; };
    ::System::Void FBJFCJJPIFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_FBJFCJJPIFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_FBJFCJJPIFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNKNKABNGJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNKNKABNGJH { static constexpr ::std::uintptr_t rva = 0x179D4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNKNKABNGJH"; using Fn = Fn_GNKNKABNGJH; };
    ::System::Void GNKNKABNGJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_GNKNKABNGJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_GNKNKABNGJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDCKBMBLMLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDCKBMBLMLP { static constexpr ::std::uintptr_t rva = 0x179D3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCKBMBLMLP"; using Fn = Fn_DDCKBMBLMLP; };
    ::System::Void DDCKBMBLMLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_DDCKBMBLMLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_DDCKBMBLMLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNFDFCKBFIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNFDFCKBFIJ { static constexpr ::std::uintptr_t rva = 0x179D3550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNFDFCKBFIJ"; using Fn = Fn_GNFDFCKBFIJ; };
    ::System::Void GNFDFCKBFIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_GNFDFCKBFIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_GNFDFCKBFIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOEEKPLKMIJ = ::RPG::Client::ChallengeInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_GOEEKPLKMIJ { static constexpr ::std::uintptr_t rva = 0x179D3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOEEKPLKMIJ"; using Fn = Fn_GOEEKPLKMIJ; };
    ::RPG::Client::ChallengeInstance* GOEEKPLKMIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_GOEEKPLKMIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_GOEEKPLKMIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StoryPhaseExit_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StoryPhaseExit_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x179D4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StoryPhaseExit>b__8_0"; using Fn = Fn_u_u_StoryPhaseExit_b_u_8_0; };
    ::System::Void u_u_StoryPhaseExit_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_STORYPHASEEXIT_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_STORYPHASEEXIT_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BossPhaseExit_b_u_9_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_BossPhaseExit_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x179D4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BossPhaseExit>b__9_0"; using Fn = Fn_u_u_BossPhaseExit_b_u_9_0; };
    ::System::Void u_u_BossPhaseExit_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_BOSSPHASEEXIT_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_BOSSPHASEEXIT_B_9_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExitToTown_b_u_10_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ExitToTown_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x179D4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExitToTown>b__10_0"; using Fn = Fn_u_u_ExitToTown_b_u_10_0; };
    ::System::Void u_u_ExitToTown_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_EXITTOTOWN_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_EXITTOTOWN_B_10_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExitToTownImp_b_u_11_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ExitToTownImp_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x179D4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExitToTownImp>b__11_0"; using Fn = Fn_u_u_ExitToTownImp_b_u_11_0; };
    ::System::Void u_u_ExitToTownImp_b_u_11_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_EXITTOTOWNIMP_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_EXITTOTOWNIMP_B_11_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExitToTownByServerQuitNotify_b_u_12_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ExitToTownByServerQuitNotify_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x179D4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExitToTownByServerQuitNotify>b__12_0"; using Fn = Fn_u_u_ExitToTownByServerQuitNotify_b_u_12_0; };
    ::System::Void u_u_ExitToTownByServerQuitNotify_b_u_12_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOFDGLMMPD_EXITTOTOWNBYSERVERQUITNOTIFY_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOFDGLMMPD_EXITTOTOWNBYSERVERQUITNOTIFY_B_12_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDOFDGLMMPD) == 0x20, "IDOFDGLMMPD size mismatch");
UNITYSDK_DIAG_POP
