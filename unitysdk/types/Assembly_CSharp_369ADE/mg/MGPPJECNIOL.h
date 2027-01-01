#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGPPJECNIOL_CTOR_OFFSET UNITYSDK_OFFSET(0xC96A7E0)
#define MGPPJECNIOL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC969450)
#define MGPPJECNIOL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC969900)
#define MGPPJECNIOL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC969AB0)
#define MGPPJECNIOL_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xC96A020)
#define MGPPJECNIOL_PLNCKDADELF_OFFSET UNITYSDK_OFFSET(0xC969860)
#define MGPPJECNIOL_PNMONIDIDMP_OFFSET UNITYSDK_OFFSET(0xC96A0E0)
#define MGPPJECNIOL_PCFNFAGGPAD_OFFSET UNITYSDK_OFFSET(0xC96A130)
#define MGPPJECNIOL_OMBAFEBFBJE_OFFSET UNITYSDK_OFFSET(0xC96A190)
#define MGPPJECNIOL_IFCNMIBPBOI_OFFSET UNITYSDK_OFFSET(0xC96A1D0)
#define MGPPJECNIOL_CKAFKILCBHD_OFFSET UNITYSDK_OFFSET(0xC96A280)
#define MGPPJECNIOL_HAJMGKEMHKG_OFFSET UNITYSDK_OFFSET(0xC969DE0)
#define MGPPJECNIOL_POCADFCNNBM_OFFSET UNITYSDK_OFFSET(0xC9697F0)
#define MGPPJECNIOL_FEKHNFNGLNO_OFFSET UNITYSDK_OFFSET(0xC96A6A0)
#define MGPPJECNIOL_HIJBFOMCKMI_OFFSET UNITYSDK_OFFSET(0xC96A750)

namespace offsets {
struct MGPPJECNIOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59841u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLMJJGPNGDD = 0x10u;
    static constexpr ::std::size_t kField_MJFOPNGAPHL = 0x18u;
    static constexpr ::std::size_t kField_DIAJJGFEMIM = 0x20u;
    static constexpr ::std::size_t kField_GHGPCGIEJGM = 0x28u;
    static constexpr ::std::size_t kField_JHJIJOPHKEK = 0x30u;
    static constexpr ::std::size_t kField_IPDJFLCDGEE = 0x38u;
    static constexpr ::std::size_t kField_LCILANFDPPE = 0x40u;
    static constexpr ::std::size_t kField_IJACPGGLMGH = 0x44u;
    static constexpr ::std::size_t kField_OEFLNACHDBK = 0x48u;
    static constexpr ::std::size_t kField_PAMGAJPNICB = 0x4Cu;
    static constexpr ::std::size_t kField_FNPEKLJMDGB = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC96A7E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC969450u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC969900u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC969AB0u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xC96A020u;
    static constexpr int kSlot_HCCKBPDFINA = 5;
    static constexpr ::std::uintptr_t kRva_PLNCKDADELF = 0xC969860u;
    static constexpr int kSlot_PLNCKDADELF = 6;
    static constexpr ::std::uintptr_t kRva_PNMONIDIDMP = 0xC96A0E0u;
    static constexpr int kSlot_PNMONIDIDMP = 7;
    static constexpr ::std::uintptr_t kRva_PCFNFAGGPAD = 0xC96A130u;
    static constexpr ::std::uintptr_t kRva_OMBAFEBFBJE = 0xC96A190u;
    static constexpr ::std::uintptr_t kRva_IFCNMIBPBOI = 0xC96A1D0u;
    static constexpr ::std::uintptr_t kRva_CKAFKILCBHD = 0xC96A280u;
    static constexpr ::std::uintptr_t kRva_HAJMGKEMHKG = 0xC969DE0u;
    static constexpr ::std::uintptr_t kRva_POCADFCNNBM = 0xC9697F0u;
    static constexpr ::std::uintptr_t kRva_FEKHNFNGLNO = 0xC96A6A0u;
    static constexpr ::std::uintptr_t kRva_HIJBFOMCKMI = 0xC96A750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGPPJECNIOL_TypeDefinitionIndex = 59841u;
#pragma pack(push, 1)
class MGPPJECNIOL : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* JLMJJGPNGDD; // 0x10
    ::RPG::GameCore::GameEntity* MJFOPNGAPHL; // 0x18
    ::RPG::GameCore::PropComponent* DIAJJGFEMIM; // 0x20
    ::RPG::GameCore::FoundationAndBallBind* GHGPCGIEJGM; // 0x28
    ::RPG::GameCore::PropComponent* JHJIJOPHKEK; // 0x30
    ::UnityEngine::Transform* IPDJFLCDGEE; // 0x38
    ::System::Single LCILANFDPPE; // 0x40
    ::System::Single IJACPGGLMGH; // 0x44
    ::System::Single OEFLNACHDBK; // 0x48
    ::System::Single PAMGAJPNICB; // 0x4C
    ::System::Single FNPEKLJMDGB; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC96A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FoundationAndBallBind*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC969450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FoundationAndBallBind* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FoundationAndBallBind*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC969900u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC969AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xC96A020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCCKBPDFINA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PLNCKDADELF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKDADELF { static constexpr ::std::uintptr_t rva = 0xC969860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PLNCKDADELF"; using Fn = Fn_PLNCKDADELF; };
    ::System::Void PLNCKDADELF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_PLNCKDADELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_PLNCKDADELF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PLNCKDADELF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PNMONIDIDMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNMONIDIDMP { static constexpr ::std::uintptr_t rva = 0xC96A0E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PNMONIDIDMP"; using Fn = Fn_PNMONIDIDMP; };
    ::System::Void PNMONIDIDMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_PNMONIDIDMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_PNMONIDIDMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PNMONIDIDMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PCFNFAGGPAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PCFNFAGGPAD { static constexpr ::std::uintptr_t rva = 0xC96A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCFNFAGGPAD"; using Fn = Fn_PCFNFAGGPAD; };
    ::System::Boolean PCFNFAGGPAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_PCFNFAGGPAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_PCFNFAGGPAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMBAFEBFBJE = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_OMBAFEBFBJE { static constexpr ::std::uintptr_t rva = 0xC96A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMBAFEBFBJE"; using Fn = Fn_OMBAFEBFBJE; };
    ::RPG::GameCore::GameEntity* OMBAFEBFBJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_OMBAFEBFBJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_OMBAFEBFBJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFCNMIBPBOI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_IFCNMIBPBOI { static constexpr ::std::uintptr_t rva = 0xC96A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCNMIBPBOI"; using Fn = Fn_IFCNMIBPBOI; };
    ::System::Void IFCNMIBPBOI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_IFCNMIBPBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_IFCNMIBPBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKAFKILCBHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKAFKILCBHD { static constexpr ::std::uintptr_t rva = 0xC96A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKAFKILCBHD"; using Fn = Fn_CKAFKILCBHD; };
    ::System::Void CKAFKILCBHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_CKAFKILCBHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_CKAFKILCBHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAJMGKEMHKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HAJMGKEMHKG { static constexpr ::std::uintptr_t rva = 0xC969DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAJMGKEMHKG"; using Fn = Fn_HAJMGKEMHKG; };
    ::System::Void HAJMGKEMHKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_HAJMGKEMHKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_HAJMGKEMHKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POCADFCNNBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POCADFCNNBM { static constexpr ::std::uintptr_t rva = 0xC9697F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POCADFCNNBM"; using Fn = Fn_POCADFCNNBM; };
    ::System::Void POCADFCNNBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_POCADFCNNBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_POCADFCNNBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEKHNFNGLNO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FEKHNFNGLNO { static constexpr ::std::uintptr_t rva = 0xC96A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKHNFNGLNO"; using Fn = Fn_FEKHNFNGLNO; };
    ::System::Void FEKHNFNGLNO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_FEKHNFNGLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_FEKHNFNGLNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIJBFOMCKMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIJBFOMCKMI { static constexpr ::std::uintptr_t rva = 0xC96A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIJBFOMCKMI"; using Fn = Fn_HIJBFOMCKMI; };
    ::System::Void HIJBFOMCKMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPPJECNIOL_HIJBFOMCKMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPPJECNIOL_HIJBFOMCKMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGPPJECNIOL) == 0x58, "MGPPJECNIOL size mismatch");
static_assert(offsetof(MGPPJECNIOL, JLMJJGPNGDD) == 0x10, "MGPPJECNIOL.JLMJJGPNGDD offset mismatch");
static_assert(offsetof(MGPPJECNIOL, MJFOPNGAPHL) == 0x18, "MGPPJECNIOL.MJFOPNGAPHL offset mismatch");
static_assert(offsetof(MGPPJECNIOL, DIAJJGFEMIM) == 0x20, "MGPPJECNIOL.DIAJJGFEMIM offset mismatch");
static_assert(offsetof(MGPPJECNIOL, GHGPCGIEJGM) == 0x28, "MGPPJECNIOL.GHGPCGIEJGM offset mismatch");
static_assert(offsetof(MGPPJECNIOL, JHJIJOPHKEK) == 0x30, "MGPPJECNIOL.JHJIJOPHKEK offset mismatch");
static_assert(offsetof(MGPPJECNIOL, IPDJFLCDGEE) == 0x38, "MGPPJECNIOL.IPDJFLCDGEE offset mismatch");
static_assert(offsetof(MGPPJECNIOL, LCILANFDPPE) == 0x40, "MGPPJECNIOL.LCILANFDPPE offset mismatch");
static_assert(offsetof(MGPPJECNIOL, IJACPGGLMGH) == 0x44, "MGPPJECNIOL.IJACPGGLMGH offset mismatch");
static_assert(offsetof(MGPPJECNIOL, OEFLNACHDBK) == 0x48, "MGPPJECNIOL.OEFLNACHDBK offset mismatch");
static_assert(offsetof(MGPPJECNIOL, PAMGAJPNICB) == 0x4C, "MGPPJECNIOL.PAMGAJPNICB offset mismatch");
static_assert(offsetof(MGPPJECNIOL, FNPEKLJMDGB) == 0x50, "MGPPJECNIOL.FNPEKLJMDGB offset mismatch");
UNITYSDK_DIAG_POP
