#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC48630)
#define RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDC48670)
#define RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CHECKHASANYPEAKISPASSED_B_52_0_OFFSET UNITYSDK_OFFSET(0xDC48680)
#define RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CHECKHASANYPEAKISPASSEDINBESTRECORD_B_53_0_OFFSET UNITYSDK_OFFSET(0xDC486A0)
#define RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CHECKALLNORMALHASPERFECTPASSED_B_54_0_OFFSET UNITYSDK_OFFSET(0xDC486C0)
#define RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_GETLEVELPROGRESSINFO_B_59_0_OFFSET UNITYSDK_OFFSET(0xDC48700)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakGroup__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65801u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x770A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_52_0 = 0x770A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_54_0 = 0x770B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_0 = 0x770B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_59_0 = 0x770C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC48630u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC48670u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasAnyPeakIsPassed_b_u_52_0 = 0xDC48680u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasAnyPeakIsPassedInBestRecord_b_u_53_0 = 0xDC486A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAllNormalHasPerfectPassed_b_u_54_0 = 0xDC486C0u;
    static constexpr ::std::uintptr_t kRva_m_GetLevelProgressInfo_b_u_59_0 = 0xDC48700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakGroup__u_u_c_TypeDefinitionIndex = 65801u;
#pragma pack(push, 1)
class ChallengePeakGroup__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ChallengePeakGroup__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChallengePeakGroup__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeakGroup__u_u_c_TypeDefinitionIndex, 0x770A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_52_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeakGroup__u_u_c_TypeDefinitionIndex, 0x770A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_54_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeakGroup__u_u_c_TypeDefinitionIndex, 0x770B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_53_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeakGroup__u_u_c_TypeDefinitionIndex, 0x770B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_59_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeakGroup__u_u_c_TypeDefinitionIndex, 0x770C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC48630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC48670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckHasAnyPeakIsPassed_b_u_52_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*);
    struct Hook_m_CheckHasAnyPeakIsPassed_b_u_52_0 { static constexpr ::std::uintptr_t rva = 0xDC48680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckHasAnyPeakIsPassed>b__52_0"; using Fn = Fn_m_CheckHasAnyPeakIsPassed_b_u_52_0; };
    ::System::Boolean m_CheckHasAnyPeakIsPassed_b_u_52_0(::RPG::Client::ChallengePeak* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CHECKHASANYPEAKISPASSED_B_52_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CHECKHASANYPEAKISPASSED_B_52_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckHasAnyPeakIsPassedInBestRecord_b_u_53_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*);
    struct Hook_m_CheckHasAnyPeakIsPassedInBestRecord_b_u_53_0 { static constexpr ::std::uintptr_t rva = 0xDC486A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckHasAnyPeakIsPassedInBestRecord>b__53_0"; using Fn = Fn_m_CheckHasAnyPeakIsPassedInBestRecord_b_u_53_0; };
    ::System::Boolean m_CheckHasAnyPeakIsPassedInBestRecord_b_u_53_0(::RPG::Client::ChallengePeak* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CHECKHASANYPEAKISPASSEDINBESTRECORD_B_53_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CHECKHASANYPEAKISPASSEDINBESTRECORD_B_53_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckAllNormalHasPerfectPassed_b_u_54_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*);
    struct Hook_m_CheckAllNormalHasPerfectPassed_b_u_54_0 { static constexpr ::std::uintptr_t rva = 0xDC486C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckAllNormalHasPerfectPassed>b__54_0"; using Fn = Fn_m_CheckAllNormalHasPerfectPassed_b_u_54_0; };
    ::System::Boolean m_CheckAllNormalHasPerfectPassed_b_u_54_0(::RPG::Client::ChallengePeak* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CHECKALLNORMALHASPERFECTPASSED_B_54_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_CHECKALLNORMALHASPERFECTPASSED_B_54_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLevelProgressInfo_b_u_59_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*);
    struct Hook_m_GetLevelProgressInfo_b_u_59_0 { static constexpr ::std::uintptr_t rva = 0xDC48700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetLevelProgressInfo>b__59_0"; using Fn = Fn_m_GetLevelProgressInfo_b_u_59_0; };
    ::System::Boolean m_GetLevelProgressInfo_b_u_59_0(::RPG::Client::ChallengePeak* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_GETLEVELPROGRESSINFO_B_59_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKGROUP_U_U_C_GETLEVELPROGRESSINFO_B_59_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakGroup__u_u_c) == 0x10, "ChallengePeakGroup__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
