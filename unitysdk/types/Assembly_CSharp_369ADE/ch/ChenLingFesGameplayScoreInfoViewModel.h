#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCF2100)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCF1F30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCF2220)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCF21C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_INITSCOREITEMS_OFFSET UNITYSDK_OFFSET(0xDCF2280)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SUBSCRIBEMESSAGES_OFFSET UNITYSDK_OFFSET(0xDCF2F70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_ONCHENLINGFESGAMEPLAYSCOREUPDATEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCF31D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_ONCHENLINGFESGAMEPLAYSWITCHWEEKMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCF3220)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SYNCSCOREINFO_OFFSET UNITYSDK_OFFSET(0xDCF2570)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_CURSCORE_OFFSET UNITYSDK_OFFSET(0xDCF32E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_CURSCORE_OFFSET UNITYSDK_OFFSET(0xDCF3270)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_SCOREITEMS_OFFSET UNITYSDK_OFFSET(0xDCF3710)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_SCOREITEMS_OFFSET UNITYSDK_OFFSET(0xDCF3720)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ISENDLESSMODE_OFFSET UNITYSDK_OFFSET(0xDCF1CD0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ISENDLESSMODE_OFFSET UNITYSDK_OFFSET(0xDCF3140)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ENDLESSCURRENTSCORE_OFFSET UNITYSDK_OFFSET(0xDCF3440)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ENDLESSCURRENTSCORE_OFFSET UNITYSDK_OFFSET(0xDCF3320)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ENDLESSTARGETSCORE_OFFSET UNITYSDK_OFFSET(0xDCF3480)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ENDLESSTARGETSCORE_OFFSET UNITYSDK_OFFSET(0xDCF33B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ISENDLESSTARGETSCOREFINISH_OFFSET UNITYSDK_OFFSET(0xDCF1D10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ISENDLESSTARGETSCOREFINISH_OFFSET UNITYSDK_OFFSET(0xDCF3560)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ENDLESSPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCF3730)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ENDLESSPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCF34C0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayScoreInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86826u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_m_ScoreItems_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x30u;
    static constexpr ::std::size_t kField_m_EndlessTargetScore = 0x38u;
    static constexpr ::std::size_t kField_m_EndlessCurrentScore = 0x3Cu;
    static constexpr ::std::size_t kField_m_EndlessProgress = 0x40u;
    static constexpr ::std::size_t kField_m_CurScore = 0x44u;
    static constexpr ::std::size_t kField_m_IsEndlessTargetScoreFinish = 0x48u;
    static constexpr ::std::size_t kField_m_IsEndlessMode = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCF2100u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCF1F30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCF2220u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCF21C0u;
    static constexpr ::std::uintptr_t kRva_m_InitScoreItems = 0xDCF2280u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeMessages = 0xDCF2F70u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingFesGameplayScoreUpdateMessage = 0xDCF31D0u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingFesGameplaySwitchWeekMessage = 0xDCF3220u;
    static constexpr ::std::uintptr_t kRva_m_SyncScoreInfo = 0xDCF2570u;
    static constexpr ::std::uintptr_t kRva_get_CurScore = 0xDCF32E0u;
    static constexpr ::std::uintptr_t kRva_set_CurScore = 0xDCF3270u;
    static constexpr ::std::uintptr_t kRva_get_ScoreItems = 0xDCF3710u;
    static constexpr ::std::uintptr_t kRva_set_ScoreItems = 0xDCF3720u;
    static constexpr ::std::uintptr_t kRva_get_IsEndlessMode = 0xDCF1CD0u;
    static constexpr ::std::uintptr_t kRva_set_IsEndlessMode = 0xDCF3140u;
    static constexpr ::std::uintptr_t kRva_get_EndlessCurrentScore = 0xDCF3440u;
    static constexpr ::std::uintptr_t kRva_set_EndlessCurrentScore = 0xDCF3320u;
    static constexpr ::std::uintptr_t kRva_get_EndlessTargetScore = 0xDCF3480u;
    static constexpr ::std::uintptr_t kRva_set_EndlessTargetScore = 0xDCF33B0u;
    static constexpr ::std::uintptr_t kRva_get_IsEndlessTargetScoreFinish = 0xDCF1D10u;
    static constexpr ::std::uintptr_t kRva_set_IsEndlessTargetScoreFinish = 0xDCF3560u;
    static constexpr ::std::uintptr_t kRva_get_EndlessProgress = 0xDCF3730u;
    static constexpr ::std::uintptr_t kRva_set_EndlessProgress = 0xDCF34C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayScoreInfoViewModel_TypeDefinitionIndex = 86826u;
#pragma pack(push, 1)
class ChenLingFesGameplayScoreInfoViewModel : public ::Sofa::BaseViewModel {
public:
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::Il2CppObject* m_ScoreItems_k_u_BackingField; // 0x28
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x30
    ::System::Int32 m_EndlessTargetScore; // 0x38
    ::System::Int32 m_EndlessCurrentScore; // 0x3C
    ::System::Single m_EndlessProgress; // 0x40
    ::System::Int32 m_CurScore; // 0x44
    ::System::Boolean m_IsEndlessTargetScoreFinish; // 0x48
    ::System::Boolean m_IsEndlessMode; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCF2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesGameplayScoreInfoViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCF1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesGameplayScoreInfoViewModel* Create(::HJPJAKIIOCN* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayScoreInfoViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCF2220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCF21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitScoreItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitScoreItems { static constexpr ::std::uintptr_t rva = 0xDCF2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitScoreItems"; using Fn = Fn_m_InitScoreItems; };
    ::System::Void m_InitScoreItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_INITSCOREITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_INITSCOREITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubscribeMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeMessages { static constexpr ::std::uintptr_t rva = 0xDCF2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeMessages"; using Fn = Fn_m_SubscribeMessages; };
    ::System::Void m_SubscribeMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SUBSCRIBEMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SUBSCRIBEMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnChenLingFesGameplayScoreUpdateMessage = ::System::Void (*)(void*, ::HFBBHIFENPI*, const ::MethodInfo*);
    struct Hook_m_OnChenLingFesGameplayScoreUpdateMessage { static constexpr ::std::uintptr_t rva = 0xDCF31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingFesGameplayScoreUpdateMessage"; using Fn = Fn_m_OnChenLingFesGameplayScoreUpdateMessage; };
    ::System::Void m_OnChenLingFesGameplayScoreUpdateMessage(::HFBBHIFENPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_ONCHENLINGFESGAMEPLAYSCOREUPDATEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBBHIFENPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_ONCHENLINGFESGAMEPLAYSCOREUPDATEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChenLingFesGameplaySwitchWeekMessage = ::System::Void (*)(void*, ::ALLAPOFKLMD*, const ::MethodInfo*);
    struct Hook_m_OnChenLingFesGameplaySwitchWeekMessage { static constexpr ::std::uintptr_t rva = 0xDCF3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingFesGameplaySwitchWeekMessage"; using Fn = Fn_m_OnChenLingFesGameplaySwitchWeekMessage; };
    ::System::Void m_OnChenLingFesGameplaySwitchWeekMessage(::ALLAPOFKLMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_ONCHENLINGFESGAMEPLAYSWITCHWEEKMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALLAPOFKLMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_ONCHENLINGFESGAMEPLAYSWITCHWEEKMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncScoreInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncScoreInfo { static constexpr ::std::uintptr_t rva = 0xDCF2570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncScoreInfo"; using Fn = Fn_m_SyncScoreInfo; };
    ::System::Void m_SyncScoreInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SYNCSCOREINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SYNCSCOREINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurScore = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurScore { static constexpr ::std::uintptr_t rva = 0xDCF32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurScore"; using Fn = Fn_get_CurScore; };
    ::System::Int32 get_CurScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_CURSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_CURSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurScore = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurScore { static constexpr ::std::uintptr_t rva = 0xDCF3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurScore"; using Fn = Fn_set_CurScore; };
    ::System::Void set_CurScore(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_CURSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_CURSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScoreItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreItems { static constexpr ::std::uintptr_t rva = 0xDCF3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreItems"; using Fn = Fn_get_ScoreItems; };
    ::Il2CppObject* get_ScoreItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_SCOREITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_SCOREITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScoreItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ScoreItems { static constexpr ::std::uintptr_t rva = 0xDCF3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScoreItems"; using Fn = Fn_set_ScoreItems; };
    ::System::Void set_ScoreItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_SCOREITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_SCOREITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEndlessMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEndlessMode { static constexpr ::std::uintptr_t rva = 0xDCF1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEndlessMode"; using Fn = Fn_get_IsEndlessMode; };
    ::System::Boolean get_IsEndlessMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ISENDLESSMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ISENDLESSMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEndlessMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEndlessMode { static constexpr ::std::uintptr_t rva = 0xDCF3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEndlessMode"; using Fn = Fn_set_IsEndlessMode; };
    ::System::Void set_IsEndlessMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ISENDLESSMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ISENDLESSMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndlessCurrentScore = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndlessCurrentScore { static constexpr ::std::uintptr_t rva = 0xDCF3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndlessCurrentScore"; using Fn = Fn_get_EndlessCurrentScore; };
    ::System::Int32 get_EndlessCurrentScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ENDLESSCURRENTSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ENDLESSCURRENTSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndlessCurrentScore = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_EndlessCurrentScore { static constexpr ::std::uintptr_t rva = 0xDCF3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndlessCurrentScore"; using Fn = Fn_set_EndlessCurrentScore; };
    ::System::Void set_EndlessCurrentScore(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ENDLESSCURRENTSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ENDLESSCURRENTSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndlessTargetScore = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndlessTargetScore { static constexpr ::std::uintptr_t rva = 0xDCF3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndlessTargetScore"; using Fn = Fn_get_EndlessTargetScore; };
    ::System::Int32 get_EndlessTargetScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ENDLESSTARGETSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ENDLESSTARGETSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndlessTargetScore = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_EndlessTargetScore { static constexpr ::std::uintptr_t rva = 0xDCF33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndlessTargetScore"; using Fn = Fn_set_EndlessTargetScore; };
    ::System::Void set_EndlessTargetScore(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ENDLESSTARGETSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ENDLESSTARGETSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEndlessTargetScoreFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEndlessTargetScoreFinish { static constexpr ::std::uintptr_t rva = 0xDCF1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEndlessTargetScoreFinish"; using Fn = Fn_get_IsEndlessTargetScoreFinish; };
    ::System::Boolean get_IsEndlessTargetScoreFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ISENDLESSTARGETSCOREFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ISENDLESSTARGETSCOREFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEndlessTargetScoreFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEndlessTargetScoreFinish { static constexpr ::std::uintptr_t rva = 0xDCF3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEndlessTargetScoreFinish"; using Fn = Fn_set_IsEndlessTargetScoreFinish; };
    ::System::Void set_IsEndlessTargetScoreFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ISENDLESSTARGETSCOREFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ISENDLESSTARGETSCOREFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndlessProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndlessProgress { static constexpr ::std::uintptr_t rva = 0xDCF3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndlessProgress"; using Fn = Fn_get_EndlessProgress; };
    ::System::Single get_EndlessProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ENDLESSPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_GET_ENDLESSPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndlessProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_EndlessProgress { static constexpr ::std::uintptr_t rva = 0xDCF34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndlessProgress"; using Fn = Fn_set_EndlessProgress; };
    ::System::Void set_EndlessProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ENDLESSPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREINFOVIEWMODEL_SET_ENDLESSPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayScoreInfoViewModel) == 0x50, "ChenLingFesGameplayScoreInfoViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoViewModel, m_Messenger) == 0x20, "ChenLingFesGameplayScoreInfoViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoViewModel, m_ScoreItems_k_u_BackingField) == 0x28, "ChenLingFesGameplayScoreInfoViewModel.m_ScoreItems_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoViewModel, m_GameplayBridge) == 0x30, "ChenLingFesGameplayScoreInfoViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoViewModel, m_EndlessTargetScore) == 0x38, "ChenLingFesGameplayScoreInfoViewModel.m_EndlessTargetScore offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoViewModel, m_EndlessCurrentScore) == 0x3C, "ChenLingFesGameplayScoreInfoViewModel.m_EndlessCurrentScore offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoViewModel, m_EndlessProgress) == 0x40, "ChenLingFesGameplayScoreInfoViewModel.m_EndlessProgress offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoViewModel, m_CurScore) == 0x44, "ChenLingFesGameplayScoreInfoViewModel.m_CurScore offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoViewModel, m_IsEndlessTargetScoreFinish) == 0x48, "ChenLingFesGameplayScoreInfoViewModel.m_IsEndlessTargetScoreFinish offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreInfoViewModel, m_IsEndlessMode) == 0x49, "ChenLingFesGameplayScoreInfoViewModel.m_IsEndlessMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
