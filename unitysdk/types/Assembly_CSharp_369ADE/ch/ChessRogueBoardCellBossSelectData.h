#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNFLPMACOFA.h"

#define RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD39410)
#define RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_SYNCEXTRAINFO_OFFSET UNITYSDK_OFFSET(0xDD39420)
#define RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xDD39990)
#define RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xDD399A0)
#define RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_GET_SELECTEDMONSTERID_OFFSET UNITYSDK_OFFSET(0xDD399B0)
#define RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_SET_SELECTEDMONSTERID_OFFSET UNITYSDK_OFFSET(0xDD399C0)
#define RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_GET_TOSELECTLIST_OFFSET UNITYSDK_OFFSET(0xDD399D0)
#define RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_SET_TOSELECTLIST_OFFSET UNITYSDK_OFFSET(0xDD399E0)

namespace RPG::Client {
namespace offsets {
struct ChessRogueBoardCellBossSelectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70065u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ToSelectList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SelectedMonsterID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD39410u;
    static constexpr ::std::uintptr_t kRva_m_SyncExtraInfo = 0xDD39420u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xDD39990u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xDD399A0u;
    static constexpr ::std::uintptr_t kRva_get_SelectedMonsterID = 0xDD399B0u;
    static constexpr ::std::uintptr_t kRva_set_SelectedMonsterID = 0xDD399C0u;
    static constexpr ::std::uintptr_t kRva_get_ToSelectList = 0xDD399D0u;
    static constexpr ::std::uintptr_t kRva_set_ToSelectList = 0xDD399E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueBoardCellBossSelectData_TypeDefinitionIndex = 70065u;
#pragma pack(push, 1)
class ChessRogueBoardCellBossSelectData : public ::GNFLPMACOFA {
public:
    ::Il2CppList<::Il2CppObject*>* m_ToSelectList_k_u_BackingField; // 0x10
    ::System::Boolean m_IsSelected_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_SelectedMonsterID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DFKMNLIJMFB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD39410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DFKMNLIJMFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFKMNLIJMFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncExtraInfo = ::System::Void (*)(void*, ::DFKMNLIJMFB*, const ::MethodInfo*);
    struct Hook_m_SyncExtraInfo { static constexpr ::std::uintptr_t rva = 0xDD39420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncExtraInfo"; using Fn = Fn_m_SyncExtraInfo; };
    ::System::Void m_SyncExtraInfo(::DFKMNLIJMFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_SYNCEXTRAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFKMNLIJMFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_SYNCEXTRAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xDD39990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xDD399A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedMonsterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedMonsterID { static constexpr ::std::uintptr_t rva = 0xDD399B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedMonsterID"; using Fn = Fn_get_SelectedMonsterID; };
    ::System::UInt32 get_SelectedMonsterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_GET_SELECTEDMONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_GET_SELECTEDMONSTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedMonsterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectedMonsterID { static constexpr ::std::uintptr_t rva = 0xDD399C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedMonsterID"; using Fn = Fn_set_SelectedMonsterID; };
    ::System::Void set_SelectedMonsterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_SET_SELECTEDMONSTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_SET_SELECTEDMONSTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToSelectList = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToSelectList { static constexpr ::std::uintptr_t rva = 0xDD399D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToSelectList"; using Fn = Fn_get_ToSelectList; };
    ::Il2CppList<::Il2CppObject*>* get_ToSelectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_GET_TOSELECTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_GET_TOSELECTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToSelectList = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_set_ToSelectList { static constexpr ::std::uintptr_t rva = 0xDD399E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToSelectList"; using Fn = Fn_set_ToSelectList; };
    ::System::Void set_ToSelectList(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_SET_TOSELECTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLBOSSSELECTDATA_SET_TOSELECTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueBoardCellBossSelectData) == 0x20, "ChessRogueBoardCellBossSelectData size mismatch");
static_assert(offsetof(ChessRogueBoardCellBossSelectData, m_ToSelectList_k_u_BackingField) == 0x10, "ChessRogueBoardCellBossSelectData.m_ToSelectList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardCellBossSelectData, m_IsSelected_k_u_BackingField) == 0x18, "ChessRogueBoardCellBossSelectData.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardCellBossSelectData, m_SelectedMonsterID_k_u_BackingField) == 0x1C, "ChessRogueBoardCellBossSelectData.m_SelectedMonsterID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
