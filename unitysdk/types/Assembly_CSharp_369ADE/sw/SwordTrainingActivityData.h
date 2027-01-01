#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_SWORDTRAININGACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF60DD20)
#define RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF60DD30)
#define RPG_CLIENT_SWORDTRAININGACTIVITYDATA_HASREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF60DE40)
#define RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISEIDOLONREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF60E030)
#define RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISENDINGREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF60E090)
#define RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISSHOWGOTOEVERYDAYREDDOT_OFFSET UNITYSDK_OFFSET(0xF60DDD0)
#define RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xF60E1D0)
#define RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF60E450)
#define RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISALLREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xF60E0F0)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64252u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF60DD20u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF60DD30u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_m_HasRewardCanTake = 0xF60DE40u;
    static constexpr ::std::uintptr_t kRva_m_IsEidolonRewardCanTake = 0xF60E030u;
    static constexpr ::std::uintptr_t kRva_m_IsEndingRewardCanTake = 0xF60E090u;
    static constexpr ::std::uintptr_t kRva_IsShowGoToEveryDayRedDot = 0xF60DDD0u;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xF60E1D0u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xF60E450u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_m_IsAllRewardTaken = 0xF60E0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingActivityData_TypeDefinitionIndex = 64252u;
#pragma pack(push, 1)
class SwordTrainingActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF60DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF60DD30u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_m_HasRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF60DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasRewardCanTake"; using Fn = Fn_m_HasRewardCanTake; };
    ::System::Boolean m_HasRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGACTIVITYDATA_HASREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGACTIVITYDATA_HASREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsEidolonRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsEidolonRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF60E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEidolonRewardCanTake"; using Fn = Fn_m_IsEidolonRewardCanTake; };
    ::System::Boolean m_IsEidolonRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISEIDOLONREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISEIDOLONREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsEndingRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsEndingRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF60E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEndingRewardCanTake"; using Fn = Fn_m_IsEndingRewardCanTake; };
    ::System::Boolean m_IsEndingRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISENDINGREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISENDINGREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowGoToEveryDayRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGoToEveryDayRedDot { static constexpr ::std::uintptr_t rva = 0xF60DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowGoToEveryDayRedDot"; using Fn = Fn_IsShowGoToEveryDayRedDot; };
    ::System::Boolean IsShowGoToEveryDayRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISSHOWGOTOEVERYDAYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISSHOWGOTOEVERYDAYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xF60E1D0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF60E450u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_m_IsAllRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAllRewardTaken { static constexpr ::std::uintptr_t rva = 0xF60E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllRewardTaken"; using Fn = Fn_m_IsAllRewardTaken; };
    ::System::Boolean m_IsAllRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISALLREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGACTIVITYDATA_ISALLREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingActivityData) == 0xA0, "SwordTrainingActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
