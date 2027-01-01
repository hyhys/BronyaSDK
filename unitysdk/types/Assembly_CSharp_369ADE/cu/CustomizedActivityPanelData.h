#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE993A0)
#define RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xDE993B0)
#define RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_ISINTIMELIMIT_OFFSET UNITYSDK_OFFSET(0xDE99400)
#define RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_ISINRESIDENT_OFFSET UNITYSDK_OFFSET(0xDE99490)
#define RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_RELATEDACTIVITY_OFFSET UNITYSDK_OFFSET(0xDE994D0)
#define RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_RELATEDACTIVITYID_OFFSET UNITYSDK_OFFSET(0xDE99510)
#define RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xDE99560)
#define RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_ISEARLYACCESSCANUNLOCK_OFFSET UNITYSDK_OFFSET(0xDE995A0)

namespace RPG::Client {
namespace offsets {
struct CustomizedActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64293u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CustomizedScheduleData = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE993A0u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xDE993B0u;
    static constexpr int kSlot_get_ScheduleData = 28;
    static constexpr ::std::uintptr_t kRva_get_IsInTimeLimit = 0xDE99400u;
    static constexpr int kSlot_get_IsInTimeLimit = 30;
    static constexpr ::std::uintptr_t kRva_get_IsInResident = 0xDE99490u;
    static constexpr int kSlot_get_IsInResident = 31;
    static constexpr ::std::uintptr_t kRva_get_RelatedActivity = 0xDE994D0u;
    static constexpr int kSlot_get_RelatedActivity = 26;
    static constexpr ::std::uintptr_t kRva_get_RelatedActivityID = 0xDE99510u;
    static constexpr int kSlot_get_RelatedActivityID = 27;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xDE99560u;
    static constexpr int kSlot_get_ContentID = 34;
    static constexpr ::std::uintptr_t kRva_get_IsEarlyAccessCanUnlock = 0xDE995A0u;
    static constexpr int kSlot_get_IsEarlyAccessCanUnlock = 35;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomizedActivityPanelData_TypeDefinitionIndex = 64293u;
#pragma pack(push, 1)
class CustomizedActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
    ::RPG::Client::ScheduleData* m_CustomizedScheduleData; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE993A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xDE993B0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ScheduleData* CallVirtual_get_ScheduleData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ScheduleData*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_IsInTimeLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTimeLimit { static constexpr ::std::uintptr_t rva = 0xDE99400u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_IsInTimeLimit"; using Fn = Fn_get_IsInTimeLimit; };
    ::System::Boolean get_IsInTimeLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_ISINTIMELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_ISINTIMELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInTimeLimit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_IsInResident = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInResident { static constexpr ::std::uintptr_t rva = 0xDE99490u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_IsInResident"; using Fn = Fn_get_IsInResident; };
    ::System::Boolean get_IsInResident(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_ISINRESIDENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_ISINRESIDENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInResident() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_RelatedActivity = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedActivity { static constexpr ::std::uintptr_t rva = 0xDE994D0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_RelatedActivity"; using Fn = Fn_get_RelatedActivity; };
    ::RPG::Client::ActivityData* get_RelatedActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_RELATEDACTIVITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_RELATEDACTIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityData* CallVirtual_get_RelatedActivity() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityData*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_RelatedActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedActivityID { static constexpr ::std::uintptr_t rva = 0xDE99510u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_RelatedActivityID"; using Fn = Fn_get_RelatedActivityID; };
    ::System::UInt32 get_RelatedActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_RELATEDACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_RELATEDACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RelatedActivityID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xDE99560u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ContentID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_IsEarlyAccessCanUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEarlyAccessCanUnlock { static constexpr ::std::uintptr_t rva = 0xDE995A0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_IsEarlyAccessCanUnlock"; using Fn = Fn_get_IsEarlyAccessCanUnlock; };
    ::System::Boolean get_IsEarlyAccessCanUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_ISEARLYACCESSCANUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMIZEDACTIVITYPANELDATA_GET_ISEARLYACCESSCANUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEarlyAccessCanUnlock() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomizedActivityPanelData) == 0xA8, "CustomizedActivityPanelData size mismatch");
static_assert(offsetof(CustomizedActivityPanelData, m_CustomizedScheduleData) == 0xA0, "CustomizedActivityPanelData.m_CustomizedScheduleData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
