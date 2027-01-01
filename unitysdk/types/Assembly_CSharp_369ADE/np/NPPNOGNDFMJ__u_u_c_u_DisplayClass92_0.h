#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDCFB40)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_0_OFFSET UNITYSDK_OFFSET(0xCDD5220)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_1_OFFSET UNITYSDK_OFFSET(0xCDD5240)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_4_OFFSET UNITYSDK_OFFSET(0xCDD5260)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_5_OFFSET UNITYSDK_OFFSET(0xCDD5280)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_10_OFFSET UNITYSDK_OFFSET(0xCDD52A0)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_11_OFFSET UNITYSDK_OFFSET(0xCDD53E0)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_12_OFFSET UNITYSDK_OFFSET(0xCDD5400)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_13_OFFSET UNITYSDK_OFFSET(0xCDD5420)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_14_OFFSET UNITYSDK_OFFSET(0xCDD5520)

namespace offsets {
struct NPPNOGNDFMJ__u_u_c_u_DisplayClass92_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63047u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_config = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDCFB40u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPerformancePlatformOperations_b_u_0 = 0xCDD5220u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPerformancePlatformOperations_b_u_1 = 0xCDD5240u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPerformancePlatformOperations_b_u_4 = 0xCDD5260u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPerformancePlatformOperations_b_u_5 = 0xCDD5280u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPerformancePlatformOperations_b_u_10 = 0xCDD52A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPerformancePlatformOperations_b_u_11 = 0xCDD53E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPerformancePlatformOperations_b_u_12 = 0xCDD5400u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPerformancePlatformOperations_b_u_13 = 0xCDD5420u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPerformancePlatformOperations_b_u_14 = 0xCDD5520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__u_u_c_u_DisplayClass92_0_TypeDefinitionIndex = 63047u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__u_u_c_u_DisplayClass92_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameSandboxPerformanceConfig* config; // 0x10
    ::NPPNOGNDFMJ* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDCFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyPerformancePlatformOperations_b_u_0 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyPerformancePlatformOperations_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDD5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPerformancePlatformOperations>b__0"; using Fn = Fn_u_u_ApplyPerformancePlatformOperations_b_u_0; };
    ::System::Int32 u_u_ApplyPerformancePlatformOperations_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyPerformancePlatformOperations_b_u_1 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ApplyPerformancePlatformOperations_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCDD5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPerformancePlatformOperations>b__1"; using Fn = Fn_u_u_ApplyPerformancePlatformOperations_b_u_1; };
    ::System::Void u_u_ApplyPerformancePlatformOperations_b_u_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ApplyPerformancePlatformOperations_b_u_4 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyPerformancePlatformOperations_b_u_4 { static constexpr ::std::uintptr_t rva = 0xCDD5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPerformancePlatformOperations>b__4"; using Fn = Fn_u_u_ApplyPerformancePlatformOperations_b_u_4; };
    ::System::Int32 u_u_ApplyPerformancePlatformOperations_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyPerformancePlatformOperations_b_u_5 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ApplyPerformancePlatformOperations_b_u_5 { static constexpr ::std::uintptr_t rva = 0xCDD5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPerformancePlatformOperations>b__5"; using Fn = Fn_u_u_ApplyPerformancePlatformOperations_b_u_5; };
    ::System::Void u_u_ApplyPerformancePlatformOperations_b_u_5(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ApplyPerformancePlatformOperations_b_u_10 = ::System::IDisposable* (*)(void*, ::DPJBOGJEJEF*, const ::MethodInfo*);
    struct Hook_u_u_ApplyPerformancePlatformOperations_b_u_10 { static constexpr ::std::uintptr_t rva = 0xCDD52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPerformancePlatformOperations>b__10"; using Fn = Fn_u_u_ApplyPerformancePlatformOperations_b_u_10; };
    ::System::IDisposable* u_u_ApplyPerformancePlatformOperations_b_u_10(::DPJBOGJEJEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_10_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::DPJBOGJEJEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_10_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ApplyPerformancePlatformOperations_b_u_11 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyPerformancePlatformOperations_b_u_11 { static constexpr ::std::uintptr_t rva = 0xCDD53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPerformancePlatformOperations>b__11"; using Fn = Fn_u_u_ApplyPerformancePlatformOperations_b_u_11; };
    ::System::Int32 u_u_ApplyPerformancePlatformOperations_b_u_11(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_11_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_11_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyPerformancePlatformOperations_b_u_12 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ApplyPerformancePlatformOperations_b_u_12 { static constexpr ::std::uintptr_t rva = 0xCDD5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPerformancePlatformOperations>b__12"; using Fn = Fn_u_u_ApplyPerformancePlatformOperations_b_u_12; };
    ::System::Void u_u_ApplyPerformancePlatformOperations_b_u_12(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_12_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_12_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ApplyPerformancePlatformOperations_b_u_13 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyPerformancePlatformOperations_b_u_13 { static constexpr ::std::uintptr_t rva = 0xCDD5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPerformancePlatformOperations>b__13"; using Fn = Fn_u_u_ApplyPerformancePlatformOperations_b_u_13; };
    ::System::Void u_u_ApplyPerformancePlatformOperations_b_u_13(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_13_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_13_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyPerformancePlatformOperations_b_u_14 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyPerformancePlatformOperations_b_u_14 { static constexpr ::std::uintptr_t rva = 0xCDD5520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPerformancePlatformOperations>b__14"; using Fn = Fn_u_u_ApplyPerformancePlatformOperations_b_u_14; };
    ::System::Void u_u_ApplyPerformancePlatformOperations_b_u_14(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_14_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS92_0_APPLYPERFORMANCEPLATFORMOPERATIONS_B_14_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__u_u_c_u_DisplayClass92_0) == 0x20, "NPPNOGNDFMJ__u_u_c_u_DisplayClass92_0 size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass92_0, config) == 0x10, "NPPNOGNDFMJ__u_u_c_u_DisplayClass92_0.config offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass92_0, u_u_4_u_this) == 0x18, "NPPNOGNDFMJ__u_u_c_u_DisplayClass92_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
