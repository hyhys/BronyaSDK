#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"

#define HIONNOJPPJG_CTOR_OFFSET UNITYSDK_OFFSET(0x177C8760)
#define HIONNOJPPJG_GET_ACTIONITEMID_OFFSET UNITYSDK_OFFSET(0x177C8770)
#define HIONNOJPPJG_GET_CASTERSIDE_OFFSET UNITYSDK_OFFSET(0x177C8780)
#define HIONNOJPPJG_GET_TARGETSIDE_OFFSET UNITYSDK_OFFSET(0x177C8790)

namespace offsets {
struct HIONNOJPPJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86521u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetSide_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CasterSide_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ActionItemID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177C8760u;
    static constexpr ::std::uintptr_t kRva_get_ActionItemID = 0x177C8770u;
    static constexpr ::std::uintptr_t kRva_get_CasterSide = 0x177C8780u;
    static constexpr ::std::uintptr_t kRva_get_TargetSide = 0x177C8790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIONNOJPPJG_TypeDefinitionIndex = 86521u;
#pragma pack(push, 1)
class HIONNOJPPJG : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp m_TargetSide_k_u_BackingField; // 0x10
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp m_CasterSide_k_u_BackingField; // 0x14
    ::System::Int32 m_ActionItemID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177C8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIONNOJPPJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIONNOJPPJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ActionItemID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionItemID { static constexpr ::std::uintptr_t rva = 0x177C8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionItemID"; using Fn = Fn_get_ActionItemID; };
    ::System::Int32 get_ActionItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIONNOJPPJG_GET_ACTIONITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIONNOJPPJG_GET_ACTIONITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CasterSide = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp (*)(void*, const ::MethodInfo*);
    struct Hook_get_CasterSide { static constexpr ::std::uintptr_t rva = 0x177C8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CasterSide"; using Fn = Fn_get_CasterSide; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp get_CasterSide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIONNOJPPJG_GET_CASTERSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIONNOJPPJG_GET_CASTERSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetSide = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetSide { static constexpr ::std::uintptr_t rva = 0x177C8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetSide"; using Fn = Fn_get_TargetSide; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp get_TargetSide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIONNOJPPJG_GET_TARGETSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIONNOJPPJG_GET_TARGETSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIONNOJPPJG) == 0x20, "HIONNOJPPJG size mismatch");
static_assert(offsetof(HIONNOJPPJG, m_TargetSide_k_u_BackingField) == 0x10, "HIONNOJPPJG.m_TargetSide_k_u_BackingField offset mismatch");
static_assert(offsetof(HIONNOJPPJG, m_CasterSide_k_u_BackingField) == 0x14, "HIONNOJPPJG.m_CasterSide_k_u_BackingField offset mismatch");
static_assert(offsetof(HIONNOJPPJG, m_ActionItemID_k_u_BackingField) == 0x18, "HIONNOJPPJG.m_ActionItemID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
