#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEINCMGEKFL_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17164690)
#define FEINCMGEKFL_U_U_C_U_DISPLAYCLASS5_0_STARTCHILD_B_0_OFFSET UNITYSDK_OFFSET(0x17164A20)

namespace offsets {
struct FEINCMGEKFL__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85561u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17164690u;
    static constexpr ::std::uintptr_t kRva_u_u_StartChild_b_u_0 = 0x17164A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEINCMGEKFL__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 85561u;
#pragma pack(push, 1)
class FEINCMGEKFL__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::FEINCMGEKFL* u_u_4_u_this; // 0x10
    ::System::Int32 index; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17164690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEINCMGEKFL_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEINCMGEKFL_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartChild_b_u_0 = ::System::Void (*)(void*, ::IFEABBJBIGK*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_StartChild_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17164A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartChild>b__0"; using Fn = Fn_u_u_StartChild_b_u_0; };
    ::System::Void u_u_StartChild_b_u_0(::IFEABBJBIGK* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEINCMGEKFL_U_U_C_U_DISPLAYCLASS5_0_STARTCHILD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFEABBJBIGK*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEINCMGEKFL_U_U_C_U_DISPLAYCLASS5_0_STARTCHILD_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEINCMGEKFL__u_u_c_u_DisplayClass5_0) == 0x20, "FEINCMGEKFL__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(FEINCMGEKFL__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "FEINCMGEKFL__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FEINCMGEKFL__u_u_c_u_DisplayClass5_0, index) == 0x18, "FEINCMGEKFL__u_u_c_u_DisplayClass5_0.index offset mismatch");
UNITYSDK_DIAG_POP
