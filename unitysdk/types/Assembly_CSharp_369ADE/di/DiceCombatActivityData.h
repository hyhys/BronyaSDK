#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_DICECOMBATACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDF1AE90)
#define RPG_CLIENT_DICECOMBATACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xDF1AEF0)
#define RPG_CLIENT_DICECOMBATACTIVITYDATA_ISSHOWGOTOBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xDF1B180)
#define RPG_CLIENT_DICECOMBATACTIVITYDATA_ISALLRESIDENTREWARDGOT_OFFSET UNITYSDK_OFFSET(0xDF1B3D0)
#define RPG_CLIENT_DICECOMBATACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xDF1B0B0)
#define RPG_CLIENT_DICECOMBATACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xDF1B5F0)
#define RPG_CLIENT_DICECOMBATACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xDF1B660)
#define RPG_CLIENT_DICECOMBATACTIVITYDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET UNITYSDK_OFFSET(0xDF1B6C0)
#define RPG_CLIENT_DICECOMBATACTIVITYDATA_GOTOENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xDF1B820)
#define RPG_CLIENT_DICECOMBATACTIVITYDATA_GOTOACTIVITYMAINPAGE_OFFSET UNITYSDK_OFFSET(0xDF1B8E0)
#define RPG_CLIENT_DICECOMBATACTIVITYDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET UNITYSDK_OFFSET(0xDF1BA70)
#define RPG_CLIENT_DICECOMBATACTIVITYDATA_GOTOENTRANCEPAGE_B_8_0_OFFSET UNITYSDK_OFFSET(0xDF1BC00)

namespace RPG::Client {
namespace offsets {
struct DiceCombatActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64185u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Module = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF1AE90u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xDF1AEF0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowGotoBtnRedDot = 0xDF1B180u;
    static constexpr int kSlot_IsShowGotoBtnRedDot = 46;
    static constexpr ::std::uintptr_t kRva_IsAllResidentRewardGot = 0xDF1B3D0u;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xDF1B0B0u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xDF1B5F0u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xDF1B660u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_IsMultiPlayerActivityActive = 0xDF1B6C0u;
    static constexpr int kSlot_IsMultiPlayerActivityActive = 53;
    static constexpr ::std::uintptr_t kRva_m_GotoEntrancePage = 0xDF1B820u;
    static constexpr ::std::uintptr_t kRva_GotoActivityMainPage = 0xDF1B8E0u;
    static constexpr int kSlot_GotoActivityMainPage = 54;
    static constexpr ::std::uintptr_t kRva_GotoActivityMultiPlayerPage = 0xDF1BA70u;
    static constexpr int kSlot_GotoActivityMultiPlayerPage = 55;
    static constexpr ::std::uintptr_t kRva_u_u_GotoEntrancePage_b_u_8_0 = 0xDF1BC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatActivityData_TypeDefinitionIndex = 64185u;
#pragma pack(push, 1)
class DiceCombatActivityData : public ::RPG::Client::ActivityPanelData {
public:
    using u_u_c = ::RPG::Client::DiceCombatActivityData__u_u_c;
    ::RPG::Client::DiceCombatModule* m_Module; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF1AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xDF1AEF0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowGotoBtnRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGotoBtnRedDot { static constexpr ::std::uintptr_t rva = 0xDF1B180u; static constexpr int slot = 46; static constexpr ::std::string_view name = "IsShowGotoBtnRedDot"; using Fn = Fn_IsShowGotoBtnRedDot; };
    ::System::Boolean IsShowGotoBtnRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_ISSHOWGOTOBTNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_ISSHOWGOTOBTNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowGotoBtnRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_IsAllResidentRewardGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllResidentRewardGot { static constexpr ::std::uintptr_t rva = 0xDF1B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllResidentRewardGot"; using Fn = Fn_IsAllResidentRewardGot; };
    ::System::Boolean IsAllResidentRewardGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_ISALLRESIDENTREWARDGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_ISALLRESIDENTREWARDGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xDF1B0B0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xDF1B5F0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xDF1B660u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_IsMultiPlayerActivityActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMultiPlayerActivityActive { static constexpr ::std::uintptr_t rva = 0xDF1B6C0u; static constexpr int slot = 53; static constexpr ::std::string_view name = "IsMultiPlayerActivityActive"; using Fn = Fn_IsMultiPlayerActivityActive; };
    ::System::Boolean IsMultiPlayerActivityActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMultiPlayerActivityActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_m_GotoEntrancePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoEntrancePage { static constexpr ::std::uintptr_t rva = 0xDF1B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GotoEntrancePage"; using Fn = Fn_m_GotoEntrancePage; };
    ::System::Void m_GotoEntrancePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_GOTOENTRANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_GOTOENTRANCEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GotoActivityMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoActivityMainPage { static constexpr ::std::uintptr_t rva = 0xDF1B8E0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "GotoActivityMainPage"; using Fn = Fn_GotoActivityMainPage; };
    ::System::Void GotoActivityMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_GOTOACTIVITYMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_GOTOACTIVITYMAINPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GotoActivityMainPage() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_GotoActivityMultiPlayerPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoActivityMultiPlayerPage { static constexpr ::std::uintptr_t rva = 0xDF1BA70u; static constexpr int slot = 55; static constexpr ::std::string_view name = "GotoActivityMultiPlayerPage"; using Fn = Fn_GotoActivityMultiPlayerPage; };
    ::System::Void GotoActivityMultiPlayerPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GotoActivityMultiPlayerPage() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
    using Fn_u_u_GotoEntrancePage_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_GotoEntrancePage_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xDF1BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GotoEntrancePage>b__8_0"; using Fn = Fn_u_u_GotoEntrancePage_b_u_8_0; };
    ::System::Void u_u_GotoEntrancePage_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATACTIVITYDATA_GOTOENTRANCEPAGE_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATACTIVITYDATA_GOTOENTRANCEPAGE_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatActivityData) == 0xA8, "DiceCombatActivityData size mismatch");
static_assert(offsetof(DiceCombatActivityData, m_Module) == 0xA0, "DiceCombatActivityData.m_Module offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
