#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E81A0)
#define RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E81B0)
#define RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISEIDOLONREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF2E8290)
#define RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISENDINGREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF2E82F0)
#define RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E8350)
#define RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF2E85D0)

namespace RPG::Client {
namespace offsets {
struct ResidentSwordTrainingActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64350u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2E81A0u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF2E81B0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_m_IsEidolonRewardCanTake = 0xF2E8290u;
    static constexpr ::std::uintptr_t kRva_m_IsEndingRewardCanTake = 0xF2E82F0u;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xF2E8350u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xF2E85D0u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResidentSwordTrainingActivityData_TypeDefinitionIndex = 64350u;
#pragma pack(push, 1)
class ResidentSwordTrainingActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2E81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF2E81B0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_m_IsEidolonRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsEidolonRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF2E8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEidolonRewardCanTake"; using Fn = Fn_m_IsEidolonRewardCanTake; };
    ::System::Boolean m_IsEidolonRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISEIDOLONREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISEIDOLONREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsEndingRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsEndingRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF2E82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEndingRewardCanTake"; using Fn = Fn_m_IsEndingRewardCanTake; };
    ::System::Boolean m_IsEndingRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISENDINGREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISENDINGREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xF2E8350u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF2E85D0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTSWORDTRAININGACTIVITYDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResidentSwordTrainingActivityData) == 0xA0, "ResidentSwordTrainingActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
