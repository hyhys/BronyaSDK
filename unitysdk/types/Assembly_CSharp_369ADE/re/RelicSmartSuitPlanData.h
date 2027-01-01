#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanType.h"

#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2C0D60)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GETNEXTPLANID_OFFSET UNITYSDK_OFFSET(0xF2C0970)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_PLANID_OFFSET UNITYSDK_OFFSET(0xF2C09C0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_PLANID_OFFSET UNITYSDK_OFFSET(0xF2C09D0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_CUSTOMID_OFFSET UNITYSDK_OFFSET(0xF2C09E0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_CUSTOMID_OFFSET UNITYSDK_OFFSET(0xF2C09F0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_PLANTYPE_OFFSET UNITYSDK_OFFSET(0xF2C0A00)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_PLANTYPE_OFFSET UNITYSDK_OFFSET(0xF2C0A10)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF2C0A20)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF2C0A30)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xF2C0A40)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_HASOUTERSET2_OFFSET UNITYSDK_OFFSET(0xF2B9860)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_ISOUTERSETFOURANDINNERSETTWO_OFFSET UNITYSDK_OFFSET(0xF2C0AA0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_OUTERSETID1_OFFSET UNITYSDK_OFFSET(0xF2B2FA0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_OUTERSETID2_OFFSET UNITYSDK_OFFSET(0xF2B3020)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_INNERSETID1_OFFSET UNITYSDK_OFFSET(0xF2B2F20)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_OUTERSETICONPATH1_OFFSET UNITYSDK_OFFSET(0xF2C0B30)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_OUTERSETICONPATH2_OFFSET UNITYSDK_OFFSET(0xF2C0BA0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_INNERSETICONPATH1_OFFSET UNITYSDK_OFFSET(0xF2C0C10)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_RECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF2C0C80)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_RECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF2C0C90)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF2C0CA0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATESYSTEMPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B6110)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATEHIGHLYUSEDPLANDATAS_OFFSET UNITYSDK_OFFSET(0xF2B6580)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATECUSTOMPLANDATAS_OFFSET UNITYSDK_OFFSET(0xF2B6980)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATECUSTOMPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2B6E00)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SETUPSETDATAS_OFFSET UNITYSDK_OFFSET(0xF2C0DB0)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicSmartSuitPlanData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77816u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OuterSetData1 = 0x10u;
    static constexpr ::std::size_t kField_m_InnerSetData = 0x18u;
    static constexpr ::std::size_t kField_m_OuterSetData2 = 0x20u;
    static constexpr ::std::size_t kField_m_RecommendData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CustomID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Enabled = 0x34u;
    static constexpr ::std::size_t kField_m_PlanType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_PlanID_k_u_BackingField = 0x40u;
    static constexpr ::std::uint32_t kStatic_m_NextPlanID = 0x15330u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2C0D60u;
    static constexpr ::std::uintptr_t kRva_m_GetNextPlanID = 0xF2C0970u;
    static constexpr ::std::uintptr_t kRva_get_PlanID = 0xF2C09C0u;
    static constexpr ::std::uintptr_t kRva_set_PlanID = 0xF2C09D0u;
    static constexpr ::std::uintptr_t kRva_get_CustomID = 0xF2C09E0u;
    static constexpr ::std::uintptr_t kRva_set_CustomID = 0xF2C09F0u;
    static constexpr ::std::uintptr_t kRva_get_PlanType = 0xF2C0A00u;
    static constexpr ::std::uintptr_t kRva_set_PlanType = 0xF2C0A10u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF2C0A20u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xF2C0A30u;
    static constexpr ::std::uintptr_t kRva_get_IsEnabled = 0xF2C0A40u;
    static constexpr ::std::uintptr_t kRva_get_HasOuterSet2 = 0xF2B9860u;
    static constexpr ::std::uintptr_t kRva_get_IsOuterSetFourAndInnerSetTwo = 0xF2C0AA0u;
    static constexpr ::std::uintptr_t kRva_get_OuterSetID1 = 0xF2B2FA0u;
    static constexpr ::std::uintptr_t kRva_get_OuterSetID2 = 0xF2B3020u;
    static constexpr ::std::uintptr_t kRva_get_InnerSetID1 = 0xF2B2F20u;
    static constexpr ::std::uintptr_t kRva_get_OuterSetIconPath1 = 0xF2C0B30u;
    static constexpr ::std::uintptr_t kRva_get_OuterSetIconPath2 = 0xF2C0BA0u;
    static constexpr ::std::uintptr_t kRva_get_InnerSetIconPath1 = 0xF2C0C10u;
    static constexpr ::std::uintptr_t kRva_get_RecommendData = 0xF2C0C80u;
    static constexpr ::std::uintptr_t kRva_set_RecommendData = 0xF2C0C90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2C0CA0u;
    static constexpr ::std::uintptr_t kRva_CreateSystemPlanData = 0xF2B6110u;
    static constexpr ::std::uintptr_t kRva_CreateHighlyUsedPlanDatas = 0xF2B6580u;
    static constexpr ::std::uintptr_t kRva_CreateCustomPlanDatas = 0xF2B6980u;
    static constexpr ::std::uintptr_t kRva_CreateCustomPlanData = 0xF2B6E00u;
    static constexpr ::std::uintptr_t kRva_m_SetupSetDatas = 0xF2C0DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSmartSuitPlanData_TypeDefinitionIndex = 77816u;
#pragma pack(push, 1)
class RelicSmartSuitPlanData : public ::Il2CppObject {
public:
    ::LEJOLMBPBPC* m_OuterSetData1; // 0x10
    ::LEJOLMBPBPC* m_InnerSetData; // 0x18
    ::LEJOLMBPBPC* m_OuterSetData2; // 0x20
    ::RPG::Client::RelicRecommendData* m_RecommendData_k_u_BackingField; // 0x28
    ::System::UInt32 m_CustomID_k_u_BackingField; // 0x30
    ::System::Boolean m_Enabled; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::Client::RelicSmartSuit::PlanType m_PlanType_k_u_BackingField; // 0x38
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_PlanID_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_NextPlanID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RelicSmartSuitPlanData_TypeDefinitionIndex, 0x15330u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2C0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNextPlanID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_m_GetNextPlanID { static constexpr ::std::uintptr_t rva = 0xF2C0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextPlanID"; using Fn = Fn_m_GetNextPlanID; };
    static ::System::UInt32 m_GetNextPlanID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GETNEXTPLANID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GETNEXTPLANID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_PlanID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanID { static constexpr ::std::uintptr_t rva = 0xF2C09C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanID"; using Fn = Fn_get_PlanID; };
    ::System::UInt32 get_PlanID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_PLANID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_PLANID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlanID { static constexpr ::std::uintptr_t rva = 0xF2C09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanID"; using Fn = Fn_set_PlanID; };
    ::System::Void set_PlanID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_PLANID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_PLANID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomID { static constexpr ::std::uintptr_t rva = 0xF2C09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomID"; using Fn = Fn_get_CustomID; };
    ::System::UInt32 get_CustomID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_CUSTOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_CUSTOMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CustomID { static constexpr ::std::uintptr_t rva = 0xF2C09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomID"; using Fn = Fn_set_CustomID; };
    ::System::Void set_CustomID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_CUSTOMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_CUSTOMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanType = ::RPG::Client::RelicSmartSuit::PlanType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanType { static constexpr ::std::uintptr_t rva = 0xF2C0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanType"; using Fn = Fn_get_PlanType; };
    ::RPG::Client::RelicSmartSuit::PlanType get_PlanType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_PLANTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PlanType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_PLANTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanType = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::PlanType, const ::MethodInfo*);
    struct Hook_set_PlanType { static constexpr ::std::uintptr_t rva = 0xF2C0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanType"; using Fn = Fn_set_PlanType; };
    ::System::Void set_PlanType(::RPG::Client::RelicSmartSuit::PlanType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_PLANTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::PlanType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_PLANTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF2C0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xF2C0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnabled { static constexpr ::std::uintptr_t rva = 0xF2C0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnabled"; using Fn = Fn_get_IsEnabled; };
    ::System::Boolean get_IsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_ISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasOuterSet2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOuterSet2 { static constexpr ::std::uintptr_t rva = 0xF2B9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOuterSet2"; using Fn = Fn_get_HasOuterSet2; };
    ::System::Boolean get_HasOuterSet2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_HASOUTERSET2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_HASOUTERSET2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOuterSetFourAndInnerSetTwo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOuterSetFourAndInnerSetTwo { static constexpr ::std::uintptr_t rva = 0xF2C0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOuterSetFourAndInnerSetTwo"; using Fn = Fn_get_IsOuterSetFourAndInnerSetTwo; };
    ::System::Boolean get_IsOuterSetFourAndInnerSetTwo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_ISOUTERSETFOURANDINNERSETTWO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_ISOUTERSETFOURANDINNERSETTWO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OuterSetID1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OuterSetID1 { static constexpr ::std::uintptr_t rva = 0xF2B2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OuterSetID1"; using Fn = Fn_get_OuterSetID1; };
    ::System::UInt32 get_OuterSetID1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_OUTERSETID1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_OUTERSETID1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OuterSetID2 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OuterSetID2 { static constexpr ::std::uintptr_t rva = 0xF2B3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OuterSetID2"; using Fn = Fn_get_OuterSetID2; };
    ::System::UInt32 get_OuterSetID2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_OUTERSETID2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_OUTERSETID2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InnerSetID1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerSetID1 { static constexpr ::std::uintptr_t rva = 0xF2B2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InnerSetID1"; using Fn = Fn_get_InnerSetID1; };
    ::System::UInt32 get_InnerSetID1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_INNERSETID1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_INNERSETID1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OuterSetIconPath1 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OuterSetIconPath1 { static constexpr ::std::uintptr_t rva = 0xF2C0B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OuterSetIconPath1"; using Fn = Fn_get_OuterSetIconPath1; };
    ::System::String* get_OuterSetIconPath1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_OUTERSETICONPATH1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_OUTERSETICONPATH1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OuterSetIconPath2 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OuterSetIconPath2 { static constexpr ::std::uintptr_t rva = 0xF2C0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OuterSetIconPath2"; using Fn = Fn_get_OuterSetIconPath2; };
    ::System::String* get_OuterSetIconPath2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_OUTERSETICONPATH2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_OUTERSETICONPATH2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InnerSetIconPath1 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerSetIconPath1 { static constexpr ::std::uintptr_t rva = 0xF2C0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InnerSetIconPath1"; using Fn = Fn_get_InnerSetIconPath1; };
    ::System::String* get_InnerSetIconPath1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_INNERSETICONPATH1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_INNERSETICONPATH1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendData = ::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendData { static constexpr ::std::uintptr_t rva = 0xF2C0C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendData"; using Fn = Fn_get_RecommendData; };
    ::RPG::Client::RelicRecommendData* get_RecommendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_RECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_GET_RECOMMENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecommendData = ::System::Void (*)(void*, ::RPG::Client::RelicRecommendData*, const ::MethodInfo*);
    struct Hook_set_RecommendData { static constexpr ::std::uintptr_t rva = 0xF2C0C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendData"; using Fn = Fn_set_RecommendData; };
    ::System::Void set_RecommendData(::RPG::Client::RelicRecommendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_RECOMMENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SET_RECOMMENDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(::RPG::Client::RelicSmartSuit::PlanType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2C0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* Create(::RPG::Client::RelicSmartSuit::PlanType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(::RPG::Client::RelicSmartSuit::PlanType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateSystemPlanData = ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateSystemPlanData { static constexpr ::std::uintptr_t rva = 0xF2B6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSystemPlanData"; using Fn = Fn_CreateSystemPlanData; };
    static ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* CreateSystemPlanData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATESYSTEMPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATESYSTEMPLANDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateHighlyUsedPlanDatas = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* (*)(::RPG::Client::Recommend::RelicRecommendBigData*, const ::MethodInfo*);
    struct Hook_CreateHighlyUsedPlanDatas { static constexpr ::std::uintptr_t rva = 0xF2B6580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateHighlyUsedPlanDatas"; using Fn = Fn_CreateHighlyUsedPlanDatas; };
    static ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* CreateHighlyUsedPlanDatas(::RPG::Client::Recommend::RelicRecommendBigData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATEHIGHLYUSEDPLANDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* (*)(::RPG::Client::Recommend::RelicRecommendBigData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATEHIGHLYUSEDPLANDATAS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateCustomPlanDatas = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateCustomPlanDatas { static constexpr ::std::uintptr_t rva = 0xF2B6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCustomPlanDatas"; using Fn = Fn_CreateCustomPlanDatas; };
    static ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* CreateCustomPlanDatas(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATECUSTOMPLANDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATECUSTOMPLANDATAS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateCustomPlanData = ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(::KCDHBIEAFDE*, const ::MethodInfo*);
    struct Hook_CreateCustomPlanData { static constexpr ::std::uintptr_t rva = 0xF2B6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCustomPlanData"; using Fn = Fn_CreateCustomPlanData; };
    static ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* CreateCustomPlanData(::KCDHBIEAFDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATECUSTOMPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(::KCDHBIEAFDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_CREATECUSTOMPLANDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SetupSetDatas = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetupSetDatas { static constexpr ::std::uintptr_t rva = 0xF2C0DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupSetDatas"; using Fn = Fn_m_SetupSetDatas; };
    ::System::Void m_SetupSetDatas(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SETUPSETDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITPLANDATA_SETUPSETDATAS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSmartSuitPlanData) == 0x48, "RelicSmartSuitPlanData size mismatch");
static_assert(offsetof(RelicSmartSuitPlanData, m_OuterSetData1) == 0x10, "RelicSmartSuitPlanData.m_OuterSetData1 offset mismatch");
static_assert(offsetof(RelicSmartSuitPlanData, m_InnerSetData) == 0x18, "RelicSmartSuitPlanData.m_InnerSetData offset mismatch");
static_assert(offsetof(RelicSmartSuitPlanData, m_OuterSetData2) == 0x20, "RelicSmartSuitPlanData.m_OuterSetData2 offset mismatch");
static_assert(offsetof(RelicSmartSuitPlanData, m_RecommendData_k_u_BackingField) == 0x28, "RelicSmartSuitPlanData.m_RecommendData_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitPlanData, m_CustomID_k_u_BackingField) == 0x30, "RelicSmartSuitPlanData.m_CustomID_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitPlanData, m_Enabled) == 0x34, "RelicSmartSuitPlanData.m_Enabled offset mismatch");
static_assert(offsetof(RelicSmartSuitPlanData, m_PlanType_k_u_BackingField) == 0x38, "RelicSmartSuitPlanData.m_PlanType_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitPlanData, m_AvatarID_k_u_BackingField) == 0x3C, "RelicSmartSuitPlanData.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitPlanData, m_PlanID_k_u_BackingField) == 0x40, "RelicSmartSuitPlanData.m_PlanID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
