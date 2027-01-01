#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB7DB0)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xDBB7D40)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xDBB7DC0)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_RESETPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDBB7E20)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_PLAYRANDOMBEGINTEXT_OFFSET UNITYSDK_OFFSET(0xDBB7F00)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_PLAYRANDOMPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDBB8470)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_CATID_OFFSET UNITYSDK_OFFSET(0xDBB86B0)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SET_CATID_OFFSET UNITYSDK_OFFSET(0xDBB86C0)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_CATDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xDBB86D0)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_MESSAGELIST_OFFSET UNITYSDK_OFFSET(0xDBB87B0)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_PERFORMANCELIST_OFFSET UNITYSDK_OFFSET(0xDBB8140)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xDBB8B40)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_ISMET_OFFSET UNITYSDK_OFFSET(0xDBB8BE0)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SET_ISMET_OFFSET UNITYSDK_OFFSET(0xDBB8BF0)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_BETCOUNT_OFFSET UNITYSDK_OFFSET(0xDBB8C00)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SET_BETCOUNT_OFFSET UNITYSDK_OFFSET(0xDBB8C10)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_ACCUMULATEWINCOIN_OFFSET UNITYSDK_OFFSET(0xDBB8C20)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SET_ACCUMULATEWINCOIN_OFFSET UNITYSDK_OFFSET(0xDBB8C30)
#define RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDBB8A70)

namespace RPG::Client {
namespace offsets {
struct CakeRaceHandbookCatItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65665u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CatDisplayData = 0x10u;
    static constexpr ::std::size_t kField_m_PerformanceList = 0x18u;
    static constexpr ::std::size_t kField_m_MessageList = 0x20u;
    static constexpr ::std::size_t kField_m_AccumulateWinCoin_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsMet_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_CatID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BetCount_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB7DB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBB7D40u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDBB7DC0u;
    static constexpr ::std::uintptr_t kRva_ResetPerformance = 0xDBB7E20u;
    static constexpr ::std::uintptr_t kRva_PlayRandomBeginText = 0xDBB7F00u;
    static constexpr ::std::uintptr_t kRva_PlayRandomPerformance = 0xDBB8470u;
    static constexpr ::std::uintptr_t kRva_get_CatID = 0xDBB86B0u;
    static constexpr ::std::uintptr_t kRva_set_CatID = 0xDBB86C0u;
    static constexpr ::std::uintptr_t kRva_get_CatDisplayData = 0xDBB86D0u;
    static constexpr ::std::uintptr_t kRva_get_MessageList = 0xDBB87B0u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceList = 0xDBB8140u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xDBB8B40u;
    static constexpr ::std::uintptr_t kRva_get_IsMet = 0xDBB8BE0u;
    static constexpr ::std::uintptr_t kRva_set_IsMet = 0xDBB8BF0u;
    static constexpr ::std::uintptr_t kRva_get_BetCount = 0xDBB8C00u;
    static constexpr ::std::uintptr_t kRva_set_BetCount = 0xDBB8C10u;
    static constexpr ::std::uintptr_t kRva_get_AccumulateWinCoin = 0xDBB8C20u;
    static constexpr ::std::uintptr_t kRva_set_AccumulateWinCoin = 0xDBB8C30u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDBB8A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceHandbookCatItem_TypeDefinitionIndex = 65665u;
#pragma pack(push, 1)
class CakeRaceHandbookCatItem : public ::Il2CppObject {
public:
    ::RPG::Client::CakeRaceCatDataItem* m_CatDisplayData; // 0x10
    ::Il2CppList<::HDPIBMLOAGP*>* m_PerformanceList; // 0x18
    ::Il2CppList<::RPG::Client::CakeRaceHandbookMessageItem*>* m_MessageList; // 0x20
    ::System::UInt32 m_AccumulateWinCoin_k_u_BackingField; // 0x28
    ::System::Boolean m_IsMet_k_u_BackingField; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 m_CatID_k_u_BackingField; // 0x30
    ::System::UInt32 m_BetCount_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB7DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceHandbookCatItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBB7D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceHandbookCatItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceHandbookCatItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GKCNOIGHOPM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDBB7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GKCNOIGHOPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKCNOIGHOPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetPerformance = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView*, const ::MethodInfo*);
    struct Hook_ResetPerformance { static constexpr ::std::uintptr_t rva = 0xDBB7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPerformance"; using Fn = Fn_ResetPerformance; };
    ::System::Void ResetPerformance(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* a1, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_RESETPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_RESETPERFORMANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayRandomBeginText = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView*, const ::MethodInfo*);
    struct Hook_PlayRandomBeginText { static constexpr ::std::uintptr_t rva = 0xDBB7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRandomBeginText"; using Fn = Fn_PlayRandomBeginText; };
    ::System::Void PlayRandomBeginText(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* a1, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_PLAYRANDOMBEGINTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_PLAYRANDOMBEGINTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayRandomPerformance = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView*, const ::MethodInfo*);
    struct Hook_PlayRandomPerformance { static constexpr ::std::uintptr_t rva = 0xDBB8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRandomPerformance"; using Fn = Fn_PlayRandomPerformance; };
    ::System::Void PlayRandomPerformance(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* a1, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_PLAYRANDOMPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_PLAYRANDOMPERFORMANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CatID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatID { static constexpr ::std::uintptr_t rva = 0xDBB86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatID"; using Fn = Fn_get_CatID; };
    ::System::UInt32 get_CatID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_CATID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_CATID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CatID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CatID { static constexpr ::std::uintptr_t rva = 0xDBB86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CatID"; using Fn = Fn_set_CatID; };
    ::System::Void set_CatID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SET_CATID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SET_CATID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CatDisplayData = ::RPG::Client::CakeRaceCatDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatDisplayData { static constexpr ::std::uintptr_t rva = 0xDBB86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatDisplayData"; using Fn = Fn_get_CatDisplayData; };
    ::RPG::Client::CakeRaceCatDataItem* get_CatDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_CATDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceCatDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_CATDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MessageList = ::Il2CppList<::RPG::Client::CakeRaceHandbookMessageItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageList { static constexpr ::std::uintptr_t rva = 0xDBB87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageList"; using Fn = Fn_get_MessageList; };
    ::Il2CppList<::RPG::Client::CakeRaceHandbookMessageItem*>* get_MessageList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_MESSAGELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRaceHandbookMessageItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_MESSAGELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformanceList = ::Il2CppList<::HDPIBMLOAGP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceList { static constexpr ::std::uintptr_t rva = 0xDBB8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceList"; using Fn = Fn_get_PerformanceList; };
    ::Il2CppList<::HDPIBMLOAGP*>* get_PerformanceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_PERFORMANCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HDPIBMLOAGP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_PERFORMANCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xDBB8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMet { static constexpr ::std::uintptr_t rva = 0xDBB8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMet"; using Fn = Fn_get_IsMet; };
    ::System::Boolean get_IsMet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_ISMET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_ISMET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMet = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMet { static constexpr ::std::uintptr_t rva = 0xDBB8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMet"; using Fn = Fn_set_IsMet; };
    ::System::Void set_IsMet(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SET_ISMET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SET_ISMET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BetCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BetCount { static constexpr ::std::uintptr_t rva = 0xDBB8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BetCount"; using Fn = Fn_get_BetCount; };
    ::System::UInt32 get_BetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_BETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_BETCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BetCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BetCount { static constexpr ::std::uintptr_t rva = 0xDBB8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BetCount"; using Fn = Fn_set_BetCount; };
    ::System::Void set_BetCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SET_BETCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SET_BETCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AccumulateWinCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccumulateWinCoin { static constexpr ::std::uintptr_t rva = 0xDBB8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccumulateWinCoin"; using Fn = Fn_get_AccumulateWinCoin; };
    ::System::UInt32 get_AccumulateWinCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_ACCUMULATEWINCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_ACCUMULATEWINCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AccumulateWinCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AccumulateWinCoin { static constexpr ::std::uintptr_t rva = 0xDBB8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AccumulateWinCoin"; using Fn = Fn_set_AccumulateWinCoin; };
    ::System::Void set_AccumulateWinCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SET_ACCUMULATEWINCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_SET_ACCUMULATEWINCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::CakeRaceHandbookRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDBB8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::CakeRaceHandbookRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceHandbookRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHANDBOOKCATITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceHandbookCatItem) == 0x38, "CakeRaceHandbookCatItem size mismatch");
static_assert(offsetof(CakeRaceHandbookCatItem, m_CatDisplayData) == 0x10, "CakeRaceHandbookCatItem.m_CatDisplayData offset mismatch");
static_assert(offsetof(CakeRaceHandbookCatItem, m_PerformanceList) == 0x18, "CakeRaceHandbookCatItem.m_PerformanceList offset mismatch");
static_assert(offsetof(CakeRaceHandbookCatItem, m_MessageList) == 0x20, "CakeRaceHandbookCatItem.m_MessageList offset mismatch");
static_assert(offsetof(CakeRaceHandbookCatItem, m_AccumulateWinCoin_k_u_BackingField) == 0x28, "CakeRaceHandbookCatItem.m_AccumulateWinCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceHandbookCatItem, m_IsMet_k_u_BackingField) == 0x2C, "CakeRaceHandbookCatItem.m_IsMet_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceHandbookCatItem, m_CatID_k_u_BackingField) == 0x30, "CakeRaceHandbookCatItem.m_CatID_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceHandbookCatItem, m_BetCount_k_u_BackingField) == 0x34, "CakeRaceHandbookCatItem.m_BetCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
