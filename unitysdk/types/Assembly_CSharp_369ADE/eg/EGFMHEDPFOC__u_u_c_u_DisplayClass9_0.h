#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIFloatingTextType.h"

#define EGFMHEDPFOC_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16BE5340)
#define EGFMHEDPFOC_U_U_C_U_DISPLAYCLASS9_0_GETUPTEXT_B_0_OFFSET UNITYSDK_OFFSET(0x16BE5A50)

namespace offsets {
struct EGFMHEDPFOC__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74797u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_floatType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BE5340u;
    static constexpr ::std::uintptr_t kRva_u_u_GetUpText_b_u_0 = 0x16BE5A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGFMHEDPFOC__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 74797u;
#pragma pack(push, 1)
class EGFMHEDPFOC__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::RPG::Client::UIFloatingTextType floatType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BE5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetUpText_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_GetUpText_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16BE5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetUpText>b__0"; using Fn = Fn_u_u_GetUpText_b_u_0; };
    ::System::Boolean u_u_GetUpText_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_U_U_C_U_DISPLAYCLASS9_0_GETUPTEXT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_U_U_C_U_DISPLAYCLASS9_0_GETUPTEXT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGFMHEDPFOC__u_u_c_u_DisplayClass9_0) == 0x18, "EGFMHEDPFOC__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(EGFMHEDPFOC__u_u_c_u_DisplayClass9_0, floatType) == 0x10, "EGFMHEDPFOC__u_u_c_u_DisplayClass9_0.floatType offset mismatch");
UNITYSDK_DIAG_POP
