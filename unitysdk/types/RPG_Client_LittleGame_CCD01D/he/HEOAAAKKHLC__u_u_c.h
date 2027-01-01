#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEOAAAKKHLC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EAFCD00)
#define HEOAAAKKHLC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAFCD40)
#define HEOAAAKKHLC_U_U_C_CTOR_B_0_1_OFFSET UNITYSDK_OFFSET(0x1EAFCD50)
#define HEOAAAKKHLC_U_U_C_CTOR_B_0_2_OFFSET UNITYSDK_OFFSET(0x1EAFCD70)
#define HEOAAAKKHLC_U_U_C_CTOR_B_0_3_OFFSET UNITYSDK_OFFSET(0x1EAFCD90)
#define HEOAAAKKHLC_U_U_C_MAKECHOICE_B_18_0_OFFSET UNITYSDK_OFFSET(0x1EAFCDB0)
#define HEOAAAKKHLC_U_U_C_GENPROPSIMULATEINFO_SELECTBREAKSTYLE_B_31_0_OFFSET UNITYSDK_OFFSET(0x1EAFCDF0)

namespace offsets {
struct HEOAAAKKHLC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44671u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0xB6A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xB6A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_2 = 0xB6B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_3 = 0xB6B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_0 = 0xB6C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0xB6C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EAFCD00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAFCD40u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_1 = 0x1EAFCD50u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_2 = 0x1EAFCD70u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_3 = 0x1EAFCD90u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeChoice_b_u_18_0 = 0x1EAFCDB0u;
    static constexpr ::std::uintptr_t kRva_u_u_GenPropSimulateInfo_SelectBreakStyle_b_u_31_0 = 0x1EAFCDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEOAAAKKHLC__u_u_c_TypeDefinitionIndex = 44671u;
#pragma pack(push, 1)
class HEOAAAKKHLC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEOAAAKKHLC__u_u_c_TypeDefinitionIndex, 0xB6A0u));
    }
    [[nodiscard]] static ::HEOAAAKKHLC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HEOAAAKKHLC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HEOAAAKKHLC__u_u_c_TypeDefinitionIndex, 0xB6A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEOAAAKKHLC__u_u_c_TypeDefinitionIndex, 0xB6B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEOAAAKKHLC__u_u_c_TypeDefinitionIndex, 0xB6B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEOAAAKKHLC__u_u_c_TypeDefinitionIndex, 0xB6C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEOAAAKKHLC__u_u_c_TypeDefinitionIndex, 0xB6C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EAFCD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOAAAKKHLC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOAAAKKHLC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAFCD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOAAAKKHLC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOAAAKKHLC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_1 = ::RPG::GameCore::Match3::MatchThree1v1AIScoreApsect (*)(void*, ::RPG::GameCore::Match3::MatchThree1v1AIScoreAspectConfig*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0x1EAFCD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_1"; using Fn = Fn_u_u_ctor_b_u_0_1; };
    ::RPG::GameCore::Match3::MatchThree1v1AIScoreApsect u_u_ctor_b_u_0_1(::RPG::GameCore::Match3::MatchThree1v1AIScoreAspectConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOAAAKKHLC_U_U_C_CTOR_B_0_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Match3::MatchThree1v1AIScoreApsect (*)(void*, ::RPG::GameCore::Match3::MatchThree1v1AIScoreAspectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOAAAKKHLC_U_U_C_CTOR_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_2 = ::RPG::GameCore::MatchThreePropType (*)(void*, ::RPG::GameCore::Match3::MatchThree1v1AIPropPriorityConfig*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_2 { static constexpr ::std::uintptr_t rva = 0x1EAFCD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_2"; using Fn = Fn_u_u_ctor_b_u_0_2; };
    ::RPG::GameCore::MatchThreePropType u_u_ctor_b_u_0_2(::RPG::GameCore::Match3::MatchThree1v1AIPropPriorityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOAAAKKHLC_U_U_C_CTOR_B_0_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreePropType (*)(void*, ::RPG::GameCore::Match3::MatchThree1v1AIPropPriorityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOAAAKKHLC_U_U_C_CTOR_B_0_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_3 = ::System::UInt32 (*)(void*, ::RPG::GameCore::Match3::MatchThree1v1AIPropPriorityConfig*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_3 { static constexpr ::std::uintptr_t rva = 0x1EAFCD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_3"; using Fn = Fn_u_u_ctor_b_u_0_3; };
    ::System::UInt32 u_u_ctor_b_u_0_3(::RPG::GameCore::Match3::MatchThree1v1AIPropPriorityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOAAAKKHLC_U_U_C_CTOR_B_0_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::Match3::MatchThree1v1AIPropPriorityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOAAAKKHLC_U_U_C_CTOR_B_0_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_MakeChoice_b_u_18_0 = ::System::Int32 (*)(void*, ::PKJOPFLMLLB*, ::PKJOPFLMLLB*, const ::MethodInfo*);
    struct Hook_u_u_MakeChoice_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0x1EAFCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeChoice>b__18_0"; using Fn = Fn_u_u_MakeChoice_b_u_18_0; };
    ::System::Int32 u_u_MakeChoice_b_u_18_0(::PKJOPFLMLLB* a1, ::PKJOPFLMLLB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOAAAKKHLC_U_U_C_MAKECHOICE_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::PKJOPFLMLLB*, ::PKJOPFLMLLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOAAAKKHLC_U_U_C_MAKECHOICE_B_18_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_GenPropSimulateInfo_SelectBreakStyle_b_u_31_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_GenPropSimulateInfo_SelectBreakStyle_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0x1EAFCDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GenPropSimulateInfo_SelectBreakStyle>b__31_0"; using Fn = Fn_u_u_GenPropSimulateInfo_SelectBreakStyle_b_u_31_0; };
    ::System::Int32 u_u_GenPropSimulateInfo_SelectBreakStyle_b_u_31_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOAAAKKHLC_U_U_C_GENPROPSIMULATEINFO_SELECTBREAKSTYLE_B_31_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOAAAKKHLC_U_U_C_GENPROPSIMULATEINFO_SELECTBREAKSTYLE_B_31_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEOAAAKKHLC__u_u_c) == 0x10, "HEOAAAKKHLC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
