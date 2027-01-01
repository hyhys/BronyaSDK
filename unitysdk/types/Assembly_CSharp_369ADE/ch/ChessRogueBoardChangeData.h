#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD3BCA0)
#define RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD3BCB0)
#define RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_GETBEFORECELLDATAITEM_OFFSET UNITYSDK_OFFSET(0xDD3BD30)
#define RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_HASMODIFIER_OFFSET UNITYSDK_OFFSET(0xDD3BE40)
#define RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_GETMODIFIEREFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xDD3BEA0)
#define RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_HASCELLCHANGE_OFFSET UNITYSDK_OFFSET(0xDD3BF40)
#define RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_GETBEFOREBOARDDATAITEM_OFFSET UNITYSDK_OFFSET(0xDD3BFF0)
#define RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_GETBEFORECELLDATAITEMLIST_OFFSET UNITYSDK_OFFSET(0xDD3C710)

namespace RPG::Client {
namespace offsets {
struct ChessRogueBoardChangeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70069u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChessBoard = 0x10u;
    static constexpr ::std::size_t kField_m_ModifierInfo = 0x18u;
    static constexpr ::std::size_t kField_m_BeforeCellDataList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD3BCA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD3BCB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetBeforeCellDataItem = 0xDD3BD30u;
    static constexpr ::std::uintptr_t kRva_HasModifier = 0xDD3BE40u;
    static constexpr ::std::uintptr_t kRva_GetModifierEffectType = 0xDD3BEA0u;
    static constexpr ::std::uintptr_t kRva_HasCellChange = 0xDD3BF40u;
    static constexpr ::std::uintptr_t kRva_GetBeforeBoardDataItem = 0xDD3BFF0u;
    static constexpr ::std::uintptr_t kRva_GetBeforeCellDataItemList = 0xDD3C710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueBoardChangeData_TypeDefinitionIndex = 70069u;
#pragma pack(push, 1)
class ChessRogueBoardChangeData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::ChessRogueBoardChangeData__u_u_c_u_DisplayClass2_0;
    ::DPELLHBJGML* m_ChessBoard; // 0x10
    ::OFGJFLCBBJP* m_ModifierInfo; // 0x18
    ::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>* m_BeforeCellDataList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OFGJFLCBBJP*, ::DPELLHBJGML*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD3BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OFGJFLCBBJP* a1, ::DPELLHBJGML* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFGJFLCBBJP*, ::DPELLHBJGML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD3BCB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetBeforeCellDataItem = ::RPG::Client::ChessRogueBoardCellDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBeforeCellDataItem { static constexpr ::std::uintptr_t rva = 0xDD3BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBeforeCellDataItem"; using Fn = Fn_GetBeforeCellDataItem; };
    ::RPG::Client::ChessRogueBoardCellDataItem* GetBeforeCellDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_GETBEFORECELLDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardCellDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_GETBEFORECELLDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasModifier = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasModifier { static constexpr ::std::uintptr_t rva = 0xDD3BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasModifier"; using Fn = Fn_HasModifier; };
    ::System::Boolean HasModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_HASMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_HASMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetModifierEffectType = ::RPG::GameCore::ModifierEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_GetModifierEffectType { static constexpr ::std::uintptr_t rva = 0xDD3BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifierEffectType"; using Fn = Fn_GetModifierEffectType; };
    ::RPG::GameCore::ModifierEffectType GetModifierEffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_GETMODIFIEREFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_GETMODIFIEREFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasCellChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasCellChange { static constexpr ::std::uintptr_t rva = 0xDD3BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCellChange"; using Fn = Fn_HasCellChange; };
    ::System::Boolean HasCellChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_HASCELLCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_HASCELLCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBeforeBoardDataItem = ::RPG::Client::ChessRogueBoardDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBeforeBoardDataItem { static constexpr ::std::uintptr_t rva = 0xDD3BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBeforeBoardDataItem"; using Fn = Fn_GetBeforeBoardDataItem; };
    ::RPG::Client::ChessRogueBoardDataItem* GetBeforeBoardDataItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_GETBEFOREBOARDDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_GETBEFOREBOARDDATAITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBeforeCellDataItemList = ::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBeforeCellDataItemList { static constexpr ::std::uintptr_t rva = 0xDD3C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBeforeCellDataItemList"; using Fn = Fn_GetBeforeCellDataItemList; };
    ::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>* GetBeforeCellDataItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_GETBEFORECELLDATAITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueBoardCellDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCHANGEDATA_GETBEFORECELLDATAITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueBoardChangeData) == 0x28, "ChessRogueBoardChangeData size mismatch");
static_assert(offsetof(ChessRogueBoardChangeData, m_ChessBoard) == 0x10, "ChessRogueBoardChangeData.m_ChessBoard offset mismatch");
static_assert(offsetof(ChessRogueBoardChangeData, m_ModifierInfo) == 0x18, "ChessRogueBoardChangeData.m_ModifierInfo offset mismatch");
static_assert(offsetof(ChessRogueBoardChangeData, m_BeforeCellDataList) == 0x20, "ChessRogueBoardChangeData.m_BeforeCellDataList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
