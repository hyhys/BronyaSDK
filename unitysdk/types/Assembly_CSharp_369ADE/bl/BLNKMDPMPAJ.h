#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gk/GKBGABPKKPH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jp/JPGJBBHHFDE.h"

#define BLNKMDPMPAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCAEBB80)
#define BLNKMDPMPAJ_EBNAFAIJLIE_OFFSET UNITYSDK_OFFSET(0xCAEBB90)
#define BLNKMDPMPAJ_DNNKHGLKLIA_OFFSET UNITYSDK_OFFSET(0xCAEBED0)
#define BLNKMDPMPAJ_BAMCDOECKPM_OFFSET UNITYSDK_OFFSET(0xCAEC070)
#define BLNKMDPMPAJ_IBBBPLEFNGC_OFFSET UNITYSDK_OFFSET(0xCAEC210)
#define BLNKMDPMPAJ_GBLPHNJAMAJ_OFFSET UNITYSDK_OFFSET(0xCAEC310)
#define BLNKMDPMPAJ_NCJEBGJIIMG_OFFSET UNITYSDK_OFFSET(0xCAEC4A0)
#define BLNKMDPMPAJ_MOPKOIOIGFA_OFFSET UNITYSDK_OFFSET(0xCAEC620)
#define BLNKMDPMPAJ_IOAEBCKDAEO_OFFSET UNITYSDK_OFFSET(0xCAEC720)
#define BLNKMDPMPAJ_IOAEBCKDAEO_OFFSET_2 UNITYSDK_OFFSET(0xCAEC970)
#define BLNKMDPMPAJ_KEHOIFLPBBM_OFFSET UNITYSDK_OFFSET(0xCAECB70)
#define BLNKMDPMPAJ_ANGNICDKADH_OFFSET UNITYSDK_OFFSET(0xCAED070)
#define BLNKMDPMPAJ_JCEMLMIABIP_OFFSET UNITYSDK_OFFSET(0xCAED200)
#define BLNKMDPMPAJ_HLCCDANBJAJ_OFFSET UNITYSDK_OFFSET(0xCAED3E0)

namespace offsets {
struct BLNKMDPMPAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81051u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAEBB80u;
    static constexpr ::std::uintptr_t kRva_EBNAFAIJLIE = 0xCAEBB90u;
    static constexpr ::std::uintptr_t kRva_DNNKHGLKLIA = 0xCAEBED0u;
    static constexpr ::std::uintptr_t kRva_BAMCDOECKPM = 0xCAEC070u;
    static constexpr ::std::uintptr_t kRva_IBBBPLEFNGC = 0xCAEC210u;
    static constexpr ::std::uintptr_t kRva_GBLPHNJAMAJ = 0xCAEC310u;
    static constexpr ::std::uintptr_t kRva_NCJEBGJIIMG = 0xCAEC4A0u;
    static constexpr ::std::uintptr_t kRva_MOPKOIOIGFA = 0xCAEC620u;
    static constexpr ::std::uintptr_t kRva_IOAEBCKDAEO = 0xCAEC720u;
    static constexpr ::std::uintptr_t kRva_IOAEBCKDAEO_2 = 0xCAEC970u;
    static constexpr ::std::uintptr_t kRva_KEHOIFLPBBM = 0xCAECB70u;
    static constexpr ::std::uintptr_t kRva_ANGNICDKADH = 0xCAED070u;
    static constexpr ::std::uintptr_t kRva_JCEMLMIABIP = 0xCAED200u;
    static constexpr ::std::uintptr_t kRva_HLCCDANBJAJ = 0xCAED3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLNKMDPMPAJ_TypeDefinitionIndex = 81051u;
#pragma pack(push, 1)
class BLNKMDPMPAJ : public ::Il2CppObject {
public:
    ::IMPIEEHBDPL* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAEBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNKMDPMPAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNKMDPMPAJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBNAFAIJLIE = ::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*);
    struct Hook_EBNAFAIJLIE { static constexpr ::std::uintptr_t rva = 0xCAEBB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBNAFAIJLIE"; using Fn = Fn_EBNAFAIJLIE; };
    ::OKIBCDEFAAM* EBNAFAIJLIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNKMDPMPAJ_EBNAFAIJLIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNKMDPMPAJ_EBNAFAIJLIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNNKHGLKLIA = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, ::GKBGABPKKPH, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_DNNKHGLKLIA { static constexpr ::std::uintptr_t rva = 0xCAEBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNNKHGLKLIA"; using Fn = Fn_DNNKHGLKLIA; };
    ::OKIBCDEFAAM* DNNKHGLKLIA(::OKIBCDEFAAM* a1, ::GKBGABPKKPH a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNKMDPMPAJ_DNNKHGLKLIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, ::GKBGABPKKPH, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNKMDPMPAJ_DNNKHGLKLIA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BAMCDOECKPM = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_BAMCDOECKPM { static constexpr ::std::uintptr_t rva = 0xCAEC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAMCDOECKPM"; using Fn = Fn_BAMCDOECKPM; };
    ::OKIBCDEFAAM* BAMCDOECKPM(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNKMDPMPAJ_BAMCDOECKPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNKMDPMPAJ_BAMCDOECKPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBBBPLEFNGC = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_IBBBPLEFNGC { static constexpr ::std::uintptr_t rva = 0xCAEC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBBBPLEFNGC"; using Fn = Fn_IBBBPLEFNGC; };
    ::OKIBCDEFAAM* IBBBPLEFNGC(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNKMDPMPAJ_IBBBPLEFNGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNKMDPMPAJ_IBBBPLEFNGC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBLPHNJAMAJ = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_GBLPHNJAMAJ { static constexpr ::std::uintptr_t rva = 0xCAEC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBLPHNJAMAJ"; using Fn = Fn_GBLPHNJAMAJ; };
    ::OKIBCDEFAAM* GBLPHNJAMAJ(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNKMDPMPAJ_GBLPHNJAMAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNKMDPMPAJ_GBLPHNJAMAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCJEBGJIIMG = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_NCJEBGJIIMG { static constexpr ::std::uintptr_t rva = 0xCAEC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCJEBGJIIMG"; using Fn = Fn_NCJEBGJIIMG; };
    ::OKIBCDEFAAM* NCJEBGJIIMG(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNKMDPMPAJ_NCJEBGJIIMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNKMDPMPAJ_NCJEBGJIIMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOPKOIOIGFA = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_MOPKOIOIGFA { static constexpr ::std::uintptr_t rva = 0xCAEC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOPKOIOIGFA"; using Fn = Fn_MOPKOIOIGFA; };
    ::OKIBCDEFAAM* MOPKOIOIGFA(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNKMDPMPAJ_MOPKOIOIGFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNKMDPMPAJ_MOPKOIOIGFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOAEBCKDAEO = ::OKIBCDEFAAM* (*)(void*, ::MHFNOFEKGJJ*, ::NONNLPDBNAL*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IOAEBCKDAEO { static constexpr ::std::uintptr_t rva = 0xCAEC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOAEBCKDAEO"; using Fn = Fn_IOAEBCKDAEO; };
    ::OKIBCDEFAAM* IOAEBCKDAEO(::MHFNOFEKGJJ* a1, ::NONNLPDBNAL* a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNKMDPMPAJ_IOAEBCKDAEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::MHFNOFEKGJJ*, ::NONNLPDBNAL*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNKMDPMPAJ_IOAEBCKDAEO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IOAEBCKDAEO_2 = ::OKIBCDEFAAM* (*)(void*, ::MHFNOFEKGJJ*, ::NAPMNOHFIME*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IOAEBCKDAEO_2 { static constexpr ::std::uintptr_t rva = 0xCAEC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOAEBCKDAEO"; using Fn = Fn_IOAEBCKDAEO_2; };
    ::OKIBCDEFAAM* IOAEBCKDAEO_2(::MHFNOFEKGJJ* a1, ::NAPMNOHFIME* a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNKMDPMPAJ_IOAEBCKDAEO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::MHFNOFEKGJJ*, ::NAPMNOHFIME*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNKMDPMPAJ_IOAEBCKDAEO_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KEHOIFLPBBM = ::OKIBCDEFAAM* (*)(void*, ::JPGJBBHHFDE, const ::MethodInfo*);
    struct Hook_KEHOIFLPBBM { static constexpr ::std::uintptr_t rva = 0xCAECB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEHOIFLPBBM"; using Fn = Fn_KEHOIFLPBBM; };
    ::OKIBCDEFAAM* KEHOIFLPBBM(::JPGJBBHHFDE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNKMDPMPAJ_KEHOIFLPBBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::JPGJBBHHFDE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNKMDPMPAJ_KEHOIFLPBBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANGNICDKADH = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ANGNICDKADH { static constexpr ::std::uintptr_t rva = 0xCAED070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANGNICDKADH"; using Fn = Fn_ANGNICDKADH; };
    ::OKIBCDEFAAM* ANGNICDKADH(::OKIBCDEFAAM* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNKMDPMPAJ_ANGNICDKADH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNKMDPMPAJ_ANGNICDKADH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JCEMLMIABIP = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JCEMLMIABIP { static constexpr ::std::uintptr_t rva = 0xCAED200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCEMLMIABIP"; using Fn = Fn_JCEMLMIABIP; };
    ::OKIBCDEFAAM* JCEMLMIABIP(::OKIBCDEFAAM* a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNKMDPMPAJ_JCEMLMIABIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNKMDPMPAJ_JCEMLMIABIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HLCCDANBJAJ = ::OKIBCDEFAAM* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::Int32, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HLCCDANBJAJ { static constexpr ::std::uintptr_t rva = 0xCAED3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLCCDANBJAJ"; using Fn = Fn_HLCCDANBJAJ; };
    ::OKIBCDEFAAM* HLCCDANBJAJ(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a8, ::System::Int32 a9, ::System::UInt32 a10, ::System::Boolean a11, ::System::UInt32 a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNKMDPMPAJ_HLCCDANBJAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::Int32, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNKMDPMPAJ_HLCCDANBJAJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLNKMDPMPAJ) == 0x18, "BLNKMDPMPAJ size mismatch");
static_assert(offsetof(BLNKMDPMPAJ, PDENFEFCAGN) == 0x10, "BLNKMDPMPAJ.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
