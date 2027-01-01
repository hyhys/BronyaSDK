#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD70F920)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD70F960)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_U_U_C_HASUNTAKENREWARD_B_1_0_OFFSET UNITYSDK_OFFSET(0xD70F970)

namespace RPG::Client {
namespace offsets {
struct ActivityLocalLegendRewardGroup__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64139u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x396D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x396D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD70F920u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD70F960u;
    static constexpr ::std::uintptr_t kRva_m_HasUntakenReward_b_u_1_0 = 0xD70F970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendRewardGroup__u_u_c_TypeDefinitionIndex = 64139u;
#pragma pack(push, 1)
class ActivityLocalLegendRewardGroup__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendRewardGroup__u_u_c_TypeDefinitionIndex, 0x396D0u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityLocalLegendRewardGroup__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityLocalLegendRewardGroup__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendRewardGroup__u_u_c_TypeDefinitionIndex, 0x396D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD70F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD70F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasUntakenReward_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_m_HasUntakenReward_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xD70F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasUntakenReward>b__1_0"; using Fn = Fn_m_HasUntakenReward_b_u_1_0; };
    ::System::Boolean m_HasUntakenReward_b_u_1_0(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_U_U_C_HASUNTAKENREWARD_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_U_U_C_HASUNTAKENREWARD_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendRewardGroup__u_u_c) == 0x10, "ActivityLocalLegendRewardGroup__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
