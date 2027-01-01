#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC9F80)
#define RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xEACA530)
#define RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xEAC9F90)
#define RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xEACA0F0)
#define RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ONREDDOTMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0xEACA150)
#define RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xEACA1A0)
#define RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xEACA370)
#define RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xEACA400)
#define RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_GETACTIVITYREWARDID_OFFSET UNITYSDK_OFFSET(0xEACA470)
#define RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_GETACTIVITYID_OFFSET UNITYSDK_OFFSET(0xEACA4D0)
#define RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_HASTIMELIMITREWARD_OFFSET UNITYSDK_OFFSET(0xEACA2A0)
#define RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_HASRESIDENTREWARD_OFFSET UNITYSDK_OFFSET(0xEACA240)

namespace RPG::Client {
namespace offsets {
struct MechCraftActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64216u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResidentRewardClaimableRedDot = 0xA0u;
    static constexpr ::std::uint32_t kStatic_ActivityID = 0x14850u;
    static constexpr ::std::uint32_t kStatic_ActivityRewardID = 0x14854u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC9F80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEACA530u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xEAC9F90u;
    static constexpr int kSlot_m_OnInit = 18;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xEACA0F0u;
    static constexpr int kSlot_m_OnDispose = 19;
    static constexpr ::std::uintptr_t kRva_m_OnRedDotMaybeChanged = 0xEACA150u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xEACA1A0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowGotoBtnRedDot = 0xEACA370u;
    static constexpr int kSlot_IsShowGotoBtnRedDot = 46;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xEACA400u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_GetActivityRewardID = 0xEACA470u;
    static constexpr ::std::uintptr_t kRva_GetActivityID = 0xEACA4D0u;
    static constexpr ::std::uintptr_t kRva_m_HasTimeLimitReward = 0xEACA2A0u;
    static constexpr ::std::uintptr_t kRva_m_HasResidentReward = 0xEACA240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftActivityPanelData_TypeDefinitionIndex = 64216u;
#pragma pack(push, 1)
class MechCraftActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
    ::KNMJJHEKJDI* m_ResidentRewardClaimableRedDot; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_ActivityID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftActivityPanelData_TypeDefinitionIndex, 0x14850u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ActivityRewardID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftActivityPanelData_TypeDefinitionIndex, 0x14854u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEACA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xEAC9F90u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xEACA0F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_m_OnRedDotMaybeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRedDotMaybeChanged { static constexpr ::std::uintptr_t rva = 0xEACA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRedDotMaybeChanged"; using Fn = Fn_m_OnRedDotMaybeChanged; };
    ::System::Void m_OnRedDotMaybeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ONREDDOTMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ONREDDOTMAYBECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xEACA1A0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowGotoBtnRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGotoBtnRedDot { static constexpr ::std::uintptr_t rva = 0xEACA370u; static constexpr int slot = 46; static constexpr ::std::string_view name = "IsShowGotoBtnRedDot"; using Fn = Fn_IsShowGotoBtnRedDot; };
    ::System::Boolean IsShowGotoBtnRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowGotoBtnRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xEACA400u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_GetActivityRewardID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetActivityRewardID { static constexpr ::std::uintptr_t rva = 0xEACA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityRewardID"; using Fn = Fn_GetActivityRewardID; };
    static ::System::UInt32 GetActivityRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_GETACTIVITYREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_GETACTIVITYREWARDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetActivityID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetActivityID { static constexpr ::std::uintptr_t rva = 0xEACA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityID"; using Fn = Fn_GetActivityID; };
    static ::System::UInt32 GetActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_GETACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_GETACTIVITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_HasTimeLimitReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasTimeLimitReward { static constexpr ::std::uintptr_t rva = 0xEACA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasTimeLimitReward"; using Fn = Fn_m_HasTimeLimitReward; };
    ::System::Boolean m_HasTimeLimitReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_HASTIMELIMITREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_HASTIMELIMITREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasResidentReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasResidentReward { static constexpr ::std::uintptr_t rva = 0xEACA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasResidentReward"; using Fn = Fn_m_HasResidentReward; };
    ::System::Boolean m_HasResidentReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_HASRESIDENTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFTACTIVITYPANELDATA_HASRESIDENTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftActivityPanelData) == 0xA8, "MechCraftActivityPanelData size mismatch");
static_assert(offsetof(MechCraftActivityPanelData, m_ResidentRewardClaimableRedDot) == 0xA0, "MechCraftActivityPanelData.m_ResidentRewardClaimableRedDot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
