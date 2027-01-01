#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD5F6820)
#define RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xD5F6830)
#define RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD5F6940)
#define RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD5F6BF0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD5F6CA0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD5F6DA0)
#define RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ONINIT_B_3_0_OFFSET UNITYSDK_OFFSET(0xD5F6F00)

namespace RPG::Client {
namespace offsets {
struct ActivityBenefitV2ActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64150u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RedDot = 0xA0u;
    static constexpr ::std::size_t kField_m_IsDisposed = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5F6820u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xD5F6830u;
    static constexpr int kSlot_m_OnInit = 18;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xD5F6940u;
    static constexpr int kSlot_m_OnDispose = 19;
    static constexpr ::std::uintptr_t kRva_IsAvailable = 0xD5F6BF0u;
    static constexpr int kSlot_IsAvailable = 21;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xD5F6CA0u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xD5F6DA0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_u_u_OnInit_b_u_3_0 = 0xD5F6F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityBenefitV2ActivityPanelData_TypeDefinitionIndex = 64150u;
#pragma pack(push, 1)
class ActivityBenefitV2ActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
    using u_u_c = ::RPG::Client::ActivityBenefitV2ActivityPanelData__u_u_c;
    ::RPG::Client::ActivityBenefitV2RedDotViewModel* m_RedDot; // 0xA0
    ::System::Boolean m_IsDisposed; // 0xA8
    ::std::uint8_t _tail_pad_0xA9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5F6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xD5F6830u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xD5F6940u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAvailable { static constexpr ::std::uintptr_t rva = 0xD5F6BF0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "IsAvailable"; using Fn = Fn_IsAvailable; };
    ::System::Boolean IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAvailable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xD5F6CA0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD5F6DA0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_u_u_OnInit_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnInit_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xD5F6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnInit>b__3_0"; using Fn = Fn_u_u_OnInit_b_u_3_0; };
    ::System::Void u_u_OnInit_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ONINIT_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2ACTIVITYPANELDATA_ONINIT_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityBenefitV2ActivityPanelData) == 0xB0, "ActivityBenefitV2ActivityPanelData size mismatch");
static_assert(offsetof(ActivityBenefitV2ActivityPanelData, m_RedDot) == 0xA0, "ActivityBenefitV2ActivityPanelData.m_RedDot offset mismatch");
static_assert(offsetof(ActivityBenefitV2ActivityPanelData, m_IsDisposed) == 0xA8, "ActivityBenefitV2ActivityPanelData.m_IsDisposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
