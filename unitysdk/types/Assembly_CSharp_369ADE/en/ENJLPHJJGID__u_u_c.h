#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENJLPHJJGID_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F8ACA0)
#define ENJLPHJJGID_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16F8ACD0)
#define ENJLPHJJGID_U_U_C_GETSTORYLEVELCONFIGS_B_2_1_OFFSET UNITYSDK_OFFSET(0x16F8ACE0)
#define ENJLPHJJGID_U_U_C_GETSTORYLEVELCONFIGS_B_2_2_OFFSET UNITYSDK_OFFSET(0x16F8AD00)
#define ENJLPHJJGID_U_U_C_GETSTORYLEVELCONFIGS_B_2_3_OFFSET UNITYSDK_OFFSET(0x16F8AD20)
#define ENJLPHJJGID_U_U_C_GETCHALLENGELEVELCONFIGS_B_3_0_OFFSET UNITYSDK_OFFSET(0x16F8AD30)

namespace offsets {
struct ENJLPHJJGID__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85991u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x8750u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x8758u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_2 = 0x8760u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_3 = 0x8768u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x8770u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F8ACA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F8ACD0u;
    static constexpr ::std::uintptr_t kRva_m_GetStoryLevelConfigs_b_u_2_1 = 0x16F8ACE0u;
    static constexpr ::std::uintptr_t kRva_m_GetStoryLevelConfigs_b_u_2_2 = 0x16F8AD00u;
    static constexpr ::std::uintptr_t kRva_m_GetStoryLevelConfigs_b_u_2_3 = 0x16F8AD20u;
    static constexpr ::std::uintptr_t kRva_m_GetChallengeLevelConfigs_b_u_3_0 = 0x16F8AD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENJLPHJJGID__u_u_c_TypeDefinitionIndex = 85991u;
#pragma pack(push, 1)
class ENJLPHJJGID__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ENJLPHJJGID__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ENJLPHJJGID__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ENJLPHJJGID__u_u_c_TypeDefinitionIndex, 0x8750u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ENJLPHJJGID__u_u_c_TypeDefinitionIndex, 0x8758u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ENJLPHJJGID__u_u_c_TypeDefinitionIndex, 0x8760u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ENJLPHJJGID__u_u_c_TypeDefinitionIndex, 0x8768u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ENJLPHJJGID__u_u_c_TypeDefinitionIndex, 0x8770u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F8ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJLPHJJGID_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJLPHJJGID_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F8ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJLPHJJGID_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJLPHJJGID_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetStoryLevelConfigs_b_u_2_1 = ::System::Boolean (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*);
    struct Hook_m_GetStoryLevelConfigs_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0x16F8ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetStoryLevelConfigs>b__2_1"; using Fn = Fn_m_GetStoryLevelConfigs_b_u_2_1; };
    ::System::Boolean m_GetStoryLevelConfigs_b_u_2_1(::FKIAKJIEDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJLPHJJGID_U_U_C_GETSTORYLEVELCONFIGS_B_2_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJLPHJJGID_U_U_C_GETSTORYLEVELCONFIGS_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetStoryLevelConfigs_b_u_2_2 = ::System::UInt32 (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*);
    struct Hook_m_GetStoryLevelConfigs_b_u_2_2 { static constexpr ::std::uintptr_t rva = 0x16F8AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetStoryLevelConfigs>b__2_2"; using Fn = Fn_m_GetStoryLevelConfigs_b_u_2_2; };
    ::System::UInt32 m_GetStoryLevelConfigs_b_u_2_2(::FKIAKJIEDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJLPHJJGID_U_U_C_GETSTORYLEVELCONFIGS_B_2_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJLPHJJGID_U_U_C_GETSTORYLEVELCONFIGS_B_2_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetStoryLevelConfigs_b_u_2_3 = ::FKIAKJIEDFP* (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*);
    struct Hook_m_GetStoryLevelConfigs_b_u_2_3 { static constexpr ::std::uintptr_t rva = 0x16F8AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetStoryLevelConfigs>b__2_3"; using Fn = Fn_m_GetStoryLevelConfigs_b_u_2_3; };
    ::FKIAKJIEDFP* m_GetStoryLevelConfigs_b_u_2_3(::FKIAKJIEDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJLPHJJGID_U_U_C_GETSTORYLEVELCONFIGS_B_2_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKIAKJIEDFP* (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJLPHJJGID_U_U_C_GETSTORYLEVELCONFIGS_B_2_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetChallengeLevelConfigs_b_u_3_0 = ::System::Boolean (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*);
    struct Hook_m_GetChallengeLevelConfigs_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x16F8AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetChallengeLevelConfigs>b__3_0"; using Fn = Fn_m_GetChallengeLevelConfigs_b_u_3_0; };
    ::System::Boolean m_GetChallengeLevelConfigs_b_u_3_0(::FKIAKJIEDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJLPHJJGID_U_U_C_GETCHALLENGELEVELCONFIGS_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJLPHJJGID_U_U_C_GETCHALLENGELEVELCONFIGS_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENJLPHJJGID__u_u_c) == 0x10, "ENJLPHJJGID__u_u_c size mismatch");
UNITYSDK_DIAG_POP
