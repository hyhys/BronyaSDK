#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingBattleDialoguePhase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/db/DBBPCBJDMCD__PostBattlePhase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fe/FEHNKOKLIEA.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define DBBPCBJDMCD_CTOR_OFFSET UNITYSDK_OFFSET(0xF5C4C40)
#define DBBPCBJDMCD_OLOIHBNOFIG_OFFSET UNITYSDK_OFFSET(0xF5C4E20)
#define DBBPCBJDMCD_JGIMHJKDEJM_OFFSET UNITYSDK_OFFSET(0xF5C4E70)
#define DBBPCBJDMCD_OMBCHEMACKL_OFFSET UNITYSDK_OFFSET(0xF5C5190)
#define DBBPCBJDMCD_DNKFENHDMJL_OFFSET UNITYSDK_OFFSET(0xF5C51E0)
#define DBBPCBJDMCD_KMOHGIFJAJN_OFFSET UNITYSDK_OFFSET(0xF5C5470)
#define DBBPCBJDMCD_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xF5C5550)
#define DBBPCBJDMCD_IACPMHFOCPA_OFFSET UNITYSDK_OFFSET(0xF5C5800)
#define DBBPCBJDMCD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF5C59D0)
#define DBBPCBJDMCD_GNIBLADMCKD_OFFSET UNITYSDK_OFFSET(0xF5C5C60)
#define DBBPCBJDMCD_GCPCHPOMPCB_OFFSET UNITYSDK_OFFSET(0xF5C5400)
#define DBBPCBJDMCD_MPOAHLIGNND_OFFSET UNITYSDK_OFFSET(0xF5C5770)
#define DBBPCBJDMCD_OFJLKGOCILO_OFFSET UNITYSDK_OFFSET(0xF5C5CE0)
#define DBBPCBJDMCD_BOLCEKGGAHL_OFFSET UNITYSDK_OFFSET(0xF5C61E0)
#define DBBPCBJDMCD_IBIJLJHGJAK_OFFSET UNITYSDK_OFFSET(0xF5C53A0)
#define DBBPCBJDMCD_FPACKGFJIJB_OFFSET UNITYSDK_OFFSET(0xF5C4F00)
#define DBBPCBJDMCD_HDOCGENOBOJ_OFFSET UNITYSDK_OFFSET(0xF5C5BA0)
#define DBBPCBJDMCD_EGOKAMABCBH_OFFSET UNITYSDK_OFFSET(0xF5C5940)

namespace offsets {
struct DBBPCBJDMCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82702u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAKAJLPIHLC = 0x10u;
    static constexpr ::std::size_t kField_GOHPAOKHMLA = 0x18u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x20u;
    static constexpr ::std::size_t kField_EMAMOGALIJJ = 0x28u;
    static constexpr ::std::size_t kField_DNMJKNMIPEP = 0x30u;
    static constexpr ::std::size_t kField_CMNJDMKPPIA = 0x38u;
    static constexpr ::std::size_t kField_MNHLMHBAKOK = 0x40u;
    static constexpr ::std::size_t kField_GGPCEGKCMMK = 0x48u;
    static constexpr ::std::size_t kField_EJAJNOJBOIC = 0x4Cu;
    static constexpr ::std::size_t kField_PBBLFOBEBAA = 0x50u;
    static constexpr ::std::size_t kField_MDAFFBMJDID = 0x54u;
    static constexpr ::std::size_t kField_JHALKHDDAGL = 0x58u;
    static constexpr ::std::size_t kField_BDCLMBOMHLA = 0x5Cu;
    static constexpr ::std::size_t kField_MLJMAEDGMMA = 0x64u;
    static constexpr ::std::size_t kField_ADDNDEBPMKI = 0x65u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5C4C40u;
    static constexpr ::std::uintptr_t kRva_OLOIHBNOFIG = 0xF5C4E20u;
    static constexpr ::std::uintptr_t kRva_JGIMHJKDEJM = 0xF5C4E70u;
    static constexpr ::std::uintptr_t kRva_OMBCHEMACKL = 0xF5C5190u;
    static constexpr ::std::uintptr_t kRva_DNKFENHDMJL = 0xF5C51E0u;
    static constexpr ::std::uintptr_t kRva_KMOHGIFJAJN = 0xF5C5470u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xF5C5550u;
    static constexpr ::std::uintptr_t kRva_IACPMHFOCPA = 0xF5C5800u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF5C59D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GNIBLADMCKD = 0xF5C5C60u;
    static constexpr ::std::uintptr_t kRva_GCPCHPOMPCB = 0xF5C5400u;
    static constexpr ::std::uintptr_t kRva_MPOAHLIGNND = 0xF5C5770u;
    static constexpr ::std::uintptr_t kRva_OFJLKGOCILO = 0xF5C5CE0u;
    static constexpr ::std::uintptr_t kRva_BOLCEKGGAHL = 0xF5C61E0u;
    static constexpr ::std::uintptr_t kRva_IBIJLJHGJAK = 0xF5C53A0u;
    static constexpr ::std::uintptr_t kRva_FPACKGFJIJB = 0xF5C4F00u;
    static constexpr ::std::uintptr_t kRva_HDOCGENOBOJ = 0xF5C5BA0u;
    static constexpr ::std::uintptr_t kRva_EGOKAMABCBH = 0xF5C5940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBBPCBJDMCD_TypeDefinitionIndex = 82702u;
#pragma pack(push, 1)
class DBBPCBJDMCD : public ::Il2CppObject {
public:
    using PostBattlePhase = ::DBBPCBJDMCD__PostBattlePhase;
    using u_u_PlayCurrentGroupAsync_d_u_28 = ::DBBPCBJDMCD__u_u_PlayCurrentGroupAsync_d_u_28;
    ::AEBOHHAHKCI* LAKAJLPIHLC; // 0x10
    ::BMJNHNJGDDC* GOHPAOKHMLA; // 0x18
    ::CAIHLOPFFLD* LHKJODAIEAJ; // 0x20
    ::System::IDisposable* EMAMOGALIJJ; // 0x28
    ::Il2CppObject* DNMJKNMIPEP; // 0x30
    ::MCDBMBANBFM* CMNJDMKPPIA; // 0x38
    ::KIOKAGKGBNA* MNHLMHBAKOK; // 0x40
    ::System::Single GGPCEGKCMMK; // 0x48
    ::DBBPCBJDMCD__PostBattlePhase EJAJNOJBOIC; // 0x4C
    ::System::Single PBBLFOBEBAA; // 0x50
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase MDAFFBMJDID; // 0x54
    ::System::Int32 JHALKHDDAGL; // 0x58
    ::FEHNKOKLIEA BDCLMBOMHLA; // 0x5C
    ::System::Boolean MLJMAEDGMMA; // 0x64
    ::System::Boolean ADDNDEBPMKI; // 0x65
    ::std::uint8_t _tail_pad_0x66[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KIOKAGKGBNA*, ::AEBOHHAHKCI*, ::CAIHLOPFFLD*, ::BMJNHNJGDDC*, ::MCDBMBANBFM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5C4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KIOKAGKGBNA* a1, ::AEBOHHAHKCI* a2, ::CAIHLOPFFLD* a3, ::BMJNHNJGDDC* a4, ::MCDBMBANBFM* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIOKAGKGBNA*, ::AEBOHHAHKCI*, ::CAIHLOPFFLD*, ::BMJNHNJGDDC*, ::MCDBMBANBFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OLOIHBNOFIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OLOIHBNOFIG { static constexpr ::std::uintptr_t rva = 0xF5C4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLOIHBNOFIG"; using Fn = Fn_OLOIHBNOFIG; };
    ::System::Boolean OLOIHBNOFIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_OLOIHBNOFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_OLOIHBNOFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGIMHJKDEJM = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_JGIMHJKDEJM { static constexpr ::std::uintptr_t rva = 0xF5C4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGIMHJKDEJM"; using Fn = Fn_JGIMHJKDEJM; };
    ::Cysharp::Threading::Tasks::UniTask JGIMHJKDEJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_JGIMHJKDEJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_JGIMHJKDEJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMBCHEMACKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMBCHEMACKL { static constexpr ::std::uintptr_t rva = 0xF5C5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMBCHEMACKL"; using Fn = Fn_OMBCHEMACKL; };
    ::System::Void OMBCHEMACKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_OMBCHEMACKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_OMBCHEMACKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNKFENHDMJL = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingDialogConfig*, const ::MethodInfo*);
    struct Hook_DNKFENHDMJL { static constexpr ::std::uintptr_t rva = 0xF5C51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNKFENHDMJL"; using Fn = Fn_DNKFENHDMJL; };
    ::System::Void DNKFENHDMJL(::RPG::GameCore::BangbooVsChenlingDialogConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_DNKFENHDMJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingDialogConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_DNKFENHDMJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMOHGIFJAJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMOHGIFJAJN { static constexpr ::std::uintptr_t rva = 0xF5C5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMOHGIFJAJN"; using Fn = Fn_KMOHGIFJAJN; };
    ::System::Void KMOHGIFJAJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_KMOHGIFJAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_KMOHGIFJAJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xF5C5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::System::Void ACGBIOICLEO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_ACGBIOICLEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_ACGBIOICLEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IACPMHFOCPA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IACPMHFOCPA { static constexpr ::std::uintptr_t rva = 0xF5C5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IACPMHFOCPA"; using Fn = Fn_IACPMHFOCPA; };
    ::System::Boolean IACPMHFOCPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_IACPMHFOCPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_IACPMHFOCPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF5C59D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GNIBLADMCKD = ::System::Void (*)(void*, ::GECEFJLOBEL*, const ::MethodInfo*);
    struct Hook_GNIBLADMCKD { static constexpr ::std::uintptr_t rva = 0xF5C5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNIBLADMCKD"; using Fn = Fn_GNIBLADMCKD; };
    ::System::Void GNIBLADMCKD(::GECEFJLOBEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_GNIBLADMCKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GECEFJLOBEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_GNIBLADMCKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCPCHPOMPCB = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GCPCHPOMPCB { static constexpr ::std::uintptr_t rva = 0xF5C5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPCHPOMPCB"; using Fn = Fn_GCPCHPOMPCB; };
    ::System::Void GCPCHPOMPCB(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_GCPCHPOMPCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_GCPCHPOMPCB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MPOAHLIGNND = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_MPOAHLIGNND { static constexpr ::std::uintptr_t rva = 0xF5C5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPOAHLIGNND"; using Fn = Fn_MPOAHLIGNND; };
    ::Cysharp::Threading::Tasks::UniTask MPOAHLIGNND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_MPOAHLIGNND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_MPOAHLIGNND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFJLKGOCILO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFJLKGOCILO { static constexpr ::std::uintptr_t rva = 0xF5C5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFJLKGOCILO"; using Fn = Fn_OFJLKGOCILO; };
    ::System::Void OFJLKGOCILO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_OFJLKGOCILO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_OFJLKGOCILO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOLCEKGGAHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOLCEKGGAHL { static constexpr ::std::uintptr_t rva = 0xF5C61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLCEKGGAHL"; using Fn = Fn_BOLCEKGGAHL; };
    ::System::Void BOLCEKGGAHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_BOLCEKGGAHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_BOLCEKGGAHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBIJLJHGJAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBIJLJHGJAK { static constexpr ::std::uintptr_t rva = 0xF5C53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBIJLJHGJAK"; using Fn = Fn_IBIJLJHGJAK; };
    ::System::Void IBIJLJHGJAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_IBIJLJHGJAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_IBIJLJHGJAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPACKGFJIJB = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FPACKGFJIJB { static constexpr ::std::uintptr_t rva = 0xF5C4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPACKGFJIJB"; using Fn = Fn_FPACKGFJIJB; };
    ::Cysharp::Threading::Tasks::UniTask FPACKGFJIJB(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_FPACKGFJIJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_FPACKGFJIJB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HDOCGENOBOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDOCGENOBOJ { static constexpr ::std::uintptr_t rva = 0xF5C5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDOCGENOBOJ"; using Fn = Fn_HDOCGENOBOJ; };
    ::System::Void HDOCGENOBOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_HDOCGENOBOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_HDOCGENOBOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGOKAMABCBH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EGOKAMABCBH { static constexpr ::std::uintptr_t rva = 0xF5C5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGOKAMABCBH"; using Fn = Fn_EGOKAMABCBH; };
    ::System::Single EGOKAMABCBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPCBJDMCD_EGOKAMABCBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPCBJDMCD_EGOKAMABCBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBBPCBJDMCD) == 0x68, "DBBPCBJDMCD size mismatch");
static_assert(offsetof(DBBPCBJDMCD, LAKAJLPIHLC) == 0x10, "DBBPCBJDMCD.LAKAJLPIHLC offset mismatch");
static_assert(offsetof(DBBPCBJDMCD, GOHPAOKHMLA) == 0x18, "DBBPCBJDMCD.GOHPAOKHMLA offset mismatch");
static_assert(offsetof(DBBPCBJDMCD, LHKJODAIEAJ) == 0x20, "DBBPCBJDMCD.LHKJODAIEAJ offset mismatch");
static_assert(offsetof(DBBPCBJDMCD, EMAMOGALIJJ) == 0x28, "DBBPCBJDMCD.EMAMOGALIJJ offset mismatch");
static_assert(offsetof(DBBPCBJDMCD, DNMJKNMIPEP) == 0x30, "DBBPCBJDMCD.DNMJKNMIPEP offset mismatch");
static_assert(offsetof(DBBPCBJDMCD, CMNJDMKPPIA) == 0x38, "DBBPCBJDMCD.CMNJDMKPPIA offset mismatch");
static_assert(offsetof(DBBPCBJDMCD, MNHLMHBAKOK) == 0x40, "DBBPCBJDMCD.MNHLMHBAKOK offset mismatch");
static_assert(offsetof(DBBPCBJDMCD, GGPCEGKCMMK) == 0x48, "DBBPCBJDMCD.GGPCEGKCMMK offset mismatch");
static_assert(offsetof(DBBPCBJDMCD, EJAJNOJBOIC) == 0x4C, "DBBPCBJDMCD.EJAJNOJBOIC offset mismatch");
static_assert(offsetof(DBBPCBJDMCD, PBBLFOBEBAA) == 0x50, "DBBPCBJDMCD.PBBLFOBEBAA offset mismatch");
static_assert(offsetof(DBBPCBJDMCD, MDAFFBMJDID) == 0x54, "DBBPCBJDMCD.MDAFFBMJDID offset mismatch");
static_assert(offsetof(DBBPCBJDMCD, JHALKHDDAGL) == 0x58, "DBBPCBJDMCD.JHALKHDDAGL offset mismatch");
static_assert(offsetof(DBBPCBJDMCD, BDCLMBOMHLA) == 0x5C, "DBBPCBJDMCD.BDCLMBOMHLA offset mismatch");
static_assert(offsetof(DBBPCBJDMCD, MLJMAEDGMMA) == 0x64, "DBBPCBJDMCD.MLJMAEDGMMA offset mismatch");
static_assert(offsetof(DBBPCBJDMCD, ADDNDEBPMKI) == 0x65, "DBBPCBJDMCD.ADDNDEBPMKI offset mismatch");
UNITYSDK_DIAG_POP
