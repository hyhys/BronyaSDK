#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE5E870)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xDE5E9A0)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ISEXTRACONDSATISFY_OFFSET UNITYSDK_OFFSET(0xDE5EA60)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDE5E890)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ONCOMPANIONACTIVITYBANNERUPDATE_OFFSET UNITYSDK_OFFSET(0xDE5EC90)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_UPDATEMAINMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xDE5ECF0)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ISEXTRACONDSATISFY_B_2_0_OFFSET UNITYSDK_OFFSET(0xDE5F0E0)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_UPDATEMAINMISSIONDATA_B_5_0_OFFSET UNITYSDK_OFFSET(0xDE5F0F0)

namespace RPG::Client {
namespace offsets {
struct CompanionMissionActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64182u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainMissionDataList = 0xA0u;
    static constexpr ::std::size_t kField_m_MainMissionIDList = 0xA8u;
    static constexpr ::std::size_t kField_m_Asked = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE5E870u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xDE5E9A0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsExtraCondSatisfy = 0xDE5EA60u;
    static constexpr int kSlot_IsExtraCondSatisfy = 25;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDE5E890u;
    static constexpr ::std::uintptr_t kRva_m_OnCompanionActivityBannerUpdate = 0xDE5EC90u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMainMissionData = 0xDE5ECF0u;
    static constexpr ::std::uintptr_t kRva_m_IsExtraCondSatisfy_b_u_2_0 = 0xDE5F0E0u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateMainMissionData_b_u_5_0 = 0xDE5F0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompanionMissionActivityData_TypeDefinitionIndex = 64182u;
#pragma pack(push, 1)
class CompanionMissionActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::Il2CppList<::RPG::Client::MainMissionData*>* m_MainMissionDataList; // 0xA0
    ::Il2CppList<::System::UInt32>* m_MainMissionIDList; // 0xA8
    ::System::Boolean m_Asked; // 0xB0
    ::std::uint8_t _tail_pad_0xB1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE5E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xDE5E9A0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsExtraCondSatisfy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsExtraCondSatisfy { static constexpr ::std::uintptr_t rva = 0xDE5EA60u; static constexpr int slot = 25; static constexpr ::std::string_view name = "IsExtraCondSatisfy"; using Fn = Fn_IsExtraCondSatisfy; };
    ::System::Boolean IsExtraCondSatisfy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ISEXTRACONDSATISFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ISEXTRACONDSATISFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsExtraCondSatisfy() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDE5E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCompanionActivityBannerUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCompanionActivityBannerUpdate { static constexpr ::std::uintptr_t rva = 0xDE5EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCompanionActivityBannerUpdate"; using Fn = Fn_m_OnCompanionActivityBannerUpdate; };
    ::System::Void m_OnCompanionActivityBannerUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ONCOMPANIONACTIVITYBANNERUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ONCOMPANIONACTIVITYBANNERUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateMainMissionData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateMainMissionData { static constexpr ::std::uintptr_t rva = 0xDE5ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMainMissionData"; using Fn = Fn_m_UpdateMainMissionData; };
    ::System::Void m_UpdateMainMissionData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_UPDATEMAINMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_UPDATEMAINMISSIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsExtraCondSatisfy_b_u_2_0 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*);
    struct Hook_m_IsExtraCondSatisfy_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xDE5F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsExtraCondSatisfy>b__2_0"; using Fn = Fn_m_IsExtraCondSatisfy_b_u_2_0; };
    ::System::Void m_IsExtraCondSatisfy_b_u_2_0(::Il2CppList<::RPG::Client::MainMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ISEXTRACONDSATISFY_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_ISEXTRACONDSATISFY_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_UpdateMainMissionData_b_u_5_0 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*);
    struct Hook_u_u_UpdateMainMissionData_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xDE5F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateMainMissionData>b__5_0"; using Fn = Fn_u_u_UpdateMainMissionData_b_u_5_0; };
    ::System::Void u_u_UpdateMainMissionData_b_u_5_0(::Il2CppList<::RPG::Client::MainMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_UPDATEMAINMISSIONDATA_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYDATA_UPDATEMAINMISSIONDATA_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompanionMissionActivityData) == 0xB8, "CompanionMissionActivityData size mismatch");
static_assert(offsetof(CompanionMissionActivityData, m_MainMissionDataList) == 0xA0, "CompanionMissionActivityData.m_MainMissionDataList offset mismatch");
static_assert(offsetof(CompanionMissionActivityData, m_MainMissionIDList) == 0xA8, "CompanionMissionActivityData.m_MainMissionIDList offset mismatch");
static_assert(offsetof(CompanionMissionActivityData, m_Asked) == 0xB0, "CompanionMissionActivityData.m_Asked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
