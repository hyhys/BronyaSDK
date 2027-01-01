#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FKDLIONEFCI_CTOR_OFFSET UNITYSDK_OFFSET(0x17244FB0)
#define FKDLIONEFCI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17244EC0)
#define FKDLIONEFCI_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x17244FC0)
#define FKDLIONEFCI_BPLPBPMEODA_OFFSET_3 UNITYSDK_OFFSET(0x17245090)
#define FKDLIONEFCI_GET_TALENTID_OFFSET UNITYSDK_OFFSET(0x17245160)
#define FKDLIONEFCI_SET_TALENTID_OFFSET UNITYSDK_OFFSET(0x17245170)
#define FKDLIONEFCI_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17245180)
#define FKDLIONEFCI_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17245190)
#define FKDLIONEFCI_GET_NEXTTALENTIDLIST_OFFSET UNITYSDK_OFFSET(0x172451A0)
#define FKDLIONEFCI_SET_NEXTTALENTIDLIST_OFFSET UNITYSDK_OFFSET(0x172451B0)
#define FKDLIONEFCI_GET_UNLOCKIDLIST_OFFSET UNITYSDK_OFFSET(0x172451C0)
#define FKDLIONEFCI_SET_UNLOCKIDLIST_OFFSET UNITYSDK_OFFSET(0x172451D0)
#define FKDLIONEFCI_GET_COST_OFFSET UNITYSDK_OFFSET(0x172451E0)
#define FKDLIONEFCI_SET_COST_OFFSET UNITYSDK_OFFSET(0x172451F0)
#define FKDLIONEFCI_GET_EFFECTTAG_OFFSET UNITYSDK_OFFSET(0x17245200)
#define FKDLIONEFCI_SET_EFFECTTAG_OFFSET UNITYSDK_OFFSET(0x17245210)
#define FKDLIONEFCI_GET_EFFECTTITLE_OFFSET UNITYSDK_OFFSET(0x17245220)
#define FKDLIONEFCI_SET_EFFECTTITLE_OFFSET UNITYSDK_OFFSET(0x17245230)
#define FKDLIONEFCI_GET_EFFECTDESC_OFFSET UNITYSDK_OFFSET(0x17245240)
#define FKDLIONEFCI_SET_EFFECTDESC_OFFSET UNITYSDK_OFFSET(0x17245250)
#define FKDLIONEFCI_GET_EFFECTDESCPARAMLIST_OFFSET UNITYSDK_OFFSET(0x17245260)
#define FKDLIONEFCI_SET_EFFECTDESCPARAMLIST_OFFSET UNITYSDK_OFFSET(0x17245270)
#define FKDLIONEFCI_GET_SENDPACKETCMD_OFFSET UNITYSDK_OFFSET(0x17245280)
#define FKDLIONEFCI_SET_SENDPACKETCMD_OFFSET UNITYSDK_OFFSET(0x17245290)

namespace offsets {
struct FKDLIONEFCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70620u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SendPacketCmd_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EffectDescParamList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NextTalentIDList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Cost_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UnlockIDList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EffectDesc_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_EffectTag_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_EffectTitle_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_TalentID_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17244FB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17244EC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x17244FC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_3 = 0x17245090u;
    static constexpr ::std::uintptr_t kRva_get_TalentID = 0x17245160u;
    static constexpr ::std::uintptr_t kRva_set_TalentID = 0x17245170u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x17245180u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x17245190u;
    static constexpr ::std::uintptr_t kRva_get_NextTalentIDList = 0x172451A0u;
    static constexpr ::std::uintptr_t kRva_set_NextTalentIDList = 0x172451B0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockIDList = 0x172451C0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockIDList = 0x172451D0u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0x172451E0u;
    static constexpr ::std::uintptr_t kRva_set_Cost = 0x172451F0u;
    static constexpr ::std::uintptr_t kRva_get_EffectTag = 0x17245200u;
    static constexpr ::std::uintptr_t kRva_set_EffectTag = 0x17245210u;
    static constexpr ::std::uintptr_t kRva_get_EffectTitle = 0x17245220u;
    static constexpr ::std::uintptr_t kRva_set_EffectTitle = 0x17245230u;
    static constexpr ::std::uintptr_t kRva_get_EffectDesc = 0x17245240u;
    static constexpr ::std::uintptr_t kRva_set_EffectDesc = 0x17245250u;
    static constexpr ::std::uintptr_t kRva_get_EffectDescParamList = 0x17245260u;
    static constexpr ::std::uintptr_t kRva_set_EffectDescParamList = 0x17245270u;
    static constexpr ::std::uintptr_t kRva_get_SendPacketCmd = 0x17245280u;
    static constexpr ::std::uintptr_t kRva_set_SendPacketCmd = 0x17245290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKDLIONEFCI_TypeDefinitionIndex = 70620u;
#pragma pack(push, 1)
class FKDLIONEFCI : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::HAEEPEIBMPB* m_SendPacketCmd_k_u_BackingField; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_EffectDescParamList_k_u_BackingField; // 0x20
    ::Il2CppArray<::System::UInt32>* m_NextTalentIDList_k_u_BackingField; // 0x28
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* m_Cost_k_u_BackingField; // 0x30
    ::Il2CppArray<::System::UInt32>* m_UnlockIDList_k_u_BackingField; // 0x38
    ::RPG::Client::TextID m_EffectDesc_k_u_BackingField; // 0x40
    ::RPG::Client::TextID m_EffectTag_k_u_BackingField; // 0x50
    ::RPG::Client::TextID m_EffectTitle_k_u_BackingField; // 0x60
    ::System::UInt32 m_TalentID_k_u_BackingField; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17244FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FKDLIONEFCI* (*)(::RPG::GameCore::RogueTalentRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17244EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FKDLIONEFCI* BPLPBPMEODA(::RPG::GameCore::RogueTalentRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKDLIONEFCI* (*)(::RPG::GameCore::RogueTalentRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::FKDLIONEFCI* (*)(::RPG::GameCore::RogueNousTalentRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x17244FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::FKDLIONEFCI* BPLPBPMEODA_2(::RPG::GameCore::RogueNousTalentRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKDLIONEFCI* (*)(::RPG::GameCore::RogueNousTalentRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_3 = ::FKDLIONEFCI* (*)(::RPG::GameCore::RogueTournPermanentTalentRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_3 { static constexpr ::std::uintptr_t rva = 0x17245090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_3; };
    static ::FKDLIONEFCI* BPLPBPMEODA_3(::RPG::GameCore::RogueTournPermanentTalentRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_BPLPBPMEODA_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKDLIONEFCI* (*)(::RPG::GameCore::RogueTournPermanentTalentRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_BPLPBPMEODA_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TalentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentID { static constexpr ::std::uintptr_t rva = 0x17245160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentID"; using Fn = Fn_get_TalentID; };
    ::System::UInt32 get_TalentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_GET_TALENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_GET_TALENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TalentID { static constexpr ::std::uintptr_t rva = 0x17245170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentID"; using Fn = Fn_set_TalentID; };
    ::System::Void set_TalentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_SET_TALENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_SET_TALENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x17245180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x17245190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextTalentIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextTalentIDList { static constexpr ::std::uintptr_t rva = 0x172451A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextTalentIDList"; using Fn = Fn_get_NextTalentIDList; };
    ::Il2CppArray<::System::UInt32>* get_NextTalentIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_GET_NEXTTALENTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_GET_NEXTTALENTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextTalentIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NextTalentIDList { static constexpr ::std::uintptr_t rva = 0x172451B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextTalentIDList"; using Fn = Fn_set_NextTalentIDList; };
    ::System::Void set_NextTalentIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_SET_NEXTTALENTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_SET_NEXTTALENTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockIDList { static constexpr ::std::uintptr_t rva = 0x172451C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockIDList"; using Fn = Fn_get_UnlockIDList; };
    ::Il2CppArray<::System::UInt32>* get_UnlockIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_GET_UNLOCKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_GET_UNLOCKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_UnlockIDList { static constexpr ::std::uintptr_t rva = 0x172451D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockIDList"; using Fn = Fn_set_UnlockIDList; };
    ::System::Void set_UnlockIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_SET_UNLOCKIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_SET_UNLOCKIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cost = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0x172451E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_GET_COST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cost = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_Cost { static constexpr ::std::uintptr_t rva = 0x172451F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cost"; using Fn = Fn_set_Cost; };
    ::System::Void set_Cost(::Il2CppArray<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_SET_COST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_SET_COST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectTag { static constexpr ::std::uintptr_t rva = 0x17245200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectTag"; using Fn = Fn_get_EffectTag; };
    ::RPG::Client::TextID get_EffectTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_GET_EFFECTTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_GET_EFFECTTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectTag = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_EffectTag { static constexpr ::std::uintptr_t rva = 0x17245210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectTag"; using Fn = Fn_set_EffectTag; };
    ::System::Void set_EffectTag(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_SET_EFFECTTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_SET_EFFECTTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectTitle { static constexpr ::std::uintptr_t rva = 0x17245220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectTitle"; using Fn = Fn_get_EffectTitle; };
    ::RPG::Client::TextID get_EffectTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_GET_EFFECTTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_GET_EFFECTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_EffectTitle { static constexpr ::std::uintptr_t rva = 0x17245230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectTitle"; using Fn = Fn_set_EffectTitle; };
    ::System::Void set_EffectTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_SET_EFFECTTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_SET_EFFECTTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDesc { static constexpr ::std::uintptr_t rva = 0x17245240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDesc"; using Fn = Fn_get_EffectDesc; };
    ::RPG::Client::TextID get_EffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_GET_EFFECTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_GET_EFFECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_EffectDesc { static constexpr ::std::uintptr_t rva = 0x17245250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectDesc"; using Fn = Fn_set_EffectDesc; };
    ::System::Void set_EffectDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_SET_EFFECTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_SET_EFFECTDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectDescParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDescParamList { static constexpr ::std::uintptr_t rva = 0x17245260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDescParamList"; using Fn = Fn_get_EffectDescParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_EffectDescParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_GET_EFFECTDESCPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_GET_EFFECTDESCPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectDescParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_EffectDescParamList { static constexpr ::std::uintptr_t rva = 0x17245270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectDescParamList"; using Fn = Fn_set_EffectDescParamList; };
    ::System::Void set_EffectDescParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_SET_EFFECTDESCPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_SET_EFFECTDESCPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SendPacketCmd = ::HAEEPEIBMPB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SendPacketCmd { static constexpr ::std::uintptr_t rva = 0x17245280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SendPacketCmd"; using Fn = Fn_get_SendPacketCmd; };
    ::HAEEPEIBMPB* get_SendPacketCmd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_GET_SENDPACKETCMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAEEPEIBMPB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_GET_SENDPACKETCMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SendPacketCmd = ::System::Void (*)(void*, ::HAEEPEIBMPB*, const ::MethodInfo*);
    struct Hook_set_SendPacketCmd { static constexpr ::std::uintptr_t rva = 0x17245290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SendPacketCmd"; using Fn = Fn_set_SendPacketCmd; };
    ::System::Void set_SendPacketCmd(::HAEEPEIBMPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLIONEFCI_SET_SENDPACKETCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAEEPEIBMPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLIONEFCI_SET_SENDPACKETCMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKDLIONEFCI) == 0x78, "FKDLIONEFCI size mismatch");
static_assert(offsetof(FKDLIONEFCI, m_IconPath_k_u_BackingField) == 0x10, "FKDLIONEFCI.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FKDLIONEFCI, m_SendPacketCmd_k_u_BackingField) == 0x18, "FKDLIONEFCI.m_SendPacketCmd_k_u_BackingField offset mismatch");
static_assert(offsetof(FKDLIONEFCI, m_EffectDescParamList_k_u_BackingField) == 0x20, "FKDLIONEFCI.m_EffectDescParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(FKDLIONEFCI, m_NextTalentIDList_k_u_BackingField) == 0x28, "FKDLIONEFCI.m_NextTalentIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(FKDLIONEFCI, m_Cost_k_u_BackingField) == 0x30, "FKDLIONEFCI.m_Cost_k_u_BackingField offset mismatch");
static_assert(offsetof(FKDLIONEFCI, m_UnlockIDList_k_u_BackingField) == 0x38, "FKDLIONEFCI.m_UnlockIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(FKDLIONEFCI, m_EffectDesc_k_u_BackingField) == 0x40, "FKDLIONEFCI.m_EffectDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(FKDLIONEFCI, m_EffectTag_k_u_BackingField) == 0x50, "FKDLIONEFCI.m_EffectTag_k_u_BackingField offset mismatch");
static_assert(offsetof(FKDLIONEFCI, m_EffectTitle_k_u_BackingField) == 0x60, "FKDLIONEFCI.m_EffectTitle_k_u_BackingField offset mismatch");
static_assert(offsetof(FKDLIONEFCI, m_TalentID_k_u_BackingField) == 0x70, "FKDLIONEFCI.m_TalentID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
