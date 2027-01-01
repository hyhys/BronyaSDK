#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMKDJDLKLFN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA14660)
#define PMKDJDLKLFN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EA14670)
#define PMKDJDLKLFN_BKBHDKPAOOF_OFFSET UNITYSDK_OFFSET(0x1EA14850)
#define PMKDJDLKLFN_KBJAOMNDAPD_OFFSET UNITYSDK_OFFSET(0x1EA14AB0)
#define PMKDJDLKLFN_KBJAOMNDAPD_OFFSET_2 UNITYSDK_OFFSET(0x1EA14C70)
#define PMKDJDLKLFN_KBJAOMNDAPD_OFFSET_3 UNITYSDK_OFFSET(0x1EA15070)
#define PMKDJDLKLFN_KBJAOMNDAPD_OFFSET_4 UNITYSDK_OFFSET(0x1EA15350)
#define PMKDJDLKLFN_KBJAOMNDAPD_OFFSET_5 UNITYSDK_OFFSET(0x1EA15790)
#define PMKDJDLKLFN_HBJEKIHOHKK_OFFSET UNITYSDK_OFFSET(0x1EA15DC0)
#define PMKDJDLKLFN_KFPLDGHECKA_OFFSET UNITYSDK_OFFSET(0x1EA15C60)
#define PMKDJDLKLFN_HEFMPHKHHPC_OFFSET UNITYSDK_OFFSET(0x1EA15A70)
#define PMKDJDLKLFN_ANIPMGDBBLP_OFFSET UNITYSDK_OFFSET(0x1EA161E0)
#define PMKDJDLKLFN_NKLIDFDMIDJ_OFFSET UNITYSDK_OFFSET(0x1EA164B0)
#define PMKDJDLKLFN_KINJMINKEEI_OFFSET UNITYSDK_OFFSET(0x1EA16090)
#define PMKDJDLKLFN_MEBHAOBOBBD_OFFSET UNITYSDK_OFFSET(0x1EA16390)

namespace offsets {
struct PMKDJDLKLFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43928u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA14660u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EA14670u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_BKBHDKPAOOF = 0x1EA14850u;
    static constexpr ::std::uintptr_t kRva_KBJAOMNDAPD = 0x1EA14AB0u;
    static constexpr ::std::uintptr_t kRva_KBJAOMNDAPD_2 = 0x1EA14C70u;
    static constexpr ::std::uintptr_t kRva_KBJAOMNDAPD_3 = 0x1EA15070u;
    static constexpr ::std::uintptr_t kRva_KBJAOMNDAPD_4 = 0x1EA15350u;
    static constexpr ::std::uintptr_t kRva_KBJAOMNDAPD_5 = 0x1EA15790u;
    static constexpr ::std::uintptr_t kRva_HBJEKIHOHKK = 0x1EA15DC0u;
    static constexpr ::std::uintptr_t kRva_KFPLDGHECKA = 0x1EA15C60u;
    static constexpr ::std::uintptr_t kRva_HEFMPHKHHPC = 0x1EA15A70u;
    static constexpr ::std::uintptr_t kRva_ANIPMGDBBLP = 0x1EA161E0u;
    static constexpr ::std::uintptr_t kRva_NKLIDFDMIDJ = 0x1EA164B0u;
    static constexpr ::std::uintptr_t kRva_KINJMINKEEI = 0x1EA16090u;
    static constexpr ::std::uintptr_t kRva_MEBHAOBOBBD = 0x1EA16390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMKDJDLKLFN_TypeDefinitionIndex = 43928u;
#pragma pack(push, 1)
class PMKDJDLKLFN : public ::Il2CppObject {
public:
    using u_u_c = ::PMKDJDLKLFN__u_u_c;
    ::BOMFGKDLHIB* PDENFEFCAGN; // 0x10
    ::FDPALAEIHPB* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA14660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BOMFGKDLHIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EA14670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BKBHDKPAOOF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BKBHDKPAOOF { static constexpr ::std::uintptr_t rva = 0x1EA14850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKBHDKPAOOF"; using Fn = Fn_BKBHDKPAOOF; };
    ::System::Boolean BKBHDKPAOOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_BKBHDKPAOOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_BKBHDKPAOOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KBJAOMNDAPD = ::System::Void (*)(void*, ::RPG::GameCore::Match3::Match3ActionBase*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_KBJAOMNDAPD { static constexpr ::std::uintptr_t rva = 0x1EA14AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBJAOMNDAPD"; using Fn = Fn_KBJAOMNDAPD; };
    ::System::Void KBJAOMNDAPD(::RPG::GameCore::Match3::Match3ActionBase* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_KBJAOMNDAPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::Match3::Match3ActionBase*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_KBJAOMNDAPD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBJAOMNDAPD_2 = ::System::Void (*)(void*, ::RPG::GameCore::Match3::BirdSkillActionGenerateBomb*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_KBJAOMNDAPD_2 { static constexpr ::std::uintptr_t rva = 0x1EA14C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBJAOMNDAPD"; using Fn = Fn_KBJAOMNDAPD_2; };
    ::System::Void KBJAOMNDAPD_2(::RPG::GameCore::Match3::BirdSkillActionGenerateBomb* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_KBJAOMNDAPD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::Match3::BirdSkillActionGenerateBomb*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_KBJAOMNDAPD_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBJAOMNDAPD_3 = ::System::Void (*)(void*, ::RPG::GameCore::Match3::BirdSkillActionGeneratePiece*, const ::MethodInfo*);
    struct Hook_KBJAOMNDAPD_3 { static constexpr ::std::uintptr_t rva = 0x1EA15070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBJAOMNDAPD"; using Fn = Fn_KBJAOMNDAPD_3; };
    ::System::Void KBJAOMNDAPD_3(::RPG::GameCore::Match3::BirdSkillActionGeneratePiece* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_KBJAOMNDAPD_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::Match3::BirdSkillActionGeneratePiece*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_KBJAOMNDAPD_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBJAOMNDAPD_4 = ::System::Void (*)(void*, ::RPG::GameCore::Match3::BirdSkillActionGainRandomProp*, const ::MethodInfo*);
    struct Hook_KBJAOMNDAPD_4 { static constexpr ::std::uintptr_t rva = 0x1EA15350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBJAOMNDAPD"; using Fn = Fn_KBJAOMNDAPD_4; };
    ::System::Void KBJAOMNDAPD_4(::RPG::GameCore::Match3::BirdSkillActionGainRandomProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_KBJAOMNDAPD_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::Match3::BirdSkillActionGainRandomProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_KBJAOMNDAPD_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBJAOMNDAPD_5 = ::System::Void (*)(void*, ::RPG::GameCore::Match3::BirdSkillActionGenerateItemPack*, const ::MethodInfo*);
    struct Hook_KBJAOMNDAPD_5 { static constexpr ::std::uintptr_t rva = 0x1EA15790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBJAOMNDAPD"; using Fn = Fn_KBJAOMNDAPD_5; };
    ::System::Void KBJAOMNDAPD_5(::RPG::GameCore::Match3::BirdSkillActionGenerateItemPack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_KBJAOMNDAPD_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::Match3::BirdSkillActionGenerateItemPack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_KBJAOMNDAPD_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBJEKIHOHKK = ::System::Void (*)(void*, ::EFHNDMENDHI*, ::RPG::GameCore::Match3::BombType, const ::MethodInfo*);
    struct Hook_HBJEKIHOHKK { static constexpr ::std::uintptr_t rva = 0x1EA15DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBJEKIHOHKK"; using Fn = Fn_HBJEKIHOHKK; };
    ::System::Void HBJEKIHOHKK(::EFHNDMENDHI* a1, ::RPG::GameCore::Match3::BombType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_HBJEKIHOHKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFHNDMENDHI*, ::RPG::GameCore::Match3::BombType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_HBJEKIHOHKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFPLDGHECKA = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::GameCore::Match3::BombType, const ::MethodInfo*);
    struct Hook_KFPLDGHECKA { static constexpr ::std::uintptr_t rva = 0x1EA15C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFPLDGHECKA"; using Fn = Fn_KFPLDGHECKA; };
    ::System::Void KFPLDGHECKA(::Il2CppObject* a1, ::RPG::GameCore::Match3::BombType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_KFPLDGHECKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::GameCore::Match3::BombType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_KFPLDGHECKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HEFMPHKHHPC = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean, ::RPG::GameCore::Match3::BombType, const ::MethodInfo*);
    struct Hook_HEFMPHKHHPC { static constexpr ::std::uintptr_t rva = 0x1EA15A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEFMPHKHHPC"; using Fn = Fn_HEFMPHKHHPC; };
    ::System::Boolean HEFMPHKHHPC(::Il2CppObject* a1, ::System::Boolean a2, ::RPG::GameCore::Match3::BombType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_HEFMPHKHHPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean, ::RPG::GameCore::Match3::BombType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_HEFMPHKHHPC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ANIPMGDBBLP = ::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ANIPMGDBBLP { static constexpr ::std::uintptr_t rva = 0x1EA161E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANIPMGDBBLP"; using Fn = Fn_ANIPMGDBBLP; };
    ::System::Void ANIPMGDBBLP(::Il2CppObject* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_ANIPMGDBBLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_ANIPMGDBBLP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NKLIDFDMIDJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NKLIDFDMIDJ { static constexpr ::std::uintptr_t rva = 0x1EA164B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKLIDFDMIDJ"; using Fn = Fn_NKLIDFDMIDJ; };
    ::System::Void NKLIDFDMIDJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_NKLIDFDMIDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_NKLIDFDMIDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KINJMINKEEI = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KINJMINKEEI { static constexpr ::std::uintptr_t rva = 0x1EA16090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINJMINKEEI"; using Fn = Fn_KINJMINKEEI; };
    ::System::Boolean KINJMINKEEI(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_KINJMINKEEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_KINJMINKEEI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MEBHAOBOBBD = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MEBHAOBOBBD { static constexpr ::std::uintptr_t rva = 0x1EA16390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBHAOBOBBD"; using Fn = Fn_MEBHAOBOBBD; };
    ::System::Boolean MEBHAOBOBBD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMKDJDLKLFN_MEBHAOBOBBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMKDJDLKLFN_MEBHAOBOBBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMKDJDLKLFN) == 0x20, "PMKDJDLKLFN size mismatch");
static_assert(offsetof(PMKDJDLKLFN, PDENFEFCAGN) == 0x10, "PMKDJDLKLFN.PDENFEFCAGN offset mismatch");
static_assert(offsetof(PMKDJDLKLFN, FKINCGODJEP) == 0x18, "PMKDJDLKLFN.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
