#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BOXINGCLUBBATTLERECORD_CTOR_OFFSET UNITYSDK_OFFSET(0xDB531B0)
#define RPG_CLIENT_BOXINGCLUBBATTLERECORD_UPDATEDATABYNETPACKET_OFFSET UNITYSDK_OFFSET(0xDB53310)
#define RPG_CLIENT_BOXINGCLUBBATTLERECORD_SETINBATTLE_OFFSET UNITYSDK_OFFSET(0xDB538B0)
#define RPG_CLIENT_BOXINGCLUBBATTLERECORD_UPDATESTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDB53900)
#define RPG_CLIENT_BOXINGCLUBBATTLERECORD_TRYUPDATEINFOBYNOTIFY_OFFSET UNITYSDK_OFFSET(0xDB53990)
#define RPG_CLIENT_BOXINGCLUBBATTLERECORD_ISFINALROUND_OFFSET UNITYSDK_OFFSET(0xDB53A40)
#define RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_ISBATTLING_OFFSET UNITYSDK_OFFSET(0xDB53AB0)
#define RPG_CLIENT_BOXINGCLUBBATTLERECORD_SET_ISBATTLING_OFFSET UNITYSDK_OFFSET(0xDB53AC0)
#define RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_STAGEGROUPID_OFFSET UNITYSDK_OFFSET(0xDB53860)
#define RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_CURRENTSTAGE_OFFSET UNITYSDK_OFFSET(0xDB53AD0)
#define RPG_CLIENT_BOXINGCLUBBATTLERECORD_SET_CURRENTSTAGE_OFFSET UNITYSDK_OFFSET(0xDB53AE0)
#define RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_CURRENTSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDB53AF0)
#define RPG_CLIENT_BOXINGCLUBBATTLERECORD_SET_CURRENTSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDB53B00)
#define RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_SELECTEDBUFFLIST_OFFSET UNITYSDK_OFFSET(0xDB53B10)

namespace RPG::Client {
namespace offsets {
struct BoxingClubBattleRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65570u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_m_SelectedBuffList = 0x18u;
    static constexpr ::std::size_t kField_IsBattleWin = 0x20u;
    static constexpr ::std::size_t kField_m_IsBattling_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_CurrentStage_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_CurrentStageIndex_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_CurrentRoundNum = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB531B0u;
    static constexpr ::std::uintptr_t kRva_UpdateDataByNetPacket = 0xDB53310u;
    static constexpr ::std::uintptr_t kRva_SetInBattle = 0xDB538B0u;
    static constexpr ::std::uintptr_t kRva_UpdateStageIndex = 0xDB53900u;
    static constexpr ::std::uintptr_t kRva_TryUpdateInfoByNotify = 0xDB53990u;
    static constexpr ::std::uintptr_t kRva_IsFinalRound = 0xDB53A40u;
    static constexpr ::std::uintptr_t kRva_get_IsBattling = 0xDB53AB0u;
    static constexpr ::std::uintptr_t kRva_set_IsBattling = 0xDB53AC0u;
    static constexpr ::std::uintptr_t kRva_get_StageGroupID = 0xDB53860u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStage = 0xDB53AD0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentStage = 0xDB53AE0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageIndex = 0xDB53AF0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentStageIndex = 0xDB53B00u;
    static constexpr ::std::uintptr_t kRva_get_SelectedBuffList = 0xDB53B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingClubBattleRecord_TypeDefinitionIndex = 65570u;
#pragma pack(push, 1)
class BoxingClubBattleRecord : public ::Il2CppObject {
public:
    ::RPG::GameCore::BoxingClubStageGroupConfigRow* Row; // 0x10
    ::Il2CppList<::System::UInt32>* m_SelectedBuffList; // 0x18
    ::System::Boolean IsBattleWin; // 0x20
    ::System::Boolean m_IsBattling_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 m_CurrentStage_k_u_BackingField; // 0x24
    ::System::UInt32 m_CurrentStageIndex_k_u_BackingField; // 0x28
    ::System::UInt32 CurrentRoundNum; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB531B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBBATTLERECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBBATTLERECORD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateDataByNetPacket = ::System::Void (*)(void*, ::CIEEKOEECHB*, const ::MethodInfo*);
    struct Hook_UpdateDataByNetPacket { static constexpr ::std::uintptr_t rva = 0xDB53310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDataByNetPacket"; using Fn = Fn_UpdateDataByNetPacket; };
    ::System::Void UpdateDataByNetPacket(::CIEEKOEECHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBBATTLERECORD_UPDATEDATABYNETPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIEEKOEECHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBBATTLERECORD_UPDATEDATABYNETPACKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInBattle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInBattle { static constexpr ::std::uintptr_t rva = 0xDB538B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInBattle"; using Fn = Fn_SetInBattle; };
    ::System::Void SetInBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBBATTLERECORD_SETINBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBBATTLERECORD_SETINBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStageIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStageIndex { static constexpr ::std::uintptr_t rva = 0xDB53900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStageIndex"; using Fn = Fn_UpdateStageIndex; };
    ::System::Void UpdateStageIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBBATTLERECORD_UPDATESTAGEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBBATTLERECORD_UPDATESTAGEINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryUpdateInfoByNotify = ::System::Void (*)(void*, ::OFHGANNPNIH*, const ::MethodInfo*);
    struct Hook_TryUpdateInfoByNotify { static constexpr ::std::uintptr_t rva = 0xDB53990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpdateInfoByNotify"; using Fn = Fn_TryUpdateInfoByNotify; };
    ::System::Void TryUpdateInfoByNotify(::OFHGANNPNIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBBATTLERECORD_TRYUPDATEINFOBYNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFHGANNPNIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBBATTLERECORD_TRYUPDATEINFOBYNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFinalRound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinalRound { static constexpr ::std::uintptr_t rva = 0xDB53A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinalRound"; using Fn = Fn_IsFinalRound; };
    ::System::Boolean IsFinalRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBBATTLERECORD_ISFINALROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBBATTLERECORD_ISFINALROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBattling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBattling { static constexpr ::std::uintptr_t rva = 0xDB53AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBattling"; using Fn = Fn_get_IsBattling; };
    ::System::Boolean get_IsBattling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_ISBATTLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_ISBATTLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBattling = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBattling { static constexpr ::std::uintptr_t rva = 0xDB53AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBattling"; using Fn = Fn_set_IsBattling; };
    ::System::Void set_IsBattling(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBBATTLERECORD_SET_ISBATTLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBBATTLERECORD_SET_ISBATTLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageGroupID { static constexpr ::std::uintptr_t rva = 0xDB53860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageGroupID"; using Fn = Fn_get_StageGroupID; };
    ::System::UInt32 get_StageGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_STAGEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_STAGEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStage { static constexpr ::std::uintptr_t rva = 0xDB53AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStage"; using Fn = Fn_get_CurrentStage; };
    ::System::UInt32 get_CurrentStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_CURRENTSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_CURRENTSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentStage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentStage { static constexpr ::std::uintptr_t rva = 0xDB53AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStage"; using Fn = Fn_set_CurrentStage; };
    ::System::Void set_CurrentStage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBBATTLERECORD_SET_CURRENTSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBBATTLERECORD_SET_CURRENTSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentStageIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageIndex { static constexpr ::std::uintptr_t rva = 0xDB53AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStageIndex"; using Fn = Fn_get_CurrentStageIndex; };
    ::System::UInt32 get_CurrentStageIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_CURRENTSTAGEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_CURRENTSTAGEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentStageIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentStageIndex { static constexpr ::std::uintptr_t rva = 0xDB53B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStageIndex"; using Fn = Fn_set_CurrentStageIndex; };
    ::System::Void set_CurrentStageIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBBATTLERECORD_SET_CURRENTSTAGEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBBATTLERECORD_SET_CURRENTSTAGEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedBuffList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedBuffList { static constexpr ::std::uintptr_t rva = 0xDB53B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedBuffList"; using Fn = Fn_get_SelectedBuffList; };
    ::Il2CppList<::System::UInt32>* get_SelectedBuffList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_SELECTEDBUFFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBBATTLERECORD_GET_SELECTEDBUFFLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingClubBattleRecord) == 0x30, "BoxingClubBattleRecord size mismatch");
static_assert(offsetof(BoxingClubBattleRecord, Row) == 0x10, "BoxingClubBattleRecord.Row offset mismatch");
static_assert(offsetof(BoxingClubBattleRecord, m_SelectedBuffList) == 0x18, "BoxingClubBattleRecord.m_SelectedBuffList offset mismatch");
static_assert(offsetof(BoxingClubBattleRecord, IsBattleWin) == 0x20, "BoxingClubBattleRecord.IsBattleWin offset mismatch");
static_assert(offsetof(BoxingClubBattleRecord, m_IsBattling_k_u_BackingField) == 0x21, "BoxingClubBattleRecord.m_IsBattling_k_u_BackingField offset mismatch");
static_assert(offsetof(BoxingClubBattleRecord, m_CurrentStage_k_u_BackingField) == 0x24, "BoxingClubBattleRecord.m_CurrentStage_k_u_BackingField offset mismatch");
static_assert(offsetof(BoxingClubBattleRecord, m_CurrentStageIndex_k_u_BackingField) == 0x28, "BoxingClubBattleRecord.m_CurrentStageIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(BoxingClubBattleRecord, CurrentRoundNum) == 0x2C, "BoxingClubBattleRecord.CurrentRoundNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
