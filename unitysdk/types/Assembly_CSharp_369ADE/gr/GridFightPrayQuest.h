#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPrayQuest__QuestStatus.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/bg/BGMLEJCOFPK.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D59E0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_CCTOR_OFFSET UNITYSDK_OFFSET(0xE5D7250)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_CREATEFATEPRAYSELECTION_OFFSET UNITYSDK_OFFSET(0xE5D5930)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_CREATEPRAYQUEST_OFFSET UNITYSDK_OFFSET(0xE5D5BD0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_CREATEPRAYQUEST_OFFSET_2 UNITYSDK_OFFSET(0xE5D5E70)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_SYNC_OFFSET UNITYSDK_OFFSET(0xE5D5AA0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xE5D5C80)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_SETUPBONUS_OFFSET UNITYSDK_OFFSET(0xE5D6110)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_FINISH_OFFSET UNITYSDK_OFFSET(0xE5D6210)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE5D6260)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE5D6270)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_QUESTDESC_OFFSET UNITYSDK_OFFSET(0xE5D6280)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FIRSTBONUS_OFFSET UNITYSDK_OFFSET(0xE5C4EA0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xE5D6520)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xE5D6530)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xE5D6540)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xE5D6550)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_ACCEPTABLE_OFFSET UNITYSDK_OFFSET(0xE5D6560)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_SET_ACCEPTABLE_OFFSET UNITYSDK_OFFSET(0xE5D6570)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_INPROGRESS_OFFSET UNITYSDK_OFFSET(0xE5D6580)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FINISHED_OFFSET UNITYSDK_OFFSET(0xE5D65D0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0xE5D6620)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xE5D6810)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_PRAYTYPE_OFFSET UNITYSDK_OFFSET(0xE5D6960)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_RAWDESC_OFFSET UNITYSDK_OFFSET(0xE5D6A30)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE5D6AB0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_NOUNDERLINEDESC_OFFSET UNITYSDK_OFFSET(0xE5D6C10)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_HASDETAIL_OFFSET UNITYSDK_OFFSET(0xE5D6D70)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GETDESCDETAILOBJECT_OFFSET UNITYSDK_OFFSET(0xE5D6DE0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_COLLECTBONUSDETAIL_OFFSET UNITYSDK_OFFSET(0xE5C5060)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GETPARAM_OFFSET UNITYSDK_OFFSET(0xE5D6F40)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FROMTRAITEFFECT_OFFSET UNITYSDK_OFFSET(0xE5D6FB0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FROMPETPAL_OFFSET UNITYSDK_OFFSET(0xE5D7000)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FROMBONFIRE_OFFSET UNITYSDK_OFFSET(0xE5C4C60)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_PETPALEFFECTID_OFFSET UNITYSDK_OFFSET(0xE5D7050)
#define RPG_CLIENT_GRIDFIGHTPRAYQUEST_COPYADDSOURCE_OFFSET UNITYSDK_OFFSET(0xE5D7110)

namespace RPG::Client {
namespace offsets {
struct GridFightPrayQuest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67948u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Valider = 0x20u;
    static constexpr ::std::size_t kField_m_AddSourceParam = 0x28u;
    static constexpr ::std::size_t kField_Bonus = 0x30u;
    static constexpr ::std::size_t kField_m_AddSource = 0x38u;
    static constexpr ::std::size_t kField_m_Acceptable_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x44u;
    static constexpr ::std::uint32_t kStatic_m_DescCompiler = 0x14AB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D59E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE5D7250u;
    static constexpr ::std::uintptr_t kRva_CreateFatePraySelection = 0xE5D5930u;
    static constexpr ::std::uintptr_t kRva_CreatePrayQuest = 0xE5D5BD0u;
    static constexpr ::std::uintptr_t kRva_CreatePrayQuest_2 = 0xE5D5E70u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE5D5AA0u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xE5D5C80u;
    static constexpr ::std::uintptr_t kRva_m_SetupBonus = 0xE5D6110u;
    static constexpr ::std::uintptr_t kRva_Finish = 0xE5D6210u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xE5D6260u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xE5D6270u;
    static constexpr ::std::uintptr_t kRva_get_QuestDesc = 0xE5D6280u;
    static constexpr ::std::uintptr_t kRva_get_FirstBonus = 0xE5C4EA0u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xE5D6520u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xE5D6530u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xE5D6540u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xE5D6550u;
    static constexpr ::std::uintptr_t kRva_get_Acceptable = 0xE5D6560u;
    static constexpr ::std::uintptr_t kRva_set_Acceptable = 0xE5D6570u;
    static constexpr ::std::uintptr_t kRva_get_InProgress = 0xE5D6580u;
    static constexpr ::std::uintptr_t kRva_get_Finished = 0xE5D65D0u;
    static constexpr ::std::uintptr_t kRva_get_IsActivated = 0xE5D6620u;
    static constexpr ::std::uintptr_t kRva_get_IsEnabled = 0xE5D6810u;
    static constexpr ::std::uintptr_t kRva_get_PrayType = 0xE5D6960u;
    static constexpr ::std::uintptr_t kRva_get_RawDesc = 0xE5D6A30u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE5D6AB0u;
    static constexpr ::std::uintptr_t kRva_get_NoUnderLineDesc = 0xE5D6C10u;
    static constexpr ::std::uintptr_t kRva_get_HasDetail = 0xE5D6D70u;
    static constexpr ::std::uintptr_t kRva_GetDescDetailObject = 0xE5D6DE0u;
    static constexpr ::std::uintptr_t kRva_CollectBonusDetail = 0xE5C5060u;
    static constexpr ::std::uintptr_t kRva_GetParam = 0xE5D6F40u;
    static constexpr ::std::uintptr_t kRva_get_FromTraitEffect = 0xE5D6FB0u;
    static constexpr ::std::uintptr_t kRva_get_FromPetPal = 0xE5D7000u;
    static constexpr ::std::uintptr_t kRva_get_FromBonfire = 0xE5C4C60u;
    static constexpr ::std::uintptr_t kRva_get_PetPalEffectID = 0xE5D7050u;
    static constexpr ::std::uintptr_t kRva_CopyAddSource = 0xE5D7110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPrayQuest_TypeDefinitionIndex = 67948u;
#pragma pack(push, 1)
class GridFightPrayQuest : public ::Sofa::Core::ObservableObject {
public:
    using QuestStatus = ::RPG::Client::GridFightPrayQuest__QuestStatus;
    using u_u_O = ::RPG::Client::GridFightPrayQuest__u_u_O;
    ::RPG::Client::GridFightPrayQuestConfig* m_Config_k_u_BackingField; // 0x18
    ::CFIAGNDOLBD* m_Valider; // 0x20
    ::Il2CppArray<::System::UInt32>* m_AddSourceParam; // 0x28
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* Bonus; // 0x30
    ::BGMLEJCOFPK m_AddSource; // 0x38
    ::System::Boolean m_Acceptable_k_u_BackingField; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::Client::GridFightPrayQuest__QuestStatus m_Status_k_u_BackingField; // 0x40
    ::System::UInt32 m_Progress_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KMCJMBABNNE** StaticGet_m_DescCompiler() noexcept {
        return reinterpret_cast<::KMCJMBABNNE**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPrayQuest_TypeDefinitionIndex, 0x14AB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE5D7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateFatePraySelection = ::RPG::Client::GridFightPrayQuest* (*)(::BPENENIMEFE*, const ::MethodInfo*);
    struct Hook_CreateFatePraySelection { static constexpr ::std::uintptr_t rva = 0xE5D5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFatePraySelection"; using Fn = Fn_CreateFatePraySelection; };
    static ::RPG::Client::GridFightPrayQuest* CreateFatePraySelection(::BPENENIMEFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_CREATEFATEPRAYSELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPrayQuest* (*)(::BPENENIMEFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_CREATEFATEPRAYSELECTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePrayQuest = ::RPG::Client::GridFightPrayQuest* (*)(::AFCBKJEFKPG*, const ::MethodInfo*);
    struct Hook_CreatePrayQuest { static constexpr ::std::uintptr_t rva = 0xE5D5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePrayQuest"; using Fn = Fn_CreatePrayQuest; };
    static ::RPG::Client::GridFightPrayQuest* CreatePrayQuest(::AFCBKJEFKPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_CREATEPRAYQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPrayQuest* (*)(::AFCBKJEFKPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_CREATEPRAYQUEST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePrayQuest_2 = ::RPG::Client::GridFightPrayQuest* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreatePrayQuest_2 { static constexpr ::std::uintptr_t rva = 0xE5D5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePrayQuest"; using Fn = Fn_CreatePrayQuest_2; };
    static ::RPG::Client::GridFightPrayQuest* CreatePrayQuest_2(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_CREATEPRAYQUEST_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPrayQuest* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_CREATEPRAYQUEST_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BPENENIMEFE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE5D5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BPENENIMEFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPENENIMEFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::AFCBKJEFKPG*, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xE5D5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::AFCBKJEFKPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFCBKJEFKPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_SYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupBonus = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetupBonus { static constexpr ::std::uintptr_t rva = 0xE5D6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupBonus"; using Fn = Fn_m_SetupBonus; };
    ::System::Void m_SetupBonus(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_SETUPBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_SETUPBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0xE5D6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_FINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::GridFightPrayQuestConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xE5D6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::GridFightPrayQuestConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPrayQuestConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::Client::GridFightPrayQuestConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xE5D6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::Client::GridFightPrayQuestConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPrayQuestConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestDesc { static constexpr ::std::uintptr_t rva = 0xE5D6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestDesc"; using Fn = Fn_get_QuestDesc; };
    ::RPG::Client::TextID get_QuestDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_QUESTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_QUESTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstBonus = ::RPG::Client::GridFightBonusDropData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstBonus { static constexpr ::std::uintptr_t rva = 0xE5C4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstBonus"; using Fn = Fn_get_FirstBonus; };
    ::RPG::Client::GridFightBonusDropData* get_FirstBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FIRSTBONUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonusDropData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FIRSTBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xE5D6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xE5D6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::GridFightPrayQuest__QuestStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xE5D6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::GridFightPrayQuest__QuestStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPrayQuest__QuestStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::GridFightPrayQuest__QuestStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xE5D6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::GridFightPrayQuest__QuestStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPrayQuest__QuestStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Acceptable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Acceptable { static constexpr ::std::uintptr_t rva = 0xE5D6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Acceptable"; using Fn = Fn_get_Acceptable; };
    ::System::Boolean get_Acceptable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_ACCEPTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_ACCEPTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Acceptable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Acceptable { static constexpr ::std::uintptr_t rva = 0xE5D6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Acceptable"; using Fn = Fn_set_Acceptable; };
    ::System::Void set_Acceptable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_SET_ACCEPTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_SET_ACCEPTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InProgress { static constexpr ::std::uintptr_t rva = 0xE5D6580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InProgress"; using Fn = Fn_get_InProgress; };
    ::System::Boolean get_InProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_INPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_INPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Finished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Finished { static constexpr ::std::uintptr_t rva = 0xE5D65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Finished"; using Fn = Fn_get_Finished; };
    ::System::Boolean get_Finished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivated { static constexpr ::std::uintptr_t rva = 0xE5D6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivated"; using Fn = Fn_get_IsActivated; };
    ::System::Boolean get_IsActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_ISACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_ISACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnabled { static constexpr ::std::uintptr_t rva = 0xE5D6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnabled"; using Fn = Fn_get_IsEnabled; };
    ::System::Boolean get_IsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_ISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrayType = ::RPG::GameCore::GridFightPrayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrayType { static constexpr ::std::uintptr_t rva = 0xE5D6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrayType"; using Fn = Fn_get_PrayType; };
    ::RPG::GameCore::GridFightPrayType get_PrayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_PRAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPrayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_PRAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RawDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawDesc { static constexpr ::std::uintptr_t rva = 0xE5D6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawDesc"; using Fn = Fn_get_RawDesc; };
    ::System::String* get_RawDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_RAWDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_RAWDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE5D6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NoUnderLineDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoUnderLineDesc { static constexpr ::std::uintptr_t rva = 0xE5D6C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoUnderLineDesc"; using Fn = Fn_get_NoUnderLineDesc; };
    ::System::String* get_NoUnderLineDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_NOUNDERLINEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_NOUNDERLINEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasDetail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDetail { static constexpr ::std::uintptr_t rva = 0xE5D6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDetail"; using Fn = Fn_get_HasDetail; };
    ::System::Boolean get_HasDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_HASDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_HASDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDescDetailObject = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescDetailObject { static constexpr ::std::uintptr_t rva = 0xE5D6DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescDetailObject"; using Fn = Fn_GetDescDetailObject; };
    ::Il2CppList<::Il2CppObject*>* GetDescDetailObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GETDESCDETAILOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GETDESCDETAILOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectBonusDetail = ::Il2CppList<::Il2CppObject*>* (*)(::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*);
    struct Hook_CollectBonusDetail { static constexpr ::std::uintptr_t rva = 0xE5C5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectBonusDetail"; using Fn = Fn_CollectBonusDetail; };
    static ::Il2CppList<::Il2CppObject*>* CollectBonusDetail(::RPG::Client::GridFightBonusDropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_COLLECTBONUSDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(::RPG::Client::GridFightBonusDropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_COLLECTBONUSDETAIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetParam = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParam { static constexpr ::std::uintptr_t rva = 0xE5D6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParam"; using Fn = Fn_GetParam; };
    ::System::UInt32 GetParam(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GETPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GETPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FromTraitEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromTraitEffect { static constexpr ::std::uintptr_t rva = 0xE5D6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromTraitEffect"; using Fn = Fn_get_FromTraitEffect; };
    ::System::Boolean get_FromTraitEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FROMTRAITEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FROMTRAITEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FromPetPal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromPetPal { static constexpr ::std::uintptr_t rva = 0xE5D7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromPetPal"; using Fn = Fn_get_FromPetPal; };
    ::System::Boolean get_FromPetPal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FROMPETPAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FROMPETPAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FromBonfire = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromBonfire { static constexpr ::std::uintptr_t rva = 0xE5C4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromBonfire"; using Fn = Fn_get_FromBonfire; };
    ::System::Boolean get_FromBonfire(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FROMBONFIRE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_FROMBONFIRE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PetPalEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalEffectID { static constexpr ::std::uintptr_t rva = 0xE5D7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalEffectID"; using Fn = Fn_get_PetPalEffectID; };
    ::System::UInt32 get_PetPalEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_PETPALEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_GET_PETPALEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyAddSource = ::System::Void (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*);
    struct Hook_CopyAddSource { static constexpr ::std::uintptr_t rva = 0xE5D7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyAddSource"; using Fn = Fn_CopyAddSource; };
    ::System::Void CopyAddSource(::RPG::Client::GridFightPrayQuest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUEST_COPYADDSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPrayQuest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUEST_COPYADDSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPrayQuest) == 0x48, "GridFightPrayQuest size mismatch");
static_assert(offsetof(GridFightPrayQuest, m_Config_k_u_BackingField) == 0x18, "GridFightPrayQuest.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPrayQuest, m_Valider) == 0x20, "GridFightPrayQuest.m_Valider offset mismatch");
static_assert(offsetof(GridFightPrayQuest, m_AddSourceParam) == 0x28, "GridFightPrayQuest.m_AddSourceParam offset mismatch");
static_assert(offsetof(GridFightPrayQuest, Bonus) == 0x30, "GridFightPrayQuest.Bonus offset mismatch");
static_assert(offsetof(GridFightPrayQuest, m_AddSource) == 0x38, "GridFightPrayQuest.m_AddSource offset mismatch");
static_assert(offsetof(GridFightPrayQuest, m_Acceptable_k_u_BackingField) == 0x3C, "GridFightPrayQuest.m_Acceptable_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPrayQuest, m_Status_k_u_BackingField) == 0x40, "GridFightPrayQuest.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPrayQuest, m_Progress_k_u_BackingField) == 0x44, "GridFightPrayQuest.m_Progress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
