#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/am/AMEIKAGDIFC.h"

#define RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD399F0)
#define RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD39B60)
#define RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_CLONEBEFORECELLDATAITEM_OFFSET UNITYSDK_OFFSET(0xDD39BC0)
#define RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_MERGE_OFFSET UNITYSDK_OFFSET(0xDD39F80)
#define RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_GETBEFORECELLDATAITEM_OFFSET UNITYSDK_OFFSET(0xDD3A2F0)
#define RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_GET_MODIFIERSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xDD3A400)
#define RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_SET_MODIFIERSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xDD3A410)
#define RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_GET_CELLIDLIST_OFFSET UNITYSDK_OFFSET(0xDD3A420)
#define RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_SET_CELLIDLIST_OFFSET UNITYSDK_OFFSET(0xDD3A430)
#define RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_GET_BEFORECELLDATAITEMLIST_OFFSET UNITYSDK_OFFSET(0xDD3A440)
#define RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_SET_BEFORECELLDATAITEMLIST_OFFSET UNITYSDK_OFFSET(0xDD3A450)

namespace RPG::Client {
namespace offsets {
struct ChessRogueBoardCellChangeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70059u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BeforeCellDataItemList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CellIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ModifierSourceType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD399F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD39B60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CloneBeforeCellDataItem = 0xDD39BC0u;
    static constexpr ::std::uintptr_t kRva_Merge = 0xDD39F80u;
    static constexpr ::std::uintptr_t kRva_GetBeforeCellDataItem = 0xDD3A2F0u;
    static constexpr int kSlot_GetBeforeCellDataItem = 5;
    static constexpr ::std::uintptr_t kRva_get_ModifierSourceType = 0xDD3A400u;
    static constexpr ::std::uintptr_t kRva_set_ModifierSourceType = 0xDD3A410u;
    static constexpr ::std::uintptr_t kRva_get_CellIDList = 0xDD3A420u;
    static constexpr ::std::uintptr_t kRva_set_CellIDList = 0xDD3A430u;
    static constexpr ::std::uintptr_t kRva_get_BeforeCellDataItemList = 0xDD3A440u;
    static constexpr ::std::uintptr_t kRva_set_BeforeCellDataItemList = 0xDD3A450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueBoardCellChangeData_TypeDefinitionIndex = 70059u;
#pragma pack(push, 1)
class ChessRogueBoardCellChangeData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ChessRogueBoardCellChangeData__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ChessRogueBoardCellChangeData__u_u_c_u_DisplayClass4_0;
    ::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>* m_BeforeCellDataItemList_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_CellIDList_k_u_BackingField; // 0x18
    ::AMEIKAGDIFC m_ModifierSourceType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OHKCDFGPCKM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD399F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OHKCDFGPCKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHKCDFGPCKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD39B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CloneBeforeCellDataItem = ::System::Void (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*);
    struct Hook_CloneBeforeCellDataItem { static constexpr ::std::uintptr_t rva = 0xDD39BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloneBeforeCellDataItem"; using Fn = Fn_CloneBeforeCellDataItem; };
    ::System::Void CloneBeforeCellDataItem(::RPG::Client::ChessRogueBoardCellDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_CLONEBEFORECELLDATAITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_CLONEBEFORECELLDATAITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Merge = ::System::Void (*)(void*, ::RPG::Client::ChessRogueBoardCellChangeData*, const ::MethodInfo*);
    struct Hook_Merge { static constexpr ::std::uintptr_t rva = 0xDD39F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Merge"; using Fn = Fn_Merge; };
    ::System::Void Merge(::RPG::Client::ChessRogueBoardCellChangeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_MERGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChessRogueBoardCellChangeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_MERGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBeforeCellDataItem = ::RPG::Client::ChessRogueBoardCellDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBeforeCellDataItem { static constexpr ::std::uintptr_t rva = 0xDD3A2F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetBeforeCellDataItem"; using Fn = Fn_GetBeforeCellDataItem; };
    ::RPG::Client::ChessRogueBoardCellDataItem* GetBeforeCellDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_GETBEFORECELLDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardCellDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_GETBEFORECELLDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::ChessRogueBoardCellDataItem* CallVirtual_GetBeforeCellDataItem(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChessRogueBoardCellDataItem*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_ModifierSourceType = ::AMEIKAGDIFC (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierSourceType { static constexpr ::std::uintptr_t rva = 0xDD3A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierSourceType"; using Fn = Fn_get_ModifierSourceType; };
    ::AMEIKAGDIFC get_ModifierSourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_GET_MODIFIERSOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AMEIKAGDIFC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_GET_MODIFIERSOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierSourceType = ::System::Void (*)(void*, ::AMEIKAGDIFC, const ::MethodInfo*);
    struct Hook_set_ModifierSourceType { static constexpr ::std::uintptr_t rva = 0xDD3A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierSourceType"; using Fn = Fn_set_ModifierSourceType; };
    ::System::Void set_ModifierSourceType(::AMEIKAGDIFC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_SET_MODIFIERSOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMEIKAGDIFC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_SET_MODIFIERSOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CellIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellIDList { static constexpr ::std::uintptr_t rva = 0xDD3A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellIDList"; using Fn = Fn_get_CellIDList; };
    ::Il2CppList<::System::UInt32>* get_CellIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_GET_CELLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_GET_CELLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CellIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CellIDList { static constexpr ::std::uintptr_t rva = 0xDD3A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CellIDList"; using Fn = Fn_set_CellIDList; };
    ::System::Void set_CellIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_SET_CELLIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_SET_CELLIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeforeCellDataItemList = ::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeforeCellDataItemList { static constexpr ::std::uintptr_t rva = 0xDD3A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeforeCellDataItemList"; using Fn = Fn_get_BeforeCellDataItemList; };
    ::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>* get_BeforeCellDataItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_GET_BEFORECELLDATAITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_GET_BEFORECELLDATAITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeforeCellDataItemList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>*, const ::MethodInfo*);
    struct Hook_set_BeforeCellDataItemList { static constexpr ::std::uintptr_t rva = 0xDD3A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeforeCellDataItemList"; using Fn = Fn_set_BeforeCellDataItemList; };
    ::System::Void set_BeforeCellDataItemList(::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_SET_BEFORECELLDATAITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLCHANGEDATA_SET_BEFORECELLDATAITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueBoardCellChangeData) == 0x28, "ChessRogueBoardCellChangeData size mismatch");
static_assert(offsetof(ChessRogueBoardCellChangeData, m_BeforeCellDataItemList_k_u_BackingField) == 0x10, "ChessRogueBoardCellChangeData.m_BeforeCellDataItemList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardCellChangeData, m_CellIDList_k_u_BackingField) == 0x18, "ChessRogueBoardCellChangeData.m_CellIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardCellChangeData, m_ModifierSourceType_k_u_BackingField) == 0x20, "ChessRogueBoardCellChangeData.m_ModifierSourceType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
