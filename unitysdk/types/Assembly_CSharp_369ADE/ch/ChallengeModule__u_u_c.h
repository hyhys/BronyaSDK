#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC38440)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDC38470)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETAVAILABLEBOSSGROUPDATA_B_4_0_OFFSET UNITYSDK_OFFSET(0xDC38480)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASNEWBOSSCHALLENGEGROUP_B_8_0_OFFSET UNITYSDK_OFFSET(0xDC384F0)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASBOSSREWARDNOTTAKEN_B_9_0_OFFSET UNITYSDK_OFFSET(0xDC385B0)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETNONESCHEDULECHALLENGEGROUPDATA_B_24_0_OFFSET UNITYSDK_OFFSET(0xDC385D0)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETSORTEDAVAILABLEMEMORYCHALLENGEGROUPS_B_29_0_OFFSET UNITYSDK_OFFSET(0xDC38600)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETSORTEDAVAILABLEMEMORYCHALLENGEGROUPS_B_29_1_OFFSET UNITYSDK_OFFSET(0xDC38670)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASMEMORYREWARDNOTTAKEN_B_30_0_OFFSET UNITYSDK_OFFSET(0xDC38780)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETAVAILABLESTORYGROUPDATA_B_52_0_OFFSET UNITYSDK_OFFSET(0xDC38800)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASNEWSTORYCHALLENGEGROUP_B_55_0_OFFSET UNITYSDK_OFFSET(0xDC38870)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASSTORYREWARDNOTTAKEN_B_56_0_OFFSET UNITYSDK_OFFSET(0xDC38930)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETINSCHEDULEGROUPDATAS_B_87_0_OFFSET UNITYSDK_OFFSET(0xDC38950)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETINSCHEDULEGROUPDATASBYTYPE_B_88_0_OFFSET UNITYSDK_OFFSET(0xDC389C0)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_CONTINUECHALLENGE_B_128_0_OFFSET UNITYSDK_OFFSET(0xDC38A30)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_CONTINUECHALLENGE_B_128_1_OFFSET UNITYSDK_OFFSET(0xDC38AA0)
#define RPG_CLIENT_CHALLENGEMODULE_U_U_C_CONTINUECHALLENGE_B_128_2_OFFSET UNITYSDK_OFFSET(0xDC38B10)

namespace RPG::Client {
namespace offsets {
struct ChallengeModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65717u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_128_2 = 0x76F00u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76F08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x76F10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_88_0 = 0x76F18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_1 = 0x76F20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x76F28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x76F30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x76F38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x76F40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_55_0 = 0x76F48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_56_0 = 0x76F50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_128_0 = 0x76F58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_52_0 = 0x76F60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_128_1 = 0x76F68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x76F70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_87_0 = 0x76F78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC38440u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC38470u;
    static constexpr ::std::uintptr_t kRva_m_GetAvailableBossGroupData_b_u_4_0 = 0xDC38480u;
    static constexpr ::std::uintptr_t kRva_m_HasNewBossChallengeGroup_b_u_8_0 = 0xDC384F0u;
    static constexpr ::std::uintptr_t kRva_m_HasBossRewardNotTaken_b_u_9_0 = 0xDC385B0u;
    static constexpr ::std::uintptr_t kRva_m_GetNoneScheduleChallengeGroupData_b_u_24_0 = 0xDC385D0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedAvailableMemoryChallengeGroups_b_u_29_0 = 0xDC38600u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedAvailableMemoryChallengeGroups_b_u_29_1 = 0xDC38670u;
    static constexpr ::std::uintptr_t kRva_m_HasMemoryRewardNotTaken_b_u_30_0 = 0xDC38780u;
    static constexpr ::std::uintptr_t kRva_m_GetAvailableStoryGroupData_b_u_52_0 = 0xDC38800u;
    static constexpr ::std::uintptr_t kRva_m_HasNewStoryChallengeGroup_b_u_55_0 = 0xDC38870u;
    static constexpr ::std::uintptr_t kRva_m_HasStoryRewardNotTaken_b_u_56_0 = 0xDC38930u;
    static constexpr ::std::uintptr_t kRva_m_GetInScheduleGroupDatas_b_u_87_0 = 0xDC38950u;
    static constexpr ::std::uintptr_t kRva_m_GetInScheduleGroupDatasByType_b_u_88_0 = 0xDC389C0u;
    static constexpr ::std::uintptr_t kRva_u_u_ContinueChallenge_b_u_128_0 = 0xDC38A30u;
    static constexpr ::std::uintptr_t kRva_u_u_ContinueChallenge_b_u_128_1 = 0xDC38AA0u;
    static constexpr ::std::uintptr_t kRva_u_u_ContinueChallenge_b_u_128_2 = 0xDC38B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeModule__u_u_c_TypeDefinitionIndex = 65717u;
#pragma pack(push, 1)
class ChallengeModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_128_2() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F00u));
    }
    [[nodiscard]] static ::RPG::Client::ChallengeModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChallengeModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_88_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_55_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_56_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F50u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_128_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_52_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F60u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_128_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_87_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeModule__u_u_c_TypeDefinitionIndex, 0x76F78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC38440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC38470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAvailableBossGroupData_b_u_4_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_m_GetAvailableBossGroupData_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xDC38480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAvailableBossGroupData>b__4_0"; using Fn = Fn_m_GetAvailableBossGroupData_b_u_4_0; };
    ::System::Boolean m_GetAvailableBossGroupData_b_u_4_0(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETAVAILABLEBOSSGROUPDATA_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETAVAILABLEBOSSGROUPDATA_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasNewBossChallengeGroup_b_u_8_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_m_HasNewBossChallengeGroup_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xDC384F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasNewBossChallengeGroup>b__8_0"; using Fn = Fn_m_HasNewBossChallengeGroup_b_u_8_0; };
    ::System::Boolean m_HasNewBossChallengeGroup_b_u_8_0(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASNEWBOSSCHALLENGEGROUP_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASNEWBOSSCHALLENGEGROUP_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasBossRewardNotTaken_b_u_9_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_m_HasBossRewardNotTaken_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xDC385B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasBossRewardNotTaken>b__9_0"; using Fn = Fn_m_HasBossRewardNotTaken_b_u_9_0; };
    ::System::Boolean m_HasBossRewardNotTaken_b_u_9_0(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASBOSSREWARDNOTTAKEN_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASBOSSREWARDNOTTAKEN_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNoneScheduleChallengeGroupData_b_u_24_0 = ::System::UInt32 (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_m_GetNoneScheduleChallengeGroupData_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xDC385D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNoneScheduleChallengeGroupData>b__24_0"; using Fn = Fn_m_GetNoneScheduleChallengeGroupData_b_u_24_0; };
    ::System::UInt32 m_GetNoneScheduleChallengeGroupData_b_u_24_0(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETNONESCHEDULECHALLENGEGROUPDATA_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETNONESCHEDULECHALLENGEGROUPDATA_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedAvailableMemoryChallengeGroups_b_u_29_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_m_GetSortedAvailableMemoryChallengeGroups_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xDC38600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedAvailableMemoryChallengeGroups>b__29_0"; using Fn = Fn_m_GetSortedAvailableMemoryChallengeGroups_b_u_29_0; };
    ::System::Boolean m_GetSortedAvailableMemoryChallengeGroups_b_u_29_0(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETSORTEDAVAILABLEMEMORYCHALLENGEGROUPS_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETSORTEDAVAILABLEMEMORYCHALLENGEGROUPS_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedAvailableMemoryChallengeGroups_b_u_29_1 = ::System::Int32 (*)(void*, ::RPG::Client::ChallengeGroupData*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_m_GetSortedAvailableMemoryChallengeGroups_b_u_29_1 { static constexpr ::std::uintptr_t rva = 0xDC38670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedAvailableMemoryChallengeGroups>b__29_1"; using Fn = Fn_m_GetSortedAvailableMemoryChallengeGroups_b_u_29_1; };
    ::System::Int32 m_GetSortedAvailableMemoryChallengeGroups_b_u_29_1(::RPG::Client::ChallengeGroupData* a1, ::RPG::Client::ChallengeGroupData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETSORTEDAVAILABLEMEMORYCHALLENGEGROUPS_B_29_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChallengeGroupData*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETSORTEDAVAILABLEMEMORYCHALLENGEGROUPS_B_29_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HasMemoryRewardNotTaken_b_u_30_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_m_HasMemoryRewardNotTaken_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xDC38780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasMemoryRewardNotTaken>b__30_0"; using Fn = Fn_m_HasMemoryRewardNotTaken_b_u_30_0; };
    ::System::Boolean m_HasMemoryRewardNotTaken_b_u_30_0(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASMEMORYREWARDNOTTAKEN_B_30_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASMEMORYREWARDNOTTAKEN_B_30_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAvailableStoryGroupData_b_u_52_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_m_GetAvailableStoryGroupData_b_u_52_0 { static constexpr ::std::uintptr_t rva = 0xDC38800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAvailableStoryGroupData>b__52_0"; using Fn = Fn_m_GetAvailableStoryGroupData_b_u_52_0; };
    ::System::Boolean m_GetAvailableStoryGroupData_b_u_52_0(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETAVAILABLESTORYGROUPDATA_B_52_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETAVAILABLESTORYGROUPDATA_B_52_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasNewStoryChallengeGroup_b_u_55_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_m_HasNewStoryChallengeGroup_b_u_55_0 { static constexpr ::std::uintptr_t rva = 0xDC38870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasNewStoryChallengeGroup>b__55_0"; using Fn = Fn_m_HasNewStoryChallengeGroup_b_u_55_0; };
    ::System::Boolean m_HasNewStoryChallengeGroup_b_u_55_0(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASNEWSTORYCHALLENGEGROUP_B_55_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASNEWSTORYCHALLENGEGROUP_B_55_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasStoryRewardNotTaken_b_u_56_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_m_HasStoryRewardNotTaken_b_u_56_0 { static constexpr ::std::uintptr_t rva = 0xDC38930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasStoryRewardNotTaken>b__56_0"; using Fn = Fn_m_HasStoryRewardNotTaken_b_u_56_0; };
    ::System::Boolean m_HasStoryRewardNotTaken_b_u_56_0(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASSTORYREWARDNOTTAKEN_B_56_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_HASSTORYREWARDNOTTAKEN_B_56_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetInScheduleGroupDatas_b_u_87_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_m_GetInScheduleGroupDatas_b_u_87_0 { static constexpr ::std::uintptr_t rva = 0xDC38950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetInScheduleGroupDatas>b__87_0"; using Fn = Fn_m_GetInScheduleGroupDatas_b_u_87_0; };
    ::System::Boolean m_GetInScheduleGroupDatas_b_u_87_0(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETINSCHEDULEGROUPDATAS_B_87_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETINSCHEDULEGROUPDATAS_B_87_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetInScheduleGroupDatasByType_b_u_88_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_m_GetInScheduleGroupDatasByType_b_u_88_0 { static constexpr ::std::uintptr_t rva = 0xDC389C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetInScheduleGroupDatasByType>b__88_0"; using Fn = Fn_m_GetInScheduleGroupDatasByType_b_u_88_0; };
    ::System::Boolean m_GetInScheduleGroupDatasByType_b_u_88_0(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETINSCHEDULEGROUPDATASBYTYPE_B_88_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_GETINSCHEDULEGROUPDATASBYTYPE_B_88_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ContinueChallenge_b_u_128_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ContinueChallenge_b_u_128_0 { static constexpr ::std::uintptr_t rva = 0xDC38A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ContinueChallenge>b__128_0"; using Fn = Fn_u_u_ContinueChallenge_b_u_128_0; };
    ::System::Void u_u_ContinueChallenge_b_u_128_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_CONTINUECHALLENGE_B_128_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_CONTINUECHALLENGE_B_128_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ContinueChallenge_b_u_128_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ContinueChallenge_b_u_128_1 { static constexpr ::std::uintptr_t rva = 0xDC38AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ContinueChallenge>b__128_1"; using Fn = Fn_u_u_ContinueChallenge_b_u_128_1; };
    ::System::Void u_u_ContinueChallenge_b_u_128_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_CONTINUECHALLENGE_B_128_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_CONTINUECHALLENGE_B_128_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ContinueChallenge_b_u_128_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ContinueChallenge_b_u_128_2 { static constexpr ::std::uintptr_t rva = 0xDC38B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ContinueChallenge>b__128_2"; using Fn = Fn_u_u_ContinueChallenge_b_u_128_2; };
    ::System::Void u_u_ContinueChallenge_b_u_128_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEMODULE_U_U_C_CONTINUECHALLENGE_B_128_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEMODULE_U_U_C_CONTINUECHALLENGE_B_128_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeModule__u_u_c) == 0x10, "ChallengeModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
