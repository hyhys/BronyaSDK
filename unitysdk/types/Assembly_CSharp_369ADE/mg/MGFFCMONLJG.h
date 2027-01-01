#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RealityShowBuffUpType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MGFFCMONLJG_CTOR_OFFSET UNITYSDK_OFFSET(0xC950830)
#define MGFFCMONLJG_GET_ID_OFFSET UNITYSDK_OFFSET(0xC94F800)
#define MGFFCMONLJG_SET_ID_OFFSET UNITYSDK_OFFSET(0xC94F810)
#define MGFFCMONLJG_GET_MODULEID_OFFSET UNITYSDK_OFFSET(0xC94F820)
#define MGFFCMONLJG_SET_MODULEID_OFFSET UNITYSDK_OFFSET(0xC94F830)
#define MGFFCMONLJG_GET_FIRSTSTAGEEVENTID_OFFSET UNITYSDK_OFFSET(0xC94F840)
#define MGFFCMONLJG_SET_FIRSTSTAGEEVENTID_OFFSET UNITYSDK_OFFSET(0xC94F850)
#define MGFFCMONLJG_GET_SECONDSTAGEEVENTID_OFFSET UNITYSDK_OFFSET(0xC94F860)
#define MGFFCMONLJG_SET_SECONDSTAGEEVENTID_OFFSET UNITYSDK_OFFSET(0xC94F870)
#define MGFFCMONLJG_GET_FIRSTSTAGEBATTLEAREAID_OFFSET UNITYSDK_OFFSET(0xC94F880)
#define MGFFCMONLJG_SET_FIRSTSTAGEBATTLEAREAID_OFFSET UNITYSDK_OFFSET(0xC94F890)
#define MGFFCMONLJG_GET_SECONDSTAGEBATTLEAREAID_OFFSET UNITYSDK_OFFSET(0xC94F8A0)
#define MGFFCMONLJG_SET_SECONDSTAGEBATTLEAREAID_OFFSET UNITYSDK_OFFSET(0xC94F8B0)
#define MGFFCMONLJG_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xC94F8C0)
#define MGFFCMONLJG_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xC94F8D0)
#define MGFFCMONLJG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC94F8E0)
#define MGFFCMONLJG_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC94F8F0)
#define MGFFCMONLJG_GET_GUIDEID_OFFSET UNITYSDK_OFFSET(0xC94F900)
#define MGFFCMONLJG_SET_GUIDEID_OFFSET UNITYSDK_OFFSET(0xC94F910)
#define MGFFCMONLJG_GET_MONSTERID_OFFSET UNITYSDK_OFFSET(0xC94F920)
#define MGFFCMONLJG_SET_MONSTERID_OFFSET UNITYSDK_OFFSET(0xC94F930)
#define MGFFCMONLJG_DKKOBDEHBPO_OFFSET UNITYSDK_OFFSET(0xC94F940)
#define MGFFCMONLJG_GET_TRIALAVATARIDS_OFFSET UNITYSDK_OFFSET(0xC94FBA0)
#define MGFFCMONLJG_SET_TRIALAVATARIDS_OFFSET UNITYSDK_OFFSET(0xC94FBB0)
#define MGFFCMONLJG_GET_STRATEGY_OFFSET UNITYSDK_OFFSET(0xC94FBC0)
#define MGFFCMONLJG_SET_STRATEGY_OFFSET UNITYSDK_OFFSET(0xC94FBD0)
#define MGFFCMONLJG_GET_BUFFUPTYPE_OFFSET UNITYSDK_OFFSET(0xC94FBE0)
#define MGFFCMONLJG_SET_BUFFUPTYPE_OFFSET UNITYSDK_OFFSET(0xC94FBF0)
#define MGFFCMONLJG_GET_BUFFTIERS_OFFSET UNITYSDK_OFFSET(0xC94FC00)
#define MGFFCMONLJG_SET_BUFFTIERS_OFFSET UNITYSDK_OFFSET(0xC94FC10)
#define MGFFCMONLJG_KNEGHJCPIGO_OFFSET UNITYSDK_OFFSET(0xC94FC20)
#define MGFFCMONLJG_BKCIPAAHMKF_OFFSET UNITYSDK_OFFSET(0xC94FD80)
#define MGFFCMONLJG_NNHIIOLNCDO_OFFSET UNITYSDK_OFFSET(0xC94F9D0)
#define MGFFCMONLJG_AKDEDKCPELJ_OFFSET UNITYSDK_OFFSET(0xC950270)
#define MGFFCMONLJG_BCFLAMODLAD_OFFSET UNITYSDK_OFFSET(0xC9502C0)
#define MGFFCMONLJG_PKIPKAOAMHF_OFFSET UNITYSDK_OFFSET(0xC950340)

namespace offsets {
struct MGFFCMONLJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87522u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffTiers_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TrialAvatarIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SecondStageBattleAreaID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SecondStageEventID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_BuffUpType_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ModuleID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_GuideID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MonsterID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_FirstStageBattleAreaID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_FirstStageEventID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_Strategy_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC950830u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC94F800u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xC94F810u;
    static constexpr ::std::uintptr_t kRva_get_ModuleID = 0xC94F820u;
    static constexpr ::std::uintptr_t kRva_set_ModuleID = 0xC94F830u;
    static constexpr ::std::uintptr_t kRva_get_FirstStageEventID = 0xC94F840u;
    static constexpr ::std::uintptr_t kRva_set_FirstStageEventID = 0xC94F850u;
    static constexpr ::std::uintptr_t kRva_get_SecondStageEventID = 0xC94F860u;
    static constexpr ::std::uintptr_t kRva_set_SecondStageEventID = 0xC94F870u;
    static constexpr ::std::uintptr_t kRva_get_FirstStageBattleAreaID = 0xC94F880u;
    static constexpr ::std::uintptr_t kRva_set_FirstStageBattleAreaID = 0xC94F890u;
    static constexpr ::std::uintptr_t kRva_get_SecondStageBattleAreaID = 0xC94F8A0u;
    static constexpr ::std::uintptr_t kRva_set_SecondStageBattleAreaID = 0xC94F8B0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xC94F8C0u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xC94F8D0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xC94F8E0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xC94F8F0u;
    static constexpr ::std::uintptr_t kRva_get_GuideID = 0xC94F900u;
    static constexpr ::std::uintptr_t kRva_set_GuideID = 0xC94F910u;
    static constexpr ::std::uintptr_t kRva_get_MonsterID = 0xC94F920u;
    static constexpr ::std::uintptr_t kRva_set_MonsterID = 0xC94F930u;
    static constexpr ::std::uintptr_t kRva_DKKOBDEHBPO = 0xC94F940u;
    static constexpr ::std::uintptr_t kRva_get_TrialAvatarIDs = 0xC94FBA0u;
    static constexpr ::std::uintptr_t kRva_set_TrialAvatarIDs = 0xC94FBB0u;
    static constexpr ::std::uintptr_t kRva_get_Strategy = 0xC94FBC0u;
    static constexpr ::std::uintptr_t kRva_set_Strategy = 0xC94FBD0u;
    static constexpr ::std::uintptr_t kRva_get_BuffUpType = 0xC94FBE0u;
    static constexpr ::std::uintptr_t kRva_set_BuffUpType = 0xC94FBF0u;
    static constexpr ::std::uintptr_t kRva_get_BuffTiers = 0xC94FC00u;
    static constexpr ::std::uintptr_t kRva_set_BuffTiers = 0xC94FC10u;
    static constexpr ::std::uintptr_t kRva_KNEGHJCPIGO = 0xC94FC20u;
    static constexpr ::std::uintptr_t kRva_BKCIPAAHMKF = 0xC94FD80u;
    static constexpr ::std::uintptr_t kRva_NNHIIOLNCDO = 0xC94F9D0u;
    static constexpr ::std::uintptr_t kRva_AKDEDKCPELJ = 0xC950270u;
    static constexpr ::std::uintptr_t kRva_BCFLAMODLAD = 0xC9502C0u;
    static constexpr ::std::uintptr_t kRva_PKIPKAOAMHF = 0xC950340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGFFCMONLJG_TypeDefinitionIndex = 87522u;
#pragma pack(push, 1)
class MGFFCMONLJG : public ::Il2CppObject {
public:
    ::Il2CppObject* m_BuffTiers_k_u_BackingField; // 0x10
    ::Il2CppObject* m_TrialAvatarIDs_k_u_BackingField; // 0x18
    ::System::String* m_IconPath_k_u_BackingField; // 0x20
    ::System::UInt32 m_SecondStageBattleAreaID_k_u_BackingField; // 0x28
    ::System::UInt32 m_SecondStageEventID_k_u_BackingField; // 0x2C
    ::RPG::GameCore::RealityShowBuffUpType m_BuffUpType_k_u_BackingField; // 0x30
    ::System::UInt32 m_ModuleID_k_u_BackingField; // 0x34
    ::System::UInt32 m_GuideID_k_u_BackingField; // 0x38
    ::System::UInt32 m_MonsterID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_ID_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x48
    ::System::UInt32 m_FirstStageBattleAreaID_k_u_BackingField; // 0x58
    ::System::UInt32 m_FirstStageEventID_k_u_BackingField; // 0x5C
    ::RPG::Client::TextID m_Strategy_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC950830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC94F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xC94F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModuleID { static constexpr ::std::uintptr_t rva = 0xC94F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModuleID"; using Fn = Fn_get_ModuleID; };
    ::System::UInt32 get_ModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_GET_MODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_GET_MODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModuleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ModuleID { static constexpr ::std::uintptr_t rva = 0xC94F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModuleID"; using Fn = Fn_set_ModuleID; };
    ::System::Void set_ModuleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_SET_MODULEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_SET_MODULEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstStageEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstStageEventID { static constexpr ::std::uintptr_t rva = 0xC94F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstStageEventID"; using Fn = Fn_get_FirstStageEventID; };
    ::System::UInt32 get_FirstStageEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_GET_FIRSTSTAGEEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_GET_FIRSTSTAGEEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstStageEventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FirstStageEventID { static constexpr ::std::uintptr_t rva = 0xC94F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstStageEventID"; using Fn = Fn_set_FirstStageEventID; };
    ::System::Void set_FirstStageEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_SET_FIRSTSTAGEEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_SET_FIRSTSTAGEEVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SecondStageEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondStageEventID { static constexpr ::std::uintptr_t rva = 0xC94F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecondStageEventID"; using Fn = Fn_get_SecondStageEventID; };
    ::System::UInt32 get_SecondStageEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_GET_SECONDSTAGEEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_GET_SECONDSTAGEEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SecondStageEventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SecondStageEventID { static constexpr ::std::uintptr_t rva = 0xC94F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SecondStageEventID"; using Fn = Fn_set_SecondStageEventID; };
    ::System::Void set_SecondStageEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_SET_SECONDSTAGEEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_SET_SECONDSTAGEEVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstStageBattleAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstStageBattleAreaID { static constexpr ::std::uintptr_t rva = 0xC94F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstStageBattleAreaID"; using Fn = Fn_get_FirstStageBattleAreaID; };
    ::System::UInt32 get_FirstStageBattleAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_GET_FIRSTSTAGEBATTLEAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_GET_FIRSTSTAGEBATTLEAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstStageBattleAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FirstStageBattleAreaID { static constexpr ::std::uintptr_t rva = 0xC94F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstStageBattleAreaID"; using Fn = Fn_set_FirstStageBattleAreaID; };
    ::System::Void set_FirstStageBattleAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_SET_FIRSTSTAGEBATTLEAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_SET_FIRSTSTAGEBATTLEAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SecondStageBattleAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondStageBattleAreaID { static constexpr ::std::uintptr_t rva = 0xC94F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecondStageBattleAreaID"; using Fn = Fn_get_SecondStageBattleAreaID; };
    ::System::UInt32 get_SecondStageBattleAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_GET_SECONDSTAGEBATTLEAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_GET_SECONDSTAGEBATTLEAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SecondStageBattleAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SecondStageBattleAreaID { static constexpr ::std::uintptr_t rva = 0xC94F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SecondStageBattleAreaID"; using Fn = Fn_set_SecondStageBattleAreaID; };
    ::System::Void set_SecondStageBattleAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_SET_SECONDSTAGEBATTLEAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_SET_SECONDSTAGEBATTLEAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xC94F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xC94F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xC94F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xC94F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuideID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideID { static constexpr ::std::uintptr_t rva = 0xC94F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideID"; using Fn = Fn_get_GuideID; };
    ::System::UInt32 get_GuideID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_GET_GUIDEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_GET_GUIDEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GuideID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GuideID { static constexpr ::std::uintptr_t rva = 0xC94F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GuideID"; using Fn = Fn_set_GuideID; };
    ::System::Void set_GuideID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_SET_GUIDEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_SET_GUIDEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterID { static constexpr ::std::uintptr_t rva = 0xC94F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterID"; using Fn = Fn_get_MonsterID; };
    ::System::UInt32 get_MonsterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_GET_MONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_GET_MONSTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MonsterID { static constexpr ::std::uintptr_t rva = 0xC94F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterID"; using Fn = Fn_set_MonsterID; };
    ::System::Void set_MonsterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_SET_MONSTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_SET_MONSTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKKOBDEHBPO = ::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DKKOBDEHBPO { static constexpr ::std::uintptr_t rva = 0xC94F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKOBDEHBPO"; using Fn = Fn_DKKOBDEHBPO; };
    ::System::UInt32 DKKOBDEHBPO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_DKKOBDEHBPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_DKKOBDEHBPO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrialAvatarIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialAvatarIDs { static constexpr ::std::uintptr_t rva = 0xC94FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialAvatarIDs"; using Fn = Fn_get_TrialAvatarIDs; };
    ::Il2CppObject* get_TrialAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_GET_TRIALAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_GET_TRIALAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrialAvatarIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TrialAvatarIDs { static constexpr ::std::uintptr_t rva = 0xC94FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrialAvatarIDs"; using Fn = Fn_set_TrialAvatarIDs; };
    ::System::Void set_TrialAvatarIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_SET_TRIALAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_SET_TRIALAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Strategy = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Strategy { static constexpr ::std::uintptr_t rva = 0xC94FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Strategy"; using Fn = Fn_get_Strategy; };
    ::RPG::Client::TextID get_Strategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_GET_STRATEGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_GET_STRATEGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Strategy = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Strategy { static constexpr ::std::uintptr_t rva = 0xC94FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Strategy"; using Fn = Fn_set_Strategy; };
    ::System::Void set_Strategy(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_SET_STRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_SET_STRATEGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffUpType = ::RPG::GameCore::RealityShowBuffUpType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffUpType { static constexpr ::std::uintptr_t rva = 0xC94FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffUpType"; using Fn = Fn_get_BuffUpType; };
    ::RPG::GameCore::RealityShowBuffUpType get_BuffUpType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_GET_BUFFUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RealityShowBuffUpType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_GET_BUFFUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffUpType = ::System::Void (*)(void*, ::RPG::GameCore::RealityShowBuffUpType, const ::MethodInfo*);
    struct Hook_set_BuffUpType { static constexpr ::std::uintptr_t rva = 0xC94FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffUpType"; using Fn = Fn_set_BuffUpType; };
    ::System::Void set_BuffUpType(::RPG::GameCore::RealityShowBuffUpType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_SET_BUFFUPTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RealityShowBuffUpType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_SET_BUFFUPTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffTiers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffTiers { static constexpr ::std::uintptr_t rva = 0xC94FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffTiers"; using Fn = Fn_get_BuffTiers; };
    ::Il2CppObject* get_BuffTiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_GET_BUFFTIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_GET_BUFFTIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffTiers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BuffTiers { static constexpr ::std::uintptr_t rva = 0xC94FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffTiers"; using Fn = Fn_set_BuffTiers; };
    ::System::Void set_BuffTiers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_SET_BUFFTIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_SET_BUFFTIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNEGHJCPIGO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KNEGHJCPIGO { static constexpr ::std::uintptr_t rva = 0xC94FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNEGHJCPIGO"; using Fn = Fn_KNEGHJCPIGO; };
    ::System::UInt32 KNEGHJCPIGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_KNEGHJCPIGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_KNEGHJCPIGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKCIPAAHMKF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BKCIPAAHMKF { static constexpr ::std::uintptr_t rva = 0xC94FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCIPAAHMKF"; using Fn = Fn_BKCIPAAHMKF; };
    ::System::UInt32 BKCIPAAHMKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_BKCIPAAHMKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_BKCIPAAHMKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNHIIOLNCDO = ::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NNHIIOLNCDO { static constexpr ::std::uintptr_t rva = 0xC94F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNHIIOLNCDO"; using Fn = Fn_NNHIIOLNCDO; };
    ::System::UInt32 NNHIIOLNCDO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_NNHIIOLNCDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_NNHIIOLNCDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKDEDKCPELJ = ::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AKDEDKCPELJ { static constexpr ::std::uintptr_t rva = 0xC950270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKDEDKCPELJ"; using Fn = Fn_AKDEDKCPELJ; };
    ::System::UInt32 AKDEDKCPELJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_AKDEDKCPELJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_AKDEDKCPELJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCFLAMODLAD = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BCFLAMODLAD { static constexpr ::std::uintptr_t rva = 0xC9502C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCFLAMODLAD"; using Fn = Fn_BCFLAMODLAD; };
    ::System::Single BCFLAMODLAD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_BCFLAMODLAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_BCFLAMODLAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKIPKAOAMHF = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PKIPKAOAMHF { static constexpr ::std::uintptr_t rva = 0xC950340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKIPKAOAMHF"; using Fn = Fn_PKIPKAOAMHF; };
    ::System::UInt32 PKIPKAOAMHF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFFCMONLJG_PKIPKAOAMHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFFCMONLJG_PKIPKAOAMHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGFFCMONLJG) == 0x70, "MGFFCMONLJG size mismatch");
static_assert(offsetof(MGFFCMONLJG, m_BuffTiers_k_u_BackingField) == 0x10, "MGFFCMONLJG.m_BuffTiers_k_u_BackingField offset mismatch");
static_assert(offsetof(MGFFCMONLJG, m_TrialAvatarIDs_k_u_BackingField) == 0x18, "MGFFCMONLJG.m_TrialAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(MGFFCMONLJG, m_IconPath_k_u_BackingField) == 0x20, "MGFFCMONLJG.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MGFFCMONLJG, m_SecondStageBattleAreaID_k_u_BackingField) == 0x28, "MGFFCMONLJG.m_SecondStageBattleAreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(MGFFCMONLJG, m_SecondStageEventID_k_u_BackingField) == 0x2C, "MGFFCMONLJG.m_SecondStageEventID_k_u_BackingField offset mismatch");
static_assert(offsetof(MGFFCMONLJG, m_BuffUpType_k_u_BackingField) == 0x30, "MGFFCMONLJG.m_BuffUpType_k_u_BackingField offset mismatch");
static_assert(offsetof(MGFFCMONLJG, m_ModuleID_k_u_BackingField) == 0x34, "MGFFCMONLJG.m_ModuleID_k_u_BackingField offset mismatch");
static_assert(offsetof(MGFFCMONLJG, m_GuideID_k_u_BackingField) == 0x38, "MGFFCMONLJG.m_GuideID_k_u_BackingField offset mismatch");
static_assert(offsetof(MGFFCMONLJG, m_MonsterID_k_u_BackingField) == 0x3C, "MGFFCMONLJG.m_MonsterID_k_u_BackingField offset mismatch");
static_assert(offsetof(MGFFCMONLJG, m_ID_k_u_BackingField) == 0x40, "MGFFCMONLJG.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(MGFFCMONLJG, m_Title_k_u_BackingField) == 0x48, "MGFFCMONLJG.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(MGFFCMONLJG, m_FirstStageBattleAreaID_k_u_BackingField) == 0x58, "MGFFCMONLJG.m_FirstStageBattleAreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(MGFFCMONLJG, m_FirstStageEventID_k_u_BackingField) == 0x5C, "MGFFCMONLJG.m_FirstStageEventID_k_u_BackingField offset mismatch");
static_assert(offsetof(MGFFCMONLJG, m_Strategy_k_u_BackingField) == 0x60, "MGFFCMONLJG.m_Strategy_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
