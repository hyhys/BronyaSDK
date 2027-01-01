#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hc/HCNGEPDMPNK__BJCLGDDKMKP.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HCNGEPDMPNK_CTOR_OFFSET UNITYSDK_OFFSET(0x176D6D30)
#define HCNGEPDMPNK_PCMDDJKOJBM_OFFSET UNITYSDK_OFFSET(0x176D6DE0)
#define HCNGEPDMPNK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x176D7190)
#define HCNGEPDMPNK_OGGPCOKFNEF_OFFSET UNITYSDK_OFFSET(0x176D78C0)
#define HCNGEPDMPNK_OFPNBFJMIDJ_OFFSET UNITYSDK_OFFSET(0x176D75E0)
#define HCNGEPDMPNK_GCBECJJIAKE_OFFSET UNITYSDK_OFFSET(0x176D7550)
#define HCNGEPDMPNK_HJKOOKEOKCH_OFFSET UNITYSDK_OFFSET(0x176D7650)
#define HCNGEPDMPNK_CBAHMGOHKAC_OFFSET UNITYSDK_OFFSET(0x176D7C20)
#define HCNGEPDMPNK_EGIAAMLBIDG_OFFSET UNITYSDK_OFFSET(0x176D80C0)
#define HCNGEPDMPNK_COPCELPIBDN_OFFSET UNITYSDK_OFFSET(0x176D7860)
#define HCNGEPDMPNK_IKALPDLOLPI_OFFSET UNITYSDK_OFFSET(0x176D81B0)

namespace offsets {
struct HCNGEPDMPNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86207u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_DPJNLFBPPCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176D6D30u;
    static constexpr ::std::uintptr_t kRva_PCMDDJKOJBM = 0x176D6DE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x176D7190u;
    static constexpr ::std::uintptr_t kRva_OGGPCOKFNEF = 0x176D78C0u;
    static constexpr ::std::uintptr_t kRva_OFPNBFJMIDJ = 0x176D75E0u;
    static constexpr ::std::uintptr_t kRva_GCBECJJIAKE = 0x176D7550u;
    static constexpr ::std::uintptr_t kRva_HJKOOKEOKCH = 0x176D7650u;
    static constexpr ::std::uintptr_t kRva_CBAHMGOHKAC = 0x176D7C20u;
    static constexpr ::std::uintptr_t kRva_EGIAAMLBIDG = 0x176D80C0u;
    static constexpr ::std::uintptr_t kRva_COPCELPIBDN = 0x176D7860u;
    static constexpr ::std::uintptr_t kRva_IKALPDLOLPI = 0x176D81B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCNGEPDMPNK_TypeDefinitionIndex = 86207u;
#pragma pack(push, 1)
class HCNGEPDMPNK : public ::Il2CppObject {
public:
    using BJCLGDDKMKP = ::HCNGEPDMPNK__BJCLGDDKMKP;
    using u_u_O = ::HCNGEPDMPNK__u_u_O;
    ::IMPIEEHBDPL* PDENFEFCAGN; // 0x10
    ::KPMKDHIJJBK* DPJNLFBPPCH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, ::KPMKDHIJJBK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176D6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, ::KPMKDHIJJBK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGEPDMPNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, ::KPMKDHIJJBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGEPDMPNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PCMDDJKOJBM = ::Il2CppList<::BMMDNDJIFNH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_PCMDDJKOJBM { static constexpr ::std::uintptr_t rva = 0x176D6DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCMDDJKOJBM"; using Fn = Fn_PCMDDJKOJBM; };
    ::Il2CppList<::BMMDNDJIFNH*>* PCMDDJKOJBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGEPDMPNK_PCMDDJKOJBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BMMDNDJIFNH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGEPDMPNK_PCMDDJKOJBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BMMDNDJIFNH* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x176D7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::BMMDNDJIFNH* BPLPBPMEODA(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGEPDMPNK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMMDNDJIFNH* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGEPDMPNK_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGGPCOKFNEF = ::BMMDNDJIFNH* (*)(void*, ::JGLBBKJPDOJ*, const ::MethodInfo*);
    struct Hook_OGGPCOKFNEF { static constexpr ::std::uintptr_t rva = 0x176D78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGGPCOKFNEF"; using Fn = Fn_OGGPCOKFNEF; };
    ::BMMDNDJIFNH* OGGPCOKFNEF(::JGLBBKJPDOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGEPDMPNK_OGGPCOKFNEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMMDNDJIFNH* (*)(void*, ::JGLBBKJPDOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGEPDMPNK_OGGPCOKFNEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFPNBFJMIDJ = ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OFPNBFJMIDJ { static constexpr ::std::uintptr_t rva = 0x176D75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFPNBFJMIDJ"; using Fn = Fn_OFPNBFJMIDJ; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind OFPNBFJMIDJ(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGEPDMPNK_OFPNBFJMIDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGEPDMPNK_OFPNBFJMIDJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GCBECJJIAKE = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GCBECJJIAKE { static constexpr ::std::uintptr_t rva = 0x176D7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCBECJJIAKE"; using Fn = Fn_GCBECJJIAKE; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp GCBECJJIAKE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGEPDMPNK_GCBECJJIAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGEPDMPNK_GCBECJJIAKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJKOOKEOKCH = ::HCNGEPDMPNK__BJCLGDDKMKP (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HJKOOKEOKCH { static constexpr ::std::uintptr_t rva = 0x176D7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKOOKEOKCH"; using Fn = Fn_HJKOOKEOKCH; };
    ::HCNGEPDMPNK__BJCLGDDKMKP HJKOOKEOKCH(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGEPDMPNK_HJKOOKEOKCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HCNGEPDMPNK__BJCLGDDKMKP (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGEPDMPNK_HJKOOKEOKCH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CBAHMGOHKAC = ::RPG::Client::TextID (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CBAHMGOHKAC { static constexpr ::std::uintptr_t rva = 0x176D7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBAHMGOHKAC"; using Fn = Fn_CBAHMGOHKAC; };
    ::RPG::Client::TextID CBAHMGOHKAC(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGEPDMPNK_CBAHMGOHKAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGEPDMPNK_CBAHMGOHKAC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EGIAAMLBIDG = ::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EGIAAMLBIDG { static constexpr ::std::uintptr_t rva = 0x176D80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGIAAMLBIDG"; using Fn = Fn_EGIAAMLBIDG; };
    ::RPG::Client::TextID EGIAAMLBIDG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGEPDMPNK_EGIAAMLBIDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGEPDMPNK_EGIAAMLBIDG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COPCELPIBDN = ::System::Int32 (*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_COPCELPIBDN { static constexpr ::std::uintptr_t rva = 0x176D7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPCELPIBDN"; using Fn = Fn_COPCELPIBDN; };
    static ::System::Int32 COPCELPIBDN(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGEPDMPNK_COPCELPIBDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGEPDMPNK_COPCELPIBDN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IKALPDLOLPI = ::System::Int32 (*)(::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_IKALPDLOLPI { static constexpr ::std::uintptr_t rva = 0x176D81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKALPDLOLPI"; using Fn = Fn_IKALPDLOLPI; };
    static ::System::Int32 IKALPDLOLPI(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGEPDMPNK_IKALPDLOLPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGEPDMPNK_IKALPDLOLPI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCNGEPDMPNK) == 0x20, "HCNGEPDMPNK size mismatch");
static_assert(offsetof(HCNGEPDMPNK, PDENFEFCAGN) == 0x10, "HCNGEPDMPNK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(HCNGEPDMPNK, DPJNLFBPPCH) == 0x18, "HCNGEPDMPNK.DPJNLFBPPCH offset mismatch");
UNITYSDK_DIAG_POP
