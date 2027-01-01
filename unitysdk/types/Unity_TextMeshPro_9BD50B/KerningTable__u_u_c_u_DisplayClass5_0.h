#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_KERNINGTABLE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x2148E900)
#define TMPRO_KERNINGTABLE_U_U_C_U_DISPLAYCLASS5_0_REMOVEKERNINGPAIR_B_0_OFFSET UNITYSDK_OFFSET(0x2148ED50)

namespace TMPro {
namespace offsets {
struct KerningTable__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46486u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_right = 0x10u;
    static constexpr ::std::size_t kField_left = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2148E900u;
    static constexpr ::std::uintptr_t kRva_m_RemoveKerningPair_b_u_0 = 0x2148ED50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KerningTable__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 46486u;
#pragma pack(push, 1)
class KerningTable__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::Int32 right; // 0x10
    ::System::Int32 left; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2148E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGTABLE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGTABLE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveKerningPair_b_u_0 = ::System::Boolean (*)(void*, ::TMPro::KerningPair*, const ::MethodInfo*);
    struct Hook_m_RemoveKerningPair_b_u_0 { static constexpr ::std::uintptr_t rva = 0x2148ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveKerningPair>b__0"; using Fn = Fn_m_RemoveKerningPair_b_u_0; };
    ::System::Boolean m_RemoveKerningPair_b_u_0(::TMPro::KerningPair* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_KERNINGTABLE_U_U_C_U_DISPLAYCLASS5_0_REMOVEKERNINGPAIR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::TMPro::KerningPair*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_KERNINGTABLE_U_U_C_U_DISPLAYCLASS5_0_REMOVEKERNINGPAIR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KerningTable__u_u_c_u_DisplayClass5_0) == 0x18, "KerningTable__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(KerningTable__u_u_c_u_DisplayClass5_0, right) == 0x10, "KerningTable__u_u_c_u_DisplayClass5_0.right offset mismatch");
static_assert(offsetof(KerningTable__u_u_c_u_DisplayClass5_0, left) == 0x14, "KerningTable__u_u_c_u_DisplayClass5_0.left offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
