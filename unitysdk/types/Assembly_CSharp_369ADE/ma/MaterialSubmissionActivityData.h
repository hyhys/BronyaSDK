#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9EF8E0)
#define RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE9EF720)
#define RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xE9EF8F0)
#define RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xE9EFA30)
#define RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xE9EFB70)
#define RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ONACTIVITYOPENEDCUSTOM_OFFSET UNITYSDK_OFFSET(0xE9EFC80)
#define RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ONACTIVITYENDEDCUSTOM_OFFSET UNITYSDK_OFFSET(0xE9EFDE0)
#define RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ISSHOWDAILYGOTOREDDOT_OFFSET UNITYSDK_OFFSET(0xE9EFC10)
#define RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_CHECKCANTAKEREWARD_OFFSET UNITYSDK_OFFSET(0xE9EF940)
#define RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_CHECKHASNEWSUBMITTER_OFFSET UNITYSDK_OFFSET(0xE9EFA80)

namespace RPG::Client {
namespace offsets {
struct MaterialSubmissionActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64215u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9EF8E0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE9EF720u;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xE9EF8F0u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xE9EFA30u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xE9EFB70u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_m_OnActivityOpenedCustom = 0xE9EFC80u;
    static constexpr int kSlot_m_OnActivityOpenedCustom = 38;
    static constexpr ::std::uintptr_t kRva_m_OnActivityEndedCustom = 0xE9EFDE0u;
    static constexpr int kSlot_m_OnActivityEndedCustom = 39;
    static constexpr ::std::uintptr_t kRva_IsShowDailyGotoRedDot = 0xE9EFC10u;
    static constexpr ::std::uintptr_t kRva_m_CheckCanTakeReward = 0xE9EF940u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasNewSubmitter = 0xE9EFA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialSubmissionActivityData_TypeDefinitionIndex = 64215u;
#pragma pack(push, 1)
class MaterialSubmissionActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9EF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::MaterialSubmissionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE9EF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::MaterialSubmissionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MaterialSubmissionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xE9EF8F0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xE9EFA30u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xE9EFB70u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_m_OnActivityOpenedCustom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActivityOpenedCustom { static constexpr ::std::uintptr_t rva = 0xE9EFC80u; static constexpr int slot = 38; static constexpr ::std::string_view name = "_OnActivityOpenedCustom"; using Fn = Fn_m_OnActivityOpenedCustom; };
    ::System::Void m_OnActivityOpenedCustom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ONACTIVITYOPENEDCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ONACTIVITYOPENEDCUSTOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActivityOpenedCustom() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_m_OnActivityEndedCustom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActivityEndedCustom { static constexpr ::std::uintptr_t rva = 0xE9EFDE0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_OnActivityEndedCustom"; using Fn = Fn_m_OnActivityEndedCustom; };
    ::System::Void m_OnActivityEndedCustom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ONACTIVITYENDEDCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ONACTIVITYENDEDCUSTOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActivityEndedCustom() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_IsShowDailyGotoRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyGotoRedDot { static constexpr ::std::uintptr_t rva = 0xE9EFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowDailyGotoRedDot"; using Fn = Fn_IsShowDailyGotoRedDot; };
    ::System::Boolean IsShowDailyGotoRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ISSHOWDAILYGOTOREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_ISSHOWDAILYGOTOREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckCanTakeReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckCanTakeReward { static constexpr ::std::uintptr_t rva = 0xE9EF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckCanTakeReward"; using Fn = Fn_m_CheckCanTakeReward; };
    ::System::Boolean m_CheckCanTakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_CHECKCANTAKEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_CHECKCANTAKEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckHasNewSubmitter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckHasNewSubmitter { static constexpr ::std::uintptr_t rva = 0xE9EFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckHasNewSubmitter"; using Fn = Fn_m_CheckHasNewSubmitter; };
    ::System::Boolean m_CheckHasNewSubmitter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_CHECKHASNEWSUBMITTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSUBMISSIONACTIVITYDATA_CHECKHASNEWSUBMITTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialSubmissionActivityData) == 0xA0, "MaterialSubmissionActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
