#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMOJGMOMFPK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEFE1E20)
#define CMOJGMOMFPK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEFE1E60)
#define CMOJGMOMFPK_U_U_C_CREATE_B_0_0_OFFSET UNITYSDK_OFFSET(0xEFE1E70)
#define CMOJGMOMFPK_U_U_C_CREATE_B_0_1_OFFSET UNITYSDK_OFFSET(0xEFE1E80)
#define CMOJGMOMFPK_U_U_C_CREATE_B_0_2_OFFSET UNITYSDK_OFFSET(0xEFE22D0)
#define CMOJGMOMFPK_U_U_C_CREATE_B_0_3_OFFSET UNITYSDK_OFFSET(0xEFE22F0)
#define CMOJGMOMFPK_U_U_C_CREATE_B_0_4_OFFSET UNITYSDK_OFFSET(0xEFE2310)

namespace offsets {
struct CMOJGMOMFPK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64142u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_3 = 0xEE90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_4 = 0xEE98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0xEEA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0xEEA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_2 = 0xEEB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xEEB8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEFE1E20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFE1E60u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0_0 = 0xEFE1E70u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0_1 = 0xEFE1E80u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0_2 = 0xEFE22D0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0_3 = 0xEFE22F0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0_4 = 0xEFE2310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMOJGMOMFPK__u_u_c_TypeDefinitionIndex = 64142u;
#pragma pack(push, 1)
class CMOJGMOMFPK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CMOJGMOMFPK__u_u_c_TypeDefinitionIndex, 0xEE90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CMOJGMOMFPK__u_u_c_TypeDefinitionIndex, 0xEE98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CMOJGMOMFPK__u_u_c_TypeDefinitionIndex, 0xEEA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CMOJGMOMFPK__u_u_c_TypeDefinitionIndex, 0xEEA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CMOJGMOMFPK__u_u_c_TypeDefinitionIndex, 0xEEB0u));
    }
    [[nodiscard]] static ::CMOJGMOMFPK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CMOJGMOMFPK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CMOJGMOMFPK__u_u_c_TypeDefinitionIndex, 0xEEB8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEFE1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOJGMOMFPK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOJGMOMFPK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFE1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOJGMOMFPK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOJGMOMFPK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0_0 = ::RPG::GameCore::ActivityLocalLegendRewardType (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xEFE1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0_0"; using Fn = Fn_m_Create_b_u_0_0; };
    ::RPG::GameCore::ActivityLocalLegendRewardType m_Create_b_u_0_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOJGMOMFPK_U_U_C_CREATE_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityLocalLegendRewardType (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOJGMOMFPK_U_U_C_CREATE_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_0_1 = ::RPG::Client::ActivityLocalLegendRewardGroup* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xEFE1E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0_1"; using Fn = Fn_m_Create_b_u_0_1; };
    ::RPG::Client::ActivityLocalLegendRewardGroup* m_Create_b_u_0_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOJGMOMFPK_U_U_C_CREATE_B_0_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLocalLegendRewardGroup* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOJGMOMFPK_U_U_C_CREATE_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_0_2 = ::System::Int32 (*)(void*, ::FHDJBLEGAHH*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0_2 { static constexpr ::std::uintptr_t rva = 0xEFE22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0_2"; using Fn = Fn_m_Create_b_u_0_2; };
    ::System::Int32 m_Create_b_u_0_2(::FHDJBLEGAHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOJGMOMFPK_U_U_C_CREATE_B_0_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FHDJBLEGAHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOJGMOMFPK_U_U_C_CREATE_B_0_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_0_3 = ::System::UInt32 (*)(void*, ::FHDJBLEGAHH*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0_3 { static constexpr ::std::uintptr_t rva = 0xEFE22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0_3"; using Fn = Fn_m_Create_b_u_0_3; };
    ::System::UInt32 m_Create_b_u_0_3(::FHDJBLEGAHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOJGMOMFPK_U_U_C_CREATE_B_0_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::FHDJBLEGAHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOJGMOMFPK_U_U_C_CREATE_B_0_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_0_4 = ::System::UInt32 (*)(void*, ::FHDJBLEGAHH*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0_4 { static constexpr ::std::uintptr_t rva = 0xEFE2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0_4"; using Fn = Fn_m_Create_b_u_0_4; };
    ::System::UInt32 m_Create_b_u_0_4(::FHDJBLEGAHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOJGMOMFPK_U_U_C_CREATE_B_0_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::FHDJBLEGAHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOJGMOMFPK_U_U_C_CREATE_B_0_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMOJGMOMFPK__u_u_c) == 0x10, "CMOJGMOMFPK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
