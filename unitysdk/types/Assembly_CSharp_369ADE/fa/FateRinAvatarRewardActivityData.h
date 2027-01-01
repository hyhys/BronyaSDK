#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE2DB9E0)
#define RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2DBD80)
#define RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE2DB9F0)
#define RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_HASPENDINGREWARD_OFFSET UNITYSDK_OFFSET(0xE2DBA60)
#define RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_ISFEATURECLOSED_OFFSET UNITYSDK_OFFSET(0xE2DBB30)
#define RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_GETFATERINSUPPORTMODULE_OFFSET UNITYSDK_OFFSET(0xE2DBC00)
#define RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_GETENTRY_OFFSET UNITYSDK_OFFSET(0xE2DBC90)
#define RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xE2DBD30)

namespace RPG::Client {
namespace offsets {
struct FateRinAvatarRewardActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64197u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ActivityID = 0x14780u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2DB9E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2DBD80u;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xE2DB9F0u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_HasPendingReward = 0xE2DBA60u;
    static constexpr ::std::uintptr_t kRva_m_IsFeatureClosed = 0xE2DBB30u;
    static constexpr ::std::uintptr_t kRva_GetFateRinSupportModule = 0xE2DBC00u;
    static constexpr ::std::uintptr_t kRva_GetEntry = 0xE2DBC90u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xE2DBD30u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinAvatarRewardActivityData_TypeDefinitionIndex = 64197u;
#pragma pack(push, 1)
class FateRinAvatarRewardActivityData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_ActivityID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(FateRinAvatarRewardActivityData_TypeDefinitionIndex, 0x14780u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2DB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2DBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xE2DB9F0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_HasPendingReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasPendingReward { static constexpr ::std::uintptr_t rva = 0xE2DBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPendingReward"; using Fn = Fn_HasPendingReward; };
    ::System::Boolean HasPendingReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_HASPENDINGREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_HASPENDINGREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFeatureClosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsFeatureClosed { static constexpr ::std::uintptr_t rva = 0xE2DBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFeatureClosed"; using Fn = Fn_m_IsFeatureClosed; };
    ::System::Boolean m_IsFeatureClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_ISFEATURECLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_ISFEATURECLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFateRinSupportModule = ::RPG::Client::FateRin::FateRinSupportModule* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFateRinSupportModule { static constexpr ::std::uintptr_t rva = 0xE2DBC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFateRinSupportModule"; using Fn = Fn_GetFateRinSupportModule; };
    ::RPG::Client::FateRin::FateRinSupportModule* GetFateRinSupportModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_GETFATERINSUPPORTMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::FateRinSupportModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_GETFATERINSUPPORTMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEntry = ::RPG::Client::IChooseDeliveryToastEntry* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntry { static constexpr ::std::uintptr_t rva = 0xE2DBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntry"; using Fn = Fn_GetEntry; };
    ::RPG::Client::IChooseDeliveryToastEntry* GetEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_GETENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChooseDeliveryToastEntry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_GETENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xE2DBD30u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinAvatarRewardActivityData) == 0xA0, "FateRinAvatarRewardActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
