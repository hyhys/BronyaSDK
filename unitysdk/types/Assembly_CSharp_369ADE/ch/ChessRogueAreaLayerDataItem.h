#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDD33E50)
#define RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD33C00)
#define RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_SYNCCURBOARD_OFFSET UNITYSDK_OFFSET(0xDD33E60)
#define RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERID_OFFSET UNITYSDK_OFFSET(0xDD38F80)
#define RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_SET_LAYERID_OFFSET UNITYSDK_OFFSET(0xDD38F90)
#define RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0xDD38FA0)
#define RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_SET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0xDD38FB0)
#define RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_CURCHESSBOARDID_OFFSET UNITYSDK_OFFSET(0xDD38FC0)
#define RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_SET_CURCHESSBOARDID_OFFSET UNITYSDK_OFFSET(0xDD38FD0)
#define RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_CURBOARD_OFFSET UNITYSDK_OFFSET(0xDD38FE0)
#define RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERINDEXID_OFFSET UNITYSDK_OFFSET(0xDD391E0)
#define RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERNAMEID_OFFSET UNITYSDK_OFFSET(0xDD39330)
#define RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERROW_OFFSET UNITYSDK_OFFSET(0xDD392C0)

namespace RPG::Client {
namespace offsets {
struct ChessRogueAreaLayerDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70051u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_LayerIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LayerID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurChessBoardID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD33E50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD33C00u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncCurBoard = 0xDD33E60u;
    static constexpr ::std::uintptr_t kRva_get_LayerID = 0xDD38F80u;
    static constexpr ::std::uintptr_t kRva_set_LayerID = 0xDD38F90u;
    static constexpr ::std::uintptr_t kRva_get_LayerIndex = 0xDD38FA0u;
    static constexpr ::std::uintptr_t kRva_set_LayerIndex = 0xDD38FB0u;
    static constexpr ::std::uintptr_t kRva_get_CurChessBoardID = 0xDD38FC0u;
    static constexpr ::std::uintptr_t kRva_set_CurChessBoardID = 0xDD38FD0u;
    static constexpr ::std::uintptr_t kRva_get_CurBoard = 0xDD38FE0u;
    static constexpr ::std::uintptr_t kRva_get_LayerIndexID = 0xDD391E0u;
    static constexpr ::std::uintptr_t kRva_get_LayerNameID = 0xDD39330u;
    static constexpr ::std::uintptr_t kRva_get_LayerRow = 0xDD392C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueAreaLayerDataItem_TypeDefinitionIndex = 70051u;
#pragma pack(push, 1)
class ChessRogueAreaLayerDataItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueDLCLayerRow* m_Row; // 0x10
    ::System::UInt32 m_LayerIndex_k_u_BackingField; // 0x18
    ::System::UInt32 m_LayerID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CurChessBoardID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD33E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD33C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncCurBoard = ::System::Void (*)(void*, ::DPELLHBJGML*, const ::MethodInfo*);
    struct Hook_SyncCurBoard { static constexpr ::std::uintptr_t rva = 0xDD33E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurBoard"; using Fn = Fn_SyncCurBoard; };
    ::System::Void SyncCurBoard(::DPELLHBJGML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_SYNCCURBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPELLHBJGML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_SYNCCURBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerID { static constexpr ::std::uintptr_t rva = 0xDD38F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerID"; using Fn = Fn_get_LayerID; };
    ::System::UInt32 get_LayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LayerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LayerID { static constexpr ::std::uintptr_t rva = 0xDD38F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LayerID"; using Fn = Fn_set_LayerID; };
    ::System::Void set_LayerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_SET_LAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_SET_LAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LayerIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerIndex { static constexpr ::std::uintptr_t rva = 0xDD38FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerIndex"; using Fn = Fn_get_LayerIndex; };
    ::System::UInt32 get_LayerIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LayerIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LayerIndex { static constexpr ::std::uintptr_t rva = 0xDD38FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LayerIndex"; using Fn = Fn_set_LayerIndex; };
    ::System::Void set_LayerIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_SET_LAYERINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_SET_LAYERINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurChessBoardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurChessBoardID { static constexpr ::std::uintptr_t rva = 0xDD38FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurChessBoardID"; using Fn = Fn_get_CurChessBoardID; };
    ::System::UInt32 get_CurChessBoardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_CURCHESSBOARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_CURCHESSBOARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurChessBoardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurChessBoardID { static constexpr ::std::uintptr_t rva = 0xDD38FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurChessBoardID"; using Fn = Fn_set_CurChessBoardID; };
    ::System::Void set_CurChessBoardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_SET_CURCHESSBOARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_SET_CURCHESSBOARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurBoard = ::RPG::Client::ChessRogueBoardDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurBoard { static constexpr ::std::uintptr_t rva = 0xDD38FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurBoard"; using Fn = Fn_get_CurBoard; };
    ::RPG::Client::ChessRogueBoardDataItem* get_CurBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_CURBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_CURBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LayerIndexID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerIndexID { static constexpr ::std::uintptr_t rva = 0xDD391E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerIndexID"; using Fn = Fn_get_LayerIndexID; };
    ::RPG::Client::TextID get_LayerIndexID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERINDEXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERINDEXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LayerNameID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerNameID { static constexpr ::std::uintptr_t rva = 0xDD39330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerNameID"; using Fn = Fn_get_LayerNameID; };
    ::RPG::Client::TextID get_LayerNameID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERNAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERNAMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LayerRow = ::RPG::GameCore::RogueDLCLayerRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerRow { static constexpr ::std::uintptr_t rva = 0xDD392C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerRow"; using Fn = Fn_get_LayerRow; };
    ::RPG::GameCore::RogueDLCLayerRow* get_LayerRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueDLCLayerRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREALAYERDATAITEM_GET_LAYERROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueAreaLayerDataItem) == 0x28, "ChessRogueAreaLayerDataItem size mismatch");
static_assert(offsetof(ChessRogueAreaLayerDataItem, m_Row) == 0x10, "ChessRogueAreaLayerDataItem.m_Row offset mismatch");
static_assert(offsetof(ChessRogueAreaLayerDataItem, m_LayerIndex_k_u_BackingField) == 0x18, "ChessRogueAreaLayerDataItem.m_LayerIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueAreaLayerDataItem, m_LayerID_k_u_BackingField) == 0x1C, "ChessRogueAreaLayerDataItem.m_LayerID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueAreaLayerDataItem, m_CurChessBoardID_k_u_BackingField) == 0x20, "ChessRogueAreaLayerDataItem.m_CurChessBoardID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
