#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AETHERDIVIDETRAINERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8740D0)
#define RPG_CLIENT_AETHERDIVIDETRAINERDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD874AF0)
#define RPG_CLIENT_AETHERDIVIDETRAINERDATA_UPDATEBYSERVER_OFFSET UNITYSDK_OFFSET(0xD8769C0)
#define RPG_CLIENT_AETHERDIVIDETRAINERDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xD877150)
#define RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETAETHERCOLLECTIONDATA_OFFSET UNITYSDK_OFFSET(0xD878BE0)
#define RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETDISPLAYTRAINERLEVELROWLIST_OFFSET UNITYSDK_OFFSET(0xD878C70)
#define RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETTRAINERLEVELROW_OFFSET UNITYSDK_OFFSET(0xD878EB0)
#define RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETDISPLAYQUESTDATALIST_OFFSET UNITYSDK_OFFSET(0xD878F20)
#define RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETSORTEDQUESTDATALIST_OFFSET UNITYSDK_OFFSET(0xD878FC0)
#define RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETREWARDDATA_OFFSET UNITYSDK_OFFSET(0xD8773D0)
#define RPG_CLIENT_AETHERDIVIDETRAINERDATA_GET_TRAINERLEVEL_OFFSET UNITYSDK_OFFSET(0xD879140)
#define RPG_CLIENT_AETHERDIVIDETRAINERDATA_SET_TRAINERLEVEL_OFFSET UNITYSDK_OFFSET(0xD879150)
#define RPG_CLIENT_AETHERDIVIDETRAINERDATA_GET_TRAINERLEVELROW_OFFSET UNITYSDK_OFFSET(0xD873450)

namespace RPG::Client {
namespace offsets {
struct AetherDivideTrainerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64826u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardData = 0x10u;
    static constexpr ::std::size_t kField_m_TrainerLevel_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8740D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD874AF0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_UpdateByServer = 0xD8769C0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xD877150u;
    static constexpr ::std::uintptr_t kRva_GetAetherCollectionData = 0xD878BE0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayTrainerLevelRowList = 0xD878C70u;
    static constexpr ::std::uintptr_t kRva_GetTrainerLevelRow = 0xD878EB0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayQuestDataList = 0xD878F20u;
    static constexpr ::std::uintptr_t kRva_GetSortedQuestDataList = 0xD878FC0u;
    static constexpr ::std::uintptr_t kRva_GetRewardData = 0xD8773D0u;
    static constexpr ::std::uintptr_t kRva_get_TrainerLevel = 0xD879140u;
    static constexpr ::std::uintptr_t kRva_set_TrainerLevel = 0xD879150u;
    static constexpr ::std::uintptr_t kRva_get_TrainerLevelRow = 0xD873450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideTrainerData_TypeDefinitionIndex = 64826u;
#pragma pack(push, 1)
class AetherDivideTrainerData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::AetherDivideTrainerData__u_u_c;
    ::RPG::Client::AetherDivideLevelRewardData* m_RewardData; // 0x10
    ::System::UInt32 m_TrainerLevel_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8740D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETRAINERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETRAINERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD874AF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETRAINERDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETRAINERDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateByServer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateByServer { static constexpr ::std::uintptr_t rva = 0xD8769C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateByServer"; using Fn = Fn_UpdateByServer; };
    ::System::Void UpdateByServer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETRAINERDATA_UPDATEBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETRAINERDATA_UPDATEBYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xD877150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETRAINERDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETRAINERDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAetherCollectionData = ::RPG::Client::AetherCollectionData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAetherCollectionData { static constexpr ::std::uintptr_t rva = 0xD878BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAetherCollectionData"; using Fn = Fn_GetAetherCollectionData; };
    ::RPG::Client::AetherCollectionData* GetAetherCollectionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETAETHERCOLLECTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherCollectionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETAETHERCOLLECTIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayTrainerLevelRowList = ::Il2CppList<::RPG::GameCore::AetherDivideTrainerLevelRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayTrainerLevelRowList { static constexpr ::std::uintptr_t rva = 0xD878C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayTrainerLevelRowList"; using Fn = Fn_GetDisplayTrainerLevelRowList; };
    ::Il2CppList<::RPG::GameCore::AetherDivideTrainerLevelRow*>* GetDisplayTrainerLevelRowList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETDISPLAYTRAINERLEVELROWLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AetherDivideTrainerLevelRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETDISPLAYTRAINERLEVELROWLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrainerLevelRow = ::RPG::GameCore::AetherDivideTrainerLevelRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrainerLevelRow { static constexpr ::std::uintptr_t rva = 0xD878EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrainerLevelRow"; using Fn = Fn_GetTrainerLevelRow; };
    ::RPG::GameCore::AetherDivideTrainerLevelRow* GetTrainerLevelRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETTRAINERLEVELROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherDivideTrainerLevelRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETTRAINERLEVELROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDisplayQuestDataList = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayQuestDataList { static constexpr ::std::uintptr_t rva = 0xD878F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayQuestDataList"; using Fn = Fn_GetDisplayQuestDataList; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetDisplayQuestDataList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETDISPLAYQUESTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETDISPLAYQUESTDATALIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedQuestDataList = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, ::Il2CppList<::RPG::Client::QuestData*>*, const ::MethodInfo*);
    struct Hook_GetSortedQuestDataList { static constexpr ::std::uintptr_t rva = 0xD878FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedQuestDataList"; using Fn = Fn_GetSortedQuestDataList; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetSortedQuestDataList(::Il2CppList<::RPG::Client::QuestData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETSORTEDQUESTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, ::Il2CppList<::RPG::Client::QuestData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETSORTEDQUESTDATALIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRewardData = ::RPG::Client::AetherDivideLevelRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardData { static constexpr ::std::uintptr_t rva = 0xD8773D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardData"; using Fn = Fn_GetRewardData; };
    ::RPG::Client::AetherDivideLevelRewardData* GetRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideLevelRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETRAINERDATA_GETREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrainerLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrainerLevel { static constexpr ::std::uintptr_t rva = 0xD879140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrainerLevel"; using Fn = Fn_get_TrainerLevel; };
    ::System::UInt32 get_TrainerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETRAINERDATA_GET_TRAINERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETRAINERDATA_GET_TRAINERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrainerLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TrainerLevel { static constexpr ::std::uintptr_t rva = 0xD879150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrainerLevel"; using Fn = Fn_set_TrainerLevel; };
    ::System::Void set_TrainerLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETRAINERDATA_SET_TRAINERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETRAINERDATA_SET_TRAINERLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrainerLevelRow = ::RPG::GameCore::AetherDivideTrainerLevelRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrainerLevelRow { static constexpr ::std::uintptr_t rva = 0xD873450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrainerLevelRow"; using Fn = Fn_get_TrainerLevelRow; };
    ::RPG::GameCore::AetherDivideTrainerLevelRow* get_TrainerLevelRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDETRAINERDATA_GET_TRAINERLEVELROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherDivideTrainerLevelRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDETRAINERDATA_GET_TRAINERLEVELROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideTrainerData) == 0x20, "AetherDivideTrainerData size mismatch");
static_assert(offsetof(AetherDivideTrainerData, m_RewardData) == 0x10, "AetherDivideTrainerData.m_RewardData offset mismatch");
static_assert(offsetof(AetherDivideTrainerData, m_TrainerLevel_k_u_BackingField) == 0x18, "AetherDivideTrainerData.m_TrainerLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
