#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDD3C770)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_CREATEBYPROTO_OFFSET UNITYSDK_OFFSET(0xDD3C590)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_CREATEBYJSON_OFFSET UNITYSDK_OFFSET(0xDD3C810)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_CREATEBYSIZE_OFFSET UNITYSDK_OFFSET(0xDD3CB70)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD3CDC0)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xDD3C780)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCCURCELLID_OFFSET UNITYSDK_OFFSET(0xDD3D7A0)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SETBELONGAREA_OFFSET UNITYSDK_OFFSET(0xDD3D7F0)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCLAYOUT_OFFSET UNITYSDK_OFFSET(0xDD3D390)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCTHEMEEVENT_OFFSET UNITYSDK_OFFSET(0xDD3D5D0)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCALLOWEDSELECTCELL_OFFSET UNITYSDK_OFFSET(0xDD3CFA0)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCHISTORYCELLIDLIST_OFFSET UNITYSDK_OFFSET(0xDD3D0B0)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_ADDBOARDEVENTMODIFIER_OFFSET UNITYSDK_OFFSET(0xDD3D850)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETBELONGAREALAYERDIFFICULTYROW_OFFSET UNITYSDK_OFFSET(0xDD3D950)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETCHESSROGUEDIFFICULTYROWANDCUTINDEX_OFFSET UNITYSDK_OFFSET(0xDD3DA50)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETCELLDATAITEM_OFFSET UNITYSDK_OFFSET(0xDD3C600)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETCELLDATAITEMCOLNUM_OFFSET UNITYSDK_OFFSET(0xDD3DC10)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETSTARTCOLNUM_OFFSET UNITYSDK_OFFSET(0xDD3DC80)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CHESSBOARDID_OFFSET UNITYSDK_OFFSET(0xDD3DCE0)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CHESSBOARDID_OFFSET UNITYSDK_OFFSET(0xDD3DCF0)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CURCELLID_OFFSET UNITYSDK_OFFSET(0xDD3DD00)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CURCELLID_OFFSET UNITYSDK_OFFSET(0xDD3DD10)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_BELONGAREAID_OFFSET UNITYSDK_OFFSET(0xDD3DD20)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_BELONGAREAID_OFFSET UNITYSDK_OFFSET(0xDD3DD30)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_BELONGAREALAYERID_OFFSET UNITYSDK_OFFSET(0xDD3DD40)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_BELONGAREALAYERID_OFFSET UNITYSDK_OFFSET(0xDD3DD50)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CELLDATALIST_OFFSET UNITYSDK_OFFSET(0xDD3DD60)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CELLDATALIST_OFFSET UNITYSDK_OFFSET(0xDD3DD70)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CHESSBOARDWIDTH_OFFSET UNITYSDK_OFFSET(0xDD3DD80)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CHESSBOARDWIDTH_OFFSET UNITYSDK_OFFSET(0xDD3DD90)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CHESSBOARDHEIGHT_OFFSET UNITYSDK_OFFSET(0xDD3DDA0)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CHESSBOARDHEIGHT_OFFSET UNITYSDK_OFFSET(0xDD3DDB0)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_STARTCELLID_OFFSET UNITYSDK_OFFSET(0xDD3DDC0)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_STARTCELLID_OFFSET UNITYSDK_OFFSET(0xDD3DDD0)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_ENDCELLID_OFFSET UNITYSDK_OFFSET(0xDD3DDE0)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_ENDCELLID_OFFSET UNITYSDK_OFFSET(0xDD3DDF0)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_ALLOWEDSELECTCELLIDLIST_OFFSET UNITYSDK_OFFSET(0xDD3DE00)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_ALLOWEDSELECTCELLIDLIST_OFFSET UNITYSDK_OFFSET(0xDD3DE10)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_HISTORYCELLIDLIST_OFFSET UNITYSDK_OFFSET(0xDD3DE20)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_HISTORYCELLIDLIST_OFFSET UNITYSDK_OFFSET(0xDD3DE30)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CURBOARDEVENTID_OFFSET UNITYSDK_OFFSET(0xDD3DE40)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CURBOARDEVENTID_OFFSET UNITYSDK_OFFSET(0xDD3DE50)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_BOARDEVENTMODIFIERS_OFFSET UNITYSDK_OFFSET(0xDD3DE60)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_BOARDEVENTMODIFIERS_OFFSET UNITYSDK_OFFSET(0xDD3DE70)
#define RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CURCELLDATAITEM_OFFSET UNITYSDK_OFFSET(0xDD3DE80)

namespace RPG::Client {
namespace offsets {
struct ChessRogueBoardDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70071u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HistoryCellIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BoardEventModifiers_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CellDataList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AllowedSelectCellIDList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EndCellID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ChessBoardID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_StartCellID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CurCellID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_BelongAreaID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ChessBoardHeight_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_CurBoardEventID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_BelongAreaLayerID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_ChessBoardWidth_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD3C770u;
    static constexpr ::std::uintptr_t kRva_CreateByProto = 0xDD3C590u;
    static constexpr ::std::uintptr_t kRva_CreateByJson = 0xDD3C810u;
    static constexpr ::std::uintptr_t kRva_CreateBySize = 0xDD3CB70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD3CDC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDD3C780u;
    static constexpr ::std::uintptr_t kRva_SyncCurCellID = 0xDD3D7A0u;
    static constexpr ::std::uintptr_t kRva_SetBelongArea = 0xDD3D7F0u;
    static constexpr ::std::uintptr_t kRva_SyncLayout = 0xDD3D390u;
    static constexpr ::std::uintptr_t kRva_SyncThemeEvent = 0xDD3D5D0u;
    static constexpr ::std::uintptr_t kRva_SyncAllowedSelectCell = 0xDD3CFA0u;
    static constexpr ::std::uintptr_t kRva_SyncHistoryCellIDList = 0xDD3D0B0u;
    static constexpr ::std::uintptr_t kRva_AddBoardEventModifier = 0xDD3D850u;
    static constexpr ::std::uintptr_t kRva_GetBelongAreaLayerDifficultyRow = 0xDD3D950u;
    static constexpr ::std::uintptr_t kRva_GetChessRogueDifficultyRowAndCutIndex = 0xDD3DA50u;
    static constexpr ::std::uintptr_t kRva_GetCellDataItem = 0xDD3C600u;
    static constexpr ::std::uintptr_t kRva_GetCellDataItemColNum = 0xDD3DC10u;
    static constexpr ::std::uintptr_t kRva_GetStartColNum = 0xDD3DC80u;
    static constexpr ::std::uintptr_t kRva_get_ChessBoardID = 0xDD3DCE0u;
    static constexpr ::std::uintptr_t kRva_set_ChessBoardID = 0xDD3DCF0u;
    static constexpr ::std::uintptr_t kRva_get_CurCellID = 0xDD3DD00u;
    static constexpr ::std::uintptr_t kRva_set_CurCellID = 0xDD3DD10u;
    static constexpr ::std::uintptr_t kRva_get_BelongAreaID = 0xDD3DD20u;
    static constexpr ::std::uintptr_t kRva_set_BelongAreaID = 0xDD3DD30u;
    static constexpr ::std::uintptr_t kRva_get_BelongAreaLayerID = 0xDD3DD40u;
    static constexpr ::std::uintptr_t kRva_set_BelongAreaLayerID = 0xDD3DD50u;
    static constexpr ::std::uintptr_t kRva_get_CellDataList = 0xDD3DD60u;
    static constexpr ::std::uintptr_t kRva_set_CellDataList = 0xDD3DD70u;
    static constexpr ::std::uintptr_t kRva_get_ChessBoardWidth = 0xDD3DD80u;
    static constexpr ::std::uintptr_t kRva_set_ChessBoardWidth = 0xDD3DD90u;
    static constexpr ::std::uintptr_t kRva_get_ChessBoardHeight = 0xDD3DDA0u;
    static constexpr ::std::uintptr_t kRva_set_ChessBoardHeight = 0xDD3DDB0u;
    static constexpr ::std::uintptr_t kRva_get_StartCellID = 0xDD3DDC0u;
    static constexpr ::std::uintptr_t kRva_set_StartCellID = 0xDD3DDD0u;
    static constexpr ::std::uintptr_t kRva_get_EndCellID = 0xDD3DDE0u;
    static constexpr ::std::uintptr_t kRva_set_EndCellID = 0xDD3DDF0u;
    static constexpr ::std::uintptr_t kRva_get_AllowedSelectCellIDList = 0xDD3DE00u;
    static constexpr ::std::uintptr_t kRva_set_AllowedSelectCellIDList = 0xDD3DE10u;
    static constexpr ::std::uintptr_t kRva_get_HistoryCellIDList = 0xDD3DE20u;
    static constexpr ::std::uintptr_t kRva_set_HistoryCellIDList = 0xDD3DE30u;
    static constexpr ::std::uintptr_t kRva_get_CurBoardEventID = 0xDD3DE40u;
    static constexpr ::std::uintptr_t kRva_set_CurBoardEventID = 0xDD3DE50u;
    static constexpr ::std::uintptr_t kRva_get_BoardEventModifiers = 0xDD3DE60u;
    static constexpr ::std::uintptr_t kRva_set_BoardEventModifiers = 0xDD3DE70u;
    static constexpr ::std::uintptr_t kRva_get_CurCellDataItem = 0xDD3DE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueBoardDataItem_TypeDefinitionIndex = 70071u;
#pragma pack(push, 1)
class ChessRogueBoardDataItem : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_HistoryCellIDList_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* m_BoardEventModifiers_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>* m_CellDataList_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_AllowedSelectCellIDList_k_u_BackingField; // 0x28
    ::System::UInt32 m_EndCellID_k_u_BackingField; // 0x30
    ::System::UInt32 m_ChessBoardID_k_u_BackingField; // 0x34
    ::System::UInt32 m_StartCellID_k_u_BackingField; // 0x38
    ::System::UInt32 m_CurCellID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_BelongAreaID_k_u_BackingField; // 0x40
    ::System::UInt32 m_ChessBoardHeight_k_u_BackingField; // 0x44
    ::System::UInt32 m_CurBoardEventID_k_u_BackingField; // 0x48
    ::System::UInt32 m_BelongAreaLayerID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_ChessBoardWidth_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD3C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateByProto = ::RPG::Client::ChessRogueBoardDataItem* (*)(::DPELLHBJGML*, const ::MethodInfo*);
    struct Hook_CreateByProto { static constexpr ::std::uintptr_t rva = 0xDD3C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByProto"; using Fn = Fn_CreateByProto; };
    static ::RPG::Client::ChessRogueBoardDataItem* CreateByProto(::DPELLHBJGML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_CREATEBYPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardDataItem* (*)(::DPELLHBJGML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_CREATEBYPROTO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateByJson = ::RPG::Client::ChessRogueBoardDataItem* (*)(::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateByJson { static constexpr ::std::uintptr_t rva = 0xDD3C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByJson"; using Fn = Fn_CreateByJson; };
    static ::RPG::Client::ChessRogueBoardDataItem* CreateByJson(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_CREATEBYJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardDataItem* (*)(::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_CREATEBYJSON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateBySize = ::RPG::Client::ChessRogueBoardDataItem* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateBySize { static constexpr ::std::uintptr_t rva = 0xDD3CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBySize"; using Fn = Fn_CreateBySize; };
    static ::RPG::Client::ChessRogueBoardDataItem* CreateBySize(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_CREATEBYSIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardDataItem* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_CREATEBYSIZE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD3CDC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DPELLHBJGML*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDD3C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DPELLHBJGML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPELLHBJGML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncCurCellID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncCurCellID { static constexpr ::std::uintptr_t rva = 0xDD3D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurCellID"; using Fn = Fn_SyncCurCellID; };
    ::System::Void SyncCurCellID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCCURCELLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCCURCELLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBelongArea = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBelongArea { static constexpr ::std::uintptr_t rva = 0xDD3D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBelongArea"; using Fn = Fn_SetBelongArea; };
    ::System::Void SetBelongArea(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SETBELONGAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SETBELONGAREA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncLayout = ::System::Void (*)(void*, ::IKCONCOKNAN*, const ::MethodInfo*);
    struct Hook_SyncLayout { static constexpr ::std::uintptr_t rva = 0xDD3D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLayout"; using Fn = Fn_SyncLayout; };
    ::System::Void SyncLayout(::IKCONCOKNAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKCONCOKNAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCLAYOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncThemeEvent = ::System::Void (*)(void*, ::EJHDHGGMILA*, const ::MethodInfo*);
    struct Hook_SyncThemeEvent { static constexpr ::std::uintptr_t rva = 0xDD3D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncThemeEvent"; using Fn = Fn_SyncThemeEvent; };
    ::System::Void SyncThemeEvent(::EJHDHGGMILA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCTHEMEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJHDHGGMILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCTHEMEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncAllowedSelectCell = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncAllowedSelectCell { static constexpr ::std::uintptr_t rva = 0xDD3CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAllowedSelectCell"; using Fn = Fn_SyncAllowedSelectCell; };
    ::System::Void SyncAllowedSelectCell(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCALLOWEDSELECTCELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCALLOWEDSELECTCELL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncHistoryCellIDList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncHistoryCellIDList { static constexpr ::std::uintptr_t rva = 0xDD3D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncHistoryCellIDList"; using Fn = Fn_SyncHistoryCellIDList; };
    ::System::Void SyncHistoryCellIDList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCHISTORYCELLIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SYNCHISTORYCELLIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddBoardEventModifier = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_AddBoardEventModifier { static constexpr ::std::uintptr_t rva = 0xDD3D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBoardEventModifier"; using Fn = Fn_AddBoardEventModifier; };
    ::System::Void AddBoardEventModifier(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_ADDBOARDEVENTMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_ADDBOARDEVENTMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBelongAreaLayerDifficultyRow = ::RPG::GameCore::RogueDLCDifficultyRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBelongAreaLayerDifficultyRow { static constexpr ::std::uintptr_t rva = 0xDD3D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBelongAreaLayerDifficultyRow"; using Fn = Fn_GetBelongAreaLayerDifficultyRow; };
    ::RPG::GameCore::RogueDLCDifficultyRow* GetBelongAreaLayerDifficultyRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETBELONGAREALAYERDIFFICULTYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueDLCDifficultyRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETBELONGAREALAYERDIFFICULTYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChessRogueDifficultyRowAndCutIndex = ::Il2CppObject* (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*);
    struct Hook_GetChessRogueDifficultyRowAndCutIndex { static constexpr ::std::uintptr_t rva = 0xDD3DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChessRogueDifficultyRowAndCutIndex"; using Fn = Fn_GetChessRogueDifficultyRowAndCutIndex; };
    ::Il2CppObject* GetChessRogueDifficultyRowAndCutIndex(::RPG::Client::ChessRogueBoardCellDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETCHESSROGUEDIFFICULTYROWANDCUTINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETCHESSROGUEDIFFICULTYROWANDCUTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCellDataItem = ::RPG::Client::ChessRogueBoardCellDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCellDataItem { static constexpr ::std::uintptr_t rva = 0xDD3C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCellDataItem"; using Fn = Fn_GetCellDataItem; };
    ::RPG::Client::ChessRogueBoardCellDataItem* GetCellDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETCELLDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardCellDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETCELLDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCellDataItemColNum = ::System::UInt32 (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*);
    struct Hook_GetCellDataItemColNum { static constexpr ::std::uintptr_t rva = 0xDD3DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCellDataItemColNum"; using Fn = Fn_GetCellDataItemColNum; };
    ::System::UInt32 GetCellDataItemColNum(::RPG::Client::ChessRogueBoardCellDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETCELLDATAITEMCOLNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETCELLDATAITEMCOLNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStartColNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStartColNum { static constexpr ::std::uintptr_t rva = 0xDD3DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartColNum"; using Fn = Fn_GetStartColNum; };
    ::System::UInt32 GetStartColNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETSTARTCOLNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GETSTARTCOLNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChessBoardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChessBoardID { static constexpr ::std::uintptr_t rva = 0xDD3DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChessBoardID"; using Fn = Fn_get_ChessBoardID; };
    ::System::UInt32 get_ChessBoardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CHESSBOARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CHESSBOARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChessBoardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChessBoardID { static constexpr ::std::uintptr_t rva = 0xDD3DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChessBoardID"; using Fn = Fn_set_ChessBoardID; };
    ::System::Void set_ChessBoardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CHESSBOARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CHESSBOARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurCellID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurCellID { static constexpr ::std::uintptr_t rva = 0xDD3DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurCellID"; using Fn = Fn_get_CurCellID; };
    ::System::UInt32 get_CurCellID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CURCELLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CURCELLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurCellID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurCellID { static constexpr ::std::uintptr_t rva = 0xDD3DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurCellID"; using Fn = Fn_set_CurCellID; };
    ::System::Void set_CurCellID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CURCELLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CURCELLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BelongAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongAreaID { static constexpr ::std::uintptr_t rva = 0xDD3DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongAreaID"; using Fn = Fn_get_BelongAreaID; };
    ::System::UInt32 get_BelongAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_BELONGAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_BELONGAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BelongAreaID { static constexpr ::std::uintptr_t rva = 0xDD3DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongAreaID"; using Fn = Fn_set_BelongAreaID; };
    ::System::Void set_BelongAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_BELONGAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_BELONGAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BelongAreaLayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongAreaLayerID { static constexpr ::std::uintptr_t rva = 0xDD3DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongAreaLayerID"; using Fn = Fn_get_BelongAreaLayerID; };
    ::System::UInt32 get_BelongAreaLayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_BELONGAREALAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_BELONGAREALAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongAreaLayerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BelongAreaLayerID { static constexpr ::std::uintptr_t rva = 0xDD3DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongAreaLayerID"; using Fn = Fn_set_BelongAreaLayerID; };
    ::System::Void set_BelongAreaLayerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_BELONGAREALAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_BELONGAREALAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CellDataList = ::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellDataList { static constexpr ::std::uintptr_t rva = 0xDD3DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellDataList"; using Fn = Fn_get_CellDataList; };
    ::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>* get_CellDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CELLDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CELLDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CellDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>*, const ::MethodInfo*);
    struct Hook_set_CellDataList { static constexpr ::std::uintptr_t rva = 0xDD3DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CellDataList"; using Fn = Fn_set_CellDataList; };
    ::System::Void set_CellDataList(::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CELLDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CELLDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChessBoardWidth = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChessBoardWidth { static constexpr ::std::uintptr_t rva = 0xDD3DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChessBoardWidth"; using Fn = Fn_get_ChessBoardWidth; };
    ::System::UInt32 get_ChessBoardWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CHESSBOARDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CHESSBOARDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChessBoardWidth = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChessBoardWidth { static constexpr ::std::uintptr_t rva = 0xDD3DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChessBoardWidth"; using Fn = Fn_set_ChessBoardWidth; };
    ::System::Void set_ChessBoardWidth(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CHESSBOARDWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CHESSBOARDWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChessBoardHeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChessBoardHeight { static constexpr ::std::uintptr_t rva = 0xDD3DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChessBoardHeight"; using Fn = Fn_get_ChessBoardHeight; };
    ::System::UInt32 get_ChessBoardHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CHESSBOARDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CHESSBOARDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChessBoardHeight = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChessBoardHeight { static constexpr ::std::uintptr_t rva = 0xDD3DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChessBoardHeight"; using Fn = Fn_set_ChessBoardHeight; };
    ::System::Void set_ChessBoardHeight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CHESSBOARDHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CHESSBOARDHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartCellID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartCellID { static constexpr ::std::uintptr_t rva = 0xDD3DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartCellID"; using Fn = Fn_get_StartCellID; };
    ::System::UInt32 get_StartCellID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_STARTCELLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_STARTCELLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartCellID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StartCellID { static constexpr ::std::uintptr_t rva = 0xDD3DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartCellID"; using Fn = Fn_set_StartCellID; };
    ::System::Void set_StartCellID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_STARTCELLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_STARTCELLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndCellID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndCellID { static constexpr ::std::uintptr_t rva = 0xDD3DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndCellID"; using Fn = Fn_get_EndCellID; };
    ::System::UInt32 get_EndCellID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_ENDCELLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_ENDCELLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndCellID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EndCellID { static constexpr ::std::uintptr_t rva = 0xDD3DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndCellID"; using Fn = Fn_set_EndCellID; };
    ::System::Void set_EndCellID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_ENDCELLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_ENDCELLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllowedSelectCellIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowedSelectCellIDList { static constexpr ::std::uintptr_t rva = 0xDD3DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowedSelectCellIDList"; using Fn = Fn_get_AllowedSelectCellIDList; };
    ::Il2CppList<::System::UInt32>* get_AllowedSelectCellIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_ALLOWEDSELECTCELLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_ALLOWEDSELECTCELLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllowedSelectCellIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AllowedSelectCellIDList { static constexpr ::std::uintptr_t rva = 0xDD3DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllowedSelectCellIDList"; using Fn = Fn_set_AllowedSelectCellIDList; };
    ::System::Void set_AllowedSelectCellIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_ALLOWEDSELECTCELLIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_ALLOWEDSELECTCELLIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HistoryCellIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistoryCellIDList { static constexpr ::std::uintptr_t rva = 0xDD3DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HistoryCellIDList"; using Fn = Fn_get_HistoryCellIDList; };
    ::Il2CppList<::System::UInt32>* get_HistoryCellIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_HISTORYCELLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_HISTORYCELLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HistoryCellIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_HistoryCellIDList { static constexpr ::std::uintptr_t rva = 0xDD3DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HistoryCellIDList"; using Fn = Fn_set_HistoryCellIDList; };
    ::System::Void set_HistoryCellIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_HISTORYCELLIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_HISTORYCELLIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurBoardEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurBoardEventID { static constexpr ::std::uintptr_t rva = 0xDD3DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurBoardEventID"; using Fn = Fn_get_CurBoardEventID; };
    ::System::UInt32 get_CurBoardEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CURBOARDEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CURBOARDEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurBoardEventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurBoardEventID { static constexpr ::std::uintptr_t rva = 0xDD3DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurBoardEventID"; using Fn = Fn_set_CurBoardEventID; };
    ::System::Void set_CurBoardEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CURBOARDEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_CURBOARDEVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BoardEventModifiers = ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardEventModifiers { static constexpr ::std::uintptr_t rva = 0xDD3DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardEventModifiers"; using Fn = Fn_get_BoardEventModifiers; };
    ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* get_BoardEventModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_BOARDEVENTMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_BOARDEVENTMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BoardEventModifiers = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>*, const ::MethodInfo*);
    struct Hook_set_BoardEventModifiers { static constexpr ::std::uintptr_t rva = 0xDD3DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoardEventModifiers"; using Fn = Fn_set_BoardEventModifiers; };
    ::System::Void set_BoardEventModifiers(::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_BOARDEVENTMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_SET_BOARDEVENTMODIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurCellDataItem = ::RPG::Client::ChessRogueBoardCellDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurCellDataItem { static constexpr ::std::uintptr_t rva = 0xDD3DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurCellDataItem"; using Fn = Fn_get_CurCellDataItem; };
    ::RPG::Client::ChessRogueBoardCellDataItem* get_CurCellDataItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CURCELLDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardCellDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDDATAITEM_GET_CURCELLDATAITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueBoardDataItem) == 0x58, "ChessRogueBoardDataItem size mismatch");
static_assert(offsetof(ChessRogueBoardDataItem, m_HistoryCellIDList_k_u_BackingField) == 0x10, "ChessRogueBoardDataItem.m_HistoryCellIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardDataItem, m_BoardEventModifiers_k_u_BackingField) == 0x18, "ChessRogueBoardDataItem.m_BoardEventModifiers_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardDataItem, m_CellDataList_k_u_BackingField) == 0x20, "ChessRogueBoardDataItem.m_CellDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardDataItem, m_AllowedSelectCellIDList_k_u_BackingField) == 0x28, "ChessRogueBoardDataItem.m_AllowedSelectCellIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardDataItem, m_EndCellID_k_u_BackingField) == 0x30, "ChessRogueBoardDataItem.m_EndCellID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardDataItem, m_ChessBoardID_k_u_BackingField) == 0x34, "ChessRogueBoardDataItem.m_ChessBoardID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardDataItem, m_StartCellID_k_u_BackingField) == 0x38, "ChessRogueBoardDataItem.m_StartCellID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardDataItem, m_CurCellID_k_u_BackingField) == 0x3C, "ChessRogueBoardDataItem.m_CurCellID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardDataItem, m_BelongAreaID_k_u_BackingField) == 0x40, "ChessRogueBoardDataItem.m_BelongAreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardDataItem, m_ChessBoardHeight_k_u_BackingField) == 0x44, "ChessRogueBoardDataItem.m_ChessBoardHeight_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardDataItem, m_CurBoardEventID_k_u_BackingField) == 0x48, "ChessRogueBoardDataItem.m_CurBoardEventID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardDataItem, m_BelongAreaLayerID_k_u_BackingField) == 0x4C, "ChessRogueBoardDataItem.m_BelongAreaLayerID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueBoardDataItem, m_ChessBoardWidth_k_u_BackingField) == 0x50, "ChessRogueBoardDataItem.m_ChessBoardWidth_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
