#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightMonsterStageData.h"

#define RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE528880)
#define RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE526D30)
#define RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_GETEXTRADIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE528510)
#define RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_GET_BONUSDROPLIST_OFFSET UNITYSDK_OFFSET(0xE5287F0)
#define RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_SET_BONUSDROPLIST_OFFSET UNITYSDK_OFFSET(0xE528800)
#define RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_GET_OPTIONID_OFFSET UNITYSDK_OFFSET(0xE528810)
#define RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_SET_OPTIONID_OFFSET UNITYSDK_OFFSET(0xE528820)
#define RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_GET_EXTRADIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE528830)

namespace RPG::Client {
namespace offsets {
struct GridFightMonsterBattleStageData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67877u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BonusDropList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OptionID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE528880u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE526D30u;
    static constexpr ::std::uintptr_t kRva_m_GetExtraDifficulty = 0xE528510u;
    static constexpr ::std::uintptr_t kRva_get_BonusDropList = 0xE5287F0u;
    static constexpr ::std::uintptr_t kRva_set_BonusDropList = 0xE528800u;
    static constexpr ::std::uintptr_t kRva_get_OptionID = 0xE528810u;
    static constexpr ::std::uintptr_t kRva_set_OptionID = 0xE528820u;
    static constexpr ::std::uintptr_t kRva_get_ExtraDifficulty = 0xE528830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMonsterBattleStageData_TypeDefinitionIndex = 67877u;
#pragma pack(push, 1)
class GridFightMonsterBattleStageData : public ::RPG::Client::GridFightMonsterStageData {
public:
    using u_u_c = ::RPG::Client::GridFightMonsterBattleStageData__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* m_BonusDropList_k_u_BackingField; // 0x30
    ::System::UInt32 m_OptionID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE528880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KKBGIPCAGGH*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE526D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KKBGIPCAGGH* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKBGIPCAGGH*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetExtraDifficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetExtraDifficulty { static constexpr ::std::uintptr_t rva = 0xE528510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetExtraDifficulty"; using Fn = Fn_m_GetExtraDifficulty; };
    ::System::UInt32 m_GetExtraDifficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_GETEXTRADIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_GETEXTRADIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BonusDropList = ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusDropList { static constexpr ::std::uintptr_t rva = 0xE5287F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusDropList"; using Fn = Fn_get_BonusDropList; };
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* get_BonusDropList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_GET_BONUSDROPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_GET_BONUSDROPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BonusDropList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>*, const ::MethodInfo*);
    struct Hook_set_BonusDropList { static constexpr ::std::uintptr_t rva = 0xE528800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BonusDropList"; using Fn = Fn_set_BonusDropList; };
    ::System::Void set_BonusDropList(::Il2CppList<::RPG::Client::GridFightBonusDropData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_SET_BONUSDROPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_SET_BONUSDROPLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionID { static constexpr ::std::uintptr_t rva = 0xE528810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionID"; using Fn = Fn_get_OptionID; };
    ::System::UInt32 get_OptionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_GET_OPTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_GET_OPTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OptionID { static constexpr ::std::uintptr_t rva = 0xE528820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionID"; using Fn = Fn_set_OptionID; };
    ::System::Void set_OptionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_SET_OPTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_SET_OPTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraDifficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraDifficulty { static constexpr ::std::uintptr_t rva = 0xE528830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraDifficulty"; using Fn = Fn_get_ExtraDifficulty; };
    ::System::UInt32 get_ExtraDifficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_GET_EXTRADIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERBATTLESTAGEDATA_GET_EXTRADIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMonsterBattleStageData) == 0x40, "GridFightMonsterBattleStageData size mismatch");
static_assert(offsetof(GridFightMonsterBattleStageData, m_BonusDropList_k_u_BackingField) == 0x30, "GridFightMonsterBattleStageData.m_BonusDropList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMonsterBattleStageData, m_OptionID_k_u_BackingField) == 0x38, "GridFightMonsterBattleStageData.m_OptionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
