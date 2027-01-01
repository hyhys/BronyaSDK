#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGAHHINMIAF_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCC20840)
#define NGAHHINMIAF_U_U_C_U_DISPLAYCLASS17_0_PROGRESSSTART_B_0_OFFSET UNITYSDK_OFFSET(0xCC221F0)

namespace offsets {
struct NGAHHINMIAF__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62042u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_progress = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC20840u;
    static constexpr ::std::uintptr_t kRva_m_ProgressStart_b_u_0 = 0xCC221F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGAHHINMIAF__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 62042u;
#pragma pack(push, 1)
class NGAHHINMIAF__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::HGCEOEHGPPE* progress; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC20840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAHHINMIAF_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAHHINMIAF_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProgressStart_b_u_0 = ::System::Boolean (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*);
    struct Hook_m_ProgressStart_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCC221F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ProgressStart>b__0"; using Fn = Fn_m_ProgressStart_b_u_0; };
    ::System::Boolean m_ProgressStart_b_u_0(::HGCEOEHGPPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAHHINMIAF_U_U_C_U_DISPLAYCLASS17_0_PROGRESSSTART_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAHHINMIAF_U_U_C_U_DISPLAYCLASS17_0_PROGRESSSTART_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGAHHINMIAF__u_u_c_u_DisplayClass17_0) == 0x18, "NGAHHINMIAF__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(NGAHHINMIAF__u_u_c_u_DisplayClass17_0, progress) == 0x10, "NGAHHINMIAF__u_u_c_u_DisplayClass17_0.progress offset mismatch");
UNITYSDK_DIAG_POP
