#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMGOELLIPFJ.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mc/MCICIPNJICI.h"

#define MCMDCKHHIEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B2D80)
#define MCMDCKHHIEB_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC8B2F00)
#define MCMDCKHHIEB_CIBMFKKGFGN_OFFSET UNITYSDK_OFFSET(0xC8B3280)
#define MCMDCKHHIEB_FCJCAIDAKOH_OFFSET UNITYSDK_OFFSET(0xC8B3310)
#define MCMDCKHHIEB_BOLPAKLEIGA_OFFSET UNITYSDK_OFFSET(0xC8B3370)
#define MCMDCKHHIEB_DJGFCIGPCON_OFFSET UNITYSDK_OFFSET(0xC8B33E0)
#define MCMDCKHHIEB_GPDMGPODIML_OFFSET UNITYSDK_OFFSET(0xC8B3710)
#define MCMDCKHHIEB_ADONPLBLDBG_OFFSET UNITYSDK_OFFSET(0xC8B3890)
#define MCMDCKHHIEB_BMDCEONFBFL_OFFSET UNITYSDK_OFFSET(0xC8B39A0)
#define MCMDCKHHIEB_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xC8B3AB0)
#define MCMDCKHHIEB_LBFGDLEBGBB_OFFSET UNITYSDK_OFFSET(0xC8B3F80)
#define MCMDCKHHIEB_DAINANEFMCH_OFFSET UNITYSDK_OFFSET(0xC8B4100)
#define MCMDCKHHIEB_GBMLHDDJMJM_OFFSET UNITYSDK_OFFSET(0xC8B3B50)
#define MCMDCKHHIEB_JHLDIAHADGG_OFFSET UNITYSDK_OFFSET(0xC8B47E0)
#define MCMDCKHHIEB_FKLKGAMOLAE_OFFSET UNITYSDK_OFFSET(0xC8B5060)
#define MCMDCKHHIEB_DLHNEDKKDGG_OFFSET UNITYSDK_OFFSET(0xC8B4F30)
#define MCMDCKHHIEB_EDNKOEDNMBD_OFFSET UNITYSDK_OFFSET(0xC8B4FD0)

namespace offsets {
struct MCMDCKHHIEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82674u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNHCHOKJFAP = 0x10u;
    static constexpr ::std::size_t kField_HOEMGEBGPIL = 0x18u;
    static constexpr ::std::size_t kField_FFBCMFCNIBF = 0x20u;
    static constexpr ::std::size_t kField_JJBEJCMPHEP = 0x28u;
    static constexpr ::std::size_t kField_FGPKFFFMBGH = 0x30u;
    static constexpr ::std::size_t kField_DIPCHKGEHPO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B2D80u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC8B2F00u;
    static constexpr ::std::uintptr_t kRva_CIBMFKKGFGN = 0xC8B3280u;
    static constexpr ::std::uintptr_t kRva_FCJCAIDAKOH = 0xC8B3310u;
    static constexpr ::std::uintptr_t kRva_BOLPAKLEIGA = 0xC8B3370u;
    static constexpr ::std::uintptr_t kRva_DJGFCIGPCON = 0xC8B33E0u;
    static constexpr ::std::uintptr_t kRva_GPDMGPODIML = 0xC8B3710u;
    static constexpr ::std::uintptr_t kRva_ADONPLBLDBG = 0xC8B3890u;
    static constexpr ::std::uintptr_t kRva_BMDCEONFBFL = 0xC8B39A0u;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0xC8B3AB0u;
    static constexpr ::std::uintptr_t kRva_LBFGDLEBGBB = 0xC8B3F80u;
    static constexpr ::std::uintptr_t kRva_DAINANEFMCH = 0xC8B4100u;
    static constexpr ::std::uintptr_t kRva_GBMLHDDJMJM = 0xC8B3B50u;
    static constexpr ::std::uintptr_t kRva_JHLDIAHADGG = 0xC8B47E0u;
    static constexpr ::std::uintptr_t kRva_FKLKGAMOLAE = 0xC8B5060u;
    static constexpr ::std::uintptr_t kRva_DLHNEDKKDGG = 0xC8B4F30u;
    static constexpr ::std::uintptr_t kRva_EDNKOEDNMBD = 0xC8B4FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCMDCKHHIEB_TypeDefinitionIndex = 82674u;
#pragma pack(push, 1)
class MCMDCKHHIEB : public ::Il2CppObject {
public:
    ::Il2CppObject* CNHCHOKJFAP; // 0x10
    ::Il2CppObject* HOEMGEBGPIL; // 0x18
    ::Il2CppList<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot>* FFBCMFCNIBF; // 0x20
    ::Il2CppDictionary<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot, ::FMGOELLIPFJ>* JJBEJCMPHEP; // 0x28
    ::Il2CppDictionary<::FMGOELLIPFJ, ::FMGOELLIPFJ>* FGPKFFFMBGH; // 0x30
    ::BEAIEJEMBNL* DIPCHKGEHPO; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BEAIEJEMBNL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B2D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BEAIEJEMBNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEAIEJEMBNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::FMGOELLIPFJ (*)(void*, ::NAJJJACIAHJ*, ::MCICIPNJICI, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC8B2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::FMGOELLIPFJ NPAFMEBNFOB(::NAJJJACIAHJ* a1, ::MCICIPNJICI a2, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_NPAFMEBNFOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FMGOELLIPFJ (*)(void*, ::NAJJJACIAHJ*, ::MCICIPNJICI, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_NPAFMEBNFOB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CIBMFKKGFGN = ::System::Void (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*);
    struct Hook_CIBMFKKGFGN { static constexpr ::std::uintptr_t rva = 0xC8B3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIBMFKKGFGN"; using Fn = Fn_CIBMFKKGFGN; };
    ::System::Void CIBMFKKGFGN(::FMGOELLIPFJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_CIBMFKKGFGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_CIBMFKKGFGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCJCAIDAKOH = ::System::Boolean (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*);
    struct Hook_FCJCAIDAKOH { static constexpr ::std::uintptr_t rva = 0xC8B3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCJCAIDAKOH"; using Fn = Fn_FCJCAIDAKOH; };
    ::System::Boolean FCJCAIDAKOH(::FMGOELLIPFJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_FCJCAIDAKOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_FCJCAIDAKOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOLPAKLEIGA = ::System::Void (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*);
    struct Hook_BOLPAKLEIGA { static constexpr ::std::uintptr_t rva = 0xC8B3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLPAKLEIGA"; using Fn = Fn_BOLPAKLEIGA; };
    ::System::Void BOLPAKLEIGA(::FMGOELLIPFJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_BOLPAKLEIGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_BOLPAKLEIGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJGFCIGPCON = ::System::Void (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*);
    struct Hook_DJGFCIGPCON { static constexpr ::std::uintptr_t rva = 0xC8B33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJGFCIGPCON"; using Fn = Fn_DJGFCIGPCON; };
    ::System::Void DJGFCIGPCON(::FMGOELLIPFJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_DJGFCIGPCON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_DJGFCIGPCON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPDMGPODIML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPDMGPODIML { static constexpr ::std::uintptr_t rva = 0xC8B3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPDMGPODIML"; using Fn = Fn_GPDMGPODIML; };
    ::System::Void GPDMGPODIML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_GPDMGPODIML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_GPDMGPODIML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADONPLBLDBG = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot, const ::MethodInfo*);
    struct Hook_ADONPLBLDBG { static constexpr ::std::uintptr_t rva = 0xC8B3890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADONPLBLDBG"; using Fn = Fn_ADONPLBLDBG; };
    ::System::Boolean ADONPLBLDBG(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_ADONPLBLDBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_ADONPLBLDBG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMDCEONFBFL = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase, const ::MethodInfo*);
    struct Hook_BMDCEONFBFL { static constexpr ::std::uintptr_t rva = 0xC8B39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMDCEONFBFL"; using Fn = Fn_BMDCEONFBFL; };
    ::System::Boolean BMDCEONFBFL(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_BMDCEONFBFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_BMDCEONFBFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAOLPGACCID = ::System::Boolean (*)(void*, ::FMGOELLIPFJ, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0xC8B3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Boolean KAOLPGACCID(::FMGOELLIPFJ a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_KAOLPGACCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FMGOELLIPFJ, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_KAOLPGACCID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBFGDLEBGBB = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*);
    struct Hook_LBFGDLEBGBB { static constexpr ::std::uintptr_t rva = 0xC8B3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBFGDLEBGBB"; using Fn = Fn_LBFGDLEBGBB; };
    ::System::Boolean LBFGDLEBGBB(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_LBFGDLEBGBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_LBFGDLEBGBB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DAINANEFMCH = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*);
    struct Hook_DAINANEFMCH { static constexpr ::std::uintptr_t rva = 0xC8B4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAINANEFMCH"; using Fn = Fn_DAINANEFMCH; };
    ::System::Void DAINANEFMCH(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_DAINANEFMCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_DAINANEFMCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBMLHDDJMJM = ::System::Void (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*);
    struct Hook_GBMLHDDJMJM { static constexpr ::std::uintptr_t rva = 0xC8B3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMLHDDJMJM"; using Fn = Fn_GBMLHDDJMJM; };
    ::System::Void GBMLHDDJMJM(::FMGOELLIPFJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_GBMLHDDJMJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_GBMLHDDJMJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHLDIAHADGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHLDIAHADGG { static constexpr ::std::uintptr_t rva = 0xC8B47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHLDIAHADGG"; using Fn = Fn_JHLDIAHADGG; };
    ::System::Void JHLDIAHADGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_JHLDIAHADGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_JHLDIAHADGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKLKGAMOLAE = ::System::Boolean (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*);
    struct Hook_FKLKGAMOLAE { static constexpr ::std::uintptr_t rva = 0xC8B5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKLKGAMOLAE"; using Fn = Fn_FKLKGAMOLAE; };
    ::System::Boolean FKLKGAMOLAE(::FMGOELLIPFJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_FKLKGAMOLAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FMGOELLIPFJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_FKLKGAMOLAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLHNEDKKDGG = ::Il2CppList<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot>* (*)(void*, const ::MethodInfo*);
    struct Hook_DLHNEDKKDGG { static constexpr ::std::uintptr_t rva = 0xC8B4F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLHNEDKKDGG"; using Fn = Fn_DLHNEDKKDGG; };
    ::Il2CppList<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot>* DLHNEDKKDGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_DLHNEDKKDGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_DLHNEDKKDGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDNKOEDNMBD = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot>*, const ::MethodInfo*);
    struct Hook_EDNKOEDNMBD { static constexpr ::std::uintptr_t rva = 0xC8B4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDNKOEDNMBD"; using Fn = Fn_EDNKOEDNMBD; };
    ::System::Void EDNKOEDNMBD(::Il2CppList<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDCKHHIEB_EDNKOEDNMBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineSlot>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDCKHHIEB_EDNKOEDNMBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCMDCKHHIEB) == 0x40, "MCMDCKHHIEB size mismatch");
static_assert(offsetof(MCMDCKHHIEB, CNHCHOKJFAP) == 0x10, "MCMDCKHHIEB.CNHCHOKJFAP offset mismatch");
static_assert(offsetof(MCMDCKHHIEB, HOEMGEBGPIL) == 0x18, "MCMDCKHHIEB.HOEMGEBGPIL offset mismatch");
static_assert(offsetof(MCMDCKHHIEB, FFBCMFCNIBF) == 0x20, "MCMDCKHHIEB.FFBCMFCNIBF offset mismatch");
static_assert(offsetof(MCMDCKHHIEB, JJBEJCMPHEP) == 0x28, "MCMDCKHHIEB.JJBEJCMPHEP offset mismatch");
static_assert(offsetof(MCMDCKHHIEB, FGPKFFFMBGH) == 0x30, "MCMDCKHHIEB.FGPKFFFMBGH offset mismatch");
static_assert(offsetof(MCMDCKHHIEB, DIPCHKGEHPO) == 0x38, "MCMDCKHHIEB.DIPCHKGEHPO offset mismatch");
UNITYSDK_DIAG_POP
