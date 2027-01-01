#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16EEBCB0)
#define EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS13_0_ADDBLOCKHPATCH_B_1_OFFSET UNITYSDK_OFFSET(0x16EF0EE0)
#define EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS13_0_ADDBLOCKHPATCH_B_0_OFFSET UNITYSDK_OFFSET(0x16EF0FA0)

namespace offsets {
struct EJLIOMPMHHI__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61980u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_progress = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EEBCB0u;
    static constexpr ::std::uintptr_t kRva_m_AddBlockHPatch_b_u_1 = 0x16EF0EE0u;
    static constexpr ::std::uintptr_t kRva_m_AddBlockHPatch_b_u_0 = 0x16EF0FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJLIOMPMHHI__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 61980u;
#pragma pack(push, 1)
class EJLIOMPMHHI__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* progress; // 0x10
    ::EJLIOMPMHHI* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EEBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddBlockHPatch_b_u_1 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*);
    struct Hook_m_AddBlockHPatch_b_u_1 { static constexpr ::std::uintptr_t rva = 0x16EF0EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddBlockHPatch>b__1"; using Fn = Fn_m_AddBlockHPatch_b_u_1; };
    ::System::Void m_AddBlockHPatch_b_u_1(::HGCEOEHGPPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS13_0_ADDBLOCKHPATCH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS13_0_ADDBLOCKHPATCH_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddBlockHPatch_b_u_0 = ::System::Void (*)(void*, ::KGPCBBIOGLB*, ::LFCKLPMBGGI*, const ::MethodInfo*);
    struct Hook_m_AddBlockHPatch_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16EF0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddBlockHPatch>b__0"; using Fn = Fn_m_AddBlockHPatch_b_u_0; };
    ::System::Void m_AddBlockHPatch_b_u_0(::KGPCBBIOGLB* a1, ::LFCKLPMBGGI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS13_0_ADDBLOCKHPATCH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGPCBBIOGLB*, ::LFCKLPMBGGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLIOMPMHHI_U_U_C_U_DISPLAYCLASS13_0_ADDBLOCKHPATCH_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJLIOMPMHHI__u_u_c_u_DisplayClass13_0) == 0x20, "EJLIOMPMHHI__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(EJLIOMPMHHI__u_u_c_u_DisplayClass13_0, progress) == 0x10, "EJLIOMPMHHI__u_u_c_u_DisplayClass13_0.progress offset mismatch");
static_assert(offsetof(EJLIOMPMHHI__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x18, "EJLIOMPMHHI__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
