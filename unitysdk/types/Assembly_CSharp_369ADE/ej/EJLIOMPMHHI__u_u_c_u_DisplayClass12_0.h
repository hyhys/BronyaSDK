#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16EEB820)
#define EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS12_0_ADDLOCALVERIFY_B_1_OFFSET UNITYSDK_OFFSET(0x16EF0E30)
#define EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS12_0_ADDLOCALVERIFY_B_0_OFFSET UNITYSDK_OFFSET(0x16EF0EA0)

namespace offsets {
struct EJLIOMPMHHI__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61979u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_progress = 0x18u;
    static constexpr ::std::size_t kField_isThrow = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EEB820u;
    static constexpr ::std::uintptr_t kRva_m_AddLocalVerify_b_u_1 = 0x16EF0E30u;
    static constexpr ::std::uintptr_t kRva_m_AddLocalVerify_b_u_0 = 0x16EF0EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJLIOMPMHHI__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 61979u;
#pragma pack(push, 1)
class EJLIOMPMHHI__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::EJLIOMPMHHI* u_u_4_u_this; // 0x10
    ::Il2CppObject* progress; // 0x18
    ::System::Boolean isThrow; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EEB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddLocalVerify_b_u_1 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*);
    struct Hook_m_AddLocalVerify_b_u_1 { static constexpr ::std::uintptr_t rva = 0x16EF0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddLocalVerify>b__1"; using Fn = Fn_m_AddLocalVerify_b_u_1; };
    ::System::Void m_AddLocalVerify_b_u_1(::HGCEOEHGPPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS12_0_ADDLOCALVERIFY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS12_0_ADDLOCALVERIFY_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddLocalVerify_b_u_0 = ::System::Void (*)(void*, ::KGPCBBIOGLB*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AddLocalVerify_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16EF0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddLocalVerify>b__0"; using Fn = Fn_m_AddLocalVerify_b_u_0; };
    ::System::Void m_AddLocalVerify_b_u_0(::KGPCBBIOGLB* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS12_0_ADDLOCALVERIFY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGPCBBIOGLB*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS12_0_ADDLOCALVERIFY_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJLIOMPMHHI__u_u_c_u_DisplayClass12_0) == 0x28, "EJLIOMPMHHI__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(EJLIOMPMHHI__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x10, "EJLIOMPMHHI__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EJLIOMPMHHI__u_u_c_u_DisplayClass12_0, progress) == 0x18, "EJLIOMPMHHI__u_u_c_u_DisplayClass12_0.progress offset mismatch");
static_assert(offsetof(EJLIOMPMHHI__u_u_c_u_DisplayClass12_0, isThrow) == 0x20, "EJLIOMPMHHI__u_u_c_u_DisplayClass12_0.isThrow offset mismatch");
UNITYSDK_DIAG_POP
