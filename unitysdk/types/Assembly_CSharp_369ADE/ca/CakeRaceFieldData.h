#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CAKERACEFIELDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA9F90)
#define RPG_CLIENT_CAKERACEFIELDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBA9ED0)
#define RPG_CLIENT_CAKERACEFIELDDATA_GETCAKERACEFIELDROW_OFFSET UNITYSDK_OFFSET(0xDBAA090)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDNAME_OFFSET UNITYSDK_OFFSET(0xDBAA0F0)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDDESC_OFFSET UNITYSDK_OFFSET(0xDBAA160)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDCOST_OFFSET UNITYSDK_OFFSET(0xDBA16F0)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDSCORERATE_OFFSET UNITYSDK_OFFSET(0xDBAA1D0)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xDBAA230)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDBATTLEITEMLIST_OFFSET UNITYSDK_OFFSET(0xDBAA290)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_ISMULTIPLAYSUPPORTED_OFFSET UNITYSDK_OFFSET(0xDB93A00)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDEFFECTWEIGHT_OFFSET UNITYSDK_OFFSET(0xDBAA2F0)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDEFFECTLIST_OFFSET UNITYSDK_OFFSET(0xDBAA350)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDUNLOCKCONDITIONLIST_OFFSET UNITYSDK_OFFSET(0xDBAA560)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDUNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xDBAA5C0)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDBETCOST_OFFSET UNITYSDK_OFFSET(0xDBAA630)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDSPECIALBETCOST_OFFSET UNITYSDK_OFFSET(0xDB8D9D0)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDSECTIONWEIGHT_OFFSET UNITYSDK_OFFSET(0xDBAA690)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDSECTIONNUM_OFFSET UNITYSDK_OFFSET(0xDB8D060)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDCATWEIGHT_OFFSET UNITYSDK_OFFSET(0xDBAA6F0)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDCATNUM_OFFSET UNITYSDK_OFFSET(0xDBAA750)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_TOTALSCOREMAXLIMIT_OFFSET UNITYSDK_OFFSET(0xDBAA7B0)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_TOTALSCOREMINLIMIT_OFFSET UNITYSDK_OFFSET(0xDBAA850)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_SINGLESCOREMAXLIMIT_OFFSET UNITYSDK_OFFSET(0xDBAA8F0)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_SINGLESCOREMINLIMIT_OFFSET UNITYSDK_OFFSET(0xDBAA990)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_BETBASESCORE_OFFSET UNITYSDK_OFFSET(0xDBAAA30)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDBAAAD0)
#define RPG_CLIENT_CAKERACEFIELDDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDBAAAE0)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDBAAAF0)
#define RPG_CLIENT_CAKERACEFIELDDATA_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDBAAB00)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDID_OFFSET UNITYSDK_OFFSET(0xDBAAB10)
#define RPG_CLIENT_CAKERACEFIELDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xDBAAB20)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDBA9FA0)
#define RPG_CLIENT_CAKERACEFIELDDATA_GET_SCOREROW_OFFSET UNITYSDK_OFFSET(0xDBAA030)

namespace RPG::Client {
namespace offsets {
struct CakeRaceFieldData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65639u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_FieldID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA9F90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBA9ED0u;
    static constexpr ::std::uintptr_t kRva_GetCakeRaceFieldRow = 0xDBAA090u;
    static constexpr ::std::uintptr_t kRva_get_FieldName = 0xDBAA0F0u;
    static constexpr ::std::uintptr_t kRva_get_FieldDesc = 0xDBAA160u;
    static constexpr ::std::uintptr_t kRva_get_FieldCost = 0xDBA16F0u;
    static constexpr ::std::uintptr_t kRva_get_FieldScoreRate = 0xDBAA1D0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xDBAA230u;
    static constexpr ::std::uintptr_t kRva_get_FieldBattleItemList = 0xDBAA290u;
    static constexpr ::std::uintptr_t kRva_get_IsMultiPlaySupported = 0xDB93A00u;
    static constexpr ::std::uintptr_t kRva_get_FieldEffectWeight = 0xDBAA2F0u;
    static constexpr ::std::uintptr_t kRva_get_FieldEffectList = 0xDBAA350u;
    static constexpr ::std::uintptr_t kRva_get_FieldUnlockConditionList = 0xDBAA560u;
    static constexpr ::std::uintptr_t kRva_get_FieldUnlockDesc = 0xDBAA5C0u;
    static constexpr ::std::uintptr_t kRva_get_FieldBetCost = 0xDBAA630u;
    static constexpr ::std::uintptr_t kRva_get_FieldSpecialBetCost = 0xDB8D9D0u;
    static constexpr ::std::uintptr_t kRva_get_FieldSectionWeight = 0xDBAA690u;
    static constexpr ::std::uintptr_t kRva_get_FieldSectionNum = 0xDB8D060u;
    static constexpr ::std::uintptr_t kRva_get_FieldCatWeight = 0xDBAA6F0u;
    static constexpr ::std::uintptr_t kRva_get_FieldCatNum = 0xDBAA750u;
    static constexpr ::std::uintptr_t kRva_get_TotalScoreMaxLimit = 0xDBAA7B0u;
    static constexpr ::std::uintptr_t kRva_get_TotalScoreMinLimit = 0xDBAA850u;
    static constexpr ::std::uintptr_t kRva_get_SingleScoreMaxLimit = 0xDBAA8F0u;
    static constexpr ::std::uintptr_t kRva_get_SingleScoreMinLimit = 0xDBAA990u;
    static constexpr ::std::uintptr_t kRva_get_BetBaseScore = 0xDBAAA30u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xDBAAAD0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xDBAAAE0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xDBAAAF0u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xDBAAB00u;
    static constexpr ::std::uintptr_t kRva_get_FieldID = 0xDBAAB10u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDBAAB20u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDBA9FA0u;
    static constexpr ::std::uintptr_t kRva_get_u_ScoreRow = 0xDBAA030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceFieldData_TypeDefinitionIndex = 65639u;
#pragma pack(push, 1)
class CakeRaceFieldData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::CakeRaceFieldData__u_u_c;
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x10
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 m_FieldID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceFieldData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBA9ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceFieldData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceFieldData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCakeRaceFieldRow = ::RPG::GameCore::CakeRaceFieldRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCakeRaceFieldRow { static constexpr ::std::uintptr_t rva = 0xDBAA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCakeRaceFieldRow"; using Fn = Fn_GetCakeRaceFieldRow; };
    static ::RPG::GameCore::CakeRaceFieldRow* GetCakeRaceFieldRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GETCAKERACEFIELDROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceFieldRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GETCAKERACEFIELDROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_FieldName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldName { static constexpr ::std::uintptr_t rva = 0xDBAA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldName"; using Fn = Fn_get_FieldName; };
    ::RPG::Client::TextID get_FieldName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldDesc { static constexpr ::std::uintptr_t rva = 0xDBAA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldDesc"; using Fn = Fn_get_FieldDesc; };
    ::RPG::Client::TextID get_FieldDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldCost { static constexpr ::std::uintptr_t rva = 0xDBA16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldCost"; using Fn = Fn_get_FieldCost; };
    ::System::UInt32 get_FieldCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldScoreRate = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldScoreRate { static constexpr ::std::uintptr_t rva = 0xDBAA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldScoreRate"; using Fn = Fn_get_FieldScoreRate; };
    ::System::UInt32 get_FieldScoreRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDSCORERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDSCORERATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xDBAA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldBattleItemList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldBattleItemList { static constexpr ::std::uintptr_t rva = 0xDBAA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldBattleItemList"; using Fn = Fn_get_FieldBattleItemList; };
    ::Il2CppArray<::System::UInt32>* get_FieldBattleItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDBATTLEITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDBATTLEITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMultiPlaySupported = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMultiPlaySupported { static constexpr ::std::uintptr_t rva = 0xDB93A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMultiPlaySupported"; using Fn = Fn_get_IsMultiPlaySupported; };
    ::System::Boolean get_IsMultiPlaySupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_ISMULTIPLAYSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_ISMULTIPLAYSUPPORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldEffectWeight = ::Il2CppArray<::KDHICPODIMK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldEffectWeight { static constexpr ::std::uintptr_t rva = 0xDBAA2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldEffectWeight"; using Fn = Fn_get_FieldEffectWeight; };
    ::Il2CppArray<::KDHICPODIMK*>* get_FieldEffectWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDEFFECTWEIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::KDHICPODIMK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDEFFECTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldEffectList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldEffectList { static constexpr ::std::uintptr_t rva = 0xDBAA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldEffectList"; using Fn = Fn_get_FieldEffectList; };
    ::Il2CppArray<::System::UInt32>* get_FieldEffectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDEFFECTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDEFFECTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldUnlockConditionList = ::Il2CppArray<::HIKAIJHKGNL*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldUnlockConditionList { static constexpr ::std::uintptr_t rva = 0xDBAA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldUnlockConditionList"; using Fn = Fn_get_FieldUnlockConditionList; };
    ::Il2CppArray<::HIKAIJHKGNL*>* get_FieldUnlockConditionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDUNLOCKCONDITIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HIKAIJHKGNL*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDUNLOCKCONDITIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldUnlockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldUnlockDesc { static constexpr ::std::uintptr_t rva = 0xDBAA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldUnlockDesc"; using Fn = Fn_get_FieldUnlockDesc; };
    ::RPG::Client::TextID get_FieldUnlockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDUNLOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDUNLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldBetCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldBetCost { static constexpr ::std::uintptr_t rva = 0xDBAA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldBetCost"; using Fn = Fn_get_FieldBetCost; };
    ::System::UInt32 get_FieldBetCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDBETCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDBETCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldSpecialBetCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldSpecialBetCost { static constexpr ::std::uintptr_t rva = 0xDB8D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldSpecialBetCost"; using Fn = Fn_get_FieldSpecialBetCost; };
    ::System::UInt32 get_FieldSpecialBetCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDSPECIALBETCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDSPECIALBETCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldSectionWeight = ::Il2CppArray<::KDHICPODIMK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldSectionWeight { static constexpr ::std::uintptr_t rva = 0xDBAA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldSectionWeight"; using Fn = Fn_get_FieldSectionWeight; };
    ::Il2CppArray<::KDHICPODIMK*>* get_FieldSectionWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDSECTIONWEIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::KDHICPODIMK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDSECTIONWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldSectionNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldSectionNum { static constexpr ::std::uintptr_t rva = 0xDB8D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldSectionNum"; using Fn = Fn_get_FieldSectionNum; };
    ::System::UInt32 get_FieldSectionNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDSECTIONNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDSECTIONNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldCatWeight = ::Il2CppArray<::KDHICPODIMK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldCatWeight { static constexpr ::std::uintptr_t rva = 0xDBAA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldCatWeight"; using Fn = Fn_get_FieldCatWeight; };
    ::Il2CppArray<::KDHICPODIMK*>* get_FieldCatWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDCATWEIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::KDHICPODIMK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDCATWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldCatNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldCatNum { static constexpr ::std::uintptr_t rva = 0xDBAA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldCatNum"; using Fn = Fn_get_FieldCatNum; };
    ::System::UInt32 get_FieldCatNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDCATNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDCATNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalScoreMaxLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScoreMaxLimit { static constexpr ::std::uintptr_t rva = 0xDBAA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScoreMaxLimit"; using Fn = Fn_get_TotalScoreMaxLimit; };
    ::System::UInt32 get_TotalScoreMaxLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_TOTALSCOREMAXLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_TOTALSCOREMAXLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalScoreMinLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScoreMinLimit { static constexpr ::std::uintptr_t rva = 0xDBAA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScoreMinLimit"; using Fn = Fn_get_TotalScoreMinLimit; };
    ::System::UInt32 get_TotalScoreMinLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_TOTALSCOREMINLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_TOTALSCOREMINLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SingleScoreMaxLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SingleScoreMaxLimit { static constexpr ::std::uintptr_t rva = 0xDBAA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SingleScoreMaxLimit"; using Fn = Fn_get_SingleScoreMaxLimit; };
    ::System::UInt32 get_SingleScoreMaxLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_SINGLESCOREMAXLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_SINGLESCOREMAXLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SingleScoreMinLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SingleScoreMinLimit { static constexpr ::std::uintptr_t rva = 0xDBAA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SingleScoreMinLimit"; using Fn = Fn_get_SingleScoreMinLimit; };
    ::System::UInt32 get_SingleScoreMinLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_SINGLESCOREMINLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_SINGLESCOREMINLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BetBaseScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BetBaseScore { static constexpr ::std::uintptr_t rva = 0xDBAAA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BetBaseScore"; using Fn = Fn_get_BetBaseScore; };
    ::System::UInt32 get_BetBaseScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_BETBASESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_BETBASESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDBAAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDBAAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xDBAAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xDBAAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FieldID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldID { static constexpr ::std::uintptr_t rva = 0xDBAAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldID"; using Fn = Fn_get_FieldID; };
    ::System::UInt32 get_FieldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_FIELDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDBAAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::CakeRaceFieldRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDBA9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::CakeRaceFieldRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceFieldRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ScoreRow = ::RPG::GameCore::CakeRaceFieldScoreRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ScoreRow { static constexpr ::std::uintptr_t rva = 0xDBAA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ScoreRow"; using Fn = Fn_get_u_ScoreRow; };
    ::RPG::GameCore::CakeRaceFieldScoreRow* get_u_ScoreRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDDATA_GET_SCOREROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceFieldScoreRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDDATA_GET_SCOREROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceFieldData) == 0x18, "CakeRaceFieldData size mismatch");
static_assert(offsetof(CakeRaceFieldData, m_IsUnlocked_k_u_BackingField) == 0x10, "CakeRaceFieldData.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceFieldData, m_IsFinished_k_u_BackingField) == 0x11, "CakeRaceFieldData.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceFieldData, m_FieldID_k_u_BackingField) == 0x14, "CakeRaceFieldData.m_FieldID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
