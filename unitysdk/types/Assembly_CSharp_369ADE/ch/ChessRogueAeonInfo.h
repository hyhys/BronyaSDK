#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEAEONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD33960)
#define RPG_CLIENT_CHESSROGUEAEONINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDD32A70)
#define RPG_CLIENT_CHESSROGUEAEONINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD32D30)
#define RPG_CLIENT_CHESSROGUEAEONINFO_SYNCCHESSROGUEAEONINFO_OFFSET UNITYSDK_OFFSET(0xDD33000)
#define RPG_CLIENT_CHESSROGUEAEONINFO_RESETPARAMS_OFFSET UNITYSDK_OFFSET(0xDD332E0)
#define RPG_CLIENT_CHESSROGUEAEONINFO_SYNCCHESSROGUEAEONMODIFIERVALUE_OFFSET UNITYSDK_OFFSET(0xDD33330)
#define RPG_CLIENT_CHESSROGUEAEONINFO_ADDAEONMODIFIER_OFFSET UNITYSDK_OFFSET(0xDD33390)
#define RPG_CLIENT_CHESSROGUEAEONINFO_SYNCROGUENOUSBRANCH_OFFSET UNITYSDK_OFFSET(0xDD33490)
#define RPG_CLIENT_CHESSROGUEAEONINFO_GETCHESSROGUEAEONSORTEDDATA_OFFSET UNITYSDK_OFFSET(0xDD334E0)
#define RPG_CLIENT_CHESSROGUEAEONINFO_INITCHESSROGUEAEONDATAS_OFFSET UNITYSDK_OFFSET(0xDD32AC0)
#define RPG_CLIENT_CHESSROGUEAEONINFO_REFRESHAEONMODIFIERS_OFFSET UNITYSDK_OFFSET(0xDD33130)
#define RPG_CLIENT_CHESSROGUEAEONINFO_GET_CHESSROGUEAEONDATADICT_OFFSET UNITYSDK_OFFSET(0xDD33710)
#define RPG_CLIENT_CHESSROGUEAEONINFO_SET_CHESSROGUEAEONDATADICT_OFFSET UNITYSDK_OFFSET(0xDD33720)
#define RPG_CLIENT_CHESSROGUEAEONINFO_GET_SELECTABLEAEONIDLIST_OFFSET UNITYSDK_OFFSET(0xDD33730)
#define RPG_CLIENT_CHESSROGUEAEONINFO_SET_SELECTABLEAEONIDLIST_OFFSET UNITYSDK_OFFSET(0xDD33740)
#define RPG_CLIENT_CHESSROGUEAEONINFO_GET_SELECTEDAEONID_OFFSET UNITYSDK_OFFSET(0xDD33750)
#define RPG_CLIENT_CHESSROGUEAEONINFO_SET_SELECTEDAEONID_OFFSET UNITYSDK_OFFSET(0xDD33760)
#define RPG_CLIENT_CHESSROGUEAEONINFO_GET_CURAEONMODIFIERVALUE_OFFSET UNITYSDK_OFFSET(0xDD33770)
#define RPG_CLIENT_CHESSROGUEAEONINFO_SET_CURAEONMODIFIERVALUE_OFFSET UNITYSDK_OFFSET(0xDD33780)
#define RPG_CLIENT_CHESSROGUEAEONINFO_GET_AEONMODIFIERS_OFFSET UNITYSDK_OFFSET(0xDD33790)
#define RPG_CLIENT_CHESSROGUEAEONINFO_SET_AEONMODIFIERS_OFFSET UNITYSDK_OFFSET(0xDD337A0)
#define RPG_CLIENT_CHESSROGUEAEONINFO_GET_AEONBUFFINFO_OFFSET UNITYSDK_OFFSET(0xDD337B0)
#define RPG_CLIENT_CHESSROGUEAEONINFO_GET_SELECTEDAEONDATA_OFFSET UNITYSDK_OFFSET(0xDD33890)

namespace RPG::Client {
namespace offsets {
struct ChessRogueAeonInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70046u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AeonBuffInfo = 0x10u;
    static constexpr ::std::size_t kField_m_AeonModifiers_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SelectableAeonIDList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ChessRogueAeonDataDict_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SelectedAeonID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurAeonModifierValue_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD33960u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDD32A70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD32D30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncChessRogueAeonInfo = 0xDD33000u;
    static constexpr ::std::uintptr_t kRva_ResetParams = 0xDD332E0u;
    static constexpr ::std::uintptr_t kRva_SyncChessRogueAeonModifierValue = 0xDD33330u;
    static constexpr ::std::uintptr_t kRva_AddAeonModifier = 0xDD33390u;
    static constexpr ::std::uintptr_t kRva_SyncRogueNousBranch = 0xDD33490u;
    static constexpr ::std::uintptr_t kRva_GetChessRogueAeonSortedData = 0xDD334E0u;
    static constexpr ::std::uintptr_t kRva_m_InitChessRogueAeonDatas = 0xDD32AC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAeonModifiers = 0xDD33130u;
    static constexpr ::std::uintptr_t kRva_get_ChessRogueAeonDataDict = 0xDD33710u;
    static constexpr ::std::uintptr_t kRva_set_ChessRogueAeonDataDict = 0xDD33720u;
    static constexpr ::std::uintptr_t kRva_get_SelectableAeonIDList = 0xDD33730u;
    static constexpr ::std::uintptr_t kRva_set_SelectableAeonIDList = 0xDD33740u;
    static constexpr ::std::uintptr_t kRva_get_SelectedAeonID = 0xDD33750u;
    static constexpr ::std::uintptr_t kRva_set_SelectedAeonID = 0xDD33760u;
    static constexpr ::std::uintptr_t kRva_get_CurAeonModifierValue = 0xDD33770u;
    static constexpr ::std::uintptr_t kRva_set_CurAeonModifierValue = 0xDD33780u;
    static constexpr ::std::uintptr_t kRva_get_AeonModifiers = 0xDD33790u;
    static constexpr ::std::uintptr_t kRva_set_AeonModifiers = 0xDD337A0u;
    static constexpr ::std::uintptr_t kRva_get_AeonBuffInfo = 0xDD337B0u;
    static constexpr ::std::uintptr_t kRva_get_SelectedAeonData = 0xDD33890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueAeonInfo_TypeDefinitionIndex = 70046u;
#pragma pack(push, 1)
class ChessRogueAeonInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChessRogueAeonInfo__u_u_c;
    ::RPG::Client::RogueAeonBuffInfo* m_AeonBuffInfo; // 0x10
    ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* m_AeonModifiers_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_SelectableAeonIDList_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueAeonDataItem*>* m_ChessRogueAeonDataDict_k_u_BackingField; // 0x28
    ::System::UInt32 m_SelectedAeonID_k_u_BackingField; // 0x30
    ::System::Int32 m_CurAeonModifierValue_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD33960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDD32A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD32D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncChessRogueAeonInfo = ::System::Void (*)(void*, ::AEMAPGKPPJA*, const ::MethodInfo*);
    struct Hook_SyncChessRogueAeonInfo { static constexpr ::std::uintptr_t rva = 0xDD33000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncChessRogueAeonInfo"; using Fn = Fn_SyncChessRogueAeonInfo; };
    ::System::Void SyncChessRogueAeonInfo(::AEMAPGKPPJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_SYNCCHESSROGUEAEONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEMAPGKPPJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_SYNCCHESSROGUEAEONINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetParams { static constexpr ::std::uintptr_t rva = 0xDD332E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetParams"; using Fn = Fn_ResetParams; };
    ::System::Void ResetParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_RESETPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_RESETPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncChessRogueAeonModifierValue = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SyncChessRogueAeonModifierValue { static constexpr ::std::uintptr_t rva = 0xDD33330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncChessRogueAeonModifierValue"; using Fn = Fn_SyncChessRogueAeonModifierValue; };
    ::System::Void SyncChessRogueAeonModifierValue(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_SYNCCHESSROGUEAEONMODIFIERVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_SYNCCHESSROGUEAEONMODIFIERVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddAeonModifier = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_AddAeonModifier { static constexpr ::std::uintptr_t rva = 0xDD33390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAeonModifier"; using Fn = Fn_AddAeonModifier; };
    ::System::Void AddAeonModifier(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_ADDAEONMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_ADDAEONMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRogueNousBranch = ::System::Void (*)(void*, ::MOOKMKEKMKC*, const ::MethodInfo*);
    struct Hook_SyncRogueNousBranch { static constexpr ::std::uintptr_t rva = 0xDD33490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRogueNousBranch"; using Fn = Fn_SyncRogueNousBranch; };
    ::System::Void SyncRogueNousBranch(::MOOKMKEKMKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_SYNCROGUENOUSBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOOKMKEKMKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_SYNCROGUENOUSBRANCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChessRogueAeonSortedData = ::Il2CppList<::RPG::Client::ChessRogueAeonDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChessRogueAeonSortedData { static constexpr ::std::uintptr_t rva = 0xDD334E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChessRogueAeonSortedData"; using Fn = Fn_GetChessRogueAeonSortedData; };
    ::Il2CppList<::RPG::Client::ChessRogueAeonDataItem*>* GetChessRogueAeonSortedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_GETCHESSROGUEAEONSORTEDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueAeonDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_GETCHESSROGUEAEONSORTEDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitChessRogueAeonDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitChessRogueAeonDatas { static constexpr ::std::uintptr_t rva = 0xDD32AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChessRogueAeonDatas"; using Fn = Fn_m_InitChessRogueAeonDatas; };
    ::System::Void m_InitChessRogueAeonDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_INITCHESSROGUEAEONDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_INITCHESSROGUEAEONDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAeonModifiers = ::System::Void (*)(void*, ::LMNCBIDKHLF*, const ::MethodInfo*);
    struct Hook_m_RefreshAeonModifiers { static constexpr ::std::uintptr_t rva = 0xDD33130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAeonModifiers"; using Fn = Fn_m_RefreshAeonModifiers; };
    ::System::Void m_RefreshAeonModifiers(::LMNCBIDKHLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_REFRESHAEONMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMNCBIDKHLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_REFRESHAEONMODIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChessRogueAeonDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueAeonDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChessRogueAeonDataDict { static constexpr ::std::uintptr_t rva = 0xDD33710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChessRogueAeonDataDict"; using Fn = Fn_get_ChessRogueAeonDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueAeonDataItem*>* get_ChessRogueAeonDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_GET_CHESSROGUEAEONDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueAeonDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_GET_CHESSROGUEAEONDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChessRogueAeonDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueAeonDataItem*>*, const ::MethodInfo*);
    struct Hook_set_ChessRogueAeonDataDict { static constexpr ::std::uintptr_t rva = 0xDD33720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChessRogueAeonDataDict"; using Fn = Fn_set_ChessRogueAeonDataDict; };
    ::System::Void set_ChessRogueAeonDataDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueAeonDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_SET_CHESSROGUEAEONDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueAeonDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_SET_CHESSROGUEAEONDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectableAeonIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectableAeonIDList { static constexpr ::std::uintptr_t rva = 0xDD33730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectableAeonIDList"; using Fn = Fn_get_SelectableAeonIDList; };
    ::Il2CppList<::System::UInt32>* get_SelectableAeonIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_GET_SELECTABLEAEONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_GET_SELECTABLEAEONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectableAeonIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SelectableAeonIDList { static constexpr ::std::uintptr_t rva = 0xDD33740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectableAeonIDList"; using Fn = Fn_set_SelectableAeonIDList; };
    ::System::Void set_SelectableAeonIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_SET_SELECTABLEAEONIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_SET_SELECTABLEAEONIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedAeonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedAeonID { static constexpr ::std::uintptr_t rva = 0xDD33750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedAeonID"; using Fn = Fn_get_SelectedAeonID; };
    ::System::UInt32 get_SelectedAeonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_GET_SELECTEDAEONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_GET_SELECTEDAEONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedAeonID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectedAeonID { static constexpr ::std::uintptr_t rva = 0xDD33760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedAeonID"; using Fn = Fn_set_SelectedAeonID; };
    ::System::Void set_SelectedAeonID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_SET_SELECTEDAEONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_SET_SELECTEDAEONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurAeonModifierValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAeonModifierValue { static constexpr ::std::uintptr_t rva = 0xDD33770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAeonModifierValue"; using Fn = Fn_get_CurAeonModifierValue; };
    ::System::Int32 get_CurAeonModifierValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_GET_CURAEONMODIFIERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_GET_CURAEONMODIFIERVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurAeonModifierValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurAeonModifierValue { static constexpr ::std::uintptr_t rva = 0xDD33780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurAeonModifierValue"; using Fn = Fn_set_CurAeonModifierValue; };
    ::System::Void set_CurAeonModifierValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_SET_CURAEONMODIFIERVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_SET_CURAEONMODIFIERVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AeonModifiers = ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AeonModifiers { static constexpr ::std::uintptr_t rva = 0xDD33790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AeonModifiers"; using Fn = Fn_get_AeonModifiers; };
    ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* get_AeonModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_GET_AEONMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_GET_AEONMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AeonModifiers = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>*, const ::MethodInfo*);
    struct Hook_set_AeonModifiers { static constexpr ::std::uintptr_t rva = 0xDD337A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AeonModifiers"; using Fn = Fn_set_AeonModifiers; };
    ::System::Void set_AeonModifiers(::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_SET_AEONMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_SET_AEONMODIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AeonBuffInfo = ::RPG::Client::RogueAeonBuffInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AeonBuffInfo { static constexpr ::std::uintptr_t rva = 0xDD337B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AeonBuffInfo"; using Fn = Fn_get_AeonBuffInfo; };
    ::RPG::Client::RogueAeonBuffInfo* get_AeonBuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_GET_AEONBUFFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueAeonBuffInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_GET_AEONBUFFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedAeonData = ::RPG::Client::ChessRogueAeonDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedAeonData { static constexpr ::std::uintptr_t rva = 0xDD33890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedAeonData"; using Fn = Fn_get_SelectedAeonData; };
    ::RPG::Client::ChessRogueAeonDataItem* get_SelectedAeonData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONINFO_GET_SELECTEDAEONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueAeonDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONINFO_GET_SELECTEDAEONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueAeonInfo) == 0x38, "ChessRogueAeonInfo size mismatch");
static_assert(offsetof(ChessRogueAeonInfo, m_AeonBuffInfo) == 0x10, "ChessRogueAeonInfo.m_AeonBuffInfo offset mismatch");
static_assert(offsetof(ChessRogueAeonInfo, m_AeonModifiers_k_u_BackingField) == 0x18, "ChessRogueAeonInfo.m_AeonModifiers_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueAeonInfo, m_SelectableAeonIDList_k_u_BackingField) == 0x20, "ChessRogueAeonInfo.m_SelectableAeonIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueAeonInfo, m_ChessRogueAeonDataDict_k_u_BackingField) == 0x28, "ChessRogueAeonInfo.m_ChessRogueAeonDataDict_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueAeonInfo, m_SelectedAeonID_k_u_BackingField) == 0x30, "ChessRogueAeonInfo.m_SelectedAeonID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueAeonInfo, m_CurAeonModifierValue_k_u_BackingField) == 0x34, "ChessRogueAeonInfo.m_CurAeonModifierValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
