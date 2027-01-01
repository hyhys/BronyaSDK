#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define DHHMOPOLKBF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E512840)
#define DHHMOPOLKBF_EIFEDGJKDDA_OFFSET UNITYSDK_OFFSET(0x1E512590)
#define DHHMOPOLKBF_ECPHACDDFIH_OFFSET UNITYSDK_OFFSET(0x1E5125E0)
#define DHHMOPOLKBF_GET_CURRENTPERCENT_B_5_0_OFFSET UNITYSDK_OFFSET(0x1E512850)
#define DHHMOPOLKBF_GET_CURRENTPERCENT_B_5_1_OFFSET UNITYSDK_OFFSET(0x1E5128C0)
#define DHHMOPOLKBF_GET_CURRENTPERCENT_B_5_2_OFFSET UNITYSDK_OFFSET(0x1E512930)

namespace offsets {
struct DHHMOPOLKBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43457u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACOBAMHHFMI = 0x10u;
    static constexpr ::std::size_t kField_MJMABJODLIO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E512840u;
    static constexpr ::std::uintptr_t kRva_EIFEDGJKDDA = 0x1E512590u;
    static constexpr ::std::uintptr_t kRva_ECPHACDDFIH = 0x1E5125E0u;
    static constexpr ::std::uintptr_t kRva__get_CurrentPercent_b_u_5_0 = 0x1E512850u;
    static constexpr ::std::uintptr_t kRva__get_CurrentPercent_b_u_5_1 = 0x1E5128C0u;
    static constexpr ::std::uintptr_t kRva__get_CurrentPercent_b_u_5_2 = 0x1E512930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHHMOPOLKBF_TypeDefinitionIndex = 43457u;
#pragma pack(push, 1)
class DHHMOPOLKBF : public ::Il2CppObject {
public:
    ::Il2CppObject* ACOBAMHHFMI; // 0x10
    ::KPEKOKMONMJ* MJMABJODLIO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KPEKOKMONMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E512840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KPEKOKMONMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHHMOPOLKBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPEKOKMONMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHHMOPOLKBF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIFEDGJKDDA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EIFEDGJKDDA { static constexpr ::std::uintptr_t rva = 0x1E512590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIFEDGJKDDA"; using Fn = Fn_EIFEDGJKDDA; };
    ::System::Int32 EIFEDGJKDDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHHMOPOLKBF_EIFEDGJKDDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHHMOPOLKBF_EIFEDGJKDDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECPHACDDFIH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ECPHACDDFIH { static constexpr ::std::uintptr_t rva = 0x1E5125E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECPHACDDFIH"; using Fn = Fn_ECPHACDDFIH; };
    ::Il2CppObject* ECPHACDDFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHHMOPOLKBF_ECPHACDDFIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHHMOPOLKBF_ECPHACDDFIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_CurrentPercent_b_u_5_0 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook__get_CurrentPercent_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x1E512850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CurrentPercent>b__5_0"; using Fn = Fn__get_CurrentPercent_b_u_5_0; };
    ::System::Void _get_CurrentPercent_b_u_5_0(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHHMOPOLKBF_GET_CURRENTPERCENT_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHHMOPOLKBF_GET_CURRENTPERCENT_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_CurrentPercent_b_u_5_1 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook__get_CurrentPercent_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0x1E5128C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CurrentPercent>b__5_1"; using Fn = Fn__get_CurrentPercent_b_u_5_1; };
    ::System::Void _get_CurrentPercent_b_u_5_1(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHHMOPOLKBF_GET_CURRENTPERCENT_B_5_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHHMOPOLKBF_GET_CURRENTPERCENT_B_5_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_CurrentPercent_b_u_5_2 = ::System::Int32 (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__get_CurrentPercent_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0x1E512930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CurrentPercent>b__5_2"; using Fn = Fn__get_CurrentPercent_b_u_5_2; };
    ::System::Int32 _get_CurrentPercent_b_u_5_2(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHHMOPOLKBF_GET_CURRENTPERCENT_B_5_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHHMOPOLKBF_GET_CURRENTPERCENT_B_5_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHHMOPOLKBF) == 0x20, "DHHMOPOLKBF size mismatch");
static_assert(offsetof(DHHMOPOLKBF, ACOBAMHHFMI) == 0x10, "DHHMOPOLKBF.ACOBAMHHFMI offset mismatch");
static_assert(offsetof(DHHMOPOLKBF, MJMABJODLIO) == 0x18, "DHHMOPOLKBF.MJMABJODLIO offset mismatch");
UNITYSDK_DIAG_POP
