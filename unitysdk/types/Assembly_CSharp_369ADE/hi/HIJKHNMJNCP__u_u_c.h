#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIJKHNMJNCP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x177B4600)
#define HIJKHNMJNCP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x177B4640)
#define HIJKHNMJNCP_U_U_C_WAITUNTILIDLEASYNC_B_6_0_OFFSET UNITYSDK_OFFSET(0x177B4650)
#define HIJKHNMJNCP_U_U_C_OPENREWARDSWITCHASYNC_B_8_1_OFFSET UNITYSDK_OFFSET(0x177B4730)
#define HIJKHNMJNCP_U_U_C_OPENLEVELSELECT_B_17_0_OFFSET UNITYSDK_OFFSET(0x177B4850)

namespace offsets {
struct HIJKHNMJNCP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86121u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x781E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x781E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x781F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x781F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x177B4600u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177B4640u;
    static constexpr ::std::uintptr_t kRva_m_WaitUntilIdleAsync_b_u_6_0 = 0x177B4650u;
    static constexpr ::std::uintptr_t kRva_m_OpenRewardSwitchAsync_b_u_8_1 = 0x177B4730u;
    static constexpr ::std::uintptr_t kRva_m_OpenLevelSelect_b_u_17_0 = 0x177B4850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIJKHNMJNCP__u_u_c_TypeDefinitionIndex = 86121u;
#pragma pack(push, 1)
class HIJKHNMJNCP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HIJKHNMJNCP__u_u_c_TypeDefinitionIndex, 0x781E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HIJKHNMJNCP__u_u_c_TypeDefinitionIndex, 0x781E8u));
    }
    [[nodiscard]] static ::HIJKHNMJNCP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HIJKHNMJNCP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HIJKHNMJNCP__u_u_c_TypeDefinitionIndex, 0x781F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HIJKHNMJNCP__u_u_c_TypeDefinitionIndex, 0x781F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x177B4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177B4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WaitUntilIdleAsync_b_u_6_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_WaitUntilIdleAsync_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x177B4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<WaitUntilIdleAsync>b__6_0"; using Fn = Fn_m_WaitUntilIdleAsync_b_u_6_0; };
    ::System::Boolean m_WaitUntilIdleAsync_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_WAITUNTILIDLEASYNC_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_WAITUNTILIDLEASYNC_B_6_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenRewardSwitchAsync_b_u_8_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OpenRewardSwitchAsync_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0x177B4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenRewardSwitchAsync>b__8_1"; using Fn = Fn_m_OpenRewardSwitchAsync_b_u_8_1; };
    ::System::Void m_OpenRewardSwitchAsync_b_u_8_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_OPENREWARDSWITCHASYNC_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_OPENREWARDSWITCHASYNC_B_8_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OpenLevelSelect_b_u_17_0 = ::JAOMMOIAIIB* (*)(void*, ::DLBGMDBKLED__BKNDAPGOMPB*, const ::MethodInfo*);
    struct Hook_m_OpenLevelSelect_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x177B4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenLevelSelect>b__17_0"; using Fn = Fn_m_OpenLevelSelect_b_u_17_0; };
    ::JAOMMOIAIIB* m_OpenLevelSelect_b_u_17_0(::DLBGMDBKLED__BKNDAPGOMPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_OPENLEVELSELECT_B_17_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAOMMOIAIIB* (*)(void*, ::DLBGMDBKLED__BKNDAPGOMPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_OPENLEVELSELECT_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIJKHNMJNCP__u_u_c) == 0x10, "HIJKHNMJNCP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
