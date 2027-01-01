#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJFEFCNBJNO_CTOR_OFFSET UNITYSDK_OFFSET(0x1101AAB0)
#define DJFEFCNBJNO_DJNNMHPHAPL_OFFSET UNITYSDK_OFFSET(0x1101AAC0)
#define DJFEFCNBJNO_PMEELPDAFJP_OFFSET UNITYSDK_OFFSET(0x1101AD10)
#define DJFEFCNBJNO_JPJBKBIAGHM_OFFSET UNITYSDK_OFFSET(0x1101B480)
#define DJFEFCNBJNO_MFMBEENGFIN_OFFSET UNITYSDK_OFFSET(0x1101BA50)
#define DJFEFCNBJNO_ACFBONEKOCN_OFFSET UNITYSDK_OFFSET(0x1101BCE0)
#define DJFEFCNBJNO_IODEGAJPFNN_OFFSET UNITYSDK_OFFSET(0x1101C220)
#define DJFEFCNBJNO_KFKIIHAHGIN_OFFSET UNITYSDK_OFFSET(0x1101C600)
#define DJFEFCNBJNO_DNLFFPCDMCG_OFFSET UNITYSDK_OFFSET(0x1101CBF0)
#define DJFEFCNBJNO_PIHPAFLILNN_OFFSET UNITYSDK_OFFSET(0x1101CD50)
#define DJFEFCNBJNO_OJKIFFBCPHB_OFFSET UNITYSDK_OFFSET(0x1101D930)
#define DJFEFCNBJNO_DKFMJPOHFCB_OFFSET UNITYSDK_OFFSET(0x1101E210)
#define DJFEFCNBJNO_JNABPEECPIP_OFFSET UNITYSDK_OFFSET(0x1101E600)
#define DJFEFCNBJNO_OGIIEFPGIED_OFFSET UNITYSDK_OFFSET(0x1101E8C0)
#define DJFEFCNBJNO_HOFKKADPGOK_OFFSET UNITYSDK_OFFSET(0x1101EB30)
#define DJFEFCNBJNO_EMMNKDKNEGP_OFFSET UNITYSDK_OFFSET(0x1101B420)

namespace offsets {
struct DJFEFCNBJNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66560u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIFNMODIDOB = 0x10u;
    static constexpr ::std::size_t kField_EKJANPOFPLN = 0x18u;
    static constexpr ::std::size_t kField_EFKNMBPNGEA = 0x20u;
    static constexpr ::std::size_t kField_MJNMGLDDHJG = 0x28u;
    static constexpr ::std::size_t kField_OHEKGEFGDPJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1101AAB0u;
    static constexpr ::std::uintptr_t kRva_DJNNMHPHAPL = 0x1101AAC0u;
    static constexpr ::std::uintptr_t kRva_PMEELPDAFJP = 0x1101AD10u;
    static constexpr ::std::uintptr_t kRva_JPJBKBIAGHM = 0x1101B480u;
    static constexpr ::std::uintptr_t kRva_MFMBEENGFIN = 0x1101BA50u;
    static constexpr ::std::uintptr_t kRva_ACFBONEKOCN = 0x1101BCE0u;
    static constexpr ::std::uintptr_t kRva_IODEGAJPFNN = 0x1101C220u;
    static constexpr ::std::uintptr_t kRva_KFKIIHAHGIN = 0x1101C600u;
    static constexpr ::std::uintptr_t kRva_DNLFFPCDMCG = 0x1101CBF0u;
    static constexpr ::std::uintptr_t kRva_PIHPAFLILNN = 0x1101CD50u;
    static constexpr ::std::uintptr_t kRva_OJKIFFBCPHB = 0x1101D930u;
    static constexpr ::std::uintptr_t kRva_DKFMJPOHFCB = 0x1101E210u;
    static constexpr ::std::uintptr_t kRva_JNABPEECPIP = 0x1101E600u;
    static constexpr ::std::uintptr_t kRva_OGIIEFPGIED = 0x1101E8C0u;
    static constexpr ::std::uintptr_t kRva_HOFKKADPGOK = 0x1101EB30u;
    static constexpr ::std::uintptr_t kRva_EMMNKDKNEGP = 0x1101B420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJFEFCNBJNO_TypeDefinitionIndex = 66560u;
#pragma pack(push, 1)
class DJFEFCNBJNO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::DJFEFCNBJNO__u_u_c_u_DisplayClass12_0;
    ::LOCEIACFACA* BIFNMODIDOB; // 0x10
    ::Il2CppList<::System::UInt32>* EKJANPOFPLN; // 0x18
    ::MMJNOJDBGFL* EFKNMBPNGEA; // 0x20
    ::Il2CppList<::System::UInt32>* MJNMGLDDHJG; // 0x28
    ::OFEODCOJNKB* OHEKGEFGDPJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LOCEIACFACA*, ::MMJNOJDBGFL*, ::OFEODCOJNKB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1101AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LOCEIACFACA* a1, ::MMJNOJDBGFL* a2, ::OFEODCOJNKB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOCEIACFACA*, ::MMJNOJDBGFL*, ::OFEODCOJNKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DJNNMHPHAPL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DJNNMHPHAPL { static constexpr ::std::uintptr_t rva = 0x1101AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNNMHPHAPL"; using Fn = Fn_DJNNMHPHAPL; };
    ::Il2CppObject* DJNNMHPHAPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_DJNNMHPHAPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_DJNNMHPHAPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMEELPDAFJP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PMEELPDAFJP { static constexpr ::std::uintptr_t rva = 0x1101AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMEELPDAFJP"; using Fn = Fn_PMEELPDAFJP; };
    ::Il2CppObject* PMEELPDAFJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_PMEELPDAFJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_PMEELPDAFJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPJBKBIAGHM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JPJBKBIAGHM { static constexpr ::std::uintptr_t rva = 0x1101B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPJBKBIAGHM"; using Fn = Fn_JPJBKBIAGHM; };
    ::System::Boolean JPJBKBIAGHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_JPJBKBIAGHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_JPJBKBIAGHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFMBEENGFIN = ::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MFMBEENGFIN { static constexpr ::std::uintptr_t rva = 0x1101BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFMBEENGFIN"; using Fn = Fn_MFMBEENGFIN; };
    ::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>* MFMBEENGFIN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_MFMBEENGFIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_MFMBEENGFIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACFBONEKOCN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ACFBONEKOCN { static constexpr ::std::uintptr_t rva = 0x1101BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACFBONEKOCN"; using Fn = Fn_ACFBONEKOCN; };
    ::System::Void ACFBONEKOCN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_ACFBONEKOCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_ACFBONEKOCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IODEGAJPFNN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IODEGAJPFNN { static constexpr ::std::uintptr_t rva = 0x1101C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IODEGAJPFNN"; using Fn = Fn_IODEGAJPFNN; };
    ::System::Void IODEGAJPFNN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_IODEGAJPFNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_IODEGAJPFNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFKIIHAHGIN = ::System::Void (*)(void*, ::JMGLAJFHNIM*, const ::MethodInfo*);
    struct Hook_KFKIIHAHGIN { static constexpr ::std::uintptr_t rva = 0x1101C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFKIIHAHGIN"; using Fn = Fn_KFKIIHAHGIN; };
    ::System::Void KFKIIHAHGIN(::JMGLAJFHNIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_KFKIIHAHGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMGLAJFHNIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_KFKIIHAHGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNLFFPCDMCG = ::System::Void (*)(void*, ::JMGLAJFHNIM*, const ::MethodInfo*);
    struct Hook_DNLFFPCDMCG { static constexpr ::std::uintptr_t rva = 0x1101CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNLFFPCDMCG"; using Fn = Fn_DNLFFPCDMCG; };
    ::System::Void DNLFFPCDMCG(::JMGLAJFHNIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_DNLFFPCDMCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMGLAJFHNIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_DNLFFPCDMCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIHPAFLILNN = ::Il2CppList<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PIHPAFLILNN { static constexpr ::std::uintptr_t rva = 0x1101CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHPAFLILNN"; using Fn = Fn_PIHPAFLILNN; };
    ::Il2CppList<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>* PIHPAFLILNN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_PIHPAFLILNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_PIHPAFLILNN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJKIFFBCPHB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OJKIFFBCPHB { static constexpr ::std::uintptr_t rva = 0x1101D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJKIFFBCPHB"; using Fn = Fn_OJKIFFBCPHB; };
    ::System::Void OJKIFFBCPHB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_OJKIFFBCPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_OJKIFFBCPHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKFMJPOHFCB = ::Il2CppList<::Il2CppArray<::RPG::AvatarSystem::IAvatar*>*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DKFMJPOHFCB { static constexpr ::std::uintptr_t rva = 0x1101E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFMJPOHFCB"; using Fn = Fn_DKFMJPOHFCB; };
    ::Il2CppList<::Il2CppArray<::RPG::AvatarSystem::IAvatar*>*>* DKFMJPOHFCB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_DKFMJPOHFCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppArray<::RPG::AvatarSystem::IAvatar*>*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_DKFMJPOHFCB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNABPEECPIP = ::BDKNHKCLPIC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JNABPEECPIP { static constexpr ::std::uintptr_t rva = 0x1101E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNABPEECPIP"; using Fn = Fn_JNABPEECPIP; };
    ::BDKNHKCLPIC* JNABPEECPIP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_JNABPEECPIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDKNHKCLPIC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_JNABPEECPIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGIIEFPGIED = ::BDKNHKCLPIC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OGIIEFPGIED { static constexpr ::std::uintptr_t rva = 0x1101E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGIIEFPGIED"; using Fn = Fn_OGIIEFPGIED; };
    ::BDKNHKCLPIC* OGIIEFPGIED(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_OGIIEFPGIED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDKNHKCLPIC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_OGIIEFPGIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOFKKADPGOK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HOFKKADPGOK { static constexpr ::std::uintptr_t rva = 0x1101EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOFKKADPGOK"; using Fn = Fn_HOFKKADPGOK; };
    ::System::Boolean HOFKKADPGOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_HOFKKADPGOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_HOFKKADPGOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMMNKDKNEGP = ::RPG::Client::ExpeditionBattleMap* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EMMNKDKNEGP { static constexpr ::std::uintptr_t rva = 0x1101B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMNKDKNEGP"; using Fn = Fn_EMMNKDKNEGP; };
    ::RPG::Client::ExpeditionBattleMap* EMMNKDKNEGP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_EMMNKDKNEGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMap* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_EMMNKDKNEGP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJFEFCNBJNO) == 0x38, "DJFEFCNBJNO size mismatch");
static_assert(offsetof(DJFEFCNBJNO, BIFNMODIDOB) == 0x10, "DJFEFCNBJNO.BIFNMODIDOB offset mismatch");
static_assert(offsetof(DJFEFCNBJNO, EKJANPOFPLN) == 0x18, "DJFEFCNBJNO.EKJANPOFPLN offset mismatch");
static_assert(offsetof(DJFEFCNBJNO, EFKNMBPNGEA) == 0x20, "DJFEFCNBJNO.EFKNMBPNGEA offset mismatch");
static_assert(offsetof(DJFEFCNBJNO, MJNMGLDDHJG) == 0x28, "DJFEFCNBJNO.MJNMGLDDHJG offset mismatch");
static_assert(offsetof(DJFEFCNBJNO, OHEKGEFGDPJ) == 0x30, "DJFEFCNBJNO.OHEKGEFGDPJ offset mismatch");
UNITYSDK_DIAG_POP
