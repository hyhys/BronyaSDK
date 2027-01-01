#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define KFLEDBBBEKE_CTOR_OFFSET UNITYSDK_OFFSET(0xC339AE0)
#define KFLEDBBBEKE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC339BE0)
#define KFLEDBBBEKE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC33A0A0)
#define KFLEDBBBEKE_GLJEHAMPIJL_OFFSET UNITYSDK_OFFSET(0xC33A320)
#define KFLEDBBBEKE_FJMGKIGCOAM_OFFSET UNITYSDK_OFFSET(0xC33A370)
#define KFLEDBBBEKE_HPLHMALLFLL_OFFSET UNITYSDK_OFFSET(0xC33A750)
#define KFLEDBBBEKE_PDNLHJNOICH_OFFSET UNITYSDK_OFFSET(0xC33AC40)
#define KFLEDBBBEKE_INFNLJIDLKO_OFFSET UNITYSDK_OFFSET(0xC33AD20)
#define KFLEDBBBEKE_OHMNIAPKCOB_OFFSET UNITYSDK_OFFSET(0xC33AFA0)
#define KFLEDBBBEKE_LGNGCBPIIDN_OFFSET UNITYSDK_OFFSET(0xC33A000)
#define KFLEDBBBEKE_JMODKBENHGG_OFFSET UNITYSDK_OFFSET(0xC33B010)
#define KFLEDBBBEKE_IJJELKFFIPB_OFFSET UNITYSDK_OFFSET(0xC33B080)
#define KFLEDBBBEKE_GEAFPJFKIFF_OFFSET UNITYSDK_OFFSET(0xC33B450)
#define KFLEDBBBEKE_IFMILPLLLEJ_OFFSET UNITYSDK_OFFSET(0xC33B720)
#define KFLEDBBBEKE_KBEEHJPOJHK_OFFSET UNITYSDK_OFFSET(0xC33B260)
#define KFLEDBBBEKE_CPIKCCGNPPN_OFFSET UNITYSDK_OFFSET(0xC33AF10)
#define KFLEDBBBEKE_EAGFEOONLHJ_OFFSET UNITYSDK_OFFSET(0xC33B390)
#define KFLEDBBBEKE_MHHBLNIMIFN_OFFSET UNITYSDK_OFFSET(0xC33AAF0)
#define KFLEDBBBEKE_JDDEPEEHLNE_OFFSET UNITYSDK_OFFSET(0xC33B6C0)
#define KFLEDBBBEKE_HLBMCMLINNO_OFFSET UNITYSDK_OFFSET(0xC33A6C0)

namespace offsets {
struct KFLEDBBBEKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83200u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAFNKIINFHM = 0x10u;
    static constexpr ::std::size_t kField_HOFFMMFBIBB = 0x18u;
    static constexpr ::std::size_t kField_EJHHMIFDMII = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC339AE0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC339BE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC33A0A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GLJEHAMPIJL = 0xC33A320u;
    static constexpr ::std::uintptr_t kRva_FJMGKIGCOAM = 0xC33A370u;
    static constexpr ::std::uintptr_t kRva_HPLHMALLFLL = 0xC33A750u;
    static constexpr ::std::uintptr_t kRva_PDNLHJNOICH = 0xC33AC40u;
    static constexpr ::std::uintptr_t kRva_INFNLJIDLKO = 0xC33AD20u;
    static constexpr ::std::uintptr_t kRva_OHMNIAPKCOB = 0xC33AFA0u;
    static constexpr ::std::uintptr_t kRva_LGNGCBPIIDN = 0xC33A000u;
    static constexpr ::std::uintptr_t kRva_JMODKBENHGG = 0xC33B010u;
    static constexpr ::std::uintptr_t kRva_IJJELKFFIPB = 0xC33B080u;
    static constexpr ::std::uintptr_t kRva_GEAFPJFKIFF = 0xC33B450u;
    static constexpr ::std::uintptr_t kRva_IFMILPLLLEJ = 0xC33B720u;
    static constexpr ::std::uintptr_t kRva_KBEEHJPOJHK = 0xC33B260u;
    static constexpr ::std::uintptr_t kRva_CPIKCCGNPPN = 0xC33AF10u;
    static constexpr ::std::uintptr_t kRva_EAGFEOONLHJ = 0xC33B390u;
    static constexpr ::std::uintptr_t kRva_MHHBLNIMIFN = 0xC33AAF0u;
    static constexpr ::std::uintptr_t kRva_JDDEPEEHLNE = 0xC33B6C0u;
    static constexpr ::std::uintptr_t kRva_HLBMCMLINNO = 0xC33A6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFLEDBBBEKE_TypeDefinitionIndex = 83200u;
#pragma pack(push, 1)
class KFLEDBBBEKE : public ::Il2CppObject {
public:
    ::HBBDEAKMAGA* EAFNKIINFHM; // 0x10
    ::Il2CppArray<::ACOKDGJELOB*>* HOFFMMFBIBB; // 0x18
    ::Il2CppList<::EADABGHLCIG*>* EJHHMIFDMII; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC339AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC339BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC33A0A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GLJEHAMPIJL = ::Il2CppList<::Il2CppList<::PAIJKCEOIJP*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GLJEHAMPIJL { static constexpr ::std::uintptr_t rva = 0xC33A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLJEHAMPIJL"; using Fn = Fn_GLJEHAMPIJL; };
    ::Il2CppList<::Il2CppList<::PAIJKCEOIJP*>*>* GLJEHAMPIJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_GLJEHAMPIJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::PAIJKCEOIJP*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_GLJEHAMPIJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJMGKIGCOAM = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_FJMGKIGCOAM { static constexpr ::std::uintptr_t rva = 0xC33A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJMGKIGCOAM"; using Fn = Fn_FJMGKIGCOAM; };
    ::System::Boolean FJMGKIGCOAM(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_FJMGKIGCOAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_FJMGKIGCOAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPLHMALLFLL = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*);
    struct Hook_HPLHMALLFLL { static constexpr ::std::uintptr_t rva = 0xC33A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPLHMALLFLL"; using Fn = Fn_HPLHMALLFLL; };
    ::System::Void HPLHMALLFLL(::UnityEngine::Vector2Int a1, ::RPG::Client::Prop::ChessDirection a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_HPLHMALLFLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_HPLHMALLFLL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDNLHJNOICH = ::RPG::Client::Prop::ChessDirection (*)(void*, ::UnityEngine::Vector2Int, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PDNLHJNOICH { static constexpr ::std::uintptr_t rva = 0xC33AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDNLHJNOICH"; using Fn = Fn_PDNLHJNOICH; };
    ::RPG::Client::Prop::ChessDirection PDNLHJNOICH(::UnityEngine::Vector2Int a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_PDNLHJNOICH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChessDirection (*)(void*, ::UnityEngine::Vector2Int, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_PDNLHJNOICH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_INFNLJIDLKO = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::Prop::DestroyRootPuzzleBoard__PuzzleTrail>*, const ::MethodInfo*);
    struct Hook_INFNLJIDLKO { static constexpr ::std::uintptr_t rva = 0xC33AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INFNLJIDLKO"; using Fn = Fn_INFNLJIDLKO; };
    ::System::Void INFNLJIDLKO(::Il2CppArray<::RPG::Client::Prop::DestroyRootPuzzleBoard__PuzzleTrail>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_INFNLJIDLKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::Prop::DestroyRootPuzzleBoard__PuzzleTrail>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_INFNLJIDLKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHMNIAPKCOB = ::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_OHMNIAPKCOB { static constexpr ::std::uintptr_t rva = 0xC33AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMNIAPKCOB"; using Fn = Fn_OHMNIAPKCOB; };
    ::System::Int32 OHMNIAPKCOB(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_OHMNIAPKCOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_OHMNIAPKCOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGNGCBPIIDN = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_LGNGCBPIIDN { static constexpr ::std::uintptr_t rva = 0xC33A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGNGCBPIIDN"; using Fn = Fn_LGNGCBPIIDN; };
    ::UnityEngine::Vector2Int LGNGCBPIIDN(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_LGNGCBPIIDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_LGNGCBPIIDN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMODKBENHGG = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_JMODKBENHGG { static constexpr ::std::uintptr_t rva = 0xC33B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMODKBENHGG"; using Fn = Fn_JMODKBENHGG; };
    ::System::Boolean JMODKBENHGG(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_JMODKBENHGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_JMODKBENHGG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJJELKFFIPB = ::System::Boolean (*)(void*, ::RPG::Client::Prop::DestroyRootPuzzleChessType, ::UnityEngine::Vector2Int, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*);
    struct Hook_IJJELKFFIPB { static constexpr ::std::uintptr_t rva = 0xC33B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJJELKFFIPB"; using Fn = Fn_IJJELKFFIPB; };
    ::System::Boolean IJJELKFFIPB(::RPG::Client::Prop::DestroyRootPuzzleChessType a1, ::UnityEngine::Vector2Int a2, ::RPG::Client::Prop::ChessDirection a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_IJJELKFFIPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::DestroyRootPuzzleChessType, ::UnityEngine::Vector2Int, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_IJJELKFFIPB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GEAFPJFKIFF = ::RPG::Client::Prop::ChessDirection (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_GEAFPJFKIFF { static constexpr ::std::uintptr_t rva = 0xC33B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEAFPJFKIFF"; using Fn = Fn_GEAFPJFKIFF; };
    ::RPG::Client::Prop::ChessDirection GEAFPJFKIFF(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_GEAFPJFKIFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChessDirection (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_GEAFPJFKIFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFMILPLLLEJ = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_IFMILPLLLEJ { static constexpr ::std::uintptr_t rva = 0xC33B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFMILPLLLEJ"; using Fn = Fn_IFMILPLLLEJ; };
    ::System::Boolean IFMILPLLLEJ(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_IFMILPLLLEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_IFMILPLLLEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBEEHJPOJHK = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_KBEEHJPOJHK { static constexpr ::std::uintptr_t rva = 0xC33B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBEEHJPOJHK"; using Fn = Fn_KBEEHJPOJHK; };
    ::System::Boolean KBEEHJPOJHK(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_KBEEHJPOJHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_KBEEHJPOJHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPIKCCGNPPN = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Int32, const ::MethodInfo*);
    struct Hook_CPIKCCGNPPN { static constexpr ::std::uintptr_t rva = 0xC33AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPIKCCGNPPN"; using Fn = Fn_CPIKCCGNPPN; };
    ::System::Void CPIKCCGNPPN(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_CPIKCCGNPPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_CPIKCCGNPPN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EAGFEOONLHJ = ::MKADHMMGGNA* (*)(void*, ::RPG::Client::Prop::DestroyRootPuzzleChessType, const ::MethodInfo*);
    struct Hook_EAGFEOONLHJ { static constexpr ::std::uintptr_t rva = 0xC33B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAGFEOONLHJ"; using Fn = Fn_EAGFEOONLHJ; };
    ::MKADHMMGGNA* EAGFEOONLHJ(::RPG::Client::Prop::DestroyRootPuzzleChessType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_EAGFEOONLHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKADHMMGGNA* (*)(void*, ::RPG::Client::Prop::DestroyRootPuzzleChessType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_EAGFEOONLHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHHBLNIMIFN = ::ACOKDGJELOB* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MHHBLNIMIFN { static constexpr ::std::uintptr_t rva = 0xC33AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHBLNIMIFN"; using Fn = Fn_MHHBLNIMIFN; };
    ::ACOKDGJELOB* MHHBLNIMIFN(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_MHHBLNIMIFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACOKDGJELOB* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_MHHBLNIMIFN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JDDEPEEHLNE = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JDDEPEEHLNE { static constexpr ::std::uintptr_t rva = 0xC33B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDEPEEHLNE"; using Fn = Fn_JDDEPEEHLNE; };
    ::System::Int32 JDDEPEEHLNE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_JDDEPEEHLNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_JDDEPEEHLNE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLBMCMLINNO = ::ACOKDGJELOB* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HLBMCMLINNO { static constexpr ::std::uintptr_t rva = 0xC33A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLBMCMLINNO"; using Fn = Fn_HLBMCMLINNO; };
    ::ACOKDGJELOB* HLBMCMLINNO(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLEDBBBEKE_HLBMCMLINNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACOKDGJELOB* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLEDBBBEKE_HLBMCMLINNO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFLEDBBBEKE) == 0x28, "KFLEDBBBEKE size mismatch");
static_assert(offsetof(KFLEDBBBEKE, EAFNKIINFHM) == 0x10, "KFLEDBBBEKE.EAFNKIINFHM offset mismatch");
static_assert(offsetof(KFLEDBBBEKE, HOFFMMFBIBB) == 0x18, "KFLEDBBBEKE.HOFFMMFBIBB offset mismatch");
static_assert(offsetof(KFLEDBBBEKE, EJHHMIFDMII) == 0x20, "KFLEDBBBEKE.EJHHMIFDMII offset mismatch");
UNITYSDK_DIAG_POP
