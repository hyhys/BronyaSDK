#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6104A0)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE6104E0)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_CHECKHASANYTRAITQUESTFINISHEDBYTYPE_B_2_0_OFFSET UNITYSDK_OFFSET(0xE6104F0)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_GETTRAITCONFIGS_B_4_1_OFFSET UNITYSDK_OFFSET(0xE610510)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_GETTRAITCONFIGSWITHOUTCHECKCOMPLETED_B_5_1_OFFSET UNITYSDK_OFFSET(0xE610530)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_GETTRAITCONFIGSWITHOUTCHECKCOMPLETED_B_5_2_OFFSET UNITYSDK_OFFSET(0xE6105A0)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_ANYQUESTFINISHED_B_7_0_OFFSET UNITYSDK_OFFSET(0xE6105C0)

namespace RPG::Client {
namespace offsets {
struct GridFightSeasonTrait__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68507u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x1C1F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_2 = 0x1C1F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x1C200u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1C208u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x1C210u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x1C218u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6104A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6104E0u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasAnyTraitQuestFinishedByType_b_u_2_0 = 0xE6104F0u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitConfigs_b_u_4_1 = 0xE610510u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitConfigsWithoutCheckCompleted_b_u_5_1 = 0xE610530u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitConfigsWithoutCheckCompleted_b_u_5_2 = 0xE6105A0u;
    static constexpr ::std::uintptr_t kRva_m_AnyQuestFinished_b_u_7_0 = 0xE6105C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonTrait__u_u_c_TypeDefinitionIndex = 68507u;
#pragma pack(push, 1)
class GridFightSeasonTrait__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeasonTrait__u_u_c_TypeDefinitionIndex, 0x1C1F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeasonTrait__u_u_c_TypeDefinitionIndex, 0x1C1F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeasonTrait__u_u_c_TypeDefinitionIndex, 0x1C200u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightSeasonTrait__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightSeasonTrait__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeasonTrait__u_u_c_TypeDefinitionIndex, 0x1C208u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeasonTrait__u_u_c_TypeDefinitionIndex, 0x1C210u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSeasonTrait__u_u_c_TypeDefinitionIndex, 0x1C218u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6104A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6104E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckHasAnyTraitQuestFinishedByType_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*);
    struct Hook_m_CheckHasAnyTraitQuestFinishedByType_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE6104F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckHasAnyTraitQuestFinishedByType>b__2_0"; using Fn = Fn_m_CheckHasAnyTraitQuestFinishedByType_b_u_2_0; };
    ::System::Boolean m_CheckHasAnyTraitQuestFinishedByType_b_u_2_0(::RPG::Client::GridFightTraitChallenge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_CHECKHASANYTRAITQUESTFINISHEDBYTYPE_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_CHECKHASANYTRAITQUESTFINISHEDBYTYPE_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTraitConfigs_b_u_4_1 = ::RPG::Client::GridFightTraitConfig* (*)(void*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*);
    struct Hook_m_GetTraitConfigs_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xE610510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTraitConfigs>b__4_1"; using Fn = Fn_m_GetTraitConfigs_b_u_4_1; };
    ::RPG::Client::GridFightTraitConfig* m_GetTraitConfigs_b_u_4_1(::RPG::Client::GridFightTraitChallenge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_GETTRAITCONFIGS_B_4_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfig* (*)(void*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_GETTRAITCONFIGS_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTraitConfigsWithoutCheckCompleted_b_u_5_1 = ::System::Int32 (*)(void*, ::RPG::Client::GridFightTraitChallenge*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*);
    struct Hook_m_GetTraitConfigsWithoutCheckCompleted_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xE610530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTraitConfigsWithoutCheckCompleted>b__5_1"; using Fn = Fn_m_GetTraitConfigsWithoutCheckCompleted_b_u_5_1; };
    ::System::Int32 m_GetTraitConfigsWithoutCheckCompleted_b_u_5_1(::RPG::Client::GridFightTraitChallenge* a1, ::RPG::Client::GridFightTraitChallenge* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_GETTRAITCONFIGSWITHOUTCHECKCOMPLETED_B_5_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightTraitChallenge*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_GETTRAITCONFIGSWITHOUTCHECKCOMPLETED_B_5_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetTraitConfigsWithoutCheckCompleted_b_u_5_2 = ::RPG::Client::GridFightTraitConfig* (*)(void*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*);
    struct Hook_m_GetTraitConfigsWithoutCheckCompleted_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0xE6105A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTraitConfigsWithoutCheckCompleted>b__5_2"; using Fn = Fn_m_GetTraitConfigsWithoutCheckCompleted_b_u_5_2; };
    ::RPG::Client::GridFightTraitConfig* m_GetTraitConfigsWithoutCheckCompleted_b_u_5_2(::RPG::Client::GridFightTraitChallenge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_GETTRAITCONFIGSWITHOUTCHECKCOMPLETED_B_5_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfig* (*)(void*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_GETTRAITCONFIGSWITHOUTCHECKCOMPLETED_B_5_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AnyQuestFinished_b_u_7_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*);
    struct Hook_m_AnyQuestFinished_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE6105C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AnyQuestFinished>b__7_0"; using Fn = Fn_m_AnyQuestFinished_b_u_7_0; };
    ::System::Boolean m_AnyQuestFinished_b_u_7_0(::RPG::Client::GridFightTraitChallenge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_ANYQUESTFINISHED_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_ANYQUESTFINISHED_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonTrait__u_u_c) == 0x10, "GridFightSeasonTrait__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
