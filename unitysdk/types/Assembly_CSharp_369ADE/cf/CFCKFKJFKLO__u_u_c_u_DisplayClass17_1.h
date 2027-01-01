#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_1_CTOR_OFFSET UNITYSDK_OFFSET(0xDD75E80)
#define CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_1_CTOR_B_2_OFFSET UNITYSDK_OFFSET(0xDD76190)
#define CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_1_CTOR_B_3_OFFSET UNITYSDK_OFFSET(0xDD76220)

namespace offsets {
struct CFCKFKJFKLO__u_u_c_u_DisplayClass17_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84256u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_valuePredicate = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD75E80u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2 = 0xDD76190u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_3 = 0xDD76220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFCKFKJFKLO__u_u_c_u_DisplayClass17_1_TypeDefinitionIndex = 84256u;
#pragma pack(push, 1)
class CFCKFKJFKLO__u_u_c_u_DisplayClass17_1 : public ::Il2CppObject {
public:
    ::MAKOLMIPFFE* valuePredicate; // 0x10
    ::CFCKFKJFKLO__u_u_c_u_DisplayClass17_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD75E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2 = ::System::Int32 (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2 { static constexpr ::std::uintptr_t rva = 0xDD76190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2"; using Fn = Fn_u_u_ctor_b_u_2; };
    ::System::Int32 u_u_ctor_b_u_2(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_1_CTOR_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_1_CTOR_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_3 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_3 { static constexpr ::std::uintptr_t rva = 0xDD76220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__3"; using Fn = Fn_u_u_ctor_b_u_3; };
    ::System::Boolean u_u_ctor_b_u_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_1_CTOR_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_U_U_C_U_DISPLAYCLASS17_1_CTOR_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFCKFKJFKLO__u_u_c_u_DisplayClass17_1) == 0x20, "CFCKFKJFKLO__u_u_c_u_DisplayClass17_1 size mismatch");
static_assert(offsetof(CFCKFKJFKLO__u_u_c_u_DisplayClass17_1, valuePredicate) == 0x10, "CFCKFKJFKLO__u_u_c_u_DisplayClass17_1.valuePredicate offset mismatch");
static_assert(offsetof(CFCKFKJFKLO__u_u_c_u_DisplayClass17_1, CS_u_8_u_locals1) == 0x18, "CFCKFKJFKLO__u_u_c_u_DisplayClass17_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
