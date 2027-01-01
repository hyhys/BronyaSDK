#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDD3EF40)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xDD3F1F0)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDD3F230)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDD3F020)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_REQUIREDUNLOCKCABINETID_OFFSET UNITYSDK_OFFSET(0xDD3F2E0)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_QUESTID_OFFSET UNITYSDK_OFFSET(0xDD3F340)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_QUESTDATA_OFFSET UNITYSDK_OFFSET(0xDD3F3A0)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_CABINETICONPATH_OFFSET UNITYSDK_OFFSET(0xDD3F480)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xDD3F4E0)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_MISSIONDESC_OFFSET UNITYSDK_OFFSET(0xDD3F550)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_MISSIONDESCPARAMS_OFFSET UNITYSDK_OFFSET(0xDD3F5C0)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_IPDESC_OFFSET UNITYSDK_OFFSET(0xDD3F620)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_DIMENSIONINCREMENTSCONFIGARRAY_OFFSET UNITYSDK_OFFSET(0xDD3F690)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xDD3F6F0)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDD3F7C0)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xDD3FBD0)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDD3FB70)
#define RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_SORTPARAM_OFFSET UNITYSDK_OFFSET(0xDD3F0E0)

namespace RPG::Client {
namespace offsets {
struct ChessRogueCabinetDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70058u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_ID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD3EF40u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDD3F1F0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDD3F230u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDD3F020u;
    static constexpr ::std::uintptr_t kRva_get_RequiredUnlockCabinetID = 0xDD3F2E0u;
    static constexpr ::std::uintptr_t kRva_get_QuestID = 0xDD3F340u;
    static constexpr ::std::uintptr_t kRva_get_QuestData = 0xDD3F3A0u;
    static constexpr ::std::uintptr_t kRva_get_CabinetIconPath = 0xDD3F480u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xDD3F4E0u;
    static constexpr ::std::uintptr_t kRva_get_MissionDesc = 0xDD3F550u;
    static constexpr ::std::uintptr_t kRva_get_MissionDescParams = 0xDD3F5C0u;
    static constexpr ::std::uintptr_t kRva_get_IPDesc = 0xDD3F620u;
    static constexpr ::std::uintptr_t kRva_get_DimensionIncrementsConfigArray = 0xDD3F690u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xDD3F6F0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xDD3F7C0u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardTaken = 0xDD3FBD0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xDD3FB70u;
    static constexpr ::std::uintptr_t kRva_get_SortParam = 0xDD3F0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueCabinetDataItem_TypeDefinitionIndex = 70058u;
#pragma pack(push, 1)
class ChessRogueCabinetDataItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueDLCAeonCabinetRow* m_Row; // 0x10
    ::System::UInt32 m_ID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD3EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDD3F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::RogueDLCAeonCabinetRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDD3F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::RogueDLCAeonCabinetRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueDLCAeonCabinetRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::ChessRogueCabinetType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDD3F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::ChessRogueCabinetType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChessRogueCabinetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiredUnlockCabinetID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredUnlockCabinetID { static constexpr ::std::uintptr_t rva = 0xDD3F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredUnlockCabinetID"; using Fn = Fn_get_RequiredUnlockCabinetID; };
    ::Il2CppArray<::System::UInt32>* get_RequiredUnlockCabinetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_REQUIREDUNLOCKCABINETID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_REQUIREDUNLOCKCABINETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestID { static constexpr ::std::uintptr_t rva = 0xDD3F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestID"; using Fn = Fn_get_QuestID; };
    ::System::UInt32 get_QuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_QUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_QUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestData = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestData { static constexpr ::std::uintptr_t rva = 0xDD3F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestData"; using Fn = Fn_get_QuestData; };
    ::RPG::Client::QuestData* get_QuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_QUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_QUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CabinetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CabinetIconPath { static constexpr ::std::uintptr_t rva = 0xDD3F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CabinetIconPath"; using Fn = Fn_get_CabinetIconPath; };
    ::System::String* get_CabinetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_CABINETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_CABINETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xDD3F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionDesc { static constexpr ::std::uintptr_t rva = 0xDD3F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionDesc"; using Fn = Fn_get_MissionDesc; };
    ::RPG::Client::TextID get_MissionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_MISSIONDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_MISSIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionDescParams = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionDescParams { static constexpr ::std::uintptr_t rva = 0xDD3F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionDescParams"; using Fn = Fn_get_MissionDescParams; };
    ::Il2CppArray<::System::UInt32>* get_MissionDescParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_MISSIONDESCPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_MISSIONDESCPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IPDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IPDesc { static constexpr ::std::uintptr_t rva = 0xDD3F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IPDesc"; using Fn = Fn_get_IPDesc; };
    ::RPG::Client::TextID get_IPDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_IPDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_IPDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DimensionIncrementsConfigArray = ::Il2CppArray<::RPG::GameCore::DimensionIncrementsConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DimensionIncrementsConfigArray { static constexpr ::std::uintptr_t rva = 0xDD3F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DimensionIncrementsConfigArray"; using Fn = Fn_get_DimensionIncrementsConfigArray; };
    ::Il2CppArray<::RPG::GameCore::DimensionIncrementsConfig*>* get_DimensionIncrementsConfigArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_DIMENSIONINCREMENTSCONFIGARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DimensionIncrementsConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_DIMENSIONINCREMENTSCONFIGARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xDD3F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDD3F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xDD3FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardTaken"; using Fn = Fn_get_IsRewardTaken; };
    ::System::Boolean get_IsRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ISREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ISREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xDD3FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortParam { static constexpr ::std::uintptr_t rva = 0xDD3F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortParam"; using Fn = Fn_get_SortParam; };
    ::System::UInt32 get_SortParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_SORTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAITEM_GET_SORTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueCabinetDataItem) == 0x20, "ChessRogueCabinetDataItem size mismatch");
static_assert(offsetof(ChessRogueCabinetDataItem, m_Row) == 0x10, "ChessRogueCabinetDataItem.m_Row offset mismatch");
static_assert(offsetof(ChessRogueCabinetDataItem, m_ID) == 0x18, "ChessRogueCabinetDataItem.m_ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
