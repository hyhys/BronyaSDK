#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPMKDHIJJBK_CTOR_OFFSET UNITYSDK_OFFSET(0xC5847D0)
#define KPMKDHIJJBK_MMNKHPEJICG_OFFSET UNITYSDK_OFFSET(0xC584850)
#define KPMKDHIJJBK_LMKNBIMFCNB_OFFSET UNITYSDK_OFFSET(0xC584C30)
#define KPMKDHIJJBK_EHDNMCHJCKM_OFFSET UNITYSDK_OFFSET(0xC584D40)
#define KPMKDHIJJBK_GNBNFGDOPCP_OFFSET UNITYSDK_OFFSET(0xC585180)
#define KPMKDHIJJBK_OKGPEBEEMPC_OFFSET UNITYSDK_OFFSET(0xC584BE0)
#define KPMKDHIJJBK_BJMBIMFIJPC_OFFSET UNITYSDK_OFFSET(0xC5850E0)

namespace offsets {
struct KPMKDHIJJBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86193u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIKOECNPOGH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5847D0u;
    static constexpr ::std::uintptr_t kRva_MMNKHPEJICG = 0xC584850u;
    static constexpr ::std::uintptr_t kRva_LMKNBIMFCNB = 0xC584C30u;
    static constexpr ::std::uintptr_t kRva_EHDNMCHJCKM = 0xC584D40u;
    static constexpr ::std::uintptr_t kRva_GNBNFGDOPCP = 0xC585180u;
    static constexpr ::std::uintptr_t kRva_OKGPEBEEMPC = 0xC584BE0u;
    static constexpr ::std::uintptr_t kRva_BJMBIMFIJPC = 0xC5850E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPMKDHIJJBK_TypeDefinitionIndex = 86193u;
#pragma pack(push, 1)
class KPMKDHIJJBK : public ::Il2CppObject {
public:
    ::PLIBPMBEJDC* KIKOECNPOGH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLIBPMBEJDC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5847D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLIBPMBEJDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMKDHIJJBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLIBPMBEJDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMKDHIJJBK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMNKHPEJICG = ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MMNKHPEJICG { static constexpr ::std::uintptr_t rva = 0xC584850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMNKHPEJICG"; using Fn = Fn_MMNKHPEJICG; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind MMNKHPEJICG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMKDHIJJBK_MMNKHPEJICG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMKDHIJJBK_MMNKHPEJICG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMKNBIMFCNB = ::MAFLALFABEB* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LMKNBIMFCNB { static constexpr ::std::uintptr_t rva = 0xC584C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMKNBIMFCNB"; using Fn = Fn_LMKNBIMFCNB; };
    ::MAFLALFABEB* LMKNBIMFCNB(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMKDHIJJBK_LMKNBIMFCNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MAFLALFABEB* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMKDHIJJBK_LMKNBIMFCNB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EHDNMCHJCKM = ::System::String* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EHDNMCHJCKM { static constexpr ::std::uintptr_t rva = 0xC584D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHDNMCHJCKM"; using Fn = Fn_EHDNMCHJCKM; };
    ::System::String* EHDNMCHJCKM(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMKDHIJJBK_EHDNMCHJCKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMKDHIJJBK_EHDNMCHJCKM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GNBNFGDOPCP = ::System::String* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GNBNFGDOPCP { static constexpr ::std::uintptr_t rva = 0xC585180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNBNFGDOPCP"; using Fn = Fn_GNBNFGDOPCP; };
    ::System::String* GNBNFGDOPCP(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMKDHIJJBK_GNBNFGDOPCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMKDHIJJBK_GNBNFGDOPCP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OKGPEBEEMPC = ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind (*)(::MENGLBIJAFM, const ::MethodInfo*);
    struct Hook_OKGPEBEEMPC { static constexpr ::std::uintptr_t rva = 0xC584BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKGPEBEEMPC"; using Fn = Fn_OKGPEBEEMPC; };
    static ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind OKGPEBEEMPC(::MENGLBIJAFM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMKDHIJJBK_OKGPEBEEMPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind (*)(::MENGLBIJAFM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMKDHIJJBK_OKGPEBEEMPC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BJMBIMFIJPC = ::System::String* (*)(::MENGLBIJAFM, const ::MethodInfo*);
    struct Hook_BJMBIMFIJPC { static constexpr ::std::uintptr_t rva = 0xC5850E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMBIMFIJPC"; using Fn = Fn_BJMBIMFIJPC; };
    static ::System::String* BJMBIMFIJPC(::MENGLBIJAFM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMKDHIJJBK_BJMBIMFIJPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MENGLBIJAFM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMKDHIJJBK_BJMBIMFIJPC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPMKDHIJJBK) == 0x18, "KPMKDHIJJBK size mismatch");
static_assert(offsetof(KPMKDHIJJBK, KIKOECNPOGH) == 0x10, "KPMKDHIJJBK.KIKOECNPOGH offset mismatch");
UNITYSDK_DIAG_POP
