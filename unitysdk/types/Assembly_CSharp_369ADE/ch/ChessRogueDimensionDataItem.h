#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDD943A0)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_SYNCDIMENSIONPROGRESS_OFFSET UNITYSDK_OFFSET(0xDD94400)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_CLEARSYNCNEWTALENT_OFFSET UNITYSDK_OFFSET(0xDD948B0)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GETFIRSTUNSEENTALENTROWINDEX_OFFSET UNITYSDK_OFFSET(0xDD94910)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xDD94B20)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDD94BD0)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_DIMENSIONTITLE_OFFSET UNITYSDK_OFFSET(0xDD94C40)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_DIMENSIONSMALLICON_OFFSET UNITYSDK_OFFSET(0xDD94D00)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_DIMENSIONLARGEICON_OFFSET UNITYSDK_OFFSET(0xDD94DB0)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_MAXDIMENSIONVALUE_OFFSET UNITYSDK_OFFSET(0xDD94E60)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_TALENTROWS_OFFSET UNITYSDK_OFFSET(0xDD946A0)
#define RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_SYNCNEWTALENTIDS_OFFSET UNITYSDK_OFFSET(0xDD94F10)

namespace RPG::Client {
namespace offsets {
struct ChessRogueDimensionDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70101u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SyncNewTalentIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TalentRows = 0x18u;
    static constexpr ::std::size_t kField_m_Row = 0x20u;
    static constexpr ::std::size_t kField_m_AeonDimensionID = 0x28u;
    static constexpr ::std::size_t kField_CurDimensionProgress = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD943A0u;
    static constexpr ::std::uintptr_t kRva_SyncDimensionProgress = 0xDD94400u;
    static constexpr ::std::uintptr_t kRva_ClearSyncNewTalent = 0xDD948B0u;
    static constexpr ::std::uintptr_t kRva_GetFirstUnseenTalentRowIndex = 0xDD94910u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDD94B20u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDD94BD0u;
    static constexpr ::std::uintptr_t kRva_get_DimensionTitle = 0xDD94C40u;
    static constexpr ::std::uintptr_t kRva_get_DimensionSmallIcon = 0xDD94D00u;
    static constexpr ::std::uintptr_t kRva_get_DimensionLargeIcon = 0xDD94DB0u;
    static constexpr ::std::uintptr_t kRva_get_MaxDimensionValue = 0xDD94E60u;
    static constexpr ::std::uintptr_t kRva_get_TalentRows = 0xDD946A0u;
    static constexpr ::std::uintptr_t kRva_get_SyncNewTalentIDs = 0xDD94F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueDimensionDataItem_TypeDefinitionIndex = 70101u;
#pragma pack(push, 1)
class ChessRogueDimensionDataItem : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_SyncNewTalentIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::GameCore::RogueDLCAeonTalentRow*>* m_TalentRows; // 0x18
    ::RPG::GameCore::RogueDLCAeonDimensionRow* m_Row; // 0x20
    ::System::UInt32 m_AeonDimensionID; // 0x28
    ::System::UInt32 CurDimensionProgress; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD943A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncDimensionProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncDimensionProgress { static constexpr ::std::uintptr_t rva = 0xDD94400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDimensionProgress"; using Fn = Fn_SyncDimensionProgress; };
    ::System::Void SyncDimensionProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_SYNCDIMENSIONPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_SYNCDIMENSIONPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearSyncNewTalent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSyncNewTalent { static constexpr ::std::uintptr_t rva = 0xDD948B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSyncNewTalent"; using Fn = Fn_ClearSyncNewTalent; };
    ::System::Void ClearSyncNewTalent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_CLEARSYNCNEWTALENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_CLEARSYNCNEWTALENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstUnseenTalentRowIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstUnseenTalentRowIndex { static constexpr ::std::uintptr_t rva = 0xDD94910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstUnseenTalentRowIndex"; using Fn = Fn_GetFirstUnseenTalentRowIndex; };
    ::System::Int32 GetFirstUnseenTalentRowIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GETFIRSTUNSEENTALENTROWINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GETFIRSTUNSEENTALENTROWINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDD94B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::RogueDLCAeonDimensionRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDD94BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::RogueDLCAeonDimensionRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueDLCAeonDimensionRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DimensionTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DimensionTitle { static constexpr ::std::uintptr_t rva = 0xDD94C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DimensionTitle"; using Fn = Fn_get_DimensionTitle; };
    ::RPG::Client::TextID get_DimensionTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_DIMENSIONTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_DIMENSIONTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DimensionSmallIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DimensionSmallIcon { static constexpr ::std::uintptr_t rva = 0xDD94D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DimensionSmallIcon"; using Fn = Fn_get_DimensionSmallIcon; };
    ::System::String* get_DimensionSmallIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_DIMENSIONSMALLICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_DIMENSIONSMALLICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DimensionLargeIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DimensionLargeIcon { static constexpr ::std::uintptr_t rva = 0xDD94DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DimensionLargeIcon"; using Fn = Fn_get_DimensionLargeIcon; };
    ::System::String* get_DimensionLargeIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_DIMENSIONLARGEICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_DIMENSIONLARGEICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxDimensionValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxDimensionValue { static constexpr ::std::uintptr_t rva = 0xDD94E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxDimensionValue"; using Fn = Fn_get_MaxDimensionValue; };
    ::System::UInt32 get_MaxDimensionValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_MAXDIMENSIONVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_MAXDIMENSIONVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalentRows = ::Il2CppList<::RPG::GameCore::RogueDLCAeonTalentRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentRows { static constexpr ::std::uintptr_t rva = 0xDD946A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentRows"; using Fn = Fn_get_TalentRows; };
    ::Il2CppList<::RPG::GameCore::RogueDLCAeonTalentRow*>* get_TalentRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_TALENTROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::RogueDLCAeonTalentRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_TALENTROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SyncNewTalentIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncNewTalentIDs { static constexpr ::std::uintptr_t rva = 0xDD94F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SyncNewTalentIDs"; using Fn = Fn_get_SyncNewTalentIDs; };
    ::Il2CppList<::System::UInt32>* get_SyncNewTalentIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_SYNCNEWTALENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONDATAITEM_GET_SYNCNEWTALENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueDimensionDataItem) == 0x30, "ChessRogueDimensionDataItem size mismatch");
static_assert(offsetof(ChessRogueDimensionDataItem, m_SyncNewTalentIDs_k_u_BackingField) == 0x10, "ChessRogueDimensionDataItem.m_SyncNewTalentIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueDimensionDataItem, m_TalentRows) == 0x18, "ChessRogueDimensionDataItem.m_TalentRows offset mismatch");
static_assert(offsetof(ChessRogueDimensionDataItem, m_Row) == 0x20, "ChessRogueDimensionDataItem.m_Row offset mismatch");
static_assert(offsetof(ChessRogueDimensionDataItem, m_AeonDimensionID) == 0x28, "ChessRogueDimensionDataItem.m_AeonDimensionID offset mismatch");
static_assert(offsetof(ChessRogueDimensionDataItem, CurDimensionProgress) == 0x2C, "ChessRogueDimensionDataItem.CurDimensionProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
