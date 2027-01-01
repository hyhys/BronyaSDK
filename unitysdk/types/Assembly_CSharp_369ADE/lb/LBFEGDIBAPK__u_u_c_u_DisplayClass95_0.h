#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS95_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC5C8FD0)
#define LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS95_0_ONSTARSCHANGED_B_1_OFFSET UNITYSDK_OFFSET(0xC5CA530)
#define LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS95_0_ONSTARSCHANGED_B_2_OFFSET UNITYSDK_OFFSET(0xC5CA760)

namespace offsets {
struct LBFEGDIBAPK__u_u_c_u_DisplayClass95_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87953u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5C8FD0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnStarsChanged_b_u_1 = 0xC5CA530u;
    static constexpr ::std::uintptr_t kRva_u_u_OnStarsChanged_b_u_2 = 0xC5CA760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBFEGDIBAPK__u_u_c_u_DisplayClass95_0_TypeDefinitionIndex = 87953u;
#pragma pack(push, 1)
class LBFEGDIBAPK__u_u_c_u_DisplayClass95_0 : public ::Il2CppObject {
public:
    ::System::Int32 index; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5C8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS95_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS95_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnStarsChanged_b_u_1 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_OnStarsChanged_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC5CA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnStarsChanged>b__1"; using Fn = Fn_u_u_OnStarsChanged_b_u_1; };
    ::System::UInt32 u_u_OnStarsChanged_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS95_0_ONSTARSCHANGED_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS95_0_ONSTARSCHANGED_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnStarsChanged_b_u_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_OnStarsChanged_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC5CA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnStarsChanged>b__2"; using Fn = Fn_u_u_OnStarsChanged_b_u_2; };
    ::System::Boolean u_u_OnStarsChanged_b_u_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS95_0_ONSTARSCHANGED_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFEGDIBAPK_U_U_C_U_DISPLAYCLASS95_0_ONSTARSCHANGED_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBFEGDIBAPK__u_u_c_u_DisplayClass95_0) == 0x18, "LBFEGDIBAPK__u_u_c_u_DisplayClass95_0 size mismatch");
static_assert(offsetof(LBFEGDIBAPK__u_u_c_u_DisplayClass95_0, index) == 0x10, "LBFEGDIBAPK__u_u_c_u_DisplayClass95_0.index offset mismatch");
UNITYSDK_DIAG_POP
