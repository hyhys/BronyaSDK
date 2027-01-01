#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFFAPNKNMBF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCBFDA30)
#define NFFAPNKNMBF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCBFDA70)
#define NFFAPNKNMBF_U_U_C_APPENDENDSTATISTICS_B_10_0_OFFSET UNITYSDK_OFFSET(0xCBFDA80)
#define NFFAPNKNMBF_U_U_C_APPENDENDSTATISTICS_B_10_1_OFFSET UNITYSDK_OFFSET(0xCBFDAA0)
#define NFFAPNKNMBF_U_U_C_APPENDENDARCHIVE_B_12_0_OFFSET UNITYSDK_OFFSET(0xCBFDBB0)
#define NFFAPNKNMBF_U_U_C_APPENDENDARCHIVE_B_12_1_OFFSET UNITYSDK_OFFSET(0xCBFDBD0)
#define NFFAPNKNMBF_U_U_C_ABANDONINFINITYRUNASYNC_B_15_0_OFFSET UNITYSDK_OFFSET(0xCBFDDE0)

namespace offsets {
struct NFFAPNKNMBF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88343u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x2C780u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_1 = 0x2C788u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x2C790u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2C798u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x2C7A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_1 = 0x2C7A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCBFDA30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBFDA70u;
    static constexpr ::std::uintptr_t kRva_u_u_AppendEndStatistics_b_u_10_0 = 0xCBFDA80u;
    static constexpr ::std::uintptr_t kRva_u_u_AppendEndStatistics_b_u_10_1 = 0xCBFDAA0u;
    static constexpr ::std::uintptr_t kRva_u_u_AppendEndArchive_b_u_12_0 = 0xCBFDBB0u;
    static constexpr ::std::uintptr_t kRva_u_u_AppendEndArchive_b_u_12_1 = 0xCBFDBD0u;
    static constexpr ::std::uintptr_t kRva_m_AbandonInfinityRunAsync_b_u_15_0 = 0xCBFDDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFFAPNKNMBF__u_u_c_TypeDefinitionIndex = 88343u;
#pragma pack(push, 1)
class NFFAPNKNMBF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFFAPNKNMBF__u_u_c_TypeDefinitionIndex, 0x2C780u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFFAPNKNMBF__u_u_c_TypeDefinitionIndex, 0x2C788u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFFAPNKNMBF__u_u_c_TypeDefinitionIndex, 0x2C790u));
    }
    [[nodiscard]] static ::NFFAPNKNMBF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NFFAPNKNMBF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NFFAPNKNMBF__u_u_c_TypeDefinitionIndex, 0x2C798u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFFAPNKNMBF__u_u_c_TypeDefinitionIndex, 0x2C7A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFFAPNKNMBF__u_u_c_TypeDefinitionIndex, 0x2C7A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCBFDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBFDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AppendEndStatistics_b_u_10_0 = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_AppendEndStatistics_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xCBFDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AppendEndStatistics>b__10_0"; using Fn = Fn_u_u_AppendEndStatistics_b_u_10_0; };
    ::System::Void u_u_AppendEndStatistics_b_u_10_0(::System::Text::StringBuilder* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_U_U_C_APPENDENDSTATISTICS_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_U_U_C_APPENDENDSTATISTICS_B_10_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_AppendEndStatistics_b_u_10_1 = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::APAMFCKFHLL*, const ::MethodInfo*);
    struct Hook_u_u_AppendEndStatistics_b_u_10_1 { static constexpr ::std::uintptr_t rva = 0xCBFDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AppendEndStatistics>b__10_1"; using Fn = Fn_u_u_AppendEndStatistics_b_u_10_1; };
    ::System::Void u_u_AppendEndStatistics_b_u_10_1(::System::Text::StringBuilder* a1, ::APAMFCKFHLL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_U_U_C_APPENDENDSTATISTICS_B_10_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::APAMFCKFHLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_U_U_C_APPENDENDSTATISTICS_B_10_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_AppendEndArchive_b_u_12_0 = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_AppendEndArchive_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xCBFDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AppendEndArchive>b__12_0"; using Fn = Fn_u_u_AppendEndArchive_b_u_12_0; };
    ::System::Void u_u_AppendEndArchive_b_u_12_0(::System::Text::StringBuilder* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_U_U_C_APPENDENDARCHIVE_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_U_U_C_APPENDENDARCHIVE_B_12_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_AppendEndArchive_b_u_12_1 = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::NGBNJKJIDLJ*, const ::MethodInfo*);
    struct Hook_u_u_AppendEndArchive_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0xCBFDBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AppendEndArchive>b__12_1"; using Fn = Fn_u_u_AppendEndArchive_b_u_12_1; };
    ::System::Void u_u_AppendEndArchive_b_u_12_1(::System::Text::StringBuilder* a1, ::NGBNJKJIDLJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_U_U_C_APPENDENDARCHIVE_B_12_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::NGBNJKJIDLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_U_U_C_APPENDENDARCHIVE_B_12_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AbandonInfinityRunAsync_b_u_15_0 = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::MMPEJCJEEHO*, const ::MethodInfo*);
    struct Hook_m_AbandonInfinityRunAsync_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xCBFDDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AbandonInfinityRunAsync>b__15_0"; using Fn = Fn_m_AbandonInfinityRunAsync_b_u_15_0; };
    ::System::Void m_AbandonInfinityRunAsync_b_u_15_0(::System::Text::StringBuilder* a1, ::MMPEJCJEEHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_U_U_C_ABANDONINFINITYRUNASYNC_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::MMPEJCJEEHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_U_U_C_ABANDONINFINITYRUNASYNC_B_15_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFFAPNKNMBF__u_u_c) == 0x10, "NFFAPNKNMBF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
