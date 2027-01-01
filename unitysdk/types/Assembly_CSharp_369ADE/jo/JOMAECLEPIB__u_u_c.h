#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOMAECLEPIB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1C6330)
#define JOMAECLEPIB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C6370)
#define JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_1_OFFSET UNITYSDK_OFFSET(0xC1C6380)
#define JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_4_OFFSET UNITYSDK_OFFSET(0xC1C64B0)
#define JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_2_OFFSET UNITYSDK_OFFSET(0xC1C64D0)
#define JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_3_OFFSET UNITYSDK_OFFSET(0xC1C64F0)
#define JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_5_OFFSET UNITYSDK_OFFSET(0xC1C6630)

namespace offsets {
struct JOMAECLEPIB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84450u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x13160u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_3 = 0x13168u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_1 = 0x13170u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_4 = 0x13178u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_2 = 0x13180u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_5 = 0x13188u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC1C6330u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1C6370u;
    static constexpr ::std::uintptr_t kRva_u_u_DetermineAutoUnlockedPathPoint_b_u_17_1 = 0xC1C6380u;
    static constexpr ::std::uintptr_t kRva_u_u_DetermineAutoUnlockedPathPoint_b_u_17_4 = 0xC1C64B0u;
    static constexpr ::std::uintptr_t kRva_u_u_DetermineAutoUnlockedPathPoint_b_u_17_2 = 0xC1C64D0u;
    static constexpr ::std::uintptr_t kRva_u_u_DetermineAutoUnlockedPathPoint_b_u_17_3 = 0xC1C64F0u;
    static constexpr ::std::uintptr_t kRva_u_u_DetermineAutoUnlockedPathPoint_b_u_17_5 = 0xC1C6630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOMAECLEPIB__u_u_c_TypeDefinitionIndex = 84450u;
#pragma pack(push, 1)
class JOMAECLEPIB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JOMAECLEPIB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JOMAECLEPIB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JOMAECLEPIB__u_u_c_TypeDefinitionIndex, 0x13160u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JOMAECLEPIB__u_u_c_TypeDefinitionIndex, 0x13168u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JOMAECLEPIB__u_u_c_TypeDefinitionIndex, 0x13170u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JOMAECLEPIB__u_u_c_TypeDefinitionIndex, 0x13178u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JOMAECLEPIB__u_u_c_TypeDefinitionIndex, 0x13180u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JOMAECLEPIB__u_u_c_TypeDefinitionIndex, 0x13188u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC1C6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1C6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DetermineAutoUnlockedPathPoint_b_u_17_1 = ::System::Boolean (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*);
    struct Hook_u_u_DetermineAutoUnlockedPathPoint_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0xC1C6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DetermineAutoUnlockedPathPoint>b__17_1"; using Fn = Fn_u_u_DetermineAutoUnlockedPathPoint_b_u_17_1; };
    ::System::Boolean u_u_DetermineAutoUnlockedPathPoint_b_u_17_1(::PHCMIJEDENP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DetermineAutoUnlockedPathPoint_b_u_17_4 = ::System::Boolean (*)(void*, ::GMDIBFIGIEG*, const ::MethodInfo*);
    struct Hook_u_u_DetermineAutoUnlockedPathPoint_b_u_17_4 { static constexpr ::std::uintptr_t rva = 0xC1C64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DetermineAutoUnlockedPathPoint>b__17_4"; using Fn = Fn_u_u_DetermineAutoUnlockedPathPoint_b_u_17_4; };
    ::System::Boolean u_u_DetermineAutoUnlockedPathPoint_b_u_17_4(::GMDIBFIGIEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GMDIBFIGIEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DetermineAutoUnlockedPathPoint_b_u_17_2 = ::System::UInt32 (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*);
    struct Hook_u_u_DetermineAutoUnlockedPathPoint_b_u_17_2 { static constexpr ::std::uintptr_t rva = 0xC1C64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DetermineAutoUnlockedPathPoint>b__17_2"; using Fn = Fn_u_u_DetermineAutoUnlockedPathPoint_b_u_17_2; };
    ::System::UInt32 u_u_DetermineAutoUnlockedPathPoint_b_u_17_2(::PHCMIJEDENP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DetermineAutoUnlockedPathPoint_b_u_17_3 = ::System::UInt32 (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*);
    struct Hook_u_u_DetermineAutoUnlockedPathPoint_b_u_17_3 { static constexpr ::std::uintptr_t rva = 0xC1C64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DetermineAutoUnlockedPathPoint>b__17_3"; using Fn = Fn_u_u_DetermineAutoUnlockedPathPoint_b_u_17_3; };
    ::System::UInt32 u_u_DetermineAutoUnlockedPathPoint_b_u_17_3(::PHCMIJEDENP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DetermineAutoUnlockedPathPoint_b_u_17_5 = ::System::Boolean (*)(void*, ::GMDIBFIGIEG*, const ::MethodInfo*);
    struct Hook_u_u_DetermineAutoUnlockedPathPoint_b_u_17_5 { static constexpr ::std::uintptr_t rva = 0xC1C6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DetermineAutoUnlockedPathPoint>b__17_5"; using Fn = Fn_u_u_DetermineAutoUnlockedPathPoint_b_u_17_5; };
    ::System::Boolean u_u_DetermineAutoUnlockedPathPoint_b_u_17_5(::GMDIBFIGIEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GMDIBFIGIEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_U_U_C_DETERMINEAUTOUNLOCKEDPATHPOINT_B_17_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOMAECLEPIB__u_u_c) == 0x10, "JOMAECLEPIB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
