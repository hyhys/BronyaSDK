#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonBattleState.h"

#define MMPJHLINGHK_CTOR_OFFSET UNITYSDK_OFFSET(0xCA31BA0)
#define MMPJHLINGHK_HLEAKHFHFOA_OFFSET UNITYSDK_OFFSET(0xCA31BC0)
#define MMPJHLINGHK_FKGBNJPPMGL_OFFSET UNITYSDK_OFFSET(0xCA31C00)
#define MMPJHLINGHK_KMGMHKPCOKM_OFFSET UNITYSDK_OFFSET(0xCA31C60)
#define MMPJHLINGHK_FKOFDDBAPID_OFFSET UNITYSDK_OFFSET(0xCA31CB0)
#define MMPJHLINGHK_BDGEPBLFAOA_OFFSET UNITYSDK_OFFSET(0xCA31D20)
#define MMPJHLINGHK_HEPKLKCOCGD_OFFSET UNITYSDK_OFFSET(0xCA31D90)
#define MMPJHLINGHK_AHEDFDEKPGJ_OFFSET UNITYSDK_OFFSET(0xCA31DF0)

namespace offsets {
struct MMPJHLINGHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86508u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHJPFDEGBJD = 0x10u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x14u;
    static constexpr ::std::size_t kField_MGKCPIOHPGO = 0x18u;
    static constexpr ::std::size_t kField_FPPAMMLALHB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA31BA0u;
    static constexpr ::std::uintptr_t kRva_HLEAKHFHFOA = 0xCA31BC0u;
    static constexpr ::std::uintptr_t kRva_FKGBNJPPMGL = 0xCA31C00u;
    static constexpr ::std::uintptr_t kRva_KMGMHKPCOKM = 0xCA31C60u;
    static constexpr ::std::uintptr_t kRva_FKOFDDBAPID = 0xCA31CB0u;
    static constexpr ::std::uintptr_t kRva_BDGEPBLFAOA = 0xCA31D20u;
    static constexpr ::std::uintptr_t kRva_HEPKLKCOCGD = 0xCA31D90u;
    static constexpr ::std::uintptr_t kRva_AHEDFDEKPGJ = 0xCA31DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMPJHLINGHK_TypeDefinitionIndex = 86508u;
#pragma pack(push, 1)
class MMPJHLINGHK : public ::Il2CppObject {
public:
    ::System::Int32 CHJPFDEGBJD; // 0x10
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState DLNIGFGLPLJ; // 0x14
    ::System::Int32 MGKCPIOHPGO; // 0x18
    ::System::Boolean FPPAMMLALHB; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA31BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMPJHLINGHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMPJHLINGHK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HLEAKHFHFOA = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState (*)(void*, const ::MethodInfo*);
    struct Hook_HLEAKHFHFOA { static constexpr ::std::uintptr_t rva = 0xCA31BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLEAKHFHFOA"; using Fn = Fn_HLEAKHFHFOA; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState HLEAKHFHFOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMPJHLINGHK_HLEAKHFHFOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMPJHLINGHK_HLEAKHFHFOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKGBNJPPMGL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FKGBNJPPMGL { static constexpr ::std::uintptr_t rva = 0xCA31C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKGBNJPPMGL"; using Fn = Fn_FKGBNJPPMGL; };
    ::System::Boolean FKGBNJPPMGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMPJHLINGHK_FKGBNJPPMGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMPJHLINGHK_FKGBNJPPMGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMGMHKPCOKM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KMGMHKPCOKM { static constexpr ::std::uintptr_t rva = 0xCA31C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMGMHKPCOKM"; using Fn = Fn_KMGMHKPCOKM; };
    ::System::Boolean KMGMHKPCOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMPJHLINGHK_KMGMHKPCOKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMPJHLINGHK_KMGMHKPCOKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKOFDDBAPID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FKOFDDBAPID { static constexpr ::std::uintptr_t rva = 0xCA31CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKOFDDBAPID"; using Fn = Fn_FKOFDDBAPID; };
    ::System::Boolean FKOFDDBAPID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMPJHLINGHK_FKOFDDBAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMPJHLINGHK_FKOFDDBAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDGEPBLFAOA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDGEPBLFAOA { static constexpr ::std::uintptr_t rva = 0xCA31D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDGEPBLFAOA"; using Fn = Fn_BDGEPBLFAOA; };
    ::System::Boolean BDGEPBLFAOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMPJHLINGHK_BDGEPBLFAOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMPJHLINGHK_BDGEPBLFAOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEPKLKCOCGD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HEPKLKCOCGD { static constexpr ::std::uintptr_t rva = 0xCA31D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPKLKCOCGD"; using Fn = Fn_HEPKLKCOCGD; };
    ::System::String* HEPKLKCOCGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMPJHLINGHK_HEPKLKCOCGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMPJHLINGHK_HEPKLKCOCGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHEDFDEKPGJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AHEDFDEKPGJ { static constexpr ::std::uintptr_t rva = 0xCA31DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHEDFDEKPGJ"; using Fn = Fn_AHEDFDEKPGJ; };
    ::System::String* AHEDFDEKPGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMPJHLINGHK_AHEDFDEKPGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMPJHLINGHK_AHEDFDEKPGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMPJHLINGHK) == 0x20, "MMPJHLINGHK size mismatch");
static_assert(offsetof(MMPJHLINGHK, CHJPFDEGBJD) == 0x10, "MMPJHLINGHK.CHJPFDEGBJD offset mismatch");
static_assert(offsetof(MMPJHLINGHK, DLNIGFGLPLJ) == 0x14, "MMPJHLINGHK.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(MMPJHLINGHK, MGKCPIOHPGO) == 0x18, "MMPJHLINGHK.MGKCPIOHPGO offset mismatch");
static_assert(offsetof(MMPJHLINGHK, FPPAMMLALHB) == 0x1C, "MMPJHLINGHK.FPPAMMLALHB offset mismatch");
UNITYSDK_DIAG_POP
