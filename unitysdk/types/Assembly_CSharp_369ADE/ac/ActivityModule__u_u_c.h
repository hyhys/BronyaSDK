#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD74B1B0)
#define RPG_CLIENT_ACTIVITYMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD74B1E0)
#define RPG_CLIENT_ACTIVITYMODULE_U_U_C_ISHANDBOOKPHASEALLFINISHED_B_7_0_OFFSET UNITYSDK_OFFSET(0xD74B1F0)
#define RPG_CLIENT_ACTIVITYMODULE_U_U_C_FINDCURRENTGRIDFIGHTACTIVITYIDFORREWARDCOUNT_B_16_0_OFFSET UNITYSDK_OFFSET(0xD74B2D0)
#define RPG_CLIENT_ACTIVITYMODULE_U_U_C_FINDCURRENTGRIDFIGHTACTIVITYIDFORREWARDCOUNT_B_16_1_OFFSET UNITYSDK_OFFSET(0xD74B310)
#define RPG_CLIENT_ACTIVITYMODULE_U_U_C_FINDCURRENTTOURNROGUEACTIVITYIDFORREWARDCOUNT_B_59_0_OFFSET UNITYSDK_OFFSET(0xD74B3D0)
#define RPG_CLIENT_ACTIVITYMODULE_U_U_C_FINDCURRENTTOURNROGUEACTIVITYIDFORREWARDCOUNT_B_59_1_OFFSET UNITYSDK_OFFSET(0xD74B420)
#define RPG_CLIENT_ACTIVITYMODULE_U_U_C_ONLOGINFINISH_B_116_0_OFFSET UNITYSDK_OFFSET(0xD74B4E0)
#define RPG_CLIENT_ACTIVITYMODULE_U_U_C_ONGETACTIVITYREWARDCOUNTDATASCRSP_B_136_0_OFFSET UNITYSDK_OFFSET(0xD74B4F0)
#define RPG_CLIENT_ACTIVITYMODULE_U_U_C_ONGETALLACTIVITYREWARDCOUNTDATASCRSP_B_137_0_OFFSET UNITYSDK_OFFSET(0xD74B510)
#define RPG_CLIENT_ACTIVITYMODULE_U_U_C_PREPAREMISSIONDATA_B_141_0_OFFSET UNITYSDK_OFFSET(0xD74B530)

namespace RPG::Client {
namespace offsets {
struct ActivityModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64273u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x3BE50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_59_0 = 0x3BE58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x3BE60u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3BE68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_141_0 = 0x3BE70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_1 = 0x3BE78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_59_1 = 0x3BE80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_137_0 = 0x3BE88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_116_0 = 0x3BE90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_136_0 = 0x3BE98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD74B1B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD74B1E0u;
    static constexpr ::std::uintptr_t kRva_m_IsHandbookPhaseAllFinished_b_u_7_0 = 0xD74B1F0u;
    static constexpr ::std::uintptr_t kRva_m_FindCurrentGridFightActivityIDForRewardCount_b_u_16_0 = 0xD74B2D0u;
    static constexpr ::std::uintptr_t kRva_m_FindCurrentGridFightActivityIDForRewardCount_b_u_16_1 = 0xD74B310u;
    static constexpr ::std::uintptr_t kRva_m_FindCurrentTournRogueActivityIDForRewardCount_b_u_59_0 = 0xD74B3D0u;
    static constexpr ::std::uintptr_t kRva_m_FindCurrentTournRogueActivityIDForRewardCount_b_u_59_1 = 0xD74B420u;
    static constexpr ::std::uintptr_t kRva_m_OnLoginFinish_b_u_116_0 = 0xD74B4E0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGetActivityRewardCountDataScRsp_b_u_136_0 = 0xD74B4F0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGetAllActivityRewardCountDataScRsp_b_u_137_0 = 0xD74B510u;
    static constexpr ::std::uintptr_t kRva_u_u_PrepareMissionData_b_u_141_0 = 0xD74B530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityModule__u_u_c_TypeDefinitionIndex = 64273u;
#pragma pack(push, 1)
class ActivityModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityModule__u_u_c_TypeDefinitionIndex, 0x3BE50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_59_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityModule__u_u_c_TypeDefinitionIndex, 0x3BE58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityModule__u_u_c_TypeDefinitionIndex, 0x3BE60u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityModule__u_u_c_TypeDefinitionIndex, 0x3BE68u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_141_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityModule__u_u_c_TypeDefinitionIndex, 0x3BE70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityModule__u_u_c_TypeDefinitionIndex, 0x3BE78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_59_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityModule__u_u_c_TypeDefinitionIndex, 0x3BE80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_137_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityModule__u_u_c_TypeDefinitionIndex, 0x3BE88u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_116_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityModule__u_u_c_TypeDefinitionIndex, 0x3BE90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_136_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityModule__u_u_c_TypeDefinitionIndex, 0x3BE98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD74B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD74B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsHandbookPhaseAllFinished_b_u_7_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_IsHandbookPhaseAllFinished_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xD74B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsHandbookPhaseAllFinished>b__7_0"; using Fn = Fn_m_IsHandbookPhaseAllFinished_b_u_7_0; };
    ::System::Boolean m_IsHandbookPhaseAllFinished_b_u_7_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_U_U_C_ISHANDBOOKPHASEALLFINISHED_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_U_U_C_ISHANDBOOKPHASEALLFINISHED_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindCurrentGridFightActivityIDForRewardCount_b_u_16_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightResidentActivityPanelData*, const ::MethodInfo*);
    struct Hook_m_FindCurrentGridFightActivityIDForRewardCount_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xD74B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FindCurrentGridFightActivityIDForRewardCount>b__16_0"; using Fn = Fn_m_FindCurrentGridFightActivityIDForRewardCount_b_u_16_0; };
    ::System::Boolean m_FindCurrentGridFightActivityIDForRewardCount_b_u_16_0(::RPG::Client::GridFightResidentActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_U_U_C_FINDCURRENTGRIDFIGHTACTIVITYIDFORREWARDCOUNT_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightResidentActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_U_U_C_FINDCURRENTGRIDFIGHTACTIVITYIDFORREWARDCOUNT_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindCurrentGridFightActivityIDForRewardCount_b_u_16_1 = ::System::String* (*)(void*, ::RPG::Client::GridFightResidentActivityPanelData*, const ::MethodInfo*);
    struct Hook_m_FindCurrentGridFightActivityIDForRewardCount_b_u_16_1 { static constexpr ::std::uintptr_t rva = 0xD74B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FindCurrentGridFightActivityIDForRewardCount>b__16_1"; using Fn = Fn_m_FindCurrentGridFightActivityIDForRewardCount_b_u_16_1; };
    ::System::String* m_FindCurrentGridFightActivityIDForRewardCount_b_u_16_1(::RPG::Client::GridFightResidentActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_U_U_C_FINDCURRENTGRIDFIGHTACTIVITYIDFORREWARDCOUNT_B_16_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::GridFightResidentActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_U_U_C_FINDCURRENTGRIDFIGHTACTIVITYIDFORREWARDCOUNT_B_16_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindCurrentTournRogueActivityIDForRewardCount_b_u_59_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueResidentActivityPanelData*, const ::MethodInfo*);
    struct Hook_m_FindCurrentTournRogueActivityIDForRewardCount_b_u_59_0 { static constexpr ::std::uintptr_t rva = 0xD74B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FindCurrentTournRogueActivityIDForRewardCount>b__59_0"; using Fn = Fn_m_FindCurrentTournRogueActivityIDForRewardCount_b_u_59_0; };
    ::System::Boolean m_FindCurrentTournRogueActivityIDForRewardCount_b_u_59_0(::RPG::Client::RogueResidentActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_U_U_C_FINDCURRENTTOURNROGUEACTIVITYIDFORREWARDCOUNT_B_59_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueResidentActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_U_U_C_FINDCURRENTTOURNROGUEACTIVITYIDFORREWARDCOUNT_B_59_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindCurrentTournRogueActivityIDForRewardCount_b_u_59_1 = ::System::String* (*)(void*, ::RPG::Client::RogueResidentActivityPanelData*, const ::MethodInfo*);
    struct Hook_m_FindCurrentTournRogueActivityIDForRewardCount_b_u_59_1 { static constexpr ::std::uintptr_t rva = 0xD74B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FindCurrentTournRogueActivityIDForRewardCount>b__59_1"; using Fn = Fn_m_FindCurrentTournRogueActivityIDForRewardCount_b_u_59_1; };
    ::System::String* m_FindCurrentTournRogueActivityIDForRewardCount_b_u_59_1(::RPG::Client::RogueResidentActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_U_U_C_FINDCURRENTTOURNROGUEACTIVITYIDFORREWARDCOUNT_B_59_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::RogueResidentActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_U_U_C_FINDCURRENTTOURNROGUEACTIVITYIDFORREWARDCOUNT_B_59_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLoginFinish_b_u_116_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLoginFinish_b_u_116_0 { static constexpr ::std::uintptr_t rva = 0xD74B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnLoginFinish>b__116_0"; using Fn = Fn_m_OnLoginFinish_b_u_116_0; };
    ::System::Void m_OnLoginFinish_b_u_116_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_U_U_C_ONLOGINFINISH_B_116_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_U_U_C_ONLOGINFINISH_B_116_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnGetActivityRewardCountDataScRsp_b_u_136_0 = ::System::UInt32 (*)(void*, ::EFGIHHJGCFA*, const ::MethodInfo*);
    struct Hook_u_u_OnGetActivityRewardCountDataScRsp_b_u_136_0 { static constexpr ::std::uintptr_t rva = 0xD74B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGetActivityRewardCountDataScRsp>b__136_0"; using Fn = Fn_u_u_OnGetActivityRewardCountDataScRsp_b_u_136_0; };
    ::System::UInt32 u_u_OnGetActivityRewardCountDataScRsp_b_u_136_0(::EFGIHHJGCFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_U_U_C_ONGETACTIVITYREWARDCOUNTDATASCRSP_B_136_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::EFGIHHJGCFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_U_U_C_ONGETACTIVITYREWARDCOUNTDATASCRSP_B_136_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnGetAllActivityRewardCountDataScRsp_b_u_137_0 = ::System::UInt32 (*)(void*, ::EFGIHHJGCFA*, const ::MethodInfo*);
    struct Hook_u_u_OnGetAllActivityRewardCountDataScRsp_b_u_137_0 { static constexpr ::std::uintptr_t rva = 0xD74B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGetAllActivityRewardCountDataScRsp>b__137_0"; using Fn = Fn_u_u_OnGetAllActivityRewardCountDataScRsp_b_u_137_0; };
    ::System::UInt32 u_u_OnGetAllActivityRewardCountDataScRsp_b_u_137_0(::EFGIHHJGCFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_U_U_C_ONGETALLACTIVITYREWARDCOUNTDATASCRSP_B_137_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::EFGIHHJGCFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_U_U_C_ONGETALLACTIVITYREWARDCOUNTDATASCRSP_B_137_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PrepareMissionData_b_u_141_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PrepareMissionData_b_u_141_0 { static constexpr ::std::uintptr_t rva = 0xD74B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PrepareMissionData>b__141_0"; using Fn = Fn_u_u_PrepareMissionData_b_u_141_0; };
    ::System::Void u_u_PrepareMissionData_b_u_141_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_U_U_C_PREPAREMISSIONDATA_B_141_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_U_U_C_PREPAREMISSIONDATA_B_141_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityModule__u_u_c) == 0x10, "ActivityModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
