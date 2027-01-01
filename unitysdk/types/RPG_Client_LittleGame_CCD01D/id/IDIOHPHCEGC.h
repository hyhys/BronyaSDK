#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define IDIOHPHCEGC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3F6E0)
#define IDIOHPHCEGC_GET_GAMECONTEXTS_OFFSET UNITYSDK_OFFSET(0x1EB3E6B0)
#define IDIOHPHCEGC_SET_GAMECONTEXTS_OFFSET UNITYSDK_OFFSET(0x1EB3E6C0)
#define IDIOHPHCEGC_GET_HIERARCHY_OFFSET UNITYSDK_OFFSET(0x1EB3E6D0)
#define IDIOHPHCEGC_SET_HIERARCHY_OFFSET UNITYSDK_OFFSET(0x1EB3E6E0)
#define IDIOHPHCEGC_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0x1EB3E6F0)
#define IDIOHPHCEGC_SET_SERVICES_OFFSET UNITYSDK_OFFSET(0x1EB3E700)
#define IDIOHPHCEGC_KLIMLDPKOJI_OFFSET UNITYSDK_OFFSET(0x1EB3E710)
#define IDIOHPHCEGC_BLKNBCACMAG_OFFSET UNITYSDK_OFFSET(0x1EB3E770)
#define IDIOHPHCEGC_FGFLNFBHAJK_OFFSET UNITYSDK_OFFSET(0x1EB3E850)
#define IDIOHPHCEGC_KCPDAIIOECK_OFFSET UNITYSDK_OFFSET(0x1EB3E8B0)
#define IDIOHPHCEGC_CNEIEIEIEBG_OFFSET UNITYSDK_OFFSET(0x1EB3E8D0)
#define IDIOHPHCEGC_FLHNHIICBFP_OFFSET UNITYSDK_OFFSET(0x1EB3EFE0)
#define IDIOHPHCEGC_PMEEKJNLHFP_OFFSET UNITYSDK_OFFSET(0x1EB3F680)

namespace offsets {
struct IDIOHPHCEGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43717u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameContexts_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_Hierarchy_k_u_BackingField = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB3F6E0u;
    static constexpr ::std::uintptr_t kRva_get_GameContexts = 0x1EB3E6B0u;
    static constexpr ::std::uintptr_t kRva_set_GameContexts = 0x1EB3E6C0u;
    static constexpr ::std::uintptr_t kRva_get_Hierarchy = 0x1EB3E6D0u;
    static constexpr ::std::uintptr_t kRva_set_Hierarchy = 0x1EB3E6E0u;
    static constexpr ::std::uintptr_t kRva_get_Services = 0x1EB3E6F0u;
    static constexpr ::std::uintptr_t kRva_set_Services = 0x1EB3E700u;
    static constexpr ::std::uintptr_t kRva_KLIMLDPKOJI = 0x1EB3E710u;
    static constexpr ::std::uintptr_t kRva_BLKNBCACMAG = 0x1EB3E770u;
    static constexpr ::std::uintptr_t kRva_FGFLNFBHAJK = 0x1EB3E850u;
    static constexpr ::std::uintptr_t kRva_KCPDAIIOECK = 0x1EB3E8B0u;
    static constexpr ::std::uintptr_t kRva_CNEIEIEIEBG = 0x1EB3E8D0u;
    static constexpr ::std::uintptr_t kRva_FLHNHIICBFP = 0x1EB3EFE0u;
    static constexpr ::std::uintptr_t kRva_PMEEKJNLHFP = 0x1EB3F680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDIOHPHCEGC_TypeDefinitionIndex = 43717u;
#pragma pack(push, 1)
class IDIOHPHCEGC : public ::Il2CppObject {
public:
    using u_u_c = ::IDIOHPHCEGC__u_u_c;
    ::std::uint8_t _pad_0x10[0xB0];
    ::AJCINPHMKLC* m_GameContexts_k_u_BackingField; // 0xC0
    ::Il2CppObject* m_Services_k_u_BackingField; // 0xC8
    ::CMHBBAKMJLI* m_Hierarchy_k_u_BackingField; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB3F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIOHPHCEGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIOHPHCEGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameContexts = ::AJCINPHMKLC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameContexts { static constexpr ::std::uintptr_t rva = 0x1EB3E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameContexts"; using Fn = Fn_get_GameContexts; };
    ::AJCINPHMKLC* get_GameContexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIOHPHCEGC_GET_GAMECONTEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJCINPHMKLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIOHPHCEGC_GET_GAMECONTEXTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameContexts = ::System::Void (*)(void*, ::AJCINPHMKLC*, const ::MethodInfo*);
    struct Hook_set_GameContexts { static constexpr ::std::uintptr_t rva = 0x1EB3E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameContexts"; using Fn = Fn_set_GameContexts; };
    ::System::Void set_GameContexts(::AJCINPHMKLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIOHPHCEGC_SET_GAMECONTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJCINPHMKLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIOHPHCEGC_SET_GAMECONTEXTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Hierarchy = ::CMHBBAKMJLI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hierarchy { static constexpr ::std::uintptr_t rva = 0x1EB3E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hierarchy"; using Fn = Fn_get_Hierarchy; };
    ::CMHBBAKMJLI* get_Hierarchy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIOHPHCEGC_GET_HIERARCHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMHBBAKMJLI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIOHPHCEGC_GET_HIERARCHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Hierarchy = ::System::Void (*)(void*, ::CMHBBAKMJLI*, const ::MethodInfo*);
    struct Hook_set_Hierarchy { static constexpr ::std::uintptr_t rva = 0x1EB3E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Hierarchy"; using Fn = Fn_set_Hierarchy; };
    ::System::Void set_Hierarchy(::CMHBBAKMJLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIOHPHCEGC_SET_HIERARCHY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMHBBAKMJLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIOHPHCEGC_SET_HIERARCHY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Services = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0x1EB3E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::Il2CppObject* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIOHPHCEGC_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIOHPHCEGC_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Services = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Services { static constexpr ::std::uintptr_t rva = 0x1EB3E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Services"; using Fn = Fn_set_Services; };
    ::System::Void set_Services(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIOHPHCEGC_SET_SERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIOHPHCEGC_SET_SERVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLIMLDPKOJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIMLDPKOJI { static constexpr ::std::uintptr_t rva = 0x1EB3E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIMLDPKOJI"; using Fn = Fn_KLIMLDPKOJI; };
    ::System::Void KLIMLDPKOJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIOHPHCEGC_KLIMLDPKOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIOHPHCEGC_KLIMLDPKOJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLKNBCACMAG = ::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*);
    struct Hook_BLKNBCACMAG { static constexpr ::std::uintptr_t rva = 0x1EB3E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLKNBCACMAG"; using Fn = Fn_BLKNBCACMAG; };
    ::OKIBCDEFAAM* BLKNBCACMAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIOHPHCEGC_BLKNBCACMAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIOHPHCEGC_BLKNBCACMAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGFLNFBHAJK = ::LMOMCJICPKP* (*)(void*, const ::MethodInfo*);
    struct Hook_FGFLNFBHAJK { static constexpr ::std::uintptr_t rva = 0x1EB3E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGFLNFBHAJK"; using Fn = Fn_FGFLNFBHAJK; };
    ::LMOMCJICPKP* FGFLNFBHAJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIOHPHCEGC_FGFLNFBHAJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMOMCJICPKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIOHPHCEGC_FGFLNFBHAJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KCPDAIIOECK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KCPDAIIOECK { static constexpr ::std::uintptr_t rva = 0x1EB3E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCPDAIIOECK"; using Fn = Fn_KCPDAIIOECK; };
    ::System::Boolean KCPDAIIOECK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIOHPHCEGC_KCPDAIIOECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIOHPHCEGC_KCPDAIIOECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNEIEIEIEBG = ::OKIBCDEFAAM* (*)(void*, ::System::Int32, ::Entitas::IContext*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState, ::System::Int32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::RPG::GameCore::FixPoint, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CNEIEIEIEBG { static constexpr ::std::uintptr_t rva = 0x1EB3E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNEIEIEIEBG"; using Fn = Fn_CNEIEIEIEBG; };
    ::OKIBCDEFAAM* CNEIEIEIEBG(::System::Int32 a1, ::Entitas::IContext* a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState a3, ::System::Int32 a4, ::System::UInt32 a5, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a6, ::System::Int32 a7, ::System::Int32 a8, ::RPG::GameCore::FixPoint a9, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult a10, ::System::Single a11, ::System::Boolean a12, ::System::Boolean a13, ::System::UInt32 a14, ::System::Boolean a15, ::System::Boolean a16, ::System::UInt32 a17, ::System::Int32 a18, ::System::Int32 a19, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIOHPHCEGC_CNEIEIEIEBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::System::Int32, ::Entitas::IContext*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState, ::System::Int32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::RPG::GameCore::FixPoint, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIOHPHCEGC_CNEIEIEIEBG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, sdk_method_info);
    }
    using Fn_FLHNHIICBFP = ::System::Void (*)(void*, ::System::Int32, ::Entitas::IContext*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState, ::System::Int32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::RPG::GameCore::FixPoint, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FLHNHIICBFP { static constexpr ::std::uintptr_t rva = 0x1EB3EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHNHIICBFP"; using Fn = Fn_FLHNHIICBFP; };
    ::System::Void FLHNHIICBFP(::System::Int32 a1, ::Entitas::IContext* a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState a3, ::System::Int32 a4, ::System::UInt32 a5, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a6, ::System::Int32 a7, ::System::Int32 a8, ::RPG::GameCore::FixPoint a9, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult a10, ::System::Single a11, ::System::Boolean a12, ::System::Boolean a13, ::System::UInt32 a14, ::System::Boolean a15, ::System::Boolean a16, ::System::UInt32 a17, ::System::Int32 a18, ::System::Int32 a19, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIOHPHCEGC_FLHNHIICBFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Entitas::IContext*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState, ::System::Int32, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::RPG::GameCore::FixPoint, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIOHPHCEGC_FLHNHIICBFP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, sdk_method_info);
    }
    using Fn_PMEEKJNLHFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMEEKJNLHFP { static constexpr ::std::uintptr_t rva = 0x1EB3F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMEEKJNLHFP"; using Fn = Fn_PMEEKJNLHFP; };
    ::System::Void PMEEKJNLHFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIOHPHCEGC_PMEEKJNLHFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIOHPHCEGC_PMEEKJNLHFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDIOHPHCEGC) == 0xD8, "IDIOHPHCEGC size mismatch");
static_assert(offsetof(IDIOHPHCEGC, m_GameContexts_k_u_BackingField) == 0xC0, "IDIOHPHCEGC.m_GameContexts_k_u_BackingField offset mismatch");
static_assert(offsetof(IDIOHPHCEGC, m_Services_k_u_BackingField) == 0xC8, "IDIOHPHCEGC.m_Services_k_u_BackingField offset mismatch");
static_assert(offsetof(IDIOHPHCEGC, m_Hierarchy_k_u_BackingField) == 0xD0, "IDIOHPHCEGC.m_Hierarchy_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
