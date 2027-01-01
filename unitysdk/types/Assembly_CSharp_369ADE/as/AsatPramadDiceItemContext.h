#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/as/AsatPramadDiceItemStep.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RelicType.h"

#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E5C20)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_CURRENTSTEP_OFFSET UNITYSDK_OFFSET(0xD8E56E0)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_CURRENTSTEP_OFFSET UNITYSDK_OFFSET(0xD8E56F0)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_ISPLANARORNAMENT_OFFSET UNITYSDK_OFFSET(0xD8E5700)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_ISPLANARORNAMENT_OFFSET UNITYSDK_OFFSET(0xD8E5710)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_RELICID_OFFSET UNITYSDK_OFFSET(0xD8E5720)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_RELICID_OFFSET UNITYSDK_OFFSET(0xD8E5730)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_RELICTYPE_OFFSET UNITYSDK_OFFSET(0xD8E5740)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_RELICTYPE_OFFSET UNITYSDK_OFFSET(0xD8E5750)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD8E5760)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD8E5770)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_MAINAFFIXID_OFFSET UNITYSDK_OFFSET(0xD8E5780)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_MAINAFFIXID_OFFSET UNITYSDK_OFFSET(0xD8E5790)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_SUBAFFIXIDS_OFFSET UNITYSDK_OFFSET(0xD8E57A0)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_SUBAFFIXCNTMAP_OFFSET UNITYSDK_OFFSET(0xD8E57E0)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_USEDENHANCECOUNT_OFFSET UNITYSDK_OFFSET(0xD8E5820)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_REMAININGENHANCECOUNT_OFFSET UNITYSDK_OFFSET(0xD8E5930)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_HASRELICANDTYPESELECTED_OFFSET UNITYSDK_OFFSET(0xD8E5990)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_HASAFFIXSELECTIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD8E59F0)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_HASENHANCECOMPLETED_OFFSET UNITYSDK_OFFSET(0xD8E5A50)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xD8E5AF0)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0xD8E5D10)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETCURRENTSTEP_OFFSET UNITYSDK_OFFSET(0xD8E5E30)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETISPLANARORNAMENT_OFFSET UNITYSDK_OFFSET(0xD8E5E80)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETRELICID_OFFSET UNITYSDK_OFFSET(0xD8E5F80)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETRELICTYPE_OFFSET UNITYSDK_OFFSET(0xD8E5FE0)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETAVATARID_OFFSET UNITYSDK_OFFSET(0xD8E6040)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETMAINAFFIXID_OFFSET UNITYSDK_OFFSET(0xD8E6120)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_HASSUBAFFIXID_OFFSET UNITYSDK_OFFSET(0xD8E6230)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_TRYADDSUBAFFIXID_OFFSET UNITYSDK_OFFSET(0xD8E62F0)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_TRYREMOVESUBAFFIXID_OFFSET UNITYSDK_OFFSET(0xD8E6430)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GETSUBAFFIXCNT_OFFSET UNITYSDK_OFFSET(0xD8E64C0)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GETSUBAFFIXENHANCECOUNT_OFFSET UNITYSDK_OFFSET(0xD8E6550)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_TRYSETSUBAFFIXCNT_OFFSET UNITYSDK_OFFSET(0xD8E6620)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_TRYSETSUBAFFIXENHANCECOUNT_OFFSET UNITYSDK_OFFSET(0xD8E67D0)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_RESETENHANCE_OFFSET UNITYSDK_OFFSET(0xD8E6180)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GETRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xD8E6830)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GETSUBAFFIXCNTFORPROTOCOL_OFFSET UNITYSDK_OFFSET(0xD8E6920)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_ONAVATARIDCHANGED_OFFSET UNITYSDK_OFFSET(0xD8E60A0)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_RESETRELICSELECTION_OFFSET UNITYSDK_OFFSET(0xD8E5F20)
#define RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_RESETAFFIXSELECTION_OFFSET UNITYSDK_OFFSET(0xD8E5D80)

namespace RPG::Client {
namespace offsets {
struct AsatPramadDiceItemContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69994u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecommendData = 0x10u;
    static constexpr ::std::size_t kField_m_SubAffixCntMap = 0x18u;
    static constexpr ::std::size_t kField_m_SubAffixIDs = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsPlanarOrnament_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_MainAffixID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RelicType_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_CurrentStep_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RelicID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E5C20u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStep = 0xD8E56E0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentStep = 0xD8E56F0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlanarOrnament = 0xD8E5700u;
    static constexpr ::std::uintptr_t kRva_set_IsPlanarOrnament = 0xD8E5710u;
    static constexpr ::std::uintptr_t kRva_get_RelicID = 0xD8E5720u;
    static constexpr ::std::uintptr_t kRva_set_RelicID = 0xD8E5730u;
    static constexpr ::std::uintptr_t kRva_get_RelicType = 0xD8E5740u;
    static constexpr ::std::uintptr_t kRva_set_RelicType = 0xD8E5750u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xD8E5760u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xD8E5770u;
    static constexpr ::std::uintptr_t kRva_get_MainAffixID = 0xD8E5780u;
    static constexpr ::std::uintptr_t kRva_set_MainAffixID = 0xD8E5790u;
    static constexpr ::std::uintptr_t kRva_get_SubAffixIDs = 0xD8E57A0u;
    static constexpr ::std::uintptr_t kRva_get_SubAffixCntMap = 0xD8E57E0u;
    static constexpr ::std::uintptr_t kRva_get_UsedEnhanceCount = 0xD8E5820u;
    static constexpr ::std::uintptr_t kRva_get_RemainingEnhanceCount = 0xD8E5930u;
    static constexpr ::std::uintptr_t kRva_get_HasRelicAndTypeSelected = 0xD8E5990u;
    static constexpr ::std::uintptr_t kRva_get_HasAffixSelectionCompleted = 0xD8E59F0u;
    static constexpr ::std::uintptr_t kRva_get_HasEnhanceCompleted = 0xD8E5A50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD8E5AF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD8E5D10u;
    static constexpr ::std::uintptr_t kRva_SetCurrentStep = 0xD8E5E30u;
    static constexpr ::std::uintptr_t kRva_SetIsPlanarOrnament = 0xD8E5E80u;
    static constexpr ::std::uintptr_t kRva_SetRelicID = 0xD8E5F80u;
    static constexpr ::std::uintptr_t kRva_SetRelicType = 0xD8E5FE0u;
    static constexpr ::std::uintptr_t kRva_SetAvatarID = 0xD8E6040u;
    static constexpr ::std::uintptr_t kRva_SetMainAffixID = 0xD8E6120u;
    static constexpr ::std::uintptr_t kRva_HasSubAffixID = 0xD8E6230u;
    static constexpr ::std::uintptr_t kRva_TryAddSubAffixID = 0xD8E62F0u;
    static constexpr ::std::uintptr_t kRva_TryRemoveSubAffixID = 0xD8E6430u;
    static constexpr ::std::uintptr_t kRva_GetSubAffixCnt = 0xD8E64C0u;
    static constexpr ::std::uintptr_t kRva_GetSubAffixEnhanceCount = 0xD8E6550u;
    static constexpr ::std::uintptr_t kRva_TrySetSubAffixCnt = 0xD8E6620u;
    static constexpr ::std::uintptr_t kRva_TrySetSubAffixEnhanceCount = 0xD8E67D0u;
    static constexpr ::std::uintptr_t kRva_ResetEnhance = 0xD8E6180u;
    static constexpr ::std::uintptr_t kRva_GetRecommendData = 0xD8E6830u;
    static constexpr ::std::uintptr_t kRva_GetSubAffixCntForProtocol = 0xD8E6920u;
    static constexpr ::std::uintptr_t kRva_m_OnAvatarIDChanged = 0xD8E60A0u;
    static constexpr ::std::uintptr_t kRva_m_ResetRelicSelection = 0xD8E5F20u;
    static constexpr ::std::uintptr_t kRva_m_ResetAffixSelection = 0xD8E5D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsatPramadDiceItemContext_TypeDefinitionIndex = 69994u;
#pragma pack(push, 1)
class AsatPramadDiceItemContext : public ::Il2CppObject {
public:
    ::RPG::Client::RelicRecommendData* m_RecommendData; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_SubAffixCntMap; // 0x18
    ::Il2CppList<::System::UInt32>* m_SubAffixIDs; // 0x20
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x28
    ::System::Boolean m_IsPlanarOrnament_k_u_BackingField; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 m_MainAffixID_k_u_BackingField; // 0x30
    ::RPG::GameCore::RelicType m_RelicType_k_u_BackingField; // 0x34
    ::RPG::Client::AsatPramadDiceItemStep m_CurrentStep_k_u_BackingField; // 0x38
    ::System::UInt32 m_RelicID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStep = ::RPG::Client::AsatPramadDiceItemStep (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStep { static constexpr ::std::uintptr_t rva = 0xD8E56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStep"; using Fn = Fn_get_CurrentStep; };
    ::RPG::Client::AsatPramadDiceItemStep get_CurrentStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_CURRENTSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AsatPramadDiceItemStep (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_CURRENTSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentStep = ::System::Void (*)(void*, ::RPG::Client::AsatPramadDiceItemStep, const ::MethodInfo*);
    struct Hook_set_CurrentStep { static constexpr ::std::uintptr_t rva = 0xD8E56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStep"; using Fn = Fn_set_CurrentStep; };
    ::System::Void set_CurrentStep(::RPG::Client::AsatPramadDiceItemStep a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_CURRENTSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AsatPramadDiceItemStep, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_CURRENTSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlanarOrnament = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlanarOrnament { static constexpr ::std::uintptr_t rva = 0xD8E5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlanarOrnament"; using Fn = Fn_get_IsPlanarOrnament; };
    ::System::Boolean get_IsPlanarOrnament(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_ISPLANARORNAMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_ISPLANARORNAMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlanarOrnament = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlanarOrnament { static constexpr ::std::uintptr_t rva = 0xD8E5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlanarOrnament"; using Fn = Fn_set_IsPlanarOrnament; };
    ::System::Void set_IsPlanarOrnament(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_ISPLANARORNAMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_ISPLANARORNAMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicID { static constexpr ::std::uintptr_t rva = 0xD8E5720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicID"; using Fn = Fn_get_RelicID; };
    ::System::UInt32 get_RelicID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_RELICID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_RELICID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RelicID { static constexpr ::std::uintptr_t rva = 0xD8E5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicID"; using Fn = Fn_set_RelicID; };
    ::System::Void set_RelicID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_RELICID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_RELICID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicType = ::RPG::GameCore::RelicType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicType { static constexpr ::std::uintptr_t rva = 0xD8E5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicType"; using Fn = Fn_get_RelicType; };
    ::RPG::GameCore::RelicType get_RelicType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_RELICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RelicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_RELICTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicType = ::System::Void (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_set_RelicType { static constexpr ::std::uintptr_t rva = 0xD8E5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicType"; using Fn = Fn_set_RelicType; };
    ::System::Void set_RelicType(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_RELICTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_RELICTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xD8E5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xD8E5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainAffixID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainAffixID { static constexpr ::std::uintptr_t rva = 0xD8E5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainAffixID"; using Fn = Fn_get_MainAffixID; };
    ::System::UInt32 get_MainAffixID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_MAINAFFIXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_MAINAFFIXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainAffixID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MainAffixID { static constexpr ::std::uintptr_t rva = 0xD8E5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainAffixID"; using Fn = Fn_set_MainAffixID; };
    ::System::Void set_MainAffixID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_MAINAFFIXID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SET_MAINAFFIXID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubAffixIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubAffixIDs { static constexpr ::std::uintptr_t rva = 0xD8E57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubAffixIDs"; using Fn = Fn_get_SubAffixIDs; };
    ::Il2CppObject* get_SubAffixIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_SUBAFFIXIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_SUBAFFIXIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubAffixCntMap = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubAffixCntMap { static constexpr ::std::uintptr_t rva = 0xD8E57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubAffixCntMap"; using Fn = Fn_get_SubAffixCntMap; };
    ::Il2CppObject* get_SubAffixCntMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_SUBAFFIXCNTMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_SUBAFFIXCNTMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UsedEnhanceCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsedEnhanceCount { static constexpr ::std::uintptr_t rva = 0xD8E5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsedEnhanceCount"; using Fn = Fn_get_UsedEnhanceCount; };
    ::System::UInt32 get_UsedEnhanceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_USEDENHANCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_USEDENHANCECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingEnhanceCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingEnhanceCount { static constexpr ::std::uintptr_t rva = 0xD8E5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingEnhanceCount"; using Fn = Fn_get_RemainingEnhanceCount; };
    ::System::UInt32 get_RemainingEnhanceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_REMAININGENHANCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_REMAININGENHANCECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRelicAndTypeSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRelicAndTypeSelected { static constexpr ::std::uintptr_t rva = 0xD8E5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRelicAndTypeSelected"; using Fn = Fn_get_HasRelicAndTypeSelected; };
    ::System::Boolean get_HasRelicAndTypeSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_HASRELICANDTYPESELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_HASRELICANDTYPESELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasAffixSelectionCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAffixSelectionCompleted { static constexpr ::std::uintptr_t rva = 0xD8E59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAffixSelectionCompleted"; using Fn = Fn_get_HasAffixSelectionCompleted; };
    ::System::Boolean get_HasAffixSelectionCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_HASAFFIXSELECTIONCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_HASAFFIXSELECTIONCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasEnhanceCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEnhanceCompleted { static constexpr ::std::uintptr_t rva = 0xD8E5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEnhanceCompleted"; using Fn = Fn_get_HasEnhanceCompleted; };
    ::System::Boolean get_HasEnhanceCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_HASENHANCECOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GET_HASENHANCECOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AsatPramadDiceItemContext* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD8E5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AsatPramadDiceItemContext* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AsatPramadDiceItemContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD8E5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurrentStep = ::System::Void (*)(void*, ::RPG::Client::AsatPramadDiceItemStep, const ::MethodInfo*);
    struct Hook_SetCurrentStep { static constexpr ::std::uintptr_t rva = 0xD8E5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentStep"; using Fn = Fn_SetCurrentStep; };
    ::System::Void SetCurrentStep(::RPG::Client::AsatPramadDiceItemStep a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETCURRENTSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AsatPramadDiceItemStep, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETCURRENTSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsPlanarOrnament = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsPlanarOrnament { static constexpr ::std::uintptr_t rva = 0xD8E5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsPlanarOrnament"; using Fn = Fn_SetIsPlanarOrnament; };
    ::System::Void SetIsPlanarOrnament(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETISPLANARORNAMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETISPLANARORNAMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRelicID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRelicID { static constexpr ::std::uintptr_t rva = 0xD8E5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRelicID"; using Fn = Fn_SetRelicID; };
    ::System::Void SetRelicID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETRELICID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETRELICID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRelicType = ::System::Void (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_SetRelicType { static constexpr ::std::uintptr_t rva = 0xD8E5FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRelicType"; using Fn = Fn_SetRelicType; };
    ::System::Void SetRelicType(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETRELICTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETRELICTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAvatarID { static constexpr ::std::uintptr_t rva = 0xD8E6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAvatarID"; using Fn = Fn_SetAvatarID; };
    ::System::Void SetAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMainAffixID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetMainAffixID { static constexpr ::std::uintptr_t rva = 0xD8E6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMainAffixID"; using Fn = Fn_SetMainAffixID; };
    ::System::Void SetMainAffixID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETMAINAFFIXID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_SETMAINAFFIXID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSubAffixID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasSubAffixID { static constexpr ::std::uintptr_t rva = 0xD8E6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSubAffixID"; using Fn = Fn_HasSubAffixID; };
    ::System::Boolean HasSubAffixID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_HASSUBAFFIXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_HASSUBAFFIXID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAddSubAffixID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryAddSubAffixID { static constexpr ::std::uintptr_t rva = 0xD8E62F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddSubAffixID"; using Fn = Fn_TryAddSubAffixID; };
    ::System::Boolean TryAddSubAffixID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_TRYADDSUBAFFIXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_TRYADDSUBAFFIXID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryRemoveSubAffixID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryRemoveSubAffixID { static constexpr ::std::uintptr_t rva = 0xD8E6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRemoveSubAffixID"; using Fn = Fn_TryRemoveSubAffixID; };
    ::System::Boolean TryRemoveSubAffixID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_TRYREMOVESUBAFFIXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_TRYREMOVESUBAFFIXID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubAffixCnt = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubAffixCnt { static constexpr ::std::uintptr_t rva = 0xD8E64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubAffixCnt"; using Fn = Fn_GetSubAffixCnt; };
    ::System::UInt32 GetSubAffixCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GETSUBAFFIXCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GETSUBAFFIXCNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubAffixEnhanceCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubAffixEnhanceCount { static constexpr ::std::uintptr_t rva = 0xD8E6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubAffixEnhanceCount"; using Fn = Fn_GetSubAffixEnhanceCount; };
    ::System::UInt32 GetSubAffixEnhanceCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GETSUBAFFIXENHANCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GETSUBAFFIXENHANCECOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetSubAffixCnt = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TrySetSubAffixCnt { static constexpr ::std::uintptr_t rva = 0xD8E6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetSubAffixCnt"; using Fn = Fn_TrySetSubAffixCnt; };
    ::System::Boolean TrySetSubAffixCnt(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_TRYSETSUBAFFIXCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_TRYSETSUBAFFIXCNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TrySetSubAffixEnhanceCount = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TrySetSubAffixEnhanceCount { static constexpr ::std::uintptr_t rva = 0xD8E67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetSubAffixEnhanceCount"; using Fn = Fn_TrySetSubAffixEnhanceCount; };
    ::System::Boolean TrySetSubAffixEnhanceCount(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_TRYSETSUBAFFIXENHANCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_TRYSETSUBAFFIXENHANCECOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetEnhance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetEnhance { static constexpr ::std::uintptr_t rva = 0xD8E6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetEnhance"; using Fn = Fn_ResetEnhance; };
    ::System::Void ResetEnhance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_RESETENHANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_RESETENHANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecommendData = ::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendData { static constexpr ::std::uintptr_t rva = 0xD8E6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendData"; using Fn = Fn_GetRecommendData; };
    ::RPG::Client::RelicRecommendData* GetRecommendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GETRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GETRECOMMENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubAffixCntForProtocol = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubAffixCntForProtocol { static constexpr ::std::uintptr_t rva = 0xD8E6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubAffixCntForProtocol"; using Fn = Fn_GetSubAffixCntForProtocol; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GetSubAffixCntForProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GETSUBAFFIXCNTFORPROTOCOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_GETSUBAFFIXCNTFORPROTOCOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAvatarIDChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAvatarIDChanged { static constexpr ::std::uintptr_t rva = 0xD8E60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAvatarIDChanged"; using Fn = Fn_m_OnAvatarIDChanged; };
    ::System::Void m_OnAvatarIDChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_ONAVATARIDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_ONAVATARIDCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetRelicSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetRelicSelection { static constexpr ::std::uintptr_t rva = 0xD8E5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetRelicSelection"; using Fn = Fn_m_ResetRelicSelection; };
    ::System::Void m_ResetRelicSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_RESETRELICSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_RESETRELICSELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetAffixSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetAffixSelection { static constexpr ::std::uintptr_t rva = 0xD8E5D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAffixSelection"; using Fn = Fn_m_ResetAffixSelection; };
    ::System::Void m_ResetAffixSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_RESETAFFIXSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMCONTEXT_RESETAFFIXSELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsatPramadDiceItemContext) == 0x40, "AsatPramadDiceItemContext size mismatch");
static_assert(offsetof(AsatPramadDiceItemContext, m_RecommendData) == 0x10, "AsatPramadDiceItemContext.m_RecommendData offset mismatch");
static_assert(offsetof(AsatPramadDiceItemContext, m_SubAffixCntMap) == 0x18, "AsatPramadDiceItemContext.m_SubAffixCntMap offset mismatch");
static_assert(offsetof(AsatPramadDiceItemContext, m_SubAffixIDs) == 0x20, "AsatPramadDiceItemContext.m_SubAffixIDs offset mismatch");
static_assert(offsetof(AsatPramadDiceItemContext, m_AvatarID_k_u_BackingField) == 0x28, "AsatPramadDiceItemContext.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemContext, m_IsPlanarOrnament_k_u_BackingField) == 0x2C, "AsatPramadDiceItemContext.m_IsPlanarOrnament_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemContext, m_MainAffixID_k_u_BackingField) == 0x30, "AsatPramadDiceItemContext.m_MainAffixID_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemContext, m_RelicType_k_u_BackingField) == 0x34, "AsatPramadDiceItemContext.m_RelicType_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemContext, m_CurrentStep_k_u_BackingField) == 0x38, "AsatPramadDiceItemContext.m_CurrentStep_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemContext, m_RelicID_k_u_BackingField) == 0x3C, "AsatPramadDiceItemContext.m_RelicID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
