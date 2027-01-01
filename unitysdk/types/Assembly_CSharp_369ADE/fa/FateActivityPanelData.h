#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_FATEACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1D82B0)
#define RPG_CLIENT_FATEACTIVITYPANELDATA_GET_GUIDEMISSIONGROUPID_OFFSET UNITYSDK_OFFSET(0xE1D8130)
#define RPG_CLIENT_FATEACTIVITYPANELDATA_GET_GUIDEMISSIONGROUPEVENT_OFFSET UNITYSDK_OFFSET(0xE1D8240)
#define RPG_CLIENT_FATEACTIVITYPANELDATA_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0xE1D82C0)
#define RPG_CLIENT_FATEACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE1D8300)
#define RPG_CLIENT_FATEACTIVITYPANELDATA_ISLOCKEDBYPRECONDITIONS_OFFSET UNITYSDK_OFFSET(0xE1D84C0)
#define RPG_CLIENT_FATEACTIVITYPANELDATA_HASREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE1D8690)
#define RPG_CLIENT_FATEACTIVITYPANELDATA_HASRESIDENTREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE1D83F0)
#define RPG_CLIENT_FATEACTIVITYPANELDATA_TRYTRIGGERGUIDEMISSIONINTERACT_OFFSET UNITYSDK_OFFSET(0xE1D8A10)

namespace RPG::Client {
namespace offsets {
struct FateActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64194u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1D82B0u;
    static constexpr ::std::uintptr_t kRva_get_u_GuideMissionGroupID = 0xE1D8130u;
    static constexpr ::std::uintptr_t kRva_get_u_GuideMissionGroupEvent = 0xE1D8240u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplay = 0xE1D82C0u;
    static constexpr int kSlot_get_IsDisplay = 20;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xE1D8300u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_IsLockedByPreConditions = 0xE1D84C0u;
    static constexpr ::std::uintptr_t kRva_HasRewardToTake = 0xE1D8690u;
    static constexpr ::std::uintptr_t kRva_m_HasResidentRewardToTake = 0xE1D83F0u;
    static constexpr ::std::uintptr_t kRva_TryTriggerGuideMissionInteract = 0xE1D8A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateActivityPanelData_TypeDefinitionIndex = 64194u;
#pragma pack(push, 1)
class FateActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
    using u_u_c = ::RPG::Client::FateActivityPanelData__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1D82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_GuideMissionGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GuideMissionGroupID { static constexpr ::std::uintptr_t rva = 0xE1D8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GuideMissionGroupID"; using Fn = Fn_get_u_GuideMissionGroupID; };
    ::System::UInt32 get_u_GuideMissionGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEACTIVITYPANELDATA_GET_GUIDEMISSIONGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEACTIVITYPANELDATA_GET_GUIDEMISSIONGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_GuideMissionGroupEvent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GuideMissionGroupEvent { static constexpr ::std::uintptr_t rva = 0xE1D8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GuideMissionGroupEvent"; using Fn = Fn_get_u_GuideMissionGroupEvent; };
    ::System::String* get_u_GuideMissionGroupEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEACTIVITYPANELDATA_GET_GUIDEMISSIONGROUPEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEACTIVITYPANELDATA_GET_GUIDEMISSIONGROUPEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplay { static constexpr ::std::uintptr_t rva = 0xE1D82C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_IsDisplay"; using Fn = Fn_get_IsDisplay; };
    ::System::Boolean get_IsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEACTIVITYPANELDATA_GET_ISDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEACTIVITYPANELDATA_GET_ISDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisplay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE1D8300u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsLockedByPreConditions = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLockedByPreConditions { static constexpr ::std::uintptr_t rva = 0xE1D84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLockedByPreConditions"; using Fn = Fn_IsLockedByPreConditions; };
    ::System::Boolean IsLockedByPreConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEACTIVITYPANELDATA_ISLOCKEDBYPRECONDITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEACTIVITYPANELDATA_ISLOCKEDBYPRECONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRewardToTake { static constexpr ::std::uintptr_t rva = 0xE1D8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRewardToTake"; using Fn = Fn_HasRewardToTake; };
    ::System::Boolean HasRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEACTIVITYPANELDATA_HASREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEACTIVITYPANELDATA_HASREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasResidentRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasResidentRewardToTake { static constexpr ::std::uintptr_t rva = 0xE1D83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasResidentRewardToTake"; using Fn = Fn_m_HasResidentRewardToTake; };
    ::System::Boolean m_HasResidentRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEACTIVITYPANELDATA_HASRESIDENTREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEACTIVITYPANELDATA_HASRESIDENTREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryTriggerGuideMissionInteract = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryTriggerGuideMissionInteract { static constexpr ::std::uintptr_t rva = 0xE1D8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTriggerGuideMissionInteract"; using Fn = Fn_TryTriggerGuideMissionInteract; };
    ::System::Boolean TryTriggerGuideMissionInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEACTIVITYPANELDATA_TRYTRIGGERGUIDEMISSIONINTERACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEACTIVITYPANELDATA_TRYTRIGGERGUIDEMISSIONINTERACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateActivityPanelData) == 0xA0, "FateActivityPanelData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
