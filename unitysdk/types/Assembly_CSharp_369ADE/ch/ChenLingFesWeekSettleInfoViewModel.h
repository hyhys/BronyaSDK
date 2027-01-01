#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD1B9A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDD1B8E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDD1BD50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xDD1C0D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_INIT_OFFSET_2 UNITYSDK_OFFSET(0xDD1B9C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SUBSCRIBEMESSAGES_OFFSET UNITYSDK_OFFSET(0xDD1C090)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_ONCLICKCLOSE_OFFSET UNITYSDK_OFFSET(0xDD1C190)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_CLICKCLOSECOMMAND_OFFSET UNITYSDK_OFFSET(0xDD1C210)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_CLICKCLOSECOMMAND_OFFSET UNITYSDK_OFFSET(0xDD1C220)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_GAMEPLAYBRIDGE_OFFSET UNITYSDK_OFFSET(0xDD1C230)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_CURSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDD1C270)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_CURSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDD1C280)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_REQUIREDSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDD1C290)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_REQUIREDSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDD1C2A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_TOTALSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDD1C2B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_TOTALSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDD1C2C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_FINISHSTARREQUIREMENT_OFFSET UNITYSDK_OFFSET(0xDD1C2D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_FINISHSTARREQUIREMENT_OFFSET UNITYSDK_OFFSET(0xDD1C2E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xDD1C2F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xDD1C300)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_AWARDINFOVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD1C310)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_AWARDINFOVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD1C320)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_STARVALUEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD1C330)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_STARVALUEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD1C340)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_SCOREVALUEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD1C350)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_SCOREVALUEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD1C360)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_AWARDABILITYID_OFFSET UNITYSDK_OFFSET(0xDD1C370)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_AWARDABILITYID_OFFSET UNITYSDK_OFFSET(0xDD1C380)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_ISENDLESSMODE_OFFSET UNITYSDK_OFFSET(0xDD1C390)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesWeekSettleInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86846u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x20u;
    static constexpr ::std::size_t kField_m_ScoreValueViewModel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_StarValueViewModel_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AwardInfoViewModel_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ClickCloseCommand_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Messenger = 0x48u;
    static constexpr ::std::size_t kField_m_RequiredStarCount_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_AwardAbilityID_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_CurStarCount_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_TotalStarCount_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_FinishStarRequirement_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_TotalScore_k_u_BackingField = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD1B9A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDD1B8E0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDD1BD50u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xDD1C0D0u;
    static constexpr ::std::uintptr_t kRva_m_Init_2 = 0xDD1B9C0u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeMessages = 0xDD1C090u;
    static constexpr ::std::uintptr_t kRva_m_OnClickClose = 0xDD1C190u;
    static constexpr ::std::uintptr_t kRva_get_ClickCloseCommand = 0xDD1C210u;
    static constexpr ::std::uintptr_t kRva_set_ClickCloseCommand = 0xDD1C220u;
    static constexpr ::std::uintptr_t kRva_get_GameplayBridge = 0xDD1C230u;
    static constexpr ::std::uintptr_t kRva_get_CurStarCount = 0xDD1C270u;
    static constexpr ::std::uintptr_t kRva_set_CurStarCount = 0xDD1C280u;
    static constexpr ::std::uintptr_t kRva_get_RequiredStarCount = 0xDD1C290u;
    static constexpr ::std::uintptr_t kRva_set_RequiredStarCount = 0xDD1C2A0u;
    static constexpr ::std::uintptr_t kRva_get_TotalStarCount = 0xDD1C2B0u;
    static constexpr ::std::uintptr_t kRva_set_TotalStarCount = 0xDD1C2C0u;
    static constexpr ::std::uintptr_t kRva_get_FinishStarRequirement = 0xDD1C2D0u;
    static constexpr ::std::uintptr_t kRva_set_FinishStarRequirement = 0xDD1C2E0u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0xDD1C2F0u;
    static constexpr ::std::uintptr_t kRva_set_TotalScore = 0xDD1C300u;
    static constexpr ::std::uintptr_t kRva_get_AwardInfoViewModel = 0xDD1C310u;
    static constexpr ::std::uintptr_t kRva_set_AwardInfoViewModel = 0xDD1C320u;
    static constexpr ::std::uintptr_t kRva_get_StarValueViewModel = 0xDD1C330u;
    static constexpr ::std::uintptr_t kRva_set_StarValueViewModel = 0xDD1C340u;
    static constexpr ::std::uintptr_t kRva_get_ScoreValueViewModel = 0xDD1C350u;
    static constexpr ::std::uintptr_t kRva_set_ScoreValueViewModel = 0xDD1C360u;
    static constexpr ::std::uintptr_t kRva_get_AwardAbilityID = 0xDD1C370u;
    static constexpr ::std::uintptr_t kRva_set_AwardAbilityID = 0xDD1C380u;
    static constexpr ::std::uintptr_t kRva_get_IsEndlessMode = 0xDD1C390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesWeekSettleInfoViewModel_TypeDefinitionIndex = 86846u;
#pragma pack(push, 1)
class ChenLingFesWeekSettleInfoViewModel : public ::Sofa::BaseViewModel {
public:
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x20
    ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleValueViewModel* m_ScoreValueViewModel_k_u_BackingField; // 0x28
    ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleValueViewModel* m_StarValueViewModel_k_u_BackingField; // 0x30
    ::RPG::Client::ChenLingFes::ChenLingFesGameAwardInfoViewModel* m_AwardInfoViewModel_k_u_BackingField; // 0x38
    ::Sofa::Core::SimpleCommand* m_ClickCloseCommand_k_u_BackingField; // 0x40
    ::OBJANKHLNGO* m_Messenger; // 0x48
    ::System::Int32 m_RequiredStarCount_k_u_BackingField; // 0x50
    ::System::UInt32 m_AwardAbilityID_k_u_BackingField; // 0x54
    ::System::Int32 m_CurStarCount_k_u_BackingField; // 0x58
    ::System::Int32 m_TotalStarCount_k_u_BackingField; // 0x5C
    ::System::Boolean m_FinishStarRequirement_k_u_BackingField; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Int32 m_TotalScore_k_u_BackingField; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD1B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoViewModel* (*)(::FPPNANNOMPF*, ::OBJANKHLNGO*, ::HJPJAKIIOCN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDD1B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoViewModel* Create(::FPPNANNOMPF* a1, ::OBJANKHLNGO* a2, ::HJPJAKIIOCN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoViewModel* (*)(::FPPNANNOMPF*, ::OBJANKHLNGO*, ::HJPJAKIIOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::MOJFFDOILBN*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDD1BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::MOJFFDOILBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOJFFDOILBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoViewModel* (*)(::MOJFFDOILBN*, ::OBJANKHLNGO*, ::HJPJAKIIOCN*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xDD1C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoViewModel* Create_2(::MOJFFDOILBN* a1, ::OBJANKHLNGO* a2, ::HJPJAKIIOCN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoViewModel* (*)(::MOJFFDOILBN*, ::OBJANKHLNGO*, ::HJPJAKIIOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Init_2 = ::System::Void (*)(void*, ::FPPNANNOMPF*, const ::MethodInfo*);
    struct Hook_m_Init_2 { static constexpr ::std::uintptr_t rva = 0xDD1B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init_2; };
    ::System::Void m_Init_2(::FPPNANNOMPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_INIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPPNANNOMPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_INIT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SubscribeMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeMessages { static constexpr ::std::uintptr_t rva = 0xDD1C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeMessages"; using Fn = Fn_m_SubscribeMessages; };
    ::System::Void m_SubscribeMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SUBSCRIBEMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SUBSCRIBEMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClickClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClickClose { static constexpr ::std::uintptr_t rva = 0xDD1C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickClose"; using Fn = Fn_m_OnClickClose; };
    ::System::Void m_OnClickClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_ONCLICKCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_ONCLICKCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClickCloseCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickCloseCommand { static constexpr ::std::uintptr_t rva = 0xDD1C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickCloseCommand"; using Fn = Fn_get_ClickCloseCommand; };
    ::Sofa::Core::SimpleCommand* get_ClickCloseCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_CLICKCLOSECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_CLICKCLOSECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClickCloseCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ClickCloseCommand { static constexpr ::std::uintptr_t rva = 0xDD1C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClickCloseCommand"; using Fn = Fn_set_ClickCloseCommand; };
    ::System::Void set_ClickCloseCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_CLICKCLOSECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_CLICKCLOSECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameplayBridge = ::HJPJAKIIOCN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameplayBridge { static constexpr ::std::uintptr_t rva = 0xDD1C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameplayBridge"; using Fn = Fn_get_GameplayBridge; };
    ::HJPJAKIIOCN* get_GameplayBridge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_GAMEPLAYBRIDGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJPJAKIIOCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_GAMEPLAYBRIDGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurStarCount { static constexpr ::std::uintptr_t rva = 0xDD1C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurStarCount"; using Fn = Fn_get_CurStarCount; };
    ::System::Int32 get_CurStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_CURSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_CURSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurStarCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurStarCount { static constexpr ::std::uintptr_t rva = 0xDD1C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurStarCount"; using Fn = Fn_set_CurStarCount; };
    ::System::Void set_CurStarCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_CURSTARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_CURSTARCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequiredStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredStarCount { static constexpr ::std::uintptr_t rva = 0xDD1C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredStarCount"; using Fn = Fn_get_RequiredStarCount; };
    ::System::Int32 get_RequiredStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_REQUIREDSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_REQUIREDSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiredStarCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RequiredStarCount { static constexpr ::std::uintptr_t rva = 0xDD1C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiredStarCount"; using Fn = Fn_set_RequiredStarCount; };
    ::System::Void set_RequiredStarCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_REQUIREDSTARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_REQUIREDSTARCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalStarCount { static constexpr ::std::uintptr_t rva = 0xDD1C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalStarCount"; using Fn = Fn_get_TotalStarCount; };
    ::System::Int32 get_TotalStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_TOTALSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_TOTALSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalStarCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalStarCount { static constexpr ::std::uintptr_t rva = 0xDD1C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalStarCount"; using Fn = Fn_set_TotalStarCount; };
    ::System::Void set_TotalStarCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_TOTALSTARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_TOTALSTARCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishStarRequirement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishStarRequirement { static constexpr ::std::uintptr_t rva = 0xDD1C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishStarRequirement"; using Fn = Fn_get_FinishStarRequirement; };
    ::System::Boolean get_FinishStarRequirement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_FINISHSTARREQUIREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_FINISHSTARREQUIREMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishStarRequirement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FinishStarRequirement { static constexpr ::std::uintptr_t rva = 0xDD1C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishStarRequirement"; using Fn = Fn_set_FinishStarRequirement; };
    ::System::Void set_FinishStarRequirement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_FINISHSTARREQUIREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_FINISHSTARREQUIREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0xDD1C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::Int32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalScore = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalScore { static constexpr ::std::uintptr_t rva = 0xDD1C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalScore"; using Fn = Fn_set_TotalScore; };
    ::System::Void set_TotalScore(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_TOTALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_TOTALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AwardInfoViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameAwardInfoViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AwardInfoViewModel { static constexpr ::std::uintptr_t rva = 0xDD1C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AwardInfoViewModel"; using Fn = Fn_get_AwardInfoViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameAwardInfoViewModel* get_AwardInfoViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_AWARDINFOVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameAwardInfoViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_AWARDINFOVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AwardInfoViewModel = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameAwardInfoViewModel*, const ::MethodInfo*);
    struct Hook_set_AwardInfoViewModel { static constexpr ::std::uintptr_t rva = 0xDD1C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AwardInfoViewModel"; using Fn = Fn_set_AwardInfoViewModel; };
    ::System::Void set_AwardInfoViewModel(::RPG::Client::ChenLingFes::ChenLingFesGameAwardInfoViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_AWARDINFOVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameAwardInfoViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_AWARDINFOVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StarValueViewModel = ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleValueViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarValueViewModel { static constexpr ::std::uintptr_t rva = 0xDD1C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarValueViewModel"; using Fn = Fn_get_StarValueViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleValueViewModel* get_StarValueViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_STARVALUEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesWeekSettleValueViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_STARVALUEVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarValueViewModel = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleValueViewModel*, const ::MethodInfo*);
    struct Hook_set_StarValueViewModel { static constexpr ::std::uintptr_t rva = 0xDD1C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarValueViewModel"; using Fn = Fn_set_StarValueViewModel; };
    ::System::Void set_StarValueViewModel(::RPG::Client::ChenLingFes::ChenLingFesWeekSettleValueViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_STARVALUEVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleValueViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_STARVALUEVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScoreValueViewModel = ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleValueViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreValueViewModel { static constexpr ::std::uintptr_t rva = 0xDD1C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreValueViewModel"; using Fn = Fn_get_ScoreValueViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleValueViewModel* get_ScoreValueViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_SCOREVALUEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesWeekSettleValueViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_SCOREVALUEVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScoreValueViewModel = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleValueViewModel*, const ::MethodInfo*);
    struct Hook_set_ScoreValueViewModel { static constexpr ::std::uintptr_t rva = 0xDD1C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScoreValueViewModel"; using Fn = Fn_set_ScoreValueViewModel; };
    ::System::Void set_ScoreValueViewModel(::RPG::Client::ChenLingFes::ChenLingFesWeekSettleValueViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_SCOREVALUEVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleValueViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_SCOREVALUEVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AwardAbilityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AwardAbilityID { static constexpr ::std::uintptr_t rva = 0xDD1C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AwardAbilityID"; using Fn = Fn_get_AwardAbilityID; };
    ::System::UInt32 get_AwardAbilityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_AWARDABILITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_AWARDABILITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AwardAbilityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AwardAbilityID { static constexpr ::std::uintptr_t rva = 0xDD1C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AwardAbilityID"; using Fn = Fn_set_AwardAbilityID; };
    ::System::Void set_AwardAbilityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_AWARDABILITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_SET_AWARDABILITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEndlessMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEndlessMode { static constexpr ::std::uintptr_t rva = 0xDD1C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEndlessMode"; using Fn = Fn_get_IsEndlessMode; };
    ::System::Boolean get_IsEndlessMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_ISENDLESSMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOVIEWMODEL_GET_ISENDLESSMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesWeekSettleInfoViewModel) == 0x68, "ChenLingFesWeekSettleInfoViewModel size mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoViewModel, m_GameplayBridge) == 0x20, "ChenLingFesWeekSettleInfoViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoViewModel, m_ScoreValueViewModel_k_u_BackingField) == 0x28, "ChenLingFesWeekSettleInfoViewModel.m_ScoreValueViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoViewModel, m_StarValueViewModel_k_u_BackingField) == 0x30, "ChenLingFesWeekSettleInfoViewModel.m_StarValueViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoViewModel, m_AwardInfoViewModel_k_u_BackingField) == 0x38, "ChenLingFesWeekSettleInfoViewModel.m_AwardInfoViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoViewModel, m_ClickCloseCommand_k_u_BackingField) == 0x40, "ChenLingFesWeekSettleInfoViewModel.m_ClickCloseCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoViewModel, m_Messenger) == 0x48, "ChenLingFesWeekSettleInfoViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoViewModel, m_RequiredStarCount_k_u_BackingField) == 0x50, "ChenLingFesWeekSettleInfoViewModel.m_RequiredStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoViewModel, m_AwardAbilityID_k_u_BackingField) == 0x54, "ChenLingFesWeekSettleInfoViewModel.m_AwardAbilityID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoViewModel, m_CurStarCount_k_u_BackingField) == 0x58, "ChenLingFesWeekSettleInfoViewModel.m_CurStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoViewModel, m_TotalStarCount_k_u_BackingField) == 0x5C, "ChenLingFesWeekSettleInfoViewModel.m_TotalStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoViewModel, m_FinishStarRequirement_k_u_BackingField) == 0x60, "ChenLingFesWeekSettleInfoViewModel.m_FinishStarRequirement_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoViewModel, m_TotalScore_k_u_BackingField) == 0x64, "ChenLingFesWeekSettleInfoViewModel.m_TotalScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
