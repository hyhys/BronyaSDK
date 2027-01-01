#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC1ACE0)
#define RPG_CLIENT_CHALLENGEDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDC1AD10)
#define RPG_CLIENT_CHALLENGEDATA_U_U_C_UPDATETARGET_B_79_0_OFFSET UNITYSDK_OFFSET(0xDC1AD20)
#define RPG_CLIENT_CHALLENGEDATA_U_U_C_HASTARGETREWARDNOTTAKEN_B_83_0_OFFSET UNITYSDK_OFFSET(0xDC1AD40)
#define RPG_CLIENT_CHALLENGEDATA_U_U_C_HASTARGETREWARDNOTFINISH_B_84_0_OFFSET UNITYSDK_OFFSET(0xDC1ADA0)
#define RPG_CLIENT_CHALLENGEDATA_U_U_C_GETVORACITYINVASIONLEVEL_B_91_0_OFFSET UNITYSDK_OFFSET(0xDC1ADC0)
#define RPG_CLIENT_CHALLENGEDATA_U_U_C_GETMONSTERDATABYSTAGEINDEX_B_94_0_OFFSET UNITYSDK_OFFSET(0xDC1ADF0)

namespace RPG::Client {
namespace offsets {
struct ChallengeData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65707u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_94_0 = 0x76B20u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76B28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_83_0 = 0x76B30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_84_0 = 0x76B38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_91_0 = 0x76B40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_79_0 = 0x76B48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC1ACE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC1AD10u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTarget_b_u_79_0 = 0xDC1AD20u;
    static constexpr ::std::uintptr_t kRva_m_HasTargetRewardNotTaken_b_u_83_0 = 0xDC1AD40u;
    static constexpr ::std::uintptr_t kRva_m_HasTargetRewardNotFinish_b_u_84_0 = 0xDC1ADA0u;
    static constexpr ::std::uintptr_t kRva_m_GetVoracityInvasionLevel_b_u_91_0 = 0xDC1ADC0u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterDataByStageIndex_b_u_94_0 = 0xDC1ADF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeData__u_u_c_TypeDefinitionIndex = 65707u;
#pragma pack(push, 1)
class ChallengeData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_94_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeData__u_u_c_TypeDefinitionIndex, 0x76B20u));
    }
    [[nodiscard]] static ::RPG::Client::ChallengeData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChallengeData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeData__u_u_c_TypeDefinitionIndex, 0x76B28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_83_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeData__u_u_c_TypeDefinitionIndex, 0x76B30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_84_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeData__u_u_c_TypeDefinitionIndex, 0x76B38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_91_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeData__u_u_c_TypeDefinitionIndex, 0x76B40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_79_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeData__u_u_c_TypeDefinitionIndex, 0x76B48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC1ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC1AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateTarget_b_u_79_0 = ::System::Boolean (*)(void*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*);
    struct Hook_m_UpdateTarget_b_u_79_0 { static constexpr ::std::uintptr_t rva = 0xDC1AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateTarget>b__79_0"; using Fn = Fn_m_UpdateTarget_b_u_79_0; };
    ::System::Boolean m_UpdateTarget_b_u_79_0(::RPG::Client::BaseChallengeTargetData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_U_U_C_UPDATETARGET_B_79_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BaseChallengeTargetData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_U_U_C_UPDATETARGET_B_79_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasTargetRewardNotTaken_b_u_83_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HasTargetRewardNotTaken_b_u_83_0 { static constexpr ::std::uintptr_t rva = 0xDC1AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasTargetRewardNotTaken>b__83_0"; using Fn = Fn_m_HasTargetRewardNotTaken_b_u_83_0; };
    ::System::Boolean m_HasTargetRewardNotTaken_b_u_83_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_U_U_C_HASTARGETREWARDNOTTAKEN_B_83_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_U_U_C_HASTARGETREWARDNOTTAKEN_B_83_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasTargetRewardNotFinish_b_u_84_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HasTargetRewardNotFinish_b_u_84_0 { static constexpr ::std::uintptr_t rva = 0xDC1ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasTargetRewardNotFinish>b__84_0"; using Fn = Fn_m_HasTargetRewardNotFinish_b_u_84_0; };
    ::System::Boolean m_HasTargetRewardNotFinish_b_u_84_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_U_U_C_HASTARGETREWARDNOTFINISH_B_84_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_U_U_C_HASTARGETREWARDNOTFINISH_B_84_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetVoracityInvasionLevel_b_u_91_0 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetVoracityInvasionLevel_b_u_91_0 { static constexpr ::std::uintptr_t rva = 0xDC1ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetVoracityInvasionLevel>b__91_0"; using Fn = Fn_m_GetVoracityInvasionLevel_b_u_91_0; };
    ::System::UInt32 m_GetVoracityInvasionLevel_b_u_91_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_U_U_C_GETVORACITYINVASIONLEVEL_B_91_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_U_U_C_GETVORACITYINVASIONLEVEL_B_91_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMonsterDataByStageIndex_b_u_94_0 = ::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_m_GetMonsterDataByStageIndex_b_u_94_0 { static constexpr ::std::uintptr_t rva = 0xDC1ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMonsterDataByStageIndex>b__94_0"; using Fn = Fn_m_GetMonsterDataByStageIndex_b_u_94_0; };
    ::System::Int32 m_GetMonsterDataByStageIndex_b_u_94_0(::RPG::Client::MonsterData* a1, ::RPG::Client::MonsterData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_U_U_C_GETMONSTERDATABYSTAGEINDEX_B_94_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_U_U_C_GETMONSTERDATABYSTAGEINDEX_B_94_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeData__u_u_c) == 0x10, "ChallengeData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
