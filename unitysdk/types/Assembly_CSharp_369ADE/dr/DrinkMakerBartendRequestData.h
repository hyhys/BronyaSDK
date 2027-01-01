#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dr/DrinkMakerRequestSourceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerRequestMode.h"

#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE0306C0)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE030A30)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GETAVAILABLEINGREDIENTROWDATA_OFFSET UNITYSDK_OFFSET(0xE030AF0)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SETTARGETDRINK_OFFSET UNITYSDK_OFFSET(0xE0319F0)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SETRELATEDCHATID_OFFSET UNITYSDK_OFFSET(0xE031A60)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SETISSAVEONSERVER_OFFSET UNITYSDK_OFFSET(0xE031AB0)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_VERIFYSTEP_OFFSET UNITYSDK_OFFSET(0xE031B00)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_VERIFYTAGS_OFFSET UNITYSDK_OFFSET(0xE031B70)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CLEARINGREDIENTS_OFFSET UNITYSDK_OFFSET(0xE0321F0)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_RESETALL_OFFSET UNITYSDK_OFFSET(0xE0323D0)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CONFIRMMAKINGDRINK_OFFSET UNITYSDK_OFFSET(0xE0325B0)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GETREQUESTID_OFFSET UNITYSDK_OFFSET(0xE0326B0)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_INITTAGCOMBINATIONDATA_OFFSET UNITYSDK_OFFSET(0xE030870)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CHECKTARGETDRINK_OFFSET UNITYSDK_OFFSET(0xE032630)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CHECKTAGCOMBINATION_OFFSET UNITYSDK_OFFSET(0xE032040)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_ISREQUESTSATISFIED_OFFSET UNITYSDK_OFFSET(0xE032780)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_ISREQUESTSATISFIED_OFFSET UNITYSDK_OFFSET(0xE032790)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE0327A0)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE0327B0)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_RELATEDCHATID_OFFSET UNITYSDK_OFFSET(0xE0327C0)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_RELATEDCHATID_OFFSET UNITYSDK_OFFSET(0xE0327D0)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_ISSAVEONSERVER_OFFSET UNITYSDK_OFFSET(0xE0327E0)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_ISSAVEONSERVER_OFFSET UNITYSDK_OFFSET(0xE0327F0)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_TARGETDRINK_OFFSET UNITYSDK_OFFSET(0xE032800)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_TARGETDRINK_OFFSET UNITYSDK_OFFSET(0xE032810)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_TAGREQUESTS_OFFSET UNITYSDK_OFFSET(0xE032820)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_TAGREQUESTS_OFFSET UNITYSDK_OFFSET(0xE032830)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_REQUESTTYPE_OFFSET UNITYSDK_OFFSET(0xE032840)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_REQUESTTYPE_OFFSET UNITYSDK_OFFSET(0xE032850)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_REQUESTMODE_OFFSET UNITYSDK_OFFSET(0xE032860)
#define RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_REQUESTMODE_OFFSET UNITYSDK_OFFSET(0xE032870)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerBartendRequestData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66226u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RequestRow = 0x10u;
    static constexpr ::std::size_t kField_m_TargetDrink_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChallengeRow = 0x20u;
    static constexpr ::std::size_t kField_m_SpecifiedIngredientIDList = 0x28u;
    static constexpr ::std::size_t kField_m_TagRequests_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RequestType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RelatedChatID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsSaveOnServer_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_IsRequestSatisfied_k_u_BackingField = 0x45u;
    static constexpr ::std::size_t kField_m_RequestMode_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0306C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE030A30u;
    static constexpr ::std::uintptr_t kRva_GetAvailableIngredientRowData = 0xE030AF0u;
    static constexpr ::std::uintptr_t kRva_SetTargetDrink = 0xE0319F0u;
    static constexpr ::std::uintptr_t kRva_SetRelatedChatID = 0xE031A60u;
    static constexpr ::std::uintptr_t kRva_SetIsSaveOnServer = 0xE031AB0u;
    static constexpr ::std::uintptr_t kRva_VerifyStep = 0xE031B00u;
    static constexpr ::std::uintptr_t kRva_VerifyTags = 0xE031B70u;
    static constexpr ::std::uintptr_t kRva_ClearIngredients = 0xE0321F0u;
    static constexpr ::std::uintptr_t kRva_ResetAll = 0xE0323D0u;
    static constexpr ::std::uintptr_t kRva_ConfirmMakingDrink = 0xE0325B0u;
    static constexpr ::std::uintptr_t kRva_GetRequestID = 0xE0326B0u;
    static constexpr ::std::uintptr_t kRva_m_InitTagCombinationData = 0xE030870u;
    static constexpr ::std::uintptr_t kRva_m_CheckTargetDrink = 0xE032630u;
    static constexpr ::std::uintptr_t kRva_m_CheckTagCombination = 0xE032040u;
    static constexpr ::std::uintptr_t kRva_get_IsRequestSatisfied = 0xE032780u;
    static constexpr ::std::uintptr_t kRva_set_IsRequestSatisfied = 0xE032790u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE0327A0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE0327B0u;
    static constexpr ::std::uintptr_t kRva_get_RelatedChatID = 0xE0327C0u;
    static constexpr ::std::uintptr_t kRva_set_RelatedChatID = 0xE0327D0u;
    static constexpr ::std::uintptr_t kRva_get_IsSaveOnServer = 0xE0327E0u;
    static constexpr ::std::uintptr_t kRva_set_IsSaveOnServer = 0xE0327F0u;
    static constexpr ::std::uintptr_t kRva_get_TargetDrink = 0xE032800u;
    static constexpr ::std::uintptr_t kRva_set_TargetDrink = 0xE032810u;
    static constexpr ::std::uintptr_t kRva_get_TagRequests = 0xE032820u;
    static constexpr ::std::uintptr_t kRva_set_TagRequests = 0xE032830u;
    static constexpr ::std::uintptr_t kRva_get_RequestType = 0xE032840u;
    static constexpr ::std::uintptr_t kRva_set_RequestType = 0xE032850u;
    static constexpr ::std::uintptr_t kRva_get_RequestMode = 0xE032860u;
    static constexpr ::std::uintptr_t kRva_set_RequestMode = 0xE032870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerBartendRequestData_TypeDefinitionIndex = 66226u;
#pragma pack(push, 1)
class DrinkMakerBartendRequestData : public ::Il2CppObject {
public:
    ::RPG::GameCore::DrinkMakerRequestRow* m_RequestRow; // 0x10
    ::RPG::Client::DrinkMakerBarDrink* m_TargetDrink_k_u_BackingField; // 0x18
    ::RPG::GameCore::DrinkMakerChallengeRow* m_ChallengeRow; // 0x20
    ::Il2CppList<::System::UInt32>* m_SpecifiedIngredientIDList; // 0x28
    ::Il2CppList<::RPG::Client::DrinkMakerTagCombination*>* m_TagRequests_k_u_BackingField; // 0x30
    ::RPG::Client::DrinkMakerRequestSourceType m_RequestType_k_u_BackingField; // 0x38
    ::System::UInt32 m_RelatedChatID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_ID_k_u_BackingField; // 0x40
    ::System::Boolean m_IsSaveOnServer_k_u_BackingField; // 0x44
    ::System::Boolean m_IsRequestSatisfied_k_u_BackingField; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::RPG::GameCore::DrinkMakerRequestMode m_RequestMode_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::DrinkMakerRequestSourceType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0306C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::DrinkMakerRequestSourceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::DrinkMakerRequestSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE030A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAvailableIngredientRowData = ::Il2CppList<::RPG::GameCore::DrinkMakerIngredientRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableIngredientRowData { static constexpr ::std::uintptr_t rva = 0xE030AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableIngredientRowData"; using Fn = Fn_GetAvailableIngredientRowData; };
    ::Il2CppList<::RPG::GameCore::DrinkMakerIngredientRow*>* GetAvailableIngredientRowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GETAVAILABLEINGREDIENTROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::DrinkMakerIngredientRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GETAVAILABLEINGREDIENTROWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTargetDrink = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetTargetDrink { static constexpr ::std::uintptr_t rva = 0xE0319F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetDrink"; using Fn = Fn_SetTargetDrink; };
    ::System::Void SetTargetDrink(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SETTARGETDRINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SETTARGETDRINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRelatedChatID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRelatedChatID { static constexpr ::std::uintptr_t rva = 0xE031A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRelatedChatID"; using Fn = Fn_SetRelatedChatID; };
    ::System::Void SetRelatedChatID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SETRELATEDCHATID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SETRELATEDCHATID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsSaveOnServer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsSaveOnServer { static constexpr ::std::uintptr_t rva = 0xE031AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsSaveOnServer"; using Fn = Fn_SetIsSaveOnServer; };
    ::System::Void SetIsSaveOnServer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SETISSAVEONSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SETISSAVEONSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_VerifyStep = ::System::Void (*)(void*, ::RPG::Client::DrinkMakerBartendProcedure, ::System::UInt32, const ::MethodInfo*);
    struct Hook_VerifyStep { static constexpr ::std::uintptr_t rva = 0xE031B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyStep"; using Fn = Fn_VerifyStep; };
    ::System::Void VerifyStep(::RPG::Client::DrinkMakerBartendProcedure a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_VERIFYSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DrinkMakerBartendProcedure, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_VERIFYSTEP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_VerifyTags = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_VerifyTags { static constexpr ::std::uintptr_t rva = 0xE031B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyTags"; using Fn = Fn_VerifyTags; };
    ::System::Void VerifyTags(::Il2CppList<::System::UInt32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_VERIFYTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_VERIFYTAGS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearIngredients = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearIngredients { static constexpr ::std::uintptr_t rva = 0xE0321F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearIngredients"; using Fn = Fn_ClearIngredients; };
    ::System::Void ClearIngredients(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CLEARINGREDIENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CLEARINGREDIENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAll { static constexpr ::std::uintptr_t rva = 0xE0323D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAll"; using Fn = Fn_ResetAll; };
    ::System::Void ResetAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_RESETALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_RESETALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmMakingDrink = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ConfirmMakingDrink { static constexpr ::std::uintptr_t rva = 0xE0325B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmMakingDrink"; using Fn = Fn_ConfirmMakingDrink; };
    ::System::Void ConfirmMakingDrink(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CONFIRMMAKINGDRINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CONFIRMMAKINGDRINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRequestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequestID { static constexpr ::std::uintptr_t rva = 0xE0326B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequestID"; using Fn = Fn_GetRequestID; };
    ::System::UInt32 GetRequestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GETREQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GETREQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTagCombinationData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTagCombinationData { static constexpr ::std::uintptr_t rva = 0xE030870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTagCombinationData"; using Fn = Fn_m_InitTagCombinationData; };
    ::System::Void m_InitTagCombinationData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_INITTAGCOMBINATIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_INITTAGCOMBINATIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckTargetDrink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckTargetDrink { static constexpr ::std::uintptr_t rva = 0xE032630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckTargetDrink"; using Fn = Fn_m_CheckTargetDrink; };
    ::System::Void m_CheckTargetDrink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CHECKTARGETDRINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CHECKTARGETDRINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckTagCombination = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckTagCombination { static constexpr ::std::uintptr_t rva = 0xE032040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckTagCombination"; using Fn = Fn_m_CheckTagCombination; };
    ::System::Void m_CheckTagCombination(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CHECKTAGCOMBINATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_CHECKTAGCOMBINATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRequestSatisfied = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRequestSatisfied { static constexpr ::std::uintptr_t rva = 0xE032780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRequestSatisfied"; using Fn = Fn_get_IsRequestSatisfied; };
    ::System::Boolean get_IsRequestSatisfied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_ISREQUESTSATISFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_ISREQUESTSATISFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRequestSatisfied = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRequestSatisfied { static constexpr ::std::uintptr_t rva = 0xE032790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRequestSatisfied"; using Fn = Fn_set_IsRequestSatisfied; };
    ::System::Void set_IsRequestSatisfied(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_ISREQUESTSATISFIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_ISREQUESTSATISFIED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE0327A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE0327B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedChatID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedChatID { static constexpr ::std::uintptr_t rva = 0xE0327C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedChatID"; using Fn = Fn_get_RelatedChatID; };
    ::System::UInt32 get_RelatedChatID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_RELATEDCHATID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_RELATEDCHATID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedChatID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RelatedChatID { static constexpr ::std::uintptr_t rva = 0xE0327D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedChatID"; using Fn = Fn_set_RelatedChatID; };
    ::System::Void set_RelatedChatID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_RELATEDCHATID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_RELATEDCHATID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSaveOnServer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSaveOnServer { static constexpr ::std::uintptr_t rva = 0xE0327E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSaveOnServer"; using Fn = Fn_get_IsSaveOnServer; };
    ::System::Boolean get_IsSaveOnServer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_ISSAVEONSERVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_ISSAVEONSERVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSaveOnServer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSaveOnServer { static constexpr ::std::uintptr_t rva = 0xE0327F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSaveOnServer"; using Fn = Fn_set_IsSaveOnServer; };
    ::System::Void set_IsSaveOnServer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_ISSAVEONSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_ISSAVEONSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetDrink = ::RPG::Client::DrinkMakerBarDrink* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetDrink { static constexpr ::std::uintptr_t rva = 0xE032800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetDrink"; using Fn = Fn_get_TargetDrink; };
    ::RPG::Client::DrinkMakerBarDrink* get_TargetDrink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_TARGETDRINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBarDrink* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_TARGETDRINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetDrink = ::System::Void (*)(void*, ::RPG::Client::DrinkMakerBarDrink*, const ::MethodInfo*);
    struct Hook_set_TargetDrink { static constexpr ::std::uintptr_t rva = 0xE032810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetDrink"; using Fn = Fn_set_TargetDrink; };
    ::System::Void set_TargetDrink(::RPG::Client::DrinkMakerBarDrink* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_TARGETDRINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DrinkMakerBarDrink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_TARGETDRINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TagRequests = ::Il2CppList<::RPG::Client::DrinkMakerTagCombination*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagRequests { static constexpr ::std::uintptr_t rva = 0xE032820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagRequests"; using Fn = Fn_get_TagRequests; };
    ::Il2CppList<::RPG::Client::DrinkMakerTagCombination*>* get_TagRequests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_TAGREQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DrinkMakerTagCombination*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_TAGREQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TagRequests = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DrinkMakerTagCombination*>*, const ::MethodInfo*);
    struct Hook_set_TagRequests { static constexpr ::std::uintptr_t rva = 0xE032830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TagRequests"; using Fn = Fn_set_TagRequests; };
    ::System::Void set_TagRequests(::Il2CppList<::RPG::Client::DrinkMakerTagCombination*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_TAGREQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DrinkMakerTagCombination*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_TAGREQUESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequestType = ::RPG::Client::DrinkMakerRequestSourceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequestType { static constexpr ::std::uintptr_t rva = 0xE032840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequestType"; using Fn = Fn_get_RequestType; };
    ::RPG::Client::DrinkMakerRequestSourceType get_RequestType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_REQUESTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerRequestSourceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_REQUESTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequestType = ::System::Void (*)(void*, ::RPG::Client::DrinkMakerRequestSourceType, const ::MethodInfo*);
    struct Hook_set_RequestType { static constexpr ::std::uintptr_t rva = 0xE032850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequestType"; using Fn = Fn_set_RequestType; };
    ::System::Void set_RequestType(::RPG::Client::DrinkMakerRequestSourceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_REQUESTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DrinkMakerRequestSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_REQUESTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequestMode = ::RPG::GameCore::DrinkMakerRequestMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequestMode { static constexpr ::std::uintptr_t rva = 0xE032860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequestMode"; using Fn = Fn_get_RequestMode; };
    ::RPG::GameCore::DrinkMakerRequestMode get_RequestMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_REQUESTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerRequestMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_GET_REQUESTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequestMode = ::System::Void (*)(void*, ::RPG::GameCore::DrinkMakerRequestMode, const ::MethodInfo*);
    struct Hook_set_RequestMode { static constexpr ::std::uintptr_t rva = 0xE032870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequestMode"; using Fn = Fn_set_RequestMode; };
    ::System::Void set_RequestMode(::RPG::GameCore::DrinkMakerRequestMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_REQUESTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DrinkMakerRequestMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDREQUESTDATA_SET_REQUESTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerBartendRequestData) == 0x50, "DrinkMakerBartendRequestData size mismatch");
static_assert(offsetof(DrinkMakerBartendRequestData, m_RequestRow) == 0x10, "DrinkMakerBartendRequestData.m_RequestRow offset mismatch");
static_assert(offsetof(DrinkMakerBartendRequestData, m_TargetDrink_k_u_BackingField) == 0x18, "DrinkMakerBartendRequestData.m_TargetDrink_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBartendRequestData, m_ChallengeRow) == 0x20, "DrinkMakerBartendRequestData.m_ChallengeRow offset mismatch");
static_assert(offsetof(DrinkMakerBartendRequestData, m_SpecifiedIngredientIDList) == 0x28, "DrinkMakerBartendRequestData.m_SpecifiedIngredientIDList offset mismatch");
static_assert(offsetof(DrinkMakerBartendRequestData, m_TagRequests_k_u_BackingField) == 0x30, "DrinkMakerBartendRequestData.m_TagRequests_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBartendRequestData, m_RequestType_k_u_BackingField) == 0x38, "DrinkMakerBartendRequestData.m_RequestType_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBartendRequestData, m_RelatedChatID_k_u_BackingField) == 0x3C, "DrinkMakerBartendRequestData.m_RelatedChatID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBartendRequestData, m_ID_k_u_BackingField) == 0x40, "DrinkMakerBartendRequestData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBartendRequestData, m_IsSaveOnServer_k_u_BackingField) == 0x44, "DrinkMakerBartendRequestData.m_IsSaveOnServer_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBartendRequestData, m_IsRequestSatisfied_k_u_BackingField) == 0x45, "DrinkMakerBartendRequestData.m_IsRequestSatisfied_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBartendRequestData, m_RequestMode_k_u_BackingField) == 0x48, "DrinkMakerBartendRequestData.m_RequestMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
