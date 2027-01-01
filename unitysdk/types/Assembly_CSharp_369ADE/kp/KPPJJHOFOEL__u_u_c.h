#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPPJJHOFOEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC59A4F0)
#define KPPJJHOFOEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC59A530)
#define KPPJJHOFOEL_U_U_C_INIT_B_26_0_OFFSET UNITYSDK_OFFSET(0xC59A540)
#define KPPJJHOFOEL_U_U_C_INIT_B_26_2_OFFSET UNITYSDK_OFFSET(0xC59A560)
#define KPPJJHOFOEL_U_U_C_INIT_B_26_3_OFFSET UNITYSDK_OFFSET(0xC59A600)
#define KPPJJHOFOEL_U_U_C_ISCURRENTLOADOUTCOMPLETE_B_36_0_OFFSET UNITYSDK_OFFSET(0xC59A6A0)
#define KPPJJHOFOEL_U_U_C_ISCURRENTLOADOUTCOMPLETE_B_36_1_OFFSET UNITYSDK_OFFSET(0xC59A6B0)

namespace offsets {
struct KPPJJHOFOEL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85981u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_2 = 0x50280u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x50288u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_1 = 0x50290u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_3 = 0x50298u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x502A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x502A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC59A4F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC59A530u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_26_0 = 0xC59A540u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_26_2 = 0xC59A560u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_26_3 = 0xC59A600u;
    static constexpr ::std::uintptr_t kRva_m_IsCurrentLoadoutComplete_b_u_36_0 = 0xC59A6A0u;
    static constexpr ::std::uintptr_t kRva_m_IsCurrentLoadoutComplete_b_u_36_1 = 0xC59A6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPPJJHOFOEL__u_u_c_TypeDefinitionIndex = 85981u;
#pragma pack(push, 1)
class KPPJJHOFOEL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPPJJHOFOEL__u_u_c_TypeDefinitionIndex, 0x50280u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPPJJHOFOEL__u_u_c_TypeDefinitionIndex, 0x50288u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPPJJHOFOEL__u_u_c_TypeDefinitionIndex, 0x50290u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPPJJHOFOEL__u_u_c_TypeDefinitionIndex, 0x50298u));
    }
    [[nodiscard]] static ::KPPJJHOFOEL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KPPJJHOFOEL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KPPJJHOFOEL__u_u_c_TypeDefinitionIndex, 0x502A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPPJJHOFOEL__u_u_c_TypeDefinitionIndex, 0x502A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC59A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPJJHOFOEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPJJHOFOEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC59A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPJJHOFOEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPJJHOFOEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_26_0 = ::System::UInt32 (*)(void*, ::JDJIDCGFMNA*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xC59A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__26_0"; using Fn = Fn_u_u_Init_b_u_26_0; };
    ::System::UInt32 u_u_Init_b_u_26_0(::JDJIDCGFMNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPJJHOFOEL_U_U_C_INIT_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::JDJIDCGFMNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPJJHOFOEL_U_U_C_INIT_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_26_2 = ::Il2CppObject* (*)(void*, ::BEHJIPINJGI*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_26_2 { static constexpr ::std::uintptr_t rva = 0xC59A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__26_2"; using Fn = Fn_u_u_Init_b_u_26_2; };
    ::Il2CppObject* u_u_Init_b_u_26_2(::BEHJIPINJGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPJJHOFOEL_U_U_C_INIT_B_26_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::BEHJIPINJGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPJJHOFOEL_U_U_C_INIT_B_26_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_26_3 = ::Il2CppObject* (*)(void*, ::BEHJIPINJGI*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_26_3 { static constexpr ::std::uintptr_t rva = 0xC59A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__26_3"; using Fn = Fn_u_u_Init_b_u_26_3; };
    ::Il2CppObject* u_u_Init_b_u_26_3(::BEHJIPINJGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPJJHOFOEL_U_U_C_INIT_B_26_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::BEHJIPINJGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPJJHOFOEL_U_U_C_INIT_B_26_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsCurrentLoadoutComplete_b_u_36_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsCurrentLoadoutComplete_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xC59A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsCurrentLoadoutComplete>b__36_0"; using Fn = Fn_m_IsCurrentLoadoutComplete_b_u_36_0; };
    ::System::Boolean m_IsCurrentLoadoutComplete_b_u_36_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPJJHOFOEL_U_U_C_ISCURRENTLOADOUTCOMPLETE_B_36_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPJJHOFOEL_U_U_C_ISCURRENTLOADOUTCOMPLETE_B_36_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsCurrentLoadoutComplete_b_u_36_1 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsCurrentLoadoutComplete_b_u_36_1 { static constexpr ::std::uintptr_t rva = 0xC59A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsCurrentLoadoutComplete>b__36_1"; using Fn = Fn_m_IsCurrentLoadoutComplete_b_u_36_1; };
    ::System::Boolean m_IsCurrentLoadoutComplete_b_u_36_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPJJHOFOEL_U_U_C_ISCURRENTLOADOUTCOMPLETE_B_36_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPJJHOFOEL_U_U_C_ISCURRENTLOADOUTCOMPLETE_B_36_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPPJJHOFOEL__u_u_c) == 0x10, "KPPJJHOFOEL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
