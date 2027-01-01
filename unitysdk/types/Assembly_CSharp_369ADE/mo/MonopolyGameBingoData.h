#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEC95120)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEC95050)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_SYNCBINGOFLIPCOOKIE_OFFSET UNITYSDK_OFFSET(0xEC95940)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_CLEARBUBBLETEXTID_OFFSET UNITYSDK_OFFSET(0xEC95A10)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_GETBINGOABUBBLETEXTID_OFFSET UNITYSDK_OFFSET(0xEC95AA0)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_GETBINGOBBUBBLETEXTID_OFFSET UNITYSDK_OFFSET(0xEC95F90)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_GETBINGOCBUBBLETEXTID_OFFSET UNITYSDK_OFFSET(0xEC96080)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_CREATEBINGOABUBBLEDICT_OFFSET UNITYSDK_OFFSET(0xEC95B80)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_INITBUBBLETEXT_OFFSET UNITYSDK_OFFSET(0xEC95130)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_BASEVALUE_OFFSET UNITYSDK_OFFSET(0xEC962C0)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_BASEVALUE_OFFSET UNITYSDK_OFFSET(0xEC962D0)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_ISGAMEOVER_OFFSET UNITYSDK_OFFSET(0xEC962E0)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_ISGAMEOVER_OFFSET UNITYSDK_OFFSET(0xEC962F0)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_FLIPPOSLIST_OFFSET UNITYSDK_OFFSET(0xEC96300)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_FLIPPOSLIST_OFFSET UNITYSDK_OFFSET(0xEC96310)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_RESOURCEIDLIST_OFFSET UNITYSDK_OFFSET(0xEC96320)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_RESOURCEIDLIST_OFFSET UNITYSDK_OFFSET(0xEC96330)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_BOOMPOSLIST_OFFSET UNITYSDK_OFFSET(0xEC96340)
#define RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_BOOMPOSLIST_OFFSET UNITYSDK_OFFSET(0xEC96350)

namespace RPG::Client {
namespace offsets {
struct MonopolyGameBingoData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69394u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BoomPosList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ResourceID2TextID = 0x18u;
    static constexpr ::std::size_t kField_m_BingoABubbleTextID = 0x20u;
    static constexpr ::std::size_t kField_m_FlipPosList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ResourceIDList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BingoBBubbleTextID = 0x38u;
    static constexpr ::std::size_t kField_m_BingoCBubbleTextID = 0x40u;
    static constexpr ::std::size_t kField_m_IsGameOver_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_BaseValue_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_BoomTextID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC95120u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEC95050u;
    static constexpr ::std::uintptr_t kRva_SyncBingoFlipCookie = 0xEC95940u;
    static constexpr ::std::uintptr_t kRva_ClearBubbleTextID = 0xEC95A10u;
    static constexpr ::std::uintptr_t kRva_GetBingoABubbleTextID = 0xEC95AA0u;
    static constexpr ::std::uintptr_t kRva_GetBingoBBubbleTextID = 0xEC95F90u;
    static constexpr ::std::uintptr_t kRva_GetBingoCBubbleTextID = 0xEC96080u;
    static constexpr ::std::uintptr_t kRva_m_CreateBingoABubbleDict = 0xEC95B80u;
    static constexpr ::std::uintptr_t kRva_m_InitBubbleText = 0xEC95130u;
    static constexpr ::std::uintptr_t kRva_get_BaseValue = 0xEC962C0u;
    static constexpr ::std::uintptr_t kRva_set_BaseValue = 0xEC962D0u;
    static constexpr ::std::uintptr_t kRva_get_IsGameOver = 0xEC962E0u;
    static constexpr ::std::uintptr_t kRva_set_IsGameOver = 0xEC962F0u;
    static constexpr ::std::uintptr_t kRva_get_FlipPosList = 0xEC96300u;
    static constexpr ::std::uintptr_t kRva_set_FlipPosList = 0xEC96310u;
    static constexpr ::std::uintptr_t kRva_get_ResourceIDList = 0xEC96320u;
    static constexpr ::std::uintptr_t kRva_set_ResourceIDList = 0xEC96330u;
    static constexpr ::std::uintptr_t kRva_get_BoomPosList = 0xEC96340u;
    static constexpr ::std::uintptr_t kRva_set_BoomPosList = 0xEC96350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyGameBingoData_TypeDefinitionIndex = 69394u;
#pragma pack(push, 1)
class MonopolyGameBingoData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_BoomPosList_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TextID>* m_ResourceID2TextID; // 0x18
    ::Il2CppList<::RPG::Client::TextID>* m_BingoABubbleTextID; // 0x20
    ::Il2CppList<::System::UInt32>* m_FlipPosList_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* m_ResourceIDList_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::Client::TextID>* m_BingoBBubbleTextID; // 0x38
    ::Il2CppList<::RPG::Client::TextID>* m_BingoCBubbleTextID; // 0x40
    ::System::Boolean m_IsGameOver_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 m_BaseValue_k_u_BackingField; // 0x4C
    ::RPG::Client::TextID m_BoomTextID; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC95120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MonopolyGameBingoData* (*)(::System::UInt32, ::System::Boolean, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEC95050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MonopolyGameBingoData* Create(::System::UInt32 a1, ::System::Boolean a2, ::Il2CppList<::System::UInt32>* a3, ::Il2CppList<::System::UInt32>* a4, ::Il2CppList<::System::UInt32>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyGameBingoData* (*)(::System::UInt32, ::System::Boolean, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SyncBingoFlipCookie = ::System::Void (*)(void*, ::CPLFHOFEEIO*, const ::MethodInfo*);
    struct Hook_SyncBingoFlipCookie { static constexpr ::std::uintptr_t rva = 0xEC95940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBingoFlipCookie"; using Fn = Fn_SyncBingoFlipCookie; };
    ::System::Void SyncBingoFlipCookie(::CPLFHOFEEIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_SYNCBINGOFLIPCOOKIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPLFHOFEEIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_SYNCBINGOFLIPCOOKIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearBubbleTextID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBubbleTextID { static constexpr ::std::uintptr_t rva = 0xEC95A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBubbleTextID"; using Fn = Fn_ClearBubbleTextID; };
    ::System::Void ClearBubbleTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_CLEARBUBBLETEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_CLEARBUBBLETEXTID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBingoABubbleTextID = ::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBingoABubbleTextID { static constexpr ::std::uintptr_t rva = 0xEC95AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBingoABubbleTextID"; using Fn = Fn_GetBingoABubbleTextID; };
    ::RPG::Client::TextID GetBingoABubbleTextID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_GETBINGOABUBBLETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_GETBINGOABUBBLETEXTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBingoBBubbleTextID = ::RPG::Client::TextID (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBingoBBubbleTextID { static constexpr ::std::uintptr_t rva = 0xEC95F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBingoBBubbleTextID"; using Fn = Fn_GetBingoBBubbleTextID; };
    ::RPG::Client::TextID GetBingoBBubbleTextID(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_GETBINGOBBUBBLETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_GETBINGOBBUBBLETEXTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBingoCBubbleTextID = ::RPG::Client::TextID (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBingoCBubbleTextID { static constexpr ::std::uintptr_t rva = 0xEC96080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBingoCBubbleTextID"; using Fn = Fn_GetBingoCBubbleTextID; };
    ::RPG::Client::TextID GetBingoCBubbleTextID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_GETBINGOCBUBBLETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_GETBINGOCBUBBLETEXTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateBingoABubbleDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateBingoABubbleDict { static constexpr ::std::uintptr_t rva = 0xEC95B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBingoABubbleDict"; using Fn = Fn_m_CreateBingoABubbleDict; };
    ::System::Void m_CreateBingoABubbleDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_CREATEBINGOABUBBLEDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_CREATEBINGOABUBBLEDICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBubbleText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBubbleText { static constexpr ::std::uintptr_t rva = 0xEC95130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBubbleText"; using Fn = Fn_m_InitBubbleText; };
    ::System::Void m_InitBubbleText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_INITBUBBLETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_INITBUBBLETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseValue { static constexpr ::std::uintptr_t rva = 0xEC962C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseValue"; using Fn = Fn_get_BaseValue; };
    ::System::UInt32 get_BaseValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_BASEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_BASEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BaseValue { static constexpr ::std::uintptr_t rva = 0xEC962D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseValue"; using Fn = Fn_set_BaseValue; };
    ::System::Void set_BaseValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_BASEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_BASEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGameOver = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGameOver { static constexpr ::std::uintptr_t rva = 0xEC962E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGameOver"; using Fn = Fn_get_IsGameOver; };
    ::System::Boolean get_IsGameOver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_ISGAMEOVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_ISGAMEOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGameOver = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGameOver { static constexpr ::std::uintptr_t rva = 0xEC962F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGameOver"; using Fn = Fn_set_IsGameOver; };
    ::System::Void set_IsGameOver(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_ISGAMEOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_ISGAMEOVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FlipPosList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlipPosList { static constexpr ::std::uintptr_t rva = 0xEC96300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlipPosList"; using Fn = Fn_get_FlipPosList; };
    ::Il2CppList<::System::UInt32>* get_FlipPosList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_FLIPPOSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_FLIPPOSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FlipPosList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_FlipPosList { static constexpr ::std::uintptr_t rva = 0xEC96310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FlipPosList"; using Fn = Fn_set_FlipPosList; };
    ::System::Void set_FlipPosList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_FLIPPOSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_FLIPPOSLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResourceIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResourceIDList { static constexpr ::std::uintptr_t rva = 0xEC96320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResourceIDList"; using Fn = Fn_get_ResourceIDList; };
    ::Il2CppList<::System::UInt32>* get_ResourceIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_RESOURCEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_RESOURCEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResourceIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ResourceIDList { static constexpr ::std::uintptr_t rva = 0xEC96330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResourceIDList"; using Fn = Fn_set_ResourceIDList; };
    ::System::Void set_ResourceIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_RESOURCEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_RESOURCEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BoomPosList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoomPosList { static constexpr ::std::uintptr_t rva = 0xEC96340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoomPosList"; using Fn = Fn_get_BoomPosList; };
    ::Il2CppList<::System::UInt32>* get_BoomPosList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_BOOMPOSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_GET_BOOMPOSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BoomPosList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_BoomPosList { static constexpr ::std::uintptr_t rva = 0xEC96350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoomPosList"; using Fn = Fn_set_BoomPosList; };
    ::System::Void set_BoomPosList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_BOOMPOSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEBINGODATA_SET_BOOMPOSLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyGameBingoData) == 0x60, "MonopolyGameBingoData size mismatch");
static_assert(offsetof(MonopolyGameBingoData, m_BoomPosList_k_u_BackingField) == 0x10, "MonopolyGameBingoData.m_BoomPosList_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameBingoData, m_ResourceID2TextID) == 0x18, "MonopolyGameBingoData.m_ResourceID2TextID offset mismatch");
static_assert(offsetof(MonopolyGameBingoData, m_BingoABubbleTextID) == 0x20, "MonopolyGameBingoData.m_BingoABubbleTextID offset mismatch");
static_assert(offsetof(MonopolyGameBingoData, m_FlipPosList_k_u_BackingField) == 0x28, "MonopolyGameBingoData.m_FlipPosList_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameBingoData, m_ResourceIDList_k_u_BackingField) == 0x30, "MonopolyGameBingoData.m_ResourceIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameBingoData, m_BingoBBubbleTextID) == 0x38, "MonopolyGameBingoData.m_BingoBBubbleTextID offset mismatch");
static_assert(offsetof(MonopolyGameBingoData, m_BingoCBubbleTextID) == 0x40, "MonopolyGameBingoData.m_BingoCBubbleTextID offset mismatch");
static_assert(offsetof(MonopolyGameBingoData, m_IsGameOver_k_u_BackingField) == 0x48, "MonopolyGameBingoData.m_IsGameOver_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameBingoData, m_BaseValue_k_u_BackingField) == 0x4C, "MonopolyGameBingoData.m_BaseValue_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameBingoData, m_BoomTextID) == 0x50, "MonopolyGameBingoData.m_BoomTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
