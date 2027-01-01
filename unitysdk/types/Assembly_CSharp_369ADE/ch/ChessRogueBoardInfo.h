#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEBOARDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD3DFA0)
#define RPG_CLIENT_CHESSROGUEBOARDINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD3DFB0)
#define RPG_CLIENT_CHESSROGUEBOARDINFO_SYNCBOARDITEM_OFFSET UNITYSDK_OFFSET(0xDD3E130)
#define RPG_CLIENT_CHESSROGUEBOARDINFO_QUITCHESSROGUE_OFFSET UNITYSDK_OFFSET(0xDD3E550)
#define RPG_CLIENT_CHESSROGUEBOARDINFO_GETBOARDDATAITEMBYBOARDID_OFFSET UNITYSDK_OFFSET(0xDD39140)
#define RPG_CLIENT_CHESSROGUEBOARDINFO_GETBOARDDATAITEMBYBELONG_OFFSET UNITYSDK_OFFSET(0xDD37FB0)
#define RPG_CLIENT_CHESSROGUEBOARDINFO_ADDCHESSBOARDDATAITEM_OFFSET UNITYSDK_OFFSET(0xDD3E3A0)

namespace RPG::Client {
namespace offsets {
struct ChessRogueBoardInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70073u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChessBoardDataItems = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD3DFA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD3DFB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncBoardItem = 0xDD3E130u;
    static constexpr ::std::uintptr_t kRva_QuitChessRogue = 0xDD3E550u;
    static constexpr ::std::uintptr_t kRva_GetBoardDataItemByBoardID = 0xDD39140u;
    static constexpr ::std::uintptr_t kRva_GetBoardDataItemByBelong = 0xDD37FB0u;
    static constexpr ::std::uintptr_t kRva_m_AddChessBoardDataItem = 0xDD3E3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueBoardInfo_TypeDefinitionIndex = 70073u;
#pragma pack(push, 1)
class ChessRogueBoardInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueBoardDataItem*>* m_ChessBoardDataItems; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD3DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD3DFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncBoardItem = ::System::Void (*)(void*, ::DPELLHBJGML*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncBoardItem { static constexpr ::std::uintptr_t rva = 0xDD3E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBoardItem"; using Fn = Fn_SyncBoardItem; };
    ::System::Void SyncBoardItem(::DPELLHBJGML* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDINFO_SYNCBOARDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPELLHBJGML*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDINFO_SYNCBOARDITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_QuitChessRogue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QuitChessRogue { static constexpr ::std::uintptr_t rva = 0xDD3E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuitChessRogue"; using Fn = Fn_QuitChessRogue; };
    ::System::Void QuitChessRogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDINFO_QUITCHESSROGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDINFO_QUITCHESSROGUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBoardDataItemByBoardID = ::RPG::Client::ChessRogueBoardDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBoardDataItemByBoardID { static constexpr ::std::uintptr_t rva = 0xDD39140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoardDataItemByBoardID"; using Fn = Fn_GetBoardDataItemByBoardID; };
    ::RPG::Client::ChessRogueBoardDataItem* GetBoardDataItemByBoardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDINFO_GETBOARDDATAITEMBYBOARDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDINFO_GETBOARDDATAITEMBYBOARDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBoardDataItemByBelong = ::RPG::Client::ChessRogueBoardDataItem* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBoardDataItemByBelong { static constexpr ::std::uintptr_t rva = 0xDD37FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoardDataItemByBelong"; using Fn = Fn_GetBoardDataItemByBelong; };
    ::RPG::Client::ChessRogueBoardDataItem* GetBoardDataItemByBelong(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDINFO_GETBOARDDATAITEMBYBELONG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardDataItem* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDINFO_GETBOARDDATAITEMBYBELONG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddChessBoardDataItem = ::RPG::Client::ChessRogueBoardDataItem* (*)(void*, ::DPELLHBJGML*, const ::MethodInfo*);
    struct Hook_m_AddChessBoardDataItem { static constexpr ::std::uintptr_t rva = 0xDD3E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddChessBoardDataItem"; using Fn = Fn_m_AddChessBoardDataItem; };
    ::RPG::Client::ChessRogueBoardDataItem* m_AddChessBoardDataItem(::DPELLHBJGML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDINFO_ADDCHESSBOARDDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardDataItem* (*)(void*, ::DPELLHBJGML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDINFO_ADDCHESSBOARDDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueBoardInfo) == 0x18, "ChessRogueBoardInfo size mismatch");
static_assert(offsetof(ChessRogueBoardInfo, m_ChessBoardDataItems) == 0x10, "ChessRogueBoardInfo.m_ChessBoardDataItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
