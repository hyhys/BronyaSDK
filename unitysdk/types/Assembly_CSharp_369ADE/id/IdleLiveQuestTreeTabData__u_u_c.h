#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREETABDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD6C6170)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREETABDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD6C61B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREETABDATA_U_U_C_GETCHAPTERQUESTLISTREWARD_B_3_0_OFFSET UNITYSDK_OFFSET(0xD6C61C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREETABDATA_U_U_C_GETCHAPTERQUESTLISTREWARD_B_3_1_OFFSET UNITYSDK_OFFSET(0xD6C6220)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveQuestTreeTabData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78950u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x353E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x353E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x353F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD6C6170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6C61B0u;
    static constexpr ::std::uintptr_t kRva_m_GetChapterQuestListReward_b_u_3_0 = 0xD6C61C0u;
    static constexpr ::std::uintptr_t kRva_m_GetChapterQuestListReward_b_u_3_1 = 0xD6C6220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveQuestTreeTabData__u_u_c_TypeDefinitionIndex = 78950u;
#pragma pack(push, 1)
class IdleLiveQuestTreeTabData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveQuestTreeTabData__u_u_c_TypeDefinitionIndex, 0x353E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveQuestTreeTabData__u_u_c_TypeDefinitionIndex, 0x353E8u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeTabData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeTabData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveQuestTreeTabData__u_u_c_TypeDefinitionIndex, 0x353F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD6C6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREETABDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREETABDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6C61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREETABDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREETABDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetChapterQuestListReward_b_u_3_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData*, const ::MethodInfo*);
    struct Hook_m_GetChapterQuestListReward_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xD6C61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetChapterQuestListReward>b__3_0"; using Fn = Fn_m_GetChapterQuestListReward_b_u_3_0; };
    ::System::Boolean m_GetChapterQuestListReward_b_u_3_0(::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREETABDATA_U_U_C_GETCHAPTERQUESTLISTREWARD_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREETABDATA_U_U_C_GETCHAPTERQUESTLISTREWARD_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetChapterQuestListReward_b_u_3_1 = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData*, const ::MethodInfo*);
    struct Hook_m_GetChapterQuestListReward_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xD6C6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetChapterQuestListReward>b__3_1"; using Fn = Fn_m_GetChapterQuestListReward_b_u_3_1; };
    ::System::UInt32 m_GetChapterQuestListReward_b_u_3_1(::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREETABDATA_U_U_C_GETCHAPTERQUESTLISTREWARD_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREETABDATA_U_U_C_GETCHAPTERQUESTLISTREWARD_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveQuestTreeTabData__u_u_c) == 0x10, "IdleLiveQuestTreeTabData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
