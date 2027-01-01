#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesAvatarEventResultRank.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF8DD10)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SETPROBABILITY_OFFSET UNITYSDK_OFFSET(0xEF8DEF0)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTID_OFFSET UNITYSDK_OFFSET(0xEF8E360)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTID_OFFSET UNITYSDK_OFFSET(0xEF8E370)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTRANK_OFFSET UNITYSDK_OFFSET(0xEF8E380)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTRANK_OFFSET UNITYSDK_OFFSET(0xEF8E390)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTPROBABILITY_OFFSET UNITYSDK_OFFSET(0xEF8E3A0)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTPROBABILITY_OFFSET UNITYSDK_OFFSET(0xEF8E3B0)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTDESC_OFFSET UNITYSDK_OFFSET(0xEF8E3C0)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTDESC_OFFSET UNITYSDK_OFFSET(0xEF8E3D0)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTBUBBLETALK_OFFSET UNITYSDK_OFFSET(0xEF8E3E0)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTBUBBLETALK_OFFSET UNITYSDK_OFFSET(0xEF8E3F0)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_OWNEROPTIONDATA_OFFSET UNITYSDK_OFFSET(0xEF8E400)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_OWNEROPTIONDATA_OFFSET UNITYSDK_OFFSET(0xEF8E410)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xEF8E420)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_REWARD_OFFSET UNITYSDK_OFFSET(0xEF8E480)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_REWARDGOLD_OFFSET UNITYSDK_OFFSET(0xEF8E8E0)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_REWARDITEMDISPLAYDATALIST_OFFSET UNITYSDK_OFFSET(0xEF8EA40)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarEventOptionResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69676u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerOptionData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ResultProbability_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ResultBubbleTalk_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ResultDesc_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ResultRank_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ResultID_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF8DD10u;
    static constexpr ::std::uintptr_t kRva_SetProbability = 0xEF8DEF0u;
    static constexpr ::std::uintptr_t kRva_get_ResultID = 0xEF8E360u;
    static constexpr ::std::uintptr_t kRva_set_ResultID = 0xEF8E370u;
    static constexpr ::std::uintptr_t kRva_get_ResultRank = 0xEF8E380u;
    static constexpr ::std::uintptr_t kRva_set_ResultRank = 0xEF8E390u;
    static constexpr ::std::uintptr_t kRva_get_ResultProbability = 0xEF8E3A0u;
    static constexpr ::std::uintptr_t kRva_set_ResultProbability = 0xEF8E3B0u;
    static constexpr ::std::uintptr_t kRva_get_ResultDesc = 0xEF8E3C0u;
    static constexpr ::std::uintptr_t kRva_set_ResultDesc = 0xEF8E3D0u;
    static constexpr ::std::uintptr_t kRva_get_ResultBubbleTalk = 0xEF8E3E0u;
    static constexpr ::std::uintptr_t kRva_set_ResultBubbleTalk = 0xEF8E3F0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerOptionData = 0xEF8E400u;
    static constexpr ::std::uintptr_t kRva_set_OwnerOptionData = 0xEF8E410u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xEF8E420u;
    static constexpr ::std::uintptr_t kRva_get_Reward = 0xEF8E480u;
    static constexpr ::std::uintptr_t kRva_get_RewardGold = 0xEF8E8E0u;
    static constexpr ::std::uintptr_t kRva_get_RewardItemDisplayDataList = 0xEF8EA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarEventOptionResultData_TypeDefinitionIndex = 69676u;
#pragma pack(push, 1)
class PlanetFesAvatarEventOptionResultData : public ::Il2CppObject {
public:
    ::RPG::Client::PlanetFesAvatarEventOptionData* m_OwnerOptionData_k_u_BackingField; // 0x10
    ::System::UInt32 m_ResultProbability_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID m_ResultBubbleTalk_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_ResultDesc_k_u_BackingField; // 0x30
    ::RPG::Client::PlanetFesAvatarEventResultRank m_ResultRank_k_u_BackingField; // 0x40
    ::System::UInt32 m_ResultID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::PlanetFesAvatarEventOptionData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF8DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::PlanetFesAvatarEventOptionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::PlanetFesAvatarEventOptionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetProbability = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetProbability { static constexpr ::std::uintptr_t rva = 0xEF8DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProbability"; using Fn = Fn_SetProbability; };
    ::System::Void SetProbability(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SETPROBABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SETPROBABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultID { static constexpr ::std::uintptr_t rva = 0xEF8E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultID"; using Fn = Fn_get_ResultID; };
    ::System::UInt32 get_ResultID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ResultID { static constexpr ::std::uintptr_t rva = 0xEF8E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultID"; using Fn = Fn_set_ResultID; };
    ::System::Void set_ResultID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultRank = ::RPG::Client::PlanetFesAvatarEventResultRank (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultRank { static constexpr ::std::uintptr_t rva = 0xEF8E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultRank"; using Fn = Fn_get_ResultRank; };
    ::RPG::Client::PlanetFesAvatarEventResultRank get_ResultRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarEventResultRank (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultRank = ::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarEventResultRank, const ::MethodInfo*);
    struct Hook_set_ResultRank { static constexpr ::std::uintptr_t rva = 0xEF8E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultRank"; using Fn = Fn_set_ResultRank; };
    ::System::Void set_ResultRank(::RPG::Client::PlanetFesAvatarEventResultRank a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarEventResultRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultProbability = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultProbability { static constexpr ::std::uintptr_t rva = 0xEF8E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultProbability"; using Fn = Fn_get_ResultProbability; };
    ::System::UInt32 get_ResultProbability(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTPROBABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTPROBABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultProbability = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ResultProbability { static constexpr ::std::uintptr_t rva = 0xEF8E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultProbability"; using Fn = Fn_set_ResultProbability; };
    ::System::Void set_ResultProbability(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTPROBABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTPROBABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultDesc { static constexpr ::std::uintptr_t rva = 0xEF8E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultDesc"; using Fn = Fn_get_ResultDesc; };
    ::RPG::Client::TextID get_ResultDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ResultDesc { static constexpr ::std::uintptr_t rva = 0xEF8E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultDesc"; using Fn = Fn_set_ResultDesc; };
    ::System::Void set_ResultDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultBubbleTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultBubbleTalk { static constexpr ::std::uintptr_t rva = 0xEF8E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultBubbleTalk"; using Fn = Fn_get_ResultBubbleTalk; };
    ::RPG::Client::TextID get_ResultBubbleTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTBUBBLETALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_RESULTBUBBLETALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultBubbleTalk = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ResultBubbleTalk { static constexpr ::std::uintptr_t rva = 0xEF8E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultBubbleTalk"; using Fn = Fn_set_ResultBubbleTalk; };
    ::System::Void set_ResultBubbleTalk(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTBUBBLETALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_RESULTBUBBLETALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerOptionData = ::RPG::Client::PlanetFesAvatarEventOptionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerOptionData { static constexpr ::std::uintptr_t rva = 0xEF8E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerOptionData"; using Fn = Fn_get_OwnerOptionData; };
    ::RPG::Client::PlanetFesAvatarEventOptionData* get_OwnerOptionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_OWNEROPTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarEventOptionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_OWNEROPTIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerOptionData = ::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarEventOptionData*, const ::MethodInfo*);
    struct Hook_set_OwnerOptionData { static constexpr ::std::uintptr_t rva = 0xEF8E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerOptionData"; using Fn = Fn_set_OwnerOptionData; };
    ::System::Void set_OwnerOptionData(::RPG::Client::PlanetFesAvatarEventOptionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_OWNEROPTIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarEventOptionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_SET_OWNEROPTIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xEF8E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Reward = ::RPG::Client::PlanetFesReward* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reward { static constexpr ::std::uintptr_t rva = 0xEF8E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reward"; using Fn = Fn_get_Reward; };
    ::RPG::Client::PlanetFesReward* get_Reward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_REWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesReward* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_REWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardGold = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardGold { static constexpr ::std::uintptr_t rva = 0xEF8E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardGold"; using Fn = Fn_get_RewardGold; };
    ::System::Numerics::BigInteger get_RewardGold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_REWARDGOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_REWARDGOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardItemDisplayDataList = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItemDisplayDataList { static constexpr ::std::uintptr_t rva = 0xEF8EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItemDisplayDataList"; using Fn = Fn_get_RewardItemDisplayDataList; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_RewardItemDisplayDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_REWARDITEMDISPLAYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONRESULTDATA_GET_REWARDITEMDISPLAYDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarEventOptionResultData) == 0x48, "PlanetFesAvatarEventOptionResultData size mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionResultData, m_OwnerOptionData_k_u_BackingField) == 0x10, "PlanetFesAvatarEventOptionResultData.m_OwnerOptionData_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionResultData, m_ResultProbability_k_u_BackingField) == 0x18, "PlanetFesAvatarEventOptionResultData.m_ResultProbability_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionResultData, m_ResultBubbleTalk_k_u_BackingField) == 0x20, "PlanetFesAvatarEventOptionResultData.m_ResultBubbleTalk_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionResultData, m_ResultDesc_k_u_BackingField) == 0x30, "PlanetFesAvatarEventOptionResultData.m_ResultDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionResultData, m_ResultRank_k_u_BackingField) == 0x40, "PlanetFesAvatarEventOptionResultData.m_ResultRank_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionResultData, m_ResultID_k_u_BackingField) == 0x44, "PlanetFesAvatarEventOptionResultData.m_ResultID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
