#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC1E740)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDC1E780)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CREATERECOMMENDCHALLENGELINEUPSINFO_B_29_0_OFFSET UNITYSDK_OFFSET(0xDC1E790)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CREATERECOMMENDCHALLENGELINEUPSINFO_B_29_1_OFFSET UNITYSDK_OFFSET(0xDC1E860)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CREATERECOMMENDCHALLENGELINEUPSINFO_B_29_2_OFFSET UNITYSDK_OFFSET(0xDC1E940)
#define RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CREATERECOMMENDCHALLENGELINEUPSINFO_B_29_3_OFFSET UNITYSDK_OFFSET(0xDC1E9B0)

namespace RPG::Client {
namespace offsets {
struct ChallengeFriendRecommendLineupData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65753u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x76BC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_3 = 0x76BC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_2 = 0x76BD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_1 = 0x76BD8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76BE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC1E740u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC1E780u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_0 = 0xDC1E790u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_1 = 0xDC1E860u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_2 = 0xDC1E940u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_3 = 0xDC1E9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeFriendRecommendLineupData__u_u_c_TypeDefinitionIndex = 65753u;
#pragma pack(push, 1)
class ChallengeFriendRecommendLineupData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeFriendRecommendLineupData__u_u_c_TypeDefinitionIndex, 0x76BC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeFriendRecommendLineupData__u_u_c_TypeDefinitionIndex, 0x76BC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeFriendRecommendLineupData__u_u_c_TypeDefinitionIndex, 0x76BD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeFriendRecommendLineupData__u_u_c_TypeDefinitionIndex, 0x76BD8u));
    }
    [[nodiscard]] static ::RPG::Client::ChallengeFriendRecommendLineupData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChallengeFriendRecommendLineupData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeFriendRecommendLineupData__u_u_c_TypeDefinitionIndex, 0x76BE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC1E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC1E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_0 = ::System::Boolean (*)(void*, ::FPDCINMDJCE*, const ::MethodInfo*);
    struct Hook_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xDC1E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateRecommendChallengeLineupsInfo>b__29_0"; using Fn = Fn_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_0; };
    ::System::Boolean u_u_CreateRecommendChallengeLineupsInfo_b_u_29_0(::FPDCINMDJCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CREATERECOMMENDCHALLENGELINEUPSINFO_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPDCINMDJCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CREATERECOMMENDCHALLENGELINEUPSINFO_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_1 = ::System::Boolean (*)(void*, ::FPDCINMDJCE*, const ::MethodInfo*);
    struct Hook_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_1 { static constexpr ::std::uintptr_t rva = 0xDC1E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateRecommendChallengeLineupsInfo>b__29_1"; using Fn = Fn_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_1; };
    ::System::Boolean u_u_CreateRecommendChallengeLineupsInfo_b_u_29_1(::FPDCINMDJCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CREATERECOMMENDCHALLENGELINEUPSINFO_B_29_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPDCINMDJCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CREATERECOMMENDCHALLENGELINEUPSINFO_B_29_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_2 = ::ADBNDDAJGBP* (*)(void*, ::FPDCINMDJCE*, const ::MethodInfo*);
    struct Hook_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_2 { static constexpr ::std::uintptr_t rva = 0xDC1E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateRecommendChallengeLineupsInfo>b__29_2"; using Fn = Fn_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_2; };
    ::ADBNDDAJGBP* u_u_CreateRecommendChallengeLineupsInfo_b_u_29_2(::FPDCINMDJCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CREATERECOMMENDCHALLENGELINEUPSINFO_B_29_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADBNDDAJGBP* (*)(void*, ::FPDCINMDJCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CREATERECOMMENDCHALLENGELINEUPSINFO_B_29_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_3 = ::ADBNDDAJGBP* (*)(void*, ::FPDCINMDJCE*, const ::MethodInfo*);
    struct Hook_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_3 { static constexpr ::std::uintptr_t rva = 0xDC1E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateRecommendChallengeLineupsInfo>b__29_3"; using Fn = Fn_u_u_CreateRecommendChallengeLineupsInfo_b_u_29_3; };
    ::ADBNDDAJGBP* u_u_CreateRecommendChallengeLineupsInfo_b_u_29_3(::FPDCINMDJCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CREATERECOMMENDCHALLENGELINEUPSINFO_B_29_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADBNDDAJGBP* (*)(void*, ::FPDCINMDJCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEFRIENDRECOMMENDLINEUPDATA_U_U_C_CREATERECOMMENDCHALLENGELINEUPSINFO_B_29_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeFriendRecommendLineupData__u_u_c) == 0x10, "ChallengeFriendRecommendLineupData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
