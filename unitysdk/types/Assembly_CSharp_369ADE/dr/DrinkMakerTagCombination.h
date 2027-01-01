#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_CTOR_OFFSET UNITYSDK_OFFSET(0xE032700)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_VERIFY_OFFSET UNITYSDK_OFFSET(0xE031CD0)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_CLEARINGREDIENTS_OFFSET UNITYSDK_OFFSET(0xE032380)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_RESET_OFFSET UNITYSDK_OFFSET(0xE032520)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GETALLSUBTAGFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xE050CD0)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GETCHEERSUISTATE_OFFSET UNITYSDK_OFFSET(0xE050D20)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_INIT_OFFSET UNITYSDK_OFFSET(0xE0505A0)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_VERIFYSUBTAGS_OFFSET UNITYSDK_OFFSET(0xE050940)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_HASHINT_OFFSET UNITYSDK_OFFSET(0xE050F60)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_ID_OFFSET UNITYSDK_OFFSET(0xE0510D0)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_ID_OFFSET UNITYSDK_OFFSET(0xE0510E0)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_MIXTAG_OFFSET UNITYSDK_OFFSET(0xE0510F0)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_MIXTAG_OFFSET UNITYSDK_OFFSET(0xE051100)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0xE032740)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0xE050C70)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_ISSUCCESSLASTACTION_OFFSET UNITYSDK_OFFSET(0xE051110)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_ISSUCCESSLASTACTION_OFFSET UNITYSDK_OFFSET(0xE051120)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_HASHINT_OFFSET UNITYSDK_OFFSET(0xE051130)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_REQUESTDESC_OFFSET UNITYSDK_OFFSET(0xE051180)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_HINTTEXT_OFFSET UNITYSDK_OFFSET(0xE051060)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_HINTICONPATH_OFFSET UNITYSDK_OFFSET(0xE051200)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_ISINGREDIENTSTAG_OFFSET UNITYSDK_OFFSET(0xE0513C0)
#define RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_ISINGREDIENTSTAG_OFFSET UNITYSDK_OFFSET(0xE0513D0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerTagCombination_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66264u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MixTag_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_IsSubTagRequestFinished = 0x20u;
    static constexpr ::std::size_t kField_m_HasAnyAction = 0x28u;
    static constexpr ::std::size_t kField_m_IsSuccess = 0x29u;
    static constexpr ::std::size_t kField_m_IsShownTag = 0x2Au;
    static constexpr ::std::size_t kField_m_IsIngredientsTag_k_u_BackingField = 0x2Bu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsSuccessLastAction_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_CanPlayFinishEff = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE032700u;
    static constexpr ::std::uintptr_t kRva_Verify = 0xE031CD0u;
    static constexpr ::std::uintptr_t kRva_ClearIngredients = 0xE032380u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE032520u;
    static constexpr ::std::uintptr_t kRva_GetAllSubTagFinishState = 0xE050CD0u;
    static constexpr ::std::uintptr_t kRva_GetCheersUIState = 0xE050D20u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE0505A0u;
    static constexpr ::std::uintptr_t kRva_m_VerifySubTags = 0xE050940u;
    static constexpr ::std::uintptr_t kRva_m_HasHint = 0xE050F60u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE0510D0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE0510E0u;
    static constexpr ::std::uintptr_t kRva_get_MixTag = 0xE0510F0u;
    static constexpr ::std::uintptr_t kRva_set_MixTag = 0xE051100u;
    static constexpr ::std::uintptr_t kRva_get_IsSuccess = 0xE032740u;
    static constexpr ::std::uintptr_t kRva_set_IsSuccess = 0xE050C70u;
    static constexpr ::std::uintptr_t kRva_get_IsSuccessLastAction = 0xE051110u;
    static constexpr ::std::uintptr_t kRva_set_IsSuccessLastAction = 0xE051120u;
    static constexpr ::std::uintptr_t kRva_get_HasHint = 0xE051130u;
    static constexpr ::std::uintptr_t kRva_get_RequestDesc = 0xE051180u;
    static constexpr ::std::uintptr_t kRva_get_HintText = 0xE051060u;
    static constexpr ::std::uintptr_t kRva_get_HintIconPath = 0xE051200u;
    static constexpr ::std::uintptr_t kRva_get_IsIngredientsTag = 0xE0513C0u;
    static constexpr ::std::uintptr_t kRva_set_IsIngredientsTag = 0xE0513D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerTagCombination_TypeDefinitionIndex = 66264u;
#pragma pack(push, 1)
class DrinkMakerTagCombination : public ::Il2CppObject {
public:
    ::RPG::Client::DrinkMakerTag* m_MixTag_k_u_BackingField; // 0x10
    ::RPG::GameCore::DrinkMakerTagCombinationRow* m_Row; // 0x18
    ::Il2CppList<::System::Boolean>* m_IsSubTagRequestFinished; // 0x20
    ::System::Boolean m_HasAnyAction; // 0x28
    ::System::Boolean m_IsSuccess; // 0x29
    ::System::Boolean m_IsShownTag; // 0x2A
    ::System::Boolean m_IsIngredientsTag_k_u_BackingField; // 0x2B
    ::System::UInt32 m_ID_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsSuccessLastAction_k_u_BackingField; // 0x30
    ::System::Boolean CanPlayFinishEff; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE032700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Verify = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Verify { static constexpr ::std::uintptr_t rva = 0xE031CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Verify"; using Fn = Fn_Verify; };
    ::System::Void Verify(::Il2CppList<::System::UInt32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_VERIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_VERIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearIngredients = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearIngredients { static constexpr ::std::uintptr_t rva = 0xE032380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearIngredients"; using Fn = Fn_ClearIngredients; };
    ::System::Void ClearIngredients(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_CLEARINGREDIENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_CLEARINGREDIENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE032520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllSubTagFinishState = ::Il2CppList<::System::Boolean>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllSubTagFinishState { static constexpr ::std::uintptr_t rva = 0xE050CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSubTagFinishState"; using Fn = Fn_GetAllSubTagFinishState; };
    ::Il2CppList<::System::Boolean>* GetAllSubTagFinishState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GETALLSUBTAGFINISHSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Boolean>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GETALLSUBTAGFINISHSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCheersUIState = ::RPG::Client::DrinkMakerCheersTagUIState (*)(void*, const ::MethodInfo*);
    struct Hook_GetCheersUIState { static constexpr ::std::uintptr_t rva = 0xE050D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCheersUIState"; using Fn = Fn_GetCheersUIState; };
    ::RPG::Client::DrinkMakerCheersTagUIState GetCheersUIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GETCHEERSUISTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerCheersTagUIState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GETCHEERSUISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE0505A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_VerifySubTags = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_VerifySubTags { static constexpr ::std::uintptr_t rva = 0xE050940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_VerifySubTags"; using Fn = Fn_m_VerifySubTags; };
    ::System::Void m_VerifySubTags(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_VERIFYSUBTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_VERIFYSUBTAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasHint { static constexpr ::std::uintptr_t rva = 0xE050F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasHint"; using Fn = Fn_m_HasHint; };
    ::System::Boolean m_HasHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_HASHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_HASHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE0510D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE0510E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixTag = ::RPG::Client::DrinkMakerTag* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixTag { static constexpr ::std::uintptr_t rva = 0xE0510F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixTag"; using Fn = Fn_get_MixTag; };
    ::RPG::Client::DrinkMakerTag* get_MixTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_MIXTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerTag* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_MIXTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixTag = ::System::Void (*)(void*, ::RPG::Client::DrinkMakerTag*, const ::MethodInfo*);
    struct Hook_set_MixTag { static constexpr ::std::uintptr_t rva = 0xE051100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixTag"; using Fn = Fn_set_MixTag; };
    ::System::Void set_MixTag(::RPG::Client::DrinkMakerTag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_MIXTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DrinkMakerTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_MIXTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSuccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSuccess { static constexpr ::std::uintptr_t rva = 0xE032740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSuccess"; using Fn = Fn_get_IsSuccess; };
    ::System::Boolean get_IsSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_ISSUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_ISSUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSuccess = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSuccess { static constexpr ::std::uintptr_t rva = 0xE050C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSuccess"; using Fn = Fn_set_IsSuccess; };
    ::System::Void set_IsSuccess(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_ISSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_ISSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSuccessLastAction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSuccessLastAction { static constexpr ::std::uintptr_t rva = 0xE051110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSuccessLastAction"; using Fn = Fn_get_IsSuccessLastAction; };
    ::System::Boolean get_IsSuccessLastAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_ISSUCCESSLASTACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_ISSUCCESSLASTACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSuccessLastAction = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSuccessLastAction { static constexpr ::std::uintptr_t rva = 0xE051120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSuccessLastAction"; using Fn = Fn_set_IsSuccessLastAction; };
    ::System::Void set_IsSuccessLastAction(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_ISSUCCESSLASTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_ISSUCCESSLASTACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasHint { static constexpr ::std::uintptr_t rva = 0xE051130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasHint"; using Fn = Fn_get_HasHint; };
    ::System::Boolean get_HasHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_HASHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_HASHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequestDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequestDesc { static constexpr ::std::uintptr_t rva = 0xE051180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequestDesc"; using Fn = Fn_get_RequestDesc; };
    ::RPG::Client::TextID get_RequestDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_REQUESTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_REQUESTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintText { static constexpr ::std::uintptr_t rva = 0xE051060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintText"; using Fn = Fn_get_HintText; };
    ::System::String* get_HintText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_HINTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_HINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintIconPath { static constexpr ::std::uintptr_t rva = 0xE051200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintIconPath"; using Fn = Fn_get_HintIconPath; };
    ::System::String* get_HintIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_HINTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_HINTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsIngredientsTag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIngredientsTag { static constexpr ::std::uintptr_t rva = 0xE0513C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIngredientsTag"; using Fn = Fn_get_IsIngredientsTag; };
    ::System::Boolean get_IsIngredientsTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_ISINGREDIENTSTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_GET_ISINGREDIENTSTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsIngredientsTag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsIngredientsTag { static constexpr ::std::uintptr_t rva = 0xE0513D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsIngredientsTag"; using Fn = Fn_set_IsIngredientsTag; };
    ::System::Void set_IsIngredientsTag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_ISINGREDIENTSTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAGCOMBINATION_SET_ISINGREDIENTSTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerTagCombination) == 0x38, "DrinkMakerTagCombination size mismatch");
static_assert(offsetof(DrinkMakerTagCombination, m_MixTag_k_u_BackingField) == 0x10, "DrinkMakerTagCombination.m_MixTag_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerTagCombination, m_Row) == 0x18, "DrinkMakerTagCombination.m_Row offset mismatch");
static_assert(offsetof(DrinkMakerTagCombination, m_IsSubTagRequestFinished) == 0x20, "DrinkMakerTagCombination.m_IsSubTagRequestFinished offset mismatch");
static_assert(offsetof(DrinkMakerTagCombination, m_HasAnyAction) == 0x28, "DrinkMakerTagCombination.m_HasAnyAction offset mismatch");
static_assert(offsetof(DrinkMakerTagCombination, m_IsSuccess) == 0x29, "DrinkMakerTagCombination.m_IsSuccess offset mismatch");
static_assert(offsetof(DrinkMakerTagCombination, m_IsShownTag) == 0x2A, "DrinkMakerTagCombination.m_IsShownTag offset mismatch");
static_assert(offsetof(DrinkMakerTagCombination, m_IsIngredientsTag_k_u_BackingField) == 0x2B, "DrinkMakerTagCombination.m_IsIngredientsTag_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerTagCombination, m_ID_k_u_BackingField) == 0x2C, "DrinkMakerTagCombination.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerTagCombination, m_IsSuccessLastAction_k_u_BackingField) == 0x30, "DrinkMakerTagCombination.m_IsSuccessLastAction_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerTagCombination, CanPlayFinishEff) == 0x31, "DrinkMakerTagCombination.CanPlayFinishEff offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
