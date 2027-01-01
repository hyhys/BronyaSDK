#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CALNKFFMFOL_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD53C710)
#define CALNKFFMFOL_U_U_C_U_DISPLAYCLASS26_0_CHECKSTARTPATCH_B_0_OFFSET UNITYSDK_OFFSET(0xD53D840)
#define CALNKFFMFOL_U_U_C_U_DISPLAYCLASS26_0_CHECKSTARTPATCH_B_1_OFFSET UNITYSDK_OFFSET(0xD53D940)

namespace offsets {
struct CALNKFFMFOL__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63713u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_root = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD53C710u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckStartPatch_b_u_0 = 0xD53D840u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckStartPatch_b_u_1 = 0xD53D940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CALNKFFMFOL__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 63713u;
#pragma pack(push, 1)
class CALNKFFMFOL__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::EMILHGPLJHC* root; // 0x10
    ::CALNKFFMFOL* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD53C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALNKFFMFOL_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALNKFFMFOL_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckStartPatch_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CheckStartPatch_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD53D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckStartPatch>b__0"; using Fn = Fn_u_u_CheckStartPatch_b_u_0; };
    ::System::Void u_u_CheckStartPatch_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALNKFFMFOL_U_U_C_U_DISPLAYCLASS26_0_CHECKSTARTPATCH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALNKFFMFOL_U_U_C_U_DISPLAYCLASS26_0_CHECKSTARTPATCH_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckStartPatch_b_u_1 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*);
    struct Hook_u_u_CheckStartPatch_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD53D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckStartPatch>b__1"; using Fn = Fn_u_u_CheckStartPatch_b_u_1; };
    ::System::Void u_u_CheckStartPatch_b_u_1(::HGCEOEHGPPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALNKFFMFOL_U_U_C_U_DISPLAYCLASS26_0_CHECKSTARTPATCH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALNKFFMFOL_U_U_C_U_DISPLAYCLASS26_0_CHECKSTARTPATCH_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CALNKFFMFOL__u_u_c_u_DisplayClass26_0) == 0x20, "CALNKFFMFOL__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(CALNKFFMFOL__u_u_c_u_DisplayClass26_0, root) == 0x10, "CALNKFFMFOL__u_u_c_u_DisplayClass26_0.root offset mismatch");
static_assert(offsetof(CALNKFFMFOL__u_u_c_u_DisplayClass26_0, u_u_4_u_this) == 0x18, "CALNKFFMFOL__u_u_c_u_DisplayClass26_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
