#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE2DC450)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2DD070)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_GET_GUIDEMISSIONGROUPID_OFFSET UNITYSDK_OFFSET(0xE2DC3B0)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_GET_GUIDEMISSIONGROUPEVENT_OFFSET UNITYSDK_OFFSET(0xE2DC400)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xE2DC490)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWGACHAREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE2DC620)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xE2DC790)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE2DC540)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWTIMELIMITREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE2DC7F0)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_HASRESIDENTREWARDCANTAKEN_OFFSET UNITYSDK_OFFSET(0xE2DC890)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISALLREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xE2DCA90)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISALLRESIDENTREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xE2DCB20)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISALLTIMELIMITREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xE2DCD20)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xE2DCD70)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISTIMELIMITINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE2DCE40)
#define RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_TRYTRIGGERGUIDEMISSIONINTERACT_OFFSET UNITYSDK_OFFSET(0xE2DCEA0)

namespace RPG::Client {
namespace offsets {
struct FateRinCollectionActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64198u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TimeLimitRewardID = 0xA0u;
    static constexpr ::std::uint32_t kStatic_ActivityID = 0x14710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2DC450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2DD070u;
    static constexpr ::std::uintptr_t kRva_get_u_GuideMissionGroupID = 0xE2DC3B0u;
    static constexpr ::std::uintptr_t kRva_get_u_GuideMissionGroupEvent = 0xE2DC400u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xE2DC490u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowGachaRewardRedDot = 0xE2DC620u;
    static constexpr ::std::uintptr_t kRva_IsShowDailyRedDot = 0xE2DC790u;
    static constexpr int kSlot_IsShowDailyRedDot = 47;
    static constexpr ::std::uintptr_t kRva_IsShowRewardRedDot = 0xE2DC540u;
    static constexpr ::std::uintptr_t kRva_IsShowTimeLimitRewardRedDot = 0xE2DC7F0u;
    static constexpr ::std::uintptr_t kRva_HasResidentRewardCanTaken = 0xE2DC890u;
    static constexpr ::std::uintptr_t kRva_IsAllRewardTaken = 0xE2DCA90u;
    static constexpr ::std::uintptr_t kRva_IsAllResidentRewardTaken = 0xE2DCB20u;
    static constexpr ::std::uintptr_t kRva_IsAllTimeLimitRewardTaken = 0xE2DCD20u;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xE2DCD70u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_IsTimeLimitInSchedule = 0xE2DCE40u;
    static constexpr ::std::uintptr_t kRva_TryTriggerGuideMissionInteract = 0xE2DCEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCollectionActivityPanelData_TypeDefinitionIndex = 64198u;
#pragma pack(push, 1)
class FateRinCollectionActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
    ::System::UInt32 m_TimeLimitRewardID; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_ActivityID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(FateRinCollectionActivityPanelData_TypeDefinitionIndex, 0x14710u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2DC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2DD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_u_GuideMissionGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GuideMissionGroupID { static constexpr ::std::uintptr_t rva = 0xE2DC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GuideMissionGroupID"; using Fn = Fn_get_u_GuideMissionGroupID; };
    ::System::UInt32 get_u_GuideMissionGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_GET_GUIDEMISSIONGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_GET_GUIDEMISSIONGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_GuideMissionGroupEvent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GuideMissionGroupEvent { static constexpr ::std::uintptr_t rva = 0xE2DC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GuideMissionGroupEvent"; using Fn = Fn_get_u_GuideMissionGroupEvent; };
    ::System::String* get_u_GuideMissionGroupEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_GET_GUIDEMISSIONGROUPEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_GET_GUIDEMISSIONGROUPEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xE2DC490u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowGachaRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGachaRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE2DC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowGachaRewardRedDot"; using Fn = Fn_IsShowGachaRewardRedDot; };
    ::System::Boolean IsShowGachaRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWGACHAREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWGACHAREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xE2DC790u; static constexpr int slot = 47; static constexpr ::std::string_view name = "IsShowDailyRedDot"; using Fn = Fn_IsShowDailyRedDot; };
    ::System::Boolean IsShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDailyRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_IsShowRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE2DC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowRewardRedDot"; using Fn = Fn_IsShowRewardRedDot; };
    ::System::Boolean IsShowRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowTimeLimitRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowTimeLimitRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE2DC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowTimeLimitRewardRedDot"; using Fn = Fn_IsShowTimeLimitRewardRedDot; };
    ::System::Boolean IsShowTimeLimitRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWTIMELIMITREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWTIMELIMITREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasResidentRewardCanTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasResidentRewardCanTaken { static constexpr ::std::uintptr_t rva = 0xE2DC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasResidentRewardCanTaken"; using Fn = Fn_HasResidentRewardCanTaken; };
    ::System::Boolean HasResidentRewardCanTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_HASRESIDENTREWARDCANTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_HASRESIDENTREWARDCANTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllRewardTaken { static constexpr ::std::uintptr_t rva = 0xE2DCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllRewardTaken"; using Fn = Fn_IsAllRewardTaken; };
    ::System::Boolean IsAllRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISALLREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISALLREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllResidentRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllResidentRewardTaken { static constexpr ::std::uintptr_t rva = 0xE2DCB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllResidentRewardTaken"; using Fn = Fn_IsAllResidentRewardTaken; };
    ::System::Boolean IsAllResidentRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISALLRESIDENTREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISALLRESIDENTREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllTimeLimitRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllTimeLimitRewardTaken { static constexpr ::std::uintptr_t rva = 0xE2DCD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllTimeLimitRewardTaken"; using Fn = Fn_IsAllTimeLimitRewardTaken; };
    ::System::Boolean IsAllTimeLimitRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISALLTIMELIMITREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISALLTIMELIMITREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xE2DCD70u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_IsTimeLimitInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTimeLimitInSchedule { static constexpr ::std::uintptr_t rva = 0xE2DCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTimeLimitInSchedule"; using Fn = Fn_IsTimeLimitInSchedule; };
    ::System::Boolean IsTimeLimitInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISTIMELIMITINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_ISTIMELIMITINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryTriggerGuideMissionInteract = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryTriggerGuideMissionInteract { static constexpr ::std::uintptr_t rva = 0xE2DCEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTriggerGuideMissionInteract"; using Fn = Fn_TryTriggerGuideMissionInteract; };
    ::System::Boolean TryTriggerGuideMissionInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_TRYTRIGGERGUIDEMISSIONINTERACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINCOLLECTIONACTIVITYPANELDATA_TRYTRIGGERGUIDEMISSIONINTERACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCollectionActivityPanelData) == 0xA8, "FateRinCollectionActivityPanelData size mismatch");
static_assert(offsetof(FateRinCollectionActivityPanelData, m_TimeLimitRewardID) == 0xA0, "FateRinCollectionActivityPanelData.m_TimeLimitRewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
