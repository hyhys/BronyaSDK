#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dr/DrinkMakerBartendProcedure.h"

#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_CTOR_OFFSET UNITYSDK_OFFSET(0xDFD59F0)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GETSTEPDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDFD65D0)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GETSUBSTEPFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xDFD6C20)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GETINGREDIENTROW_OFFSET UNITYSDK_OFFSET(0xDFD6EB0)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_VERIFY_OFFSET UNITYSDK_OFFSET(0xDFD3D70)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_RESETSTEP_OFFSET UNITYSDK_OFFSET(0xDFD41A0)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_PROCEDURE_OFFSET UNITYSDK_OFFSET(0xDFD72A0)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_PROCEDURE_OFFSET UNITYSDK_OFFSET(0xDFD72B0)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_MATERIALIDS_OFFSET UNITYSDK_OFFSET(0xDFD72C0)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_MATERIALIDS_OFFSET UNITYSDK_OFFSET(0xDFD72D0)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_SUBSTEPMATERIALIDS_OFFSET UNITYSDK_OFFSET(0xDFD72E0)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_SUBSTEPMATERIALIDS_OFFSET UNITYSDK_OFFSET(0xDFD72F0)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_ISCURSUCCESS_OFFSET UNITYSDK_OFFSET(0xDFD7300)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_ISCURSUCCESS_OFFSET UNITYSDK_OFFSET(0xDFD7310)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_ISSTEPFINISHED_OFFSET UNITYSDK_OFFSET(0xDFD7320)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_ISSTEPFINISHED_OFFSET UNITYSDK_OFFSET(0xDFD7330)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_HASSUBSTEP_OFFSET UNITYSDK_OFFSET(0xDFD7340)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_HASSUBSTEP_OFFSET UNITYSDK_OFFSET(0xDFD7350)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_RESETUNCHECKEDMATID_OFFSET UNITYSDK_OFFSET(0xDFD7030)
#define RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_CHECKSUBSTEP_OFFSET UNITYSDK_OFFSET(0xDFD6F50)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerBarDrinkMakingStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66218u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubStepMaterialIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UncheckedSubStepMatIDs = 0x18u;
    static constexpr ::std::size_t kField_m_MaterialIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UncheckedMatIDs = 0x28u;
    static constexpr ::std::size_t kField_m_IsExclusiveSelection = 0x30u;
    static constexpr ::std::size_t kField_m_HasSubStep_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_Procedure_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_CanPlayFinishEff = 0x38u;
    static constexpr ::std::size_t kField_m_IsCurSuccess_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_IsStepFinished_k_u_BackingField = 0x3Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFD59F0u;
    static constexpr ::std::uintptr_t kRva_GetStepDescription = 0xDFD65D0u;
    static constexpr ::std::uintptr_t kRva_GetSubStepFinishState = 0xDFD6C20u;
    static constexpr ::std::uintptr_t kRva_GetIngredientRow = 0xDFD6EB0u;
    static constexpr ::std::uintptr_t kRva_Verify = 0xDFD3D70u;
    static constexpr ::std::uintptr_t kRva_ResetStep = 0xDFD41A0u;
    static constexpr ::std::uintptr_t kRva_get_Procedure = 0xDFD72A0u;
    static constexpr ::std::uintptr_t kRva_set_Procedure = 0xDFD72B0u;
    static constexpr ::std::uintptr_t kRva_get_MaterialIDs = 0xDFD72C0u;
    static constexpr ::std::uintptr_t kRva_set_MaterialIDs = 0xDFD72D0u;
    static constexpr ::std::uintptr_t kRva_get_SubStepMaterialIDs = 0xDFD72E0u;
    static constexpr ::std::uintptr_t kRva_set_SubStepMaterialIDs = 0xDFD72F0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurSuccess = 0xDFD7300u;
    static constexpr ::std::uintptr_t kRva_set_IsCurSuccess = 0xDFD7310u;
    static constexpr ::std::uintptr_t kRva_get_IsStepFinished = 0xDFD7320u;
    static constexpr ::std::uintptr_t kRva_set_IsStepFinished = 0xDFD7330u;
    static constexpr ::std::uintptr_t kRva_get_HasSubStep = 0xDFD7340u;
    static constexpr ::std::uintptr_t kRva_set_HasSubStep = 0xDFD7350u;
    static constexpr ::std::uintptr_t kRva_m_ResetUncheckedMatID = 0xDFD7030u;
    static constexpr ::std::uintptr_t kRva_m_CheckSubStep = 0xDFD6F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerBarDrinkMakingStep_TypeDefinitionIndex = 66218u;
#pragma pack(push, 1)
class DrinkMakerBarDrinkMakingStep : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DrinkMakerBarDrinkMakingStep__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_SubStepMaterialIDs_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_UncheckedSubStepMatIDs; // 0x18
    ::Il2CppArray<::System::UInt32>* m_MaterialIDs_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_UncheckedMatIDs; // 0x28
    ::System::Boolean m_IsExclusiveSelection; // 0x30
    ::System::Boolean m_HasSubStep_k_u_BackingField; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::RPG::Client::DrinkMakerBartendProcedure m_Procedure_k_u_BackingField; // 0x34
    ::System::Boolean CanPlayFinishEff; // 0x38
    ::System::Boolean m_IsCurSuccess_k_u_BackingField; // 0x39
    ::System::Boolean m_IsStepFinished_k_u_BackingField; // 0x3A
    ::std::uint8_t _tail_pad_0x3B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::DrinkMakerBartendProcedure, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFD59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::DrinkMakerBartendProcedure a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DrinkMakerBartendProcedure, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStepDescription = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStepDescription { static constexpr ::std::uintptr_t rva = 0xDFD65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStepDescription"; using Fn = Fn_GetStepDescription; };
    ::System::String* GetStepDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GETSTEPDESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GETSTEPDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubStepFinishState = ::Il2CppList<::System::Boolean>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubStepFinishState { static constexpr ::std::uintptr_t rva = 0xDFD6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubStepFinishState"; using Fn = Fn_GetSubStepFinishState; };
    ::Il2CppList<::System::Boolean>* GetSubStepFinishState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GETSUBSTEPFINISHSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Boolean>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GETSUBSTEPFINISHSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIngredientRow = ::RPG::GameCore::DrinkMakerIngredientRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetIngredientRow { static constexpr ::std::uintptr_t rva = 0xDFD6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIngredientRow"; using Fn = Fn_GetIngredientRow; };
    ::RPG::GameCore::DrinkMakerIngredientRow* GetIngredientRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GETINGREDIENTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerIngredientRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GETINGREDIENTROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Verify = ::System::Void (*)(void*, ::RPG::Client::DrinkMakerBartendProcedure, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Verify { static constexpr ::std::uintptr_t rva = 0xDFD3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Verify"; using Fn = Fn_Verify; };
    ::System::Void Verify(::RPG::Client::DrinkMakerBartendProcedure a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_VERIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DrinkMakerBartendProcedure, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_VERIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetStep { static constexpr ::std::uintptr_t rva = 0xDFD41A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetStep"; using Fn = Fn_ResetStep; };
    ::System::Void ResetStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_RESETSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_RESETSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Procedure = ::RPG::Client::DrinkMakerBartendProcedure (*)(void*, const ::MethodInfo*);
    struct Hook_get_Procedure { static constexpr ::std::uintptr_t rva = 0xDFD72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Procedure"; using Fn = Fn_get_Procedure; };
    ::RPG::Client::DrinkMakerBartendProcedure get_Procedure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_PROCEDURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBartendProcedure (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_PROCEDURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Procedure = ::System::Void (*)(void*, ::RPG::Client::DrinkMakerBartendProcedure, const ::MethodInfo*);
    struct Hook_set_Procedure { static constexpr ::std::uintptr_t rva = 0xDFD72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Procedure"; using Fn = Fn_set_Procedure; };
    ::System::Void set_Procedure(::RPG::Client::DrinkMakerBartendProcedure a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_PROCEDURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DrinkMakerBartendProcedure, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_PROCEDURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaterialIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialIDs { static constexpr ::std::uintptr_t rva = 0xDFD72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialIDs"; using Fn = Fn_get_MaterialIDs; };
    ::Il2CppArray<::System::UInt32>* get_MaterialIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_MATERIALIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_MATERIALIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaterialIDs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_MaterialIDs { static constexpr ::std::uintptr_t rva = 0xDFD72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaterialIDs"; using Fn = Fn_set_MaterialIDs; };
    ::System::Void set_MaterialIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_MATERIALIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_MATERIALIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubStepMaterialIDs = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubStepMaterialIDs { static constexpr ::std::uintptr_t rva = 0xDFD72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubStepMaterialIDs"; using Fn = Fn_get_SubStepMaterialIDs; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* get_SubStepMaterialIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_SUBSTEPMATERIALIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_SUBSTEPMATERIALIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubStepMaterialIDs = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, const ::MethodInfo*);
    struct Hook_set_SubStepMaterialIDs { static constexpr ::std::uintptr_t rva = 0xDFD72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubStepMaterialIDs"; using Fn = Fn_set_SubStepMaterialIDs; };
    ::System::Void set_SubStepMaterialIDs(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_SUBSTEPMATERIALIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_SUBSTEPMATERIALIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCurSuccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurSuccess { static constexpr ::std::uintptr_t rva = 0xDFD7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurSuccess"; using Fn = Fn_get_IsCurSuccess; };
    ::System::Boolean get_IsCurSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_ISCURSUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_ISCURSUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCurSuccess = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCurSuccess { static constexpr ::std::uintptr_t rva = 0xDFD7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCurSuccess"; using Fn = Fn_set_IsCurSuccess; };
    ::System::Void set_IsCurSuccess(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_ISCURSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_ISCURSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsStepFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStepFinished { static constexpr ::std::uintptr_t rva = 0xDFD7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStepFinished"; using Fn = Fn_get_IsStepFinished; };
    ::System::Boolean get_IsStepFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_ISSTEPFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_ISSTEPFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsStepFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsStepFinished { static constexpr ::std::uintptr_t rva = 0xDFD7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsStepFinished"; using Fn = Fn_set_IsStepFinished; };
    ::System::Void set_IsStepFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_ISSTEPFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_ISSTEPFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSubStep = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSubStep { static constexpr ::std::uintptr_t rva = 0xDFD7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSubStep"; using Fn = Fn_get_HasSubStep; };
    ::System::Boolean get_HasSubStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_HASSUBSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_GET_HASSUBSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasSubStep = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasSubStep { static constexpr ::std::uintptr_t rva = 0xDFD7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSubStep"; using Fn = Fn_set_HasSubStep; };
    ::System::Void set_HasSubStep(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_HASSUBSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_SET_HASSUBSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetUncheckedMatID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetUncheckedMatID { static constexpr ::std::uintptr_t rva = 0xDFD7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetUncheckedMatID"; using Fn = Fn_m_ResetUncheckedMatID; };
    ::System::Void m_ResetUncheckedMatID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_RESETUNCHECKEDMATID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_RESETUNCHECKEDMATID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckSubStep = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckSubStep { static constexpr ::std::uintptr_t rva = 0xDFD6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckSubStep"; using Fn = Fn_m_CheckSubStep; };
    ::System::Void m_CheckSubStep(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_CHECKSUBSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARDRINKMAKINGSTEP_CHECKSUBSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerBarDrinkMakingStep) == 0x40, "DrinkMakerBarDrinkMakingStep size mismatch");
static_assert(offsetof(DrinkMakerBarDrinkMakingStep, m_SubStepMaterialIDs_k_u_BackingField) == 0x10, "DrinkMakerBarDrinkMakingStep.m_SubStepMaterialIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrinkMakingStep, m_UncheckedSubStepMatIDs) == 0x18, "DrinkMakerBarDrinkMakingStep.m_UncheckedSubStepMatIDs offset mismatch");
static_assert(offsetof(DrinkMakerBarDrinkMakingStep, m_MaterialIDs_k_u_BackingField) == 0x20, "DrinkMakerBarDrinkMakingStep.m_MaterialIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrinkMakingStep, m_UncheckedMatIDs) == 0x28, "DrinkMakerBarDrinkMakingStep.m_UncheckedMatIDs offset mismatch");
static_assert(offsetof(DrinkMakerBarDrinkMakingStep, m_IsExclusiveSelection) == 0x30, "DrinkMakerBarDrinkMakingStep.m_IsExclusiveSelection offset mismatch");
static_assert(offsetof(DrinkMakerBarDrinkMakingStep, m_HasSubStep_k_u_BackingField) == 0x31, "DrinkMakerBarDrinkMakingStep.m_HasSubStep_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrinkMakingStep, m_Procedure_k_u_BackingField) == 0x34, "DrinkMakerBarDrinkMakingStep.m_Procedure_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrinkMakingStep, CanPlayFinishEff) == 0x38, "DrinkMakerBarDrinkMakingStep.CanPlayFinishEff offset mismatch");
static_assert(offsetof(DrinkMakerBarDrinkMakingStep, m_IsCurSuccess_k_u_BackingField) == 0x39, "DrinkMakerBarDrinkMakingStep.m_IsCurSuccess_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarDrinkMakingStep, m_IsStepFinished_k_u_BackingField) == 0x3A, "DrinkMakerBarDrinkMakingStep.m_IsStepFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
