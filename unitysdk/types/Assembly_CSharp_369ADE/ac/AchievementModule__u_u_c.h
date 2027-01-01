#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD55BE20)
#define RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD55BE50)
#define RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETACHIEVEMENTSERIES_B_8_0_OFFSET UNITYSDK_OFFSET(0xD55BE60)
#define RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETACHIEVEMENTDATABYSERIES_B_14_0_OFFSET UNITYSDK_OFFSET(0xD55BE80)
#define RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETACHIEVEMENTDATABYSERIES_B_14_1_OFFSET UNITYSDK_OFFSET(0xD55BEA0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETITEMDISPLAYDATAS_B_16_0_OFFSET UNITYSDK_OFFSET(0xD55BF20)
#define RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETFINISHHINTDATA_B_17_0_OFFSET UNITYSDK_OFFSET(0xD55BFA0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_INITACHIEVEMENTDATA_B_22_0_OFFSET UNITYSDK_OFFSET(0xD55C030)
#define RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_INITACHIEVEMENTDATA_B_22_1_OFFSET UNITYSDK_OFFSET(0xD55C0D0)
#define RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GET_ACHIEVEDNUM_B_65_0_OFFSET UNITYSDK_OFFSET(0xD55C170)

namespace RPG::Client {
namespace offsets {
struct AchievementModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63922u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x1D4A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x1D4A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1D4B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x1D4B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_1 = 0x1D4C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_65_0 = 0x1D4C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x1D4D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_1 = 0x1D4D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x1D4E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD55BE20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD55BE50u;
    static constexpr ::std::uintptr_t kRva_m_GetAchievementSeries_b_u_8_0 = 0xD55BE60u;
    static constexpr ::std::uintptr_t kRva_m_GetAchievementDataBySeries_b_u_14_0 = 0xD55BE80u;
    static constexpr ::std::uintptr_t kRva_m_GetAchievementDataBySeries_b_u_14_1 = 0xD55BEA0u;
    static constexpr ::std::uintptr_t kRva_m_GetItemDisplayDatas_b_u_16_0 = 0xD55BF20u;
    static constexpr ::std::uintptr_t kRva_m_GetFinishHintData_b_u_17_0 = 0xD55BFA0u;
    static constexpr ::std::uintptr_t kRva_m_InitAchievementData_b_u_22_0 = 0xD55C030u;
    static constexpr ::std::uintptr_t kRva_m_InitAchievementData_b_u_22_1 = 0xD55C0D0u;
    static constexpr ::std::uintptr_t kRva__get_AchievedNum_b_u_65_0 = 0xD55C170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AchievementModule__u_u_c_TypeDefinitionIndex = 63922u;
#pragma pack(push, 1)
class AchievementModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AchievementModule__u_u_c_TypeDefinitionIndex, 0x1D4A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AchievementModule__u_u_c_TypeDefinitionIndex, 0x1D4A8u));
    }
    [[nodiscard]] static ::RPG::Client::AchievementModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::AchievementModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AchievementModule__u_u_c_TypeDefinitionIndex, 0x1D4B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AchievementModule__u_u_c_TypeDefinitionIndex, 0x1D4B8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_22_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(AchievementModule__u_u_c_TypeDefinitionIndex, 0x1D4C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_65_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AchievementModule__u_u_c_TypeDefinitionIndex, 0x1D4C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AchievementModule__u_u_c_TypeDefinitionIndex, 0x1D4D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AchievementModule__u_u_c_TypeDefinitionIndex, 0x1D4D8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(AchievementModule__u_u_c_TypeDefinitionIndex, 0x1D4E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD55BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD55BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAchievementSeries_b_u_8_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::AchievementSeriesRow*, const ::MethodInfo*);
    struct Hook_m_GetAchievementSeries_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xD55BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAchievementSeries>b__8_0"; using Fn = Fn_m_GetAchievementSeries_b_u_8_0; };
    ::System::UInt32 m_GetAchievementSeries_b_u_8_0(::RPG::GameCore::AchievementSeriesRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETACHIEVEMENTSERIES_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::AchievementSeriesRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETACHIEVEMENTSERIES_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAchievementDataBySeries_b_u_14_0 = ::System::UInt32 (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*);
    struct Hook_m_GetAchievementDataBySeries_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xD55BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAchievementDataBySeries>b__14_0"; using Fn = Fn_m_GetAchievementDataBySeries_b_u_14_0; };
    ::System::UInt32 m_GetAchievementDataBySeries_b_u_14_0(::RPG::Client::AchievementData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETACHIEVEMENTDATABYSERIES_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETACHIEVEMENTDATABYSERIES_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAchievementDataBySeries_b_u_14_1 = ::System::UInt32 (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*);
    struct Hook_m_GetAchievementDataBySeries_b_u_14_1 { static constexpr ::std::uintptr_t rva = 0xD55BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAchievementDataBySeries>b__14_1"; using Fn = Fn_m_GetAchievementDataBySeries_b_u_14_1; };
    ::System::UInt32 m_GetAchievementDataBySeries_b_u_14_1(::RPG::Client::AchievementData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETACHIEVEMENTDATABYSERIES_B_14_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETACHIEVEMENTDATABYSERIES_B_14_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetItemDisplayDatas_b_u_16_0 = ::System::Int32 (*)(void*, ::RPG::Client::ItemDisplayData*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_m_GetItemDisplayDatas_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xD55BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetItemDisplayDatas>b__16_0"; using Fn = Fn_m_GetItemDisplayDatas_b_u_16_0; };
    ::System::Int32 m_GetItemDisplayDatas_b_u_16_0(::RPG::Client::ItemDisplayData* a1, ::RPG::Client::ItemDisplayData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETITEMDISPLAYDATAS_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ItemDisplayData*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETITEMDISPLAYDATAS_B_16_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetFinishHintData_b_u_17_0 = ::System::Int32 (*)(void*, ::RPG::Client::AchievementData*, ::RPG::Client::AchievementData*, const ::MethodInfo*);
    struct Hook_m_GetFinishHintData_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xD55BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFinishHintData>b__17_0"; using Fn = Fn_m_GetFinishHintData_b_u_17_0; };
    ::System::Int32 m_GetFinishHintData_b_u_17_0(::RPG::Client::AchievementData* a1, ::RPG::Client::AchievementData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETFINISHHINTDATA_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::AchievementData*, ::RPG::Client::AchievementData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GETFINISHHINTDATA_B_17_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitAchievementData_b_u_22_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAchievementData_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xD55C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitAchievementData>b__22_0"; using Fn = Fn_m_InitAchievementData_b_u_22_0; };
    ::System::Void m_InitAchievementData_b_u_22_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_INITACHIEVEMENTDATA_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_INITACHIEVEMENTDATA_B_22_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAchievementData_b_u_22_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAchievementData_b_u_22_1 { static constexpr ::std::uintptr_t rva = 0xD55C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitAchievementData>b__22_1"; using Fn = Fn_m_InitAchievementData_b_u_22_1; };
    ::System::Void m_InitAchievementData_b_u_22_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_INITACHIEVEMENTDATA_B_22_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_INITACHIEVEMENTDATA_B_22_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_AchievedNum_b_u_65_0 = ::System::Boolean (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*);
    struct Hook__get_AchievedNum_b_u_65_0 { static constexpr ::std::uintptr_t rva = 0xD55C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AchievedNum>b__65_0"; using Fn = Fn__get_AchievedNum_b_u_65_0; };
    ::System::Boolean _get_AchievedNum_b_u_65_0(::RPG::Client::AchievementData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GET_ACHIEVEDNUM_B_65_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTMODULE_U_U_C_GET_ACHIEVEDNUM_B_65_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AchievementModule__u_u_c) == 0x10, "AchievementModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
