#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD66FDA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD66FDE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CONVERTSLOTDATASTOAVATARDICT_B_3_0_OFFSET UNITYSDK_OFFSET(0xD66FDF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CONVERTSLOTDATASTOAVATARDICT_B_3_1_OFFSET UNITYSDK_OFFSET(0xD66FE80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CONVERTSLOTDATASTOAVATARDICT_B_3_2_OFFSET UNITYSDK_OFFSET(0xD66FF80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CONVERTSLOTDATASTOAVATARDICT_B_3_3_OFFSET UNITYSDK_OFFSET(0xD66FF90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_GET_DUNGEONMULTIPLEPLAYERSETTLERATIOLIST_B_12_0_OFFSET UNITYSDK_OFFSET(0xD66FFA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_GET_TAGLEVELLIST_B_14_0_OFFSET UNITYSDK_OFFSET(0xD670000)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct ActivityIdleLiveUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78638u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2DDD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x2DDD8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_3 = 0x2DDE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x2DDE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x2DDF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_2 = 0x2DDF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x2DE00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD66FDA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD66FDE0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertSlotDatasToAvatarDict_b_u_3_0 = 0xD66FDF0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertSlotDatasToAvatarDict_b_u_3_1 = 0xD66FE80u;
    static constexpr ::std::uintptr_t kRva_m_ConvertSlotDatasToAvatarDict_b_u_3_2 = 0xD66FF80u;
    static constexpr ::std::uintptr_t kRva_m_ConvertSlotDatasToAvatarDict_b_u_3_3 = 0xD66FF90u;
    static constexpr ::std::uintptr_t kRva__get_DungeonMultiplePlayerSettleRatioList_b_u_12_0 = 0xD66FFA0u;
    static constexpr ::std::uintptr_t kRva__get_TagLevelList_b_u_14_0 = 0xD670000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityIdleLiveUtils__u_u_c_TypeDefinitionIndex = 78638u;
#pragma pack(push, 1)
class ActivityIdleLiveUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::ActivityIdleLiveUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::ActivityIdleLiveUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityIdleLiveUtils__u_u_c_TypeDefinitionIndex, 0x2DDD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityIdleLiveUtils__u_u_c_TypeDefinitionIndex, 0x2DDD8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityIdleLiveUtils__u_u_c_TypeDefinitionIndex, 0x2DDE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityIdleLiveUtils__u_u_c_TypeDefinitionIndex, 0x2DDE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityIdleLiveUtils__u_u_c_TypeDefinitionIndex, 0x2DDF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityIdleLiveUtils__u_u_c_TypeDefinitionIndex, 0x2DDF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityIdleLiveUtils__u_u_c_TypeDefinitionIndex, 0x2DE00u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD66FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD66FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConvertSlotDatasToAvatarDict_b_u_3_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_ConvertSlotDatasToAvatarDict_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xD66FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConvertSlotDatasToAvatarDict>b__3_0"; using Fn = Fn_m_ConvertSlotDatasToAvatarDict_b_u_3_0; };
    ::System::Boolean m_ConvertSlotDatasToAvatarDict_b_u_3_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CONVERTSLOTDATASTOAVATARDICT_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CONVERTSLOTDATASTOAVATARDICT_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertSlotDatasToAvatarDict_b_u_3_1 = ::Il2CppObject* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_ConvertSlotDatasToAvatarDict_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xD66FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConvertSlotDatasToAvatarDict>b__3_1"; using Fn = Fn_m_ConvertSlotDatasToAvatarDict_b_u_3_1; };
    ::Il2CppObject* m_ConvertSlotDatasToAvatarDict_b_u_3_1(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CONVERTSLOTDATASTOAVATARDICT_B_3_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CONVERTSLOTDATASTOAVATARDICT_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertSlotDatasToAvatarDict_b_u_3_2 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ConvertSlotDatasToAvatarDict_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0xD66FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConvertSlotDatasToAvatarDict>b__3_2"; using Fn = Fn_m_ConvertSlotDatasToAvatarDict_b_u_3_2; };
    ::System::UInt32 m_ConvertSlotDatasToAvatarDict_b_u_3_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CONVERTSLOTDATASTOAVATARDICT_B_3_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CONVERTSLOTDATASTOAVATARDICT_B_3_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertSlotDatasToAvatarDict_b_u_3_3 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ConvertSlotDatasToAvatarDict_b_u_3_3 { static constexpr ::std::uintptr_t rva = 0xD66FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConvertSlotDatasToAvatarDict>b__3_3"; using Fn = Fn_m_ConvertSlotDatasToAvatarDict_b_u_3_3; };
    ::System::UInt32 m_ConvertSlotDatasToAvatarDict_b_u_3_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CONVERTSLOTDATASTOAVATARDICT_B_3_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_CONVERTSLOTDATASTOAVATARDICT_B_3_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_DungeonMultiplePlayerSettleRatioList_b_u_12_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook__get_DungeonMultiplePlayerSettleRatioList_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xD66FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_DungeonMultiplePlayerSettleRatioList>b__12_0"; using Fn = Fn__get_DungeonMultiplePlayerSettleRatioList_b_u_12_0; };
    ::System::UInt32 _get_DungeonMultiplePlayerSettleRatioList_b_u_12_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_GET_DUNGEONMULTIPLEPLAYERSETTLERATIOLIST_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_GET_DUNGEONMULTIPLEPLAYERSETTLERATIOLIST_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_TagLevelList_b_u_14_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook__get_TagLevelList_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xD670000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_TagLevelList>b__14_0"; using Fn = Fn__get_TagLevelList_b_u_14_0; };
    ::System::UInt32 _get_TagLevelList_b_u_14_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_GET_TAGLEVELLIST_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_ACTIVITYIDLELIVEUTILS_U_U_C_GET_TAGLEVELLIST_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityIdleLiveUtils__u_u_c) == 0x10, "ActivityIdleLiveUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
