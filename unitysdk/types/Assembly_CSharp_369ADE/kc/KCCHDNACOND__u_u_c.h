#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCCHDNACOND_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC2A0360)
#define KCCHDNACOND_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A03A0)
#define KCCHDNACOND_U_U_C_BUILDRUNTIMERANKROWS_B_9_0_OFFSET UNITYSDK_OFFSET(0xC2A03B0)
#define KCCHDNACOND_U_U_C_BUILDRUNTIMERANKROWS_B_9_1_OFFSET UNITYSDK_OFFSET(0xC2A03F0)

namespace offsets {
struct KCCHDNACOND__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87427u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_1 = 0x22320u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x22328u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x22330u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC2A0360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2A03A0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildRuntimeRankRows_b_u_9_0 = 0xC2A03B0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildRuntimeRankRows_b_u_9_1 = 0xC2A03F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCCHDNACOND__u_u_c_TypeDefinitionIndex = 87427u;
#pragma pack(push, 1)
class KCCHDNACOND__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KCCHDNACOND__u_u_c_TypeDefinitionIndex, 0x22320u));
    }
    [[nodiscard]] static ::KCCHDNACOND__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KCCHDNACOND__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KCCHDNACOND__u_u_c_TypeDefinitionIndex, 0x22328u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KCCHDNACOND__u_u_c_TypeDefinitionIndex, 0x22330u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC2A0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2A03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildRuntimeRankRows_b_u_9_0 = ::System::Int32 (*)(void*, ::AFNPIPBLFJM*, ::AFNPIPBLFJM*, const ::MethodInfo*);
    struct Hook_u_u_BuildRuntimeRankRows_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xC2A03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildRuntimeRankRows>b__9_0"; using Fn = Fn_u_u_BuildRuntimeRankRows_b_u_9_0; };
    ::System::Int32 u_u_BuildRuntimeRankRows_b_u_9_0(::AFNPIPBLFJM* a1, ::AFNPIPBLFJM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_U_U_C_BUILDRUNTIMERANKROWS_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AFNPIPBLFJM*, ::AFNPIPBLFJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_U_U_C_BUILDRUNTIMERANKROWS_B_9_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_BuildRuntimeRankRows_b_u_9_1 = ::System::Boolean (*)(void*, ::AFNPIPBLFJM*, const ::MethodInfo*);
    struct Hook_u_u_BuildRuntimeRankRows_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xC2A03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildRuntimeRankRows>b__9_1"; using Fn = Fn_u_u_BuildRuntimeRankRows_b_u_9_1; };
    ::System::Boolean u_u_BuildRuntimeRankRows_b_u_9_1(::AFNPIPBLFJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCCHDNACOND_U_U_C_BUILDRUNTIMERANKROWS_B_9_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AFNPIPBLFJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCCHDNACOND_U_U_C_BUILDRUNTIMERANKROWS_B_9_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCCHDNACOND__u_u_c) == 0x10, "KCCHDNACOND__u_u_c size mismatch");
UNITYSDK_DIAG_POP
